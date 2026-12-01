// rea decompile_all
// name: FUN_00839e38
// address: 0x839e38
// body: available
// range: 0x839e38-0x839f93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00839e38(undefined8 param_1,undefined1 *param_2,undefined1 param_3,undefined8 param_4,
                 undefined8 param_5,long *param_6)

{
  bool bVar1;
  undefined **local_90;
  undefined8 local_88;
  undefined7 uStack_80;
  undefined1 local_79;
  undefined7 uStack_78;
  bool local_71;
  undefined **local_70;
  undefined8 local_68;
  undefined **local_60;
  long local_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  
  *param_2 = param_3;
  FUN_0121c350(auStack_40,param_4,0,0x7fffffff);
                    /* try { // try from 00839e74 to 00839e87 has its CatchHandler @ 00839fd0 */
  FUN_0121c350(auStack_50,param_5,0,0x7fffffff);
  local_68 = *(undefined8 *)((long)param_6 + *(long *)(*param_6 + -0x18) + 8);
  local_58 = *(long *)((long)param_6 + *(long *)(*param_6 + -0x18) + 0x18);
  if (local_58 != 0) {
    *(int *)(local_58 + 4) = *(int *)(local_58 + 4) + 1;
  }
  local_88 = 0;
  uStack_80 = 0;
  local_79 = 0;
  uStack_78 = 0;
  local_60 = &PTR_FUN_013a97c0;
  local_70 = &PTR_FUN_013c2df0;
  local_90 = &PTR_FUN_013c2dc8;
  local_71 = true;
  bVar1 = *(char *)((long)param_6 + 0x1f) == '\0';
  if (bVar1) {
                    /* try { // try from 00839f00 to 00839f0b has its CatchHandler @ 00839f94 */
    FUN_0121c350(&local_88,param_6 + 1,0,0x7fffffff);
  }
  local_71 = !bVar1;
  local_90 = &PTR_FUN_013c2d48;
  local_70 = &PTR_LAB_013c2d70;
                    /* try { // try from 00839f28 to 00839f43 has its CatchHandler @ 00839fb8 */
  FUN_00839fe4(param_1,param_2 + 8,auStack_40,auStack_50,&local_90);
  FUN_012c2f94(&local_90,&PTR_PTR_013c2d88);
  local_70 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_60);
  FUN_0121c4d4(auStack_50);
  FUN_0121c4d4(auStack_40);
  return;
}

