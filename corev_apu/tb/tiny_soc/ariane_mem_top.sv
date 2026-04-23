// Copyright 2021 ETH Zurich and University of Bologna.
// Copyright and related rights are licensed under the Solderpad Hardware
// License, Version 0.51 (the "License"); you may not use this file except in
// compliance with the License.  You may obtain a copy of the License at
// http://solderpad.org/licenses/SHL-0.51. Unless required by applicable law
// or agreed to in writing, software, hardware and materials distributed under
// this License is distributed on an "AS IS" BASIS, WITHOUT WARRANTIES OR
// CONDITIONS OF ANY KIND, either express or implied. See the License for the
// specific language governing permissions and limitations under the License.
//
// Author: Florian Zaruba, ETH Zurich
// Author: Flavien Solt, ETH Zurich
// Date: 19.03.2017
// Description: Test-harness for Ariane
//              Instantiates an AXI-Bus and memories
`include "axi/assign.svh"
`include "rvfi_types.svh"
`include "iti_types.svh"

module ariane_mem_top import ariane_axi::*; #(
  parameter int unsigned AXI_USER_WIDTH    = 1,
  parameter int unsigned AXI_ADDRESS_WIDTH = 64,
  parameter int unsigned AXI_DATA_WIDTH    = 64,
  //patch
  parameter config_pkg::cva6_cfg_t CVA6Cfg = build_config_pkg::build_config(cva6_config_pkg::cva6_cfg)
) (
  input  logic                    clk_i,
  input  logic                    rst_ni,
  //patch
  input  logic [63:0]  boot_addr_i,
  input  logic [63:0]  hart_id_i, //input  logic [63:0]  hart_id_i,
  input  logic [1:0]              irq_i,
  input  logic                    ipi_i,
  input  logic                    time_irq_i,
  input  logic                    debug_req_i,
  output logic                    mem_req_o,
  input  logic                    mem_gnt_i,
  output addr_t                   mem_addr_o,
  output data_t                   mem_wdata_o,
  output strb_t                   mem_strb_o,
  output logic                    mem_we_o,
  input  data_t                   mem_rdata_i

  // SRAM:    .addr_i     ( addr[$clog2(NUM_WORDS)-1+$clog2(AXI_DATA_WIDTH/8):$clog2(AXI_DATA_WIDTH/8)] ),

);

  AXI_BUS #(
    .AXI_ADDR_WIDTH ( AXI_ADDRESS_WIDTH   ),
    .AXI_DATA_WIDTH ( AXI_DATA_WIDTH      ),
    .AXI_ID_WIDTH   ( ariane_axi::IdWidth ), //.AXI_ID_WIDTH   ( ariane_soc::IdWidth ),
    .AXI_USER_WIDTH ( AXI_USER_WIDTH      )
  ) slave();

  AXI_BUS #(
    .AXI_ADDR_WIDTH ( AXI_ADDRESS_WIDTH   ),
    .AXI_DATA_WIDTH ( AXI_DATA_WIDTH      ),
    .AXI_ID_WIDTH   ( ariane_axi::IdWidth ),//.AXI_ID_WIDTH   ( ariane_soc::IdWidth ),
    .AXI_USER_WIDTH ( AXI_USER_WIDTH      )
  ) master();

  axi_join_intf i_axi_join_intf (
    .in(slave),
    .out(master)
  );

  ariane_axi::req_t  axi_ariane_req;
  ariane_axi::resp_t axi_ariane_resp;


  axi_master_connect i_axi_master_connect_ariane (
    .axi_req_i(axi_ariane_req),
    .dis_mem( 1'b0),  //patch  disable memory signal 
    //.axi_resp_o(axi_ariane_resp),
    .master(slave)
  );


  axi2mem #(
    .AXI_ID_WIDTH   ( ariane_axi::IdWidth      ), //.AXI_ID_WIDTH   ( ariane_axi_soc::IdWidthSlave ),
    .AXI_ADDR_WIDTH ( AXI_ADDRESS_WIDTH        ),
    .AXI_DATA_WIDTH ( AXI_DATA_WIDTH           ),
    .AXI_USER_WIDTH ( AXI_USER_WIDTH           )
  ) i_axi2mem (
    //patch  add user
    .clk_i      ( clk_i        ),
    .rst_ni     ( rst_ni       ),
    .slave      ( master       ),
    .req_o      ( mem_req_o    ),
    .we_o       ( mem_we_o     ),
    .addr_o     ( mem_addr_o   ),
    .be_o       ( mem_strb_o   ),
    .user_o     (              ),
    .data_o     ( mem_wdata_o  ),
    .user_i     (         ),
    .data_i     ( mem_rdata_i  )
  );

  // RVFI PROBES
  localparam type rvfi_probes_instr_t = `RVFI_PROBES_INSTR_T(CVA6Cfg);
  localparam type rvfi_probes_csr_t = `RVFI_PROBES_CSR_T(CVA6Cfg);
  localparam type rvfi_probes_t = struct packed {
    rvfi_probes_csr_t csr;
    rvfi_probes_instr_t instr;};

  // ariane_axi::req_t    axi_ariane_req;
  // ariane_axi::resp_t   axi_ariane_resp;
  // rvfi_probes_t rvfi_probes;

  ariane #(
    .CVA6Cfg              ( CVA6Cfg             ),
    .rvfi_probes_instr_t  ( rvfi_probes_instr_t ),
    .rvfi_probes_csr_t    ( rvfi_probes_csr_t   ),
    .rvfi_probes_t        ( rvfi_probes_t       ),
    // .noc_req_t            ( ariane_axi::req_t   ),
    // .noc_resp_t           ( ariane_axi::resp_t  )
  ) i_ariane (
    .clk_i  ,
    .rst_ni ,
    .boot_addr_i ,
    .hart_id_i ,
    .irq_i ,
    .ipi_i ,
    .time_irq_i ,
    .rvfi_probes_o         (),
    .debug_req_i,
    .noc_req_o            ( axi_ariane_req      ),
    .noc_resp_i           ( axi_ariane_resp     )
  );
  `AXI_ASSIGN_FROM_REQ(slave, axi_ariane_req)
  `AXI_ASSIGN_TO_RESP(axi_ariane_resp, slave)

  // ariane #(
  //   .ArianeCfg  ( ariane_pkg::ArianeDefaultConfig )
  // ) i_ariane (
  //   .clk_i,
  //   .rst_ni,
  //   .boot_addr_i,
  //   .hart_id_i,
  //   .irq_i,
  //   .ipi_i,
  //   .time_irq_i,
  //   .debug_req_i,
  //   .axi_req_o  ( axi_ariane_req   ),
  //   .axi_resp_i ( axi_ariane_resp  )
  // );

endmodule






