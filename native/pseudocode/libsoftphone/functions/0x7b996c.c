// rea decompile_all
// name: FUN_007b996c
// address: 0x7b996c
// body: available
// range: 0x7b996c-0x7b9b4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007b996c(undefined8 param_1,long *param_2,long param_3,undefined8 param_4,long *param_5)

{
  bool bVar1;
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
  undefined8 local_a0;
  undefined7 uStack_98;
  undefined1 local_91;
  undefined7 uStack_90;
  bool local_89;
  undefined1 auStack_88 [24];
  undefined **local_70;
  undefined8 local_68;
  undefined **local_60;
  undefined8 uStack_58;
  undefined **local_50;
  undefined8 uStack_48;
  undefined8 local_28;
  
  local_68 = 0;
  local_a0 = 0;
  uStack_98 = 0;
  local_91 = 0;
  uStack_90 = 0;
  local_89 = true;
  local_70 = &PTR_FUN_013f7730;
  local_60 = &PTR_FUN_013f7730;
  uStack_58 = 0;
  local_50 = &PTR_FUN_013f7730;
  uStack_48 = 0;
  bVar1 = *(char *)(param_3 + 0x17) == '\0';
  if (bVar1) {
                    /* try { // try from 007b99d0 to 007b99df has its CatchHandler @ 007b9b70 */
    FUN_0121c350(&local_a0,param_3 + 7U & 0xfffffffffffffff8,0,0x7fffffff);
  }
                    /* try { // try from 007b99e4 to 007b99f7 has its CatchHandler @ 007b9b9c */
  local_89 = !bVar1;
  FUN_0121c350(auStack_b0,param_4,0,0x7fffffff);
  local_c8 = *(undefined8 *)((long)param_5 + *(long *)(*param_5 + -0x18) + 8);
  local_b8 = *(long *)((long)param_5 + *(long *)(*param_5 + -0x18) + 0x18);
  if (local_b8 != 0) {
    *(int *)(local_b8 + 4) = *(int *)(local_b8 + 4) + 1;
  }
  local_e8 = 0;
  uStack_e0 = 0;
  local_d9 = 0;
  uStack_d8 = 0;
  local_c0 = &PTR_FUN_013a97c0;
  local_d0 = &PTR_FUN_013afda0;
  local_f0 = &PTR_FUN_013afd78;
  local_d1 = true;
  bVar1 = *(char *)((long)param_5 + 0x1f) == '\0';
  if (bVar1) {
                    /* try { // try from 007b9a68 to 007b9a73 has its CatchHandler @ 007b9b4c */
    FUN_0121c350(&local_e8,param_5 + 1,0,0x7fffffff);
  }
  local_d1 = !bVar1;
  local_f0 = &PTR_FUN_013afcf8;
  local_d0 = &PTR_LAB_013afd20;
                    /* try { // try from 007b9a8c to 007b9aa7 has its CatchHandler @ 007b9b80 */
  FUN_007ca730(&local_70,auStack_88,&local_a0,auStack_b0,&local_f0);
  FUN_012c2f94(&local_f0,&PTR_PTR_013afd38);
  local_d0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_c0);
  FUN_0121c4d4(auStack_b0);
  if (local_89 == false) {
    FUN_0121c4d4(&local_a0);
    local_89 = true;
  }
                    /* try { // try from 007b9af8 to 007b9b03 has its CatchHandler @ 007b9b74 */
  FUN_0064f3cc((long)param_2 + *(long *)(*param_2 + -0x18),param_1,auStack_88);
  local_28 = 0;
  FUN_0064f074(auStack_88,&local_28,3);
  FUN_0126cb58(&local_50);
  FUN_0126cb58(&local_60);
  FUN_0126cb58(&local_70);
  return;
}

