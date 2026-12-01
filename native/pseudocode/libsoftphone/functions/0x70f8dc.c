// rea decompile_all
// name: FUN_0070f8dc
// address: 0x70f8dc
// body: available
// range: 0x70f8dc-0x70fa83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0070f8dc(undefined8 *param_1,long *param_2,undefined8 param_3)

{
  undefined **local_a8;
  undefined8 *local_a0;
  undefined *local_98;
  undefined **local_90;
  long lStack_88;
  void *local_80;
  undefined8 local_78;
  undefined **local_70;
  undefined8 uStack_68;
  undefined **local_60;
  long local_58;
  undefined1 auStack_50 [8];
  long local_48;
  undefined8 local_28;
  
  local_70 = &PTR_FUN_013f7730;
  uStack_68 = 0;
                    /* try { // try from 0070f924 to 0070f92f has its CatchHandler @ 0070fa9c */
  FUN_00711530(&local_80,param_3);
                    /* try { // try from 0070f930 to 0070f93f has its CatchHandler @ 0070fa88 */
  FUN_00710e14(&local_a8,&local_70,&local_80);
  local_28 = 0;
  if (local_a0 != (undefined8 *)0x0) {
    local_28 = *(undefined8 *)((long)local_a0 + 8);
  }
  FUN_0126cb58(&local_a8);
  if ((int)local_78 != 0) {
    local_78 = local_78 & 0xffffffff00000000;
  }
  if (local_78._4_4_ != 0) {
    memset(local_80,0,(long)local_78._4_4_ << 4);
  }
  if (local_80 != (void *)0x0) {
    operator_delete__(local_80);
  }
  local_80 = (void *)0xffffffffffffffff;
  local_78 = 0x3fffffff7fffffff;
                    /* try { // try from 0070f9a8 to 0070f9b7 has its CatchHandler @ 0070fa84 */
  FUN_00673500(auStack_50,(long)param_2 + *(long *)(*param_2 + -0x18),&DAT_01438c80,&local_28);
  local_58 = local_48;
  if (local_48 == 0) {
    FUN_0126cb58(auStack_50);
  }
  else {
    *(int *)(local_48 + 4) = *(int *)(local_48 + 4) + 1;
    FUN_0126cb58(auStack_50);
    *(int *)(local_48 + 4) = *(int *)(local_48 + 4) + 1;
  }
  local_60 = &PTR_FUN_013aa8a8;
  local_90 = &PTR_FUN_013a97c0;
  lStack_88 = local_48;
  local_98 = &DAT_01438e28;
  local_a8 = &PTR_LAB_013b6338;
  FUN_0126cb58(&local_60);
  param_1[2] = &DAT_01438e28;
  param_1[4] = local_48;
  if (local_48 != 0) {
    *(int *)(local_48 + 4) = *(int *)(local_48 + 4) + 1;
  }
  param_1[3] = &PTR_FUN_013a97c0;
  *param_1 = &PTR_LAB_013b6338;
  param_1[1] = &PTR_LAB_013b6360;
  local_a0 = &DAT_013a97e0;
  FUN_0126cb58(&local_90);
  FUN_0126cb58(&local_70);
  return;
}

