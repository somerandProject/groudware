// rea decompile_all
// name: FUN_006f65a0
// address: 0x6f65a0
// body: available
// range: 0x6f65a0-0x6f66f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006f65a0(undefined8 *param_1,undefined8 param_2,long *param_3,undefined8 *param_4)

{
  undefined **local_c0;
  undefined **local_b8;
  undefined8 *local_b0;
  undefined8 *local_a8;
  undefined **local_a0;
  long lStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_78;
  undefined **local_70;
  undefined8 local_68;
  undefined1 auStack_60 [8];
  long local_58;
  undefined **local_50;
  long local_48;
  
  uStack_88 = param_4[1];
  local_90 = *param_4;
  local_70 = &PTR_FUN_013f7730;
  local_68 = 0;
                    /* try { // try from 006f65dc to 006f65e7 has its CatchHandler @ 006f66f8 */
  FUN_0064f864(&local_c0,&local_90);
  if (local_b8 == (undefined **)0x0) {
    local_78 = 0;
  }
  else {
    *(int *)((long)local_b8 + 4) = *(int *)((long)local_b8 + 4) + 1;
    local_78 = *(undefined8 *)((long)local_b8 + 8);
  }
  FUN_0126cb58(&local_c0);
                    /* try { // try from 006f6628 to 006f6637 has its CatchHandler @ 006f66f4 */
  FUN_00673500(auStack_60,(long)param_3 + *(long *)(*param_3 + -0x18),param_2,&local_78);
  local_48 = local_58;
  if (local_58 != 0) {
    *(int *)(local_58 + 4) = *(int *)(local_58 + 4) + 2;
  }
  local_50 = &PTR_FUN_013a9c00;
  local_a0 = &PTR_FUN_013a97c0;
  lStack_98 = local_58;
  local_c0 = &PTR_LAB_013a9b88;
  local_b8 = &PTR_LAB_013a9bb8;
  local_a8 = &DAT_014a30c8;
  FUN_0126cb58(&local_50);
  FUN_0126cb58(auStack_60);
  param_1[3] = &DAT_014a30c8;
  param_1[5] = local_58;
  if (local_58 != 0) {
    *(int *)(local_58 + 4) = *(int *)(local_58 + 4) + 1;
  }
  param_1[4] = &PTR_FUN_013a97c0;
  *param_1 = &PTR_LAB_013a9b88;
  param_1[1] = &PTR_LAB_013a9bb8;
  param_1[2] = &PTR_LAB_013a9be0;
  local_b0 = &DAT_013a97e0;
  FUN_0126cb58(&local_a0);
  FUN_0126cb58(&local_70);
  return;
}

