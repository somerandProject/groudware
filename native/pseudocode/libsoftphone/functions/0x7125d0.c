// rea decompile_all
// name: FUN_007125d0
// address: 0x7125d0
// body: available
// range: 0x7125d0-0x712743 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007125d0(undefined8 *param_1,undefined8 param_2,long *param_3,long *param_4)

{
  undefined **local_c8;
  long lStack_c0;
  undefined **local_b8;
  undefined **ppuStack_b0;
  undefined **local_a8;
  undefined8 local_a0;
  undefined **local_98;
  long local_90;
  undefined1 auStack_88 [8];
  undefined **local_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [8];
  long local_68;
  undefined **local_60;
  long local_58;
  
  local_80 = &PTR_FUN_013f7730;
  uStack_78 = 0;
  local_a0 = *(undefined8 *)((long)param_4 + *(long *)(*param_4 + -0x18) + 8);
  local_90 = *(long *)((long)param_4 + *(long *)(*param_4 + -0x18) + 0x18);
  if (local_90 != 0) {
    *(int *)(local_90 + 4) = *(int *)(local_90 + 4) + 1;
  }
  local_98 = &PTR_FUN_013a97c0;
  local_b8 = &PTR_LAB_013a9b88;
  ppuStack_b0 = &PTR_LAB_013a9bb8;
  local_a8 = &PTR_LAB_013a9be0;
                    /* try { // try from 00712658 to 0071266b has its CatchHandler @ 00712750 */
  FUN_00713534(&local_80,auStack_88,&local_b8);
  local_a8 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_98);
                    /* try { // try from 0071268c to 0071269b has its CatchHandler @ 00712744 */
  FUN_00673500(auStack_70,(long)param_3 + *(long *)(*param_3 + -0x18),param_2,auStack_88);
  local_58 = local_68;
  if (local_68 != 0) {
    *(int *)(local_68 + 4) = *(int *)(local_68 + 4) + 2;
  }
  local_c8 = &PTR_FUN_013a97c0;
  lStack_c0 = local_68;
  local_60 = &PTR_FUN_013a9c00;
  FUN_0126cb58(&local_60);
  FUN_0126cb58(auStack_70);
  param_1[3] = &DAT_014a30c8;
  param_1[5] = local_68;
  if (local_68 != 0) {
    *(int *)(local_68 + 4) = *(int *)(local_68 + 4) + 1;
  }
  param_1[4] = &PTR_FUN_013a97c0;
  *param_1 = &PTR_LAB_013a9b88;
  param_1[1] = &PTR_LAB_013a9bb8;
  param_1[2] = &PTR_LAB_013a9be0;
  FUN_0126cb58(&local_c8);
  FUN_0126cb58(&local_80);
  return;
}

