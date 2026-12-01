// rea decompile_all
// name: FUN_00661768
// address: 0x661768
// body: available
// range: 0x661768-0x66195f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00661768(undefined8 param_1,long *param_2,long *param_3)

{
  bool bVar1;
  undefined **local_e8;
  undefined8 local_e0;
  undefined7 uStack_d8;
  undefined1 local_d1;
  undefined7 uStack_d0;
  bool local_c9;
  undefined **local_c8;
  undefined8 local_c0;
  undefined **local_b8;
  long local_b0;
  undefined **local_a8;
  undefined8 local_a0;
  undefined7 uStack_98;
  undefined1 local_91;
  undefined7 uStack_90;
  bool local_89;
  undefined **local_88;
  undefined8 local_80;
  undefined **local_78;
  long local_70;
  undefined1 auStack_68 [16];
  undefined **local_58;
  undefined8 local_50;
  undefined **local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  local_50 = 0;
  local_58 = &PTR_FUN_013f7730;
  local_48 = &PTR_FUN_013f7730;
  uStack_40 = 0;
  local_80 = *(undefined8 *)((long)param_2 + *(long *)(*param_2 + -0x18) + 8);
  local_70 = *(long *)((long)param_2 + *(long *)(*param_2 + -0x18) + 0x18);
  if (local_70 != 0) {
    *(int *)(local_70 + 4) = *(int *)(local_70 + 4) + 1;
  }
  local_a0 = 0;
  uStack_98 = 0;
  local_78 = &PTR_FUN_013a97c0;
  local_88 = &PTR_FUN_013aad08;
  local_a8 = &PTR_FUN_013aace0;
  local_91 = 0;
  uStack_90 = 0;
  local_89 = true;
  bVar1 = *(char *)((long)param_2 + 0x1f) == '\0';
  if (bVar1) {
                    /* try { // try from 0066180c to 00661817 has its CatchHandler @ 00661984 */
    FUN_0121c350(&local_a0,param_2 + 1,0,0x7fffffff);
  }
  local_89 = !bVar1;
  local_a8 = &PTR_FUN_013aac60;
  local_88 = &PTR_LAB_013aac88;
  local_c0 = *(undefined8 *)((long)param_3 + *(long *)(*param_3 + -0x18) + 8);
  local_b0 = *(long *)((long)param_3 + *(long *)(*param_3 + -0x18) + 0x18);
  if (local_b0 != 0) {
    *(int *)(local_b0 + 4) = *(int *)(local_b0 + 4) + 1;
  }
  local_e0 = 0;
  uStack_d8 = 0;
  local_b8 = &PTR_FUN_013a97c0;
  local_d1 = 0;
  uStack_d0 = 0;
  local_e8 = &PTR_FUN_013aaf80;
  local_c8 = &PTR_FUN_013aafa8;
  local_c9 = true;
  bVar1 = *(char *)((long)param_3 + 0x1f) == '\0';
  if (bVar1) {
                    /* try { // try from 00661898 to 006618a3 has its CatchHandler @ 00661960 */
    FUN_0121c350(&local_e0,param_3 + 1,0,0x7fffffff);
  }
  local_c9 = !bVar1;
  local_e8 = &PTR_FUN_013aaf00;
  local_c8 = &PTR_LAB_013aaf28;
                    /* try { // try from 006618bc to 006618d7 has its CatchHandler @ 006619b4 */
  FUN_00668274(&local_58,auStack_68,&local_a8,&local_e8);
  FUN_012c2f94(&local_e8,&PTR_PTR_013aaf40);
  local_c8 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_b8);
  FUN_012c2f94(&local_a8,&PTR_PTR_013aaca0);
  local_88 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_78);
                    /* try { // try from 00661918 to 00661923 has its CatchHandler @ 006619a8 */
  FUN_0065ce14(param_1,auStack_68);
  local_38 = 0;
  FUN_0064f074(auStack_68,&local_38,2);
  FUN_0126cb58(&local_48);
  FUN_0126cb58(&local_58);
  return;
}

