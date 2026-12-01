// rea decompile_all
// name: FUN_0083528c
// address: 0x83528c
// body: available
// range: 0x83528c-0x8353ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0083528c(undefined8 *param_1,long param_2,undefined8 param_3,long *param_4)

{
  undefined8 uVar1;
  undefined8 local_d8;
  long local_d0;
  undefined **local_c8 [5];
  undefined **local_a0;
  undefined8 uStack_98;
  undefined **local_90;
  long local_88;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined **local_60;
  undefined8 uStack_58;
  undefined **local_50;
  undefined8 uStack_48;
  
  local_60 = &PTR_FUN_013f7730;
  uStack_58 = 0;
  local_50 = &PTR_FUN_013f7730;
  uStack_48 = 0;
                    /* try { // try from 008352c4 to 008352d3 has its CatchHandler @ 0083542c */
  FUN_0121c350(auStack_80,param_3,0,0x7fffffff);
  uStack_98 = *(undefined8 *)((long)param_4 + *(long *)(*param_4 + -0x18) + 8);
  local_88 = *(long *)((long)param_4 + *(long *)(*param_4 + -0x18) + 0x18);
  local_a0 = (undefined **)&DAT_013a97e0;
  if (local_88 != 0) {
    *(int *)(local_88 + 4) = *(int *)(local_88 + 4) + 1;
  }
  local_90 = &PTR_FUN_013a97c0;
                    /* try { // try from 0083531c to 00835333 has its CatchHandler @ 00835408 */
  FUN_012a0f98(local_c8,&PTR_PTR_013c2ef8,param_4);
  local_c8[0] = &PTR_LAB_013c2eb8;
  local_a0 = &PTR_LAB_013c2ee0;
                    /* try { // try from 0083534c to 00835363 has its CatchHandler @ 00835404 */
  FUN_00835b48(&local_60,auStack_70,auStack_80,local_c8);
  local_a0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_90);
  FUN_0121c4d4(auStack_80);
  uVar1 = *(undefined8 *)(param_2 + 0x30);
                    /* try { // try from 00835380 to 00835393 has its CatchHandler @ 00835400 */
  FUN_00653204(&local_d8,uVar1,param_2,auStack_70);
  *param_1 = &DAT_013a97e0;
  param_1[1] = uVar1;
  param_1[3] = local_d0;
  if (local_d0 != 0) {
    *(int *)(local_d0 + 4) = *(int *)(local_d0 + 4) + 1;
  }
  param_1[2] = &PTR_FUN_013a97c0;
  FUN_0126cb58(&local_d8);
  local_d8 = 0;
  FUN_0064f074(auStack_70,&local_d8,2);
  FUN_0126cb58(&local_50);
  FUN_0126cb58(&local_60);
  return;
}

