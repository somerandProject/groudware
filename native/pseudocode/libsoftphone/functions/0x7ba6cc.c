// rea decompile_all
// name: FUN_007ba6cc
// address: 0x7ba6cc
// body: available
// range: 0x7ba6cc-0x7ba89b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007ba6cc(undefined8 param_1,long *param_2,long *param_3,long *param_4)

{
  bool bVar1;
  undefined **local_118;
  undefined8 local_110;
  undefined7 uStack_108;
  undefined1 local_101;
  undefined7 uStack_100;
  bool local_f9;
  undefined **local_f8;
  undefined8 local_f0;
  undefined **local_e8;
  long local_e0;
  undefined **local_d8 [7];
  undefined **local_a0;
  undefined8 uStack_98;
  undefined **local_90;
  long local_88;
  undefined1 auStack_80 [16];
  undefined **local_70;
  undefined8 uStack_68;
  undefined **local_60;
  undefined8 uStack_58;
  undefined8 local_38;
  
  local_70 = &PTR_FUN_013f7730;
  uStack_68 = 0;
  local_60 = &PTR_FUN_013f7730;
  uStack_58 = 0;
  uStack_98 = *(undefined8 *)((long)param_3 + *(long *)(*param_3 + -0x18) + 8);
  local_88 = *(long *)((long)param_3 + *(long *)(*param_3 + -0x18) + 0x18);
  local_a0 = (undefined **)&DAT_013a97e0;
  if (local_88 != 0) {
    *(int *)(local_88 + 4) = *(int *)(local_88 + 4) + 1;
  }
  local_90 = &PTR_FUN_013a97c0;
                    /* try { // try from 007ba748 to 007ba75b has its CatchHandler @ 007ba8e0 */
  FUN_006baa78(local_d8,&PTR_PTR_013aadc0);
  local_d8[0] = &PTR_LAB_013aad80;
  local_a0 = &PTR_LAB_013aada8;
  local_f0 = *(undefined8 *)((long)param_4 + *(long *)(*param_4 + -0x18) + 8);
  local_e0 = *(long *)((long)param_4 + *(long *)(*param_4 + -0x18) + 0x18);
  if (local_e0 != 0) {
    *(int *)(local_e0 + 4) = *(int *)(local_e0 + 4) + 1;
  }
  local_110 = 0;
  uStack_108 = 0;
  local_e8 = &PTR_FUN_013a97c0;
  local_101 = 0;
  uStack_100 = 0;
  local_118 = &PTR_FUN_013adf68;
  local_f8 = &PTR_FUN_013adf90;
  local_f9 = true;
  bVar1 = *(char *)((long)param_4 + 0x1f) == '\0';
  if (bVar1) {
                    /* try { // try from 007ba7d8 to 007ba7e3 has its CatchHandler @ 007ba89c */
    FUN_0121c350(&local_110,param_4 + 1,0,0x7fffffff);
  }
  local_f9 = !bVar1;
  local_118 = &PTR_FUN_013adee8;
  local_f8 = &PTR_LAB_013adf10;
                    /* try { // try from 007ba7fc to 007ba817 has its CatchHandler @ 007ba8c4 */
  FUN_007cb00c(&local_70,auStack_80,local_d8,&local_118);
  FUN_012c2f94(&local_118,&PTR_PTR_013adf28);
  local_f8 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_e8);
  local_a0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_90);
                    /* try { // try from 007ba84c to 007ba857 has its CatchHandler @ 007ba8b8 */
  FUN_0064f3cc((long)param_2 + *(long *)(*param_2 + -0x18),param_1,auStack_80);
  local_38 = 0;
  FUN_0064f074(auStack_80,&local_38,2);
  FUN_0126cb58(&local_60);
  FUN_0126cb58(&local_70);
  return;
}

