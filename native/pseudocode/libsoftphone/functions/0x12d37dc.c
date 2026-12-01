// rea decompile_all
// name: FUN_012d37dc
// address: 0x12d37dc
// body: available
// range: 0x12d37dc-0x12d38bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_012d37dc(undefined8 param_1)

{
  undefined1 auVar1 [16];
  undefined1 *local_f8;
  undefined4 local_f0;
  int local_ec;
  undefined1 auStack_e8 [8];
  undefined1 local_e0;
  undefined1 uStack_df;
  undefined1 uStack_de;
  undefined1 uStack_dd;
  undefined1 uStack_dc;
  undefined1 uStack_db;
  undefined1 uStack_da;
  undefined1 uStack_d9;
  undefined1 uStack_d8;
  undefined1 uStack_d7;
  undefined1 uStack_d6;
  undefined1 uStack_d5;
  undefined1 uStack_d4;
  undefined1 uStack_d3;
  undefined1 uStack_d2;
  undefined1 uStack_d1;
  undefined1 *local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined8 local_54;
  undefined8 uStack_4c;
  undefined2 local_44;
  undefined1 *local_40;
  undefined8 uStack_38;
  
  local_68 = (undefined1 *)((long)&uStack_60 + 4);
  local_58 = 0;
  local_44 = 0;
  uStack_60 = 0;
  uStack_4c = 0;
  local_54 = 0;
  local_40 = (undefined1 *)((long)&uStack_38 + 4);
  uStack_38 = 0;
                    /* try { // try from 012d3820 to 012d3833 has its CatchHandler @ 012d38c4 */
  FUN_01237c88(auStack_e8);
  FUN_01237cdc(auStack_e8,&local_68);
                    /* try { // try from 012d3834 to 012d383f has its CatchHandler @ 012d38c0 */
  FUN_012d3e74(&local_f8,param_1);
  local_e0 = *local_f8;
  uStack_df = local_f8[1];
  uStack_de = local_f8[2];
  uStack_dd = local_f8[3];
  uStack_dc = local_f8[4];
  uStack_db = local_f8[5];
  uStack_da = local_f8[6];
  uStack_d9 = local_f8[7];
  uStack_d8 = local_f8[8];
  uStack_d7 = local_f8[9];
  uStack_d6 = local_f8[10];
  uStack_d5 = local_f8[0xb];
  uStack_d4 = local_f8[0xc];
  uStack_d3 = local_f8[0xd];
  uStack_d2 = local_f8[0xe];
  uStack_d1 = local_f8[0xf];
  local_f0 = 0;
  if (local_ec != 0) {
    memset(local_f8,0,(long)local_ec);
  }
  if (local_f8 != (undefined1 *)0x0) {
    operator_delete__(local_f8);
  }
                    /* try { // try from 012d3878 to 012d3887 has its CatchHandler @ 012d38bc */
  FUN_01237eac(auStack_e8,&local_68);
  auVar1._8_8_ = uStack_4c;
  auVar1._0_8_ = local_54;
  FUN_0121c4d4(&local_40);
  FUN_0121c4d4(&local_68);
  return auVar1;
}

