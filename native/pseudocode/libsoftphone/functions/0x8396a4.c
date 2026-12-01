// rea decompile_all
// name: FUN_008396a4
// address: 0x8396a4
// body: available
// range: 0x8396a4-0x839897 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008396a4(undefined8 *param_1,long param_2,uint param_3,undefined8 param_4,
                 undefined8 param_5,long *param_6)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 local_100;
  long local_f8;
  undefined **local_f0;
  undefined8 local_e8;
  undefined7 uStack_e0;
  undefined1 local_d9;
  undefined7 uStack_d8;
  bool local_d1;
  undefined **local_d0;
  undefined8 local_c8;
  undefined **local_c0;
  long local_b8;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [32];
  undefined **local_70;
  undefined8 uStack_68;
  undefined **local_60;
  undefined8 uStack_58;
  undefined **local_50;
  undefined8 uStack_48;
  
  local_70 = &PTR_FUN_013f7730;
  uStack_68 = 0;
  local_60 = &PTR_FUN_013f7730;
  uStack_58 = 0;
  local_50 = &PTR_FUN_013f7730;
  uStack_48 = 0;
                    /* try { // try from 008396e8 to 008396fb has its CatchHandler @ 008398e8 */
  FUN_0121c350(auStack_a0,param_4,0,0x7fffffff);
                    /* try { // try from 008396fc to 0083970f has its CatchHandler @ 008398d8 */
  FUN_0121c350(auStack_b0,param_5,0,0x7fffffff);
  local_c8 = *(undefined8 *)((long)param_6 + *(long *)(*param_6 + -0x18) + 8);
  local_b8 = *(long *)((long)param_6 + *(long *)(*param_6 + -0x18) + 0x18);
  if (local_b8 != 0) {
    *(int *)(local_b8 + 4) = *(int *)(local_b8 + 4) + 1;
  }
  local_e8 = 0;
  uStack_e0 = 0;
  local_d9 = 0;
  uStack_d8 = 0;
  local_c0 = &PTR_FUN_013a97c0;
  local_d0 = &PTR_FUN_013c2df0;
  local_f0 = &PTR_FUN_013c2dc8;
  local_d1 = true;
  bVar1 = *(char *)((long)param_6 + 0x1f) == '\0';
  if (bVar1) {
                    /* try { // try from 00839788 to 00839793 has its CatchHandler @ 00839898 */
    FUN_0121c350(&local_e8,param_6 + 1,0,0x7fffffff);
  }
  local_d1 = !bVar1;
  local_f0 = &PTR_FUN_013c2d48;
  local_d0 = &PTR_LAB_013c2d70;
                    /* try { // try from 008397b0 to 008397cf has its CatchHandler @ 008398c0 */
  FUN_00839e38(&local_70,auStack_90,param_3 & 1,auStack_a0,auStack_b0,&local_f0);
  FUN_012c2f94(&local_f0,&PTR_PTR_013c2d88);
  local_d0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_c0);
  FUN_0121c4d4(auStack_b0);
  FUN_0121c4d4(auStack_a0);
  uVar2 = *(undefined8 *)(param_2 + 0x30);
                    /* try { // try from 00839810 to 00839823 has its CatchHandler @ 008398bc */
  FUN_00653204(&local_100,uVar2,param_2,auStack_90);
  *param_1 = &DAT_013a97e0;
  param_1[1] = uVar2;
  param_1[3] = local_f8;
  if (local_f8 != 0) {
    *(int *)(local_f8 + 4) = *(int *)(local_f8 + 4) + 1;
  }
  param_1[2] = &PTR_FUN_013a97c0;
  FUN_0126cb58(&local_100);
  local_100 = 0;
  FUN_0064f074(auStack_90,&local_100,4);
  FUN_0126cb58(&local_50);
  FUN_0126cb58(&local_60);
  FUN_0126cb58(&local_70);
  return;
}

