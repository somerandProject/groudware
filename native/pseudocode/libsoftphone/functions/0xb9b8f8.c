// rea decompile_all
// name: FUN_00b9b8f8
// address: 0xb9b8f8
// body: available
// range: 0xb9b8f8-0xb9b9f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b9b8f8(undefined4 param_1,undefined4 param_2,undefined8 *param_3)

{
  long *plVar1;
  long *local_40;
  long *local_38;
  
  FUN_00b748d4(param_2,param_3,0);
  *param_3 = &PTR_FUN_013dbf68;
                    /* try { // try from 00b9b930 to 00b9b937 has its CatchHandler @ 00b9ba60 */
  plVar1 = operator_new(0x40);
                    /* try { // try from 00b9b93c to 00b9b94f has its CatchHandler @ 00b9ba4c */
  FUN_00b9a774(param_2,0x44af0000,param_1);
                    /* try { // try from 00b9b954 to 00b9b967 has its CatchHandler @ 00b9ba24 */
  local_38 = plVar1;
  FUN_00b749c0(0x43fa0000,param_3,&local_38);
  if (local_38 != (long *)0x0) {
    (**(code **)(*local_38 + 0x10))();
  }
  local_38 = (long *)0xffffffffffffffff;
                    /* try { // try from 00b9b984 to 00b9b98b has its CatchHandler @ 00b9ba20 */
  local_40 = operator_new(0x28);
  local_40[4] = 0;
  local_40[1] = 0;
  *local_40 = 0;
  local_40[3] = 0;
  local_40[2] = 0;
  *(undefined4 *)(local_40 + 2) = 0x3f800000;
  *(undefined4 *)(local_40 + 3) = 0x3f800000;
  *local_40 = (long)&PTR_LAB_013db350;
                    /* try { // try from 00b9b9b8 to 00b9b9cf has its CatchHandler @ 00b9b9f8 */
  FUN_00b749c0(0x466a6000,param_3,&local_40);
  if (local_40 != (long *)0x0) {
    (**(code **)(*local_40 + 0x10))();
  }
  return;
}

