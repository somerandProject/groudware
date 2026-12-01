// rea decompile_all
// name: FUN_008a90c4
// address: 0x8a90c4
// body: available
// range: 0x8a90c4-0x8a925b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008a90c4(undefined8 *param_1,long param_2,long *param_3,undefined8 param_4,byte param_5)

{
  undefined8 uVar1;
  undefined **local_e0 [7];
  undefined **local_a8;
  undefined8 uStack_a0;
  undefined **local_98;
  long local_90;
  undefined8 local_88;
  undefined8 local_80;
  byte local_78;
  undefined **local_70;
  long local_68;
  undefined **local_60;
  long local_58;
  
  local_68 = 0;
  local_70 = &PTR_FUN_013f7730;
  uStack_a0 = *(undefined8 *)((long)param_3 + *(long *)(*param_3 + -0x18) + 8);
  local_90 = *(long *)((long)param_3 + *(long *)(*param_3 + -0x18) + 0x18);
  local_a8 = (undefined **)&DAT_013a97e0;
  if (local_90 != 0) {
    *(int *)(local_90 + 4) = *(int *)(local_90 + 4) + 1;
  }
  local_98 = &PTR_FUN_013a97c0;
                    /* try { // try from 008a9150 to 008a9167 has its CatchHandler @ 008a9264 */
  FUN_006baa78(local_e0,&PTR_PTR_013b26f0,param_3);
  local_e0[0] = &PTR_LAB_013b26b0;
  local_a8 = &PTR_LAB_013b26d8;
  local_58 = local_90;
  if (local_90 == 0) {
    local_88 = 0;
  }
  else {
    *(int *)(local_90 + 4) = *(int *)(local_90 + 4) + 2;
    local_88 = *(undefined8 *)(local_90 + 8);
  }
  local_60 = &PTR_FUN_013a97c0;
  local_68 = local_90;
  FUN_0126cb58(&local_60);
  local_78 = param_5 & 1;
  local_a8 = (undefined **)&DAT_013a97e0;
  local_80 = param_4;
  FUN_0126cb58(&local_98);
  uVar1 = *(undefined8 *)(param_2 + 0x30);
                    /* try { // try from 008a91e4 to 008a91f7 has its CatchHandler @ 008a925c */
  FUN_00653204(&local_60,uVar1,param_2,&local_88);
  *param_1 = &DAT_013a97e0;
  param_1[1] = uVar1;
  param_1[3] = local_58;
  if (local_58 != 0) {
    *(int *)(local_58 + 4) = *(int *)(local_58 + 4) + 1;
  }
  param_1[2] = &PTR_FUN_013a97c0;
  FUN_0126cb58(&local_60);
  local_60 = (undefined **)0x0;
  FUN_0064f074(&local_88,&local_60,3);
  FUN_0126cb58(&local_70);
  return;
}

