// rea decompile_all
// name: FUN_007bc638
// address: 0x7bc638
// body: available
// range: 0x7bc638-0x7bc7d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007bc638(undefined8 *param_1,undefined8 param_2,long *param_3,long *param_4)

{
  undefined **local_f0;
  undefined8 *local_e8;
  undefined8 *local_e0;
  undefined **local_d8;
  long local_d0;
  undefined **local_c8 [7];
  undefined **local_90;
  undefined8 uStack_88;
  undefined **local_80;
  long local_78;
  undefined **local_70;
  long local_68;
  undefined1 auStack_60 [8];
  long local_58;
  undefined8 local_38;
  
  local_70 = &PTR_FUN_013f7730;
  local_68 = 0;
  uStack_88 = *(undefined8 *)((long)param_4 + *(long *)(*param_4 + -0x18) + 8);
  local_78 = *(long *)((long)param_4 + *(long *)(*param_4 + -0x18) + 0x18);
  local_90 = (undefined **)&DAT_013a97e0;
  if (local_78 != 0) {
    *(int *)(local_78 + 4) = *(int *)(local_78 + 4) + 1;
  }
  local_80 = &PTR_FUN_013a97c0;
                    /* try { // try from 007bc6b0 to 007bc6c3 has its CatchHandler @ 007bc7e4 */
  FUN_006baa78(local_c8,&PTR_PTR_013aadc0);
  local_e8 = (undefined8 *)local_78;
  local_c8[0] = &PTR_LAB_013aad80;
  local_90 = &PTR_LAB_013aada8;
  if (local_78 == 0) {
    local_38 = 0;
  }
  else {
    *(int *)(local_78 + 4) = *(int *)(local_78 + 4) + 2;
    local_38 = *(undefined8 *)(local_78 + 8);
  }
  local_68 = local_78;
  local_f0 = &PTR_FUN_013a97c0;
  FUN_0126cb58(&local_f0);
  local_90 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_80);
                    /* try { // try from 007bc734 to 007bc743 has its CatchHandler @ 007bc7d8 */
  FUN_00673500(auStack_60,(long)param_3 + *(long *)(*param_3 + -0x18),param_2,&local_38);
  local_e0 = &DAT_014a2be8;
  local_d0 = local_58;
  if (local_58 != 0) {
    *(int *)(local_58 + 4) = *(int *)(local_58 + 4) + 1;
  }
  local_d8 = &PTR_FUN_013a97c0;
  local_f0 = &PTR_LAB_013aba80;
  FUN_0126cb58(auStack_60);
  param_1[2] = &DAT_014a2be8;
  param_1[4] = local_58;
  if (local_58 != 0) {
    *(int *)(local_58 + 4) = *(int *)(local_58 + 4) + 1;
  }
  param_1[3] = &PTR_FUN_013a97c0;
  local_e8 = &DAT_013a97e0;
  *param_1 = &PTR_LAB_013aba80;
  param_1[1] = &PTR_LAB_013abaa8;
  FUN_0126cb58(&local_d8);
  FUN_0126cb58(&local_70);
  return;
}

