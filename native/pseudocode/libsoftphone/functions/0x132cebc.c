// rea decompile_all
// name: FUN_0132cebc
// address: 0x132cebc
// body: available
// range: 0x132cebc-0x132d107 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0132cebc(undefined8 *param_1,long *param_2,long *param_3)

{
  bool bVar1;
  undefined **local_138;
  undefined **ppuStack_130;
  undefined8 *local_128;
  undefined8 *local_120;
  undefined **local_118;
  long lStack_110;
  undefined **local_108;
  undefined8 local_100;
  undefined7 uStack_f8;
  undefined1 local_f1;
  undefined7 uStack_f0;
  bool local_e9;
  undefined **local_e8;
  undefined8 local_e0;
  undefined **local_d8;
  long local_d0;
  undefined **local_c8;
  undefined **local_c0;
  undefined8 local_b8;
  undefined **local_b0;
  long local_a8;
  undefined1 auStack_a0 [16];
  undefined **local_90;
  undefined8 uStack_88;
  undefined **local_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [8];
  long local_68;
  undefined **local_60;
  long local_58;
  
  local_90 = &PTR_FUN_013f7730;
  uStack_88 = 0;
  local_80 = &PTR_FUN_013f7730;
  uStack_78 = 0;
  local_b8 = *(undefined8 *)((long)param_2 + *(long *)(*param_2 + -0x18) + 8);
  local_a8 = *(long *)((long)param_2 + *(long *)(*param_2 + -0x18) + 0x18);
  if (local_a8 != 0) {
    *(int *)(local_a8 + 4) = *(int *)(local_a8 + 4) + 1;
  }
  local_b0 = &PTR_FUN_013a97c0;
  local_c8 = &PTR_LAB_013fd838;
  local_c0 = &PTR_LAB_013fd860;
  local_e0 = *(undefined8 *)((long)param_3 + *(long *)(*param_3 + -0x18) + 8);
  local_d0 = *(long *)((long)param_3 + *(long *)(*param_3 + -0x18) + 0x18);
  if (local_d0 != 0) {
    *(int *)(local_d0 + 4) = *(int *)(local_d0 + 4) + 1;
  }
  local_100 = 0;
  uStack_f8 = 0;
  local_d8 = &PTR_FUN_013a97c0;
  local_f1 = 0;
  uStack_f0 = 0;
  local_108 = &PTR_FUN_013ffb10;
  local_e8 = &PTR_FUN_013ffb38;
  local_e9 = true;
  bVar1 = *(char *)((long)param_3 + 0x1f) == '\0';
  if (bVar1) {
                    /* try { // try from 0132cfb8 to 0132cfc3 has its CatchHandler @ 0132d108 */
    FUN_0121c350(&local_100,param_3 + 1,0,0x7fffffff);
  }
  local_e9 = !bVar1;
  local_108 = &PTR_FUN_013ffa90;
  local_e8 = &PTR_LAB_013ffab8;
                    /* try { // try from 0132cfdc to 0132cff7 has its CatchHandler @ 0132d138 */
  FUN_0132d8d8(&local_90,auStack_a0,&local_c8,&local_108);
  FUN_012c2f94(&local_108,&PTR_PTR_013ffad0);
  local_e8 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_d8);
  local_c0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_b0);
                    /* try { // try from 0132d028 to 0132d037 has its CatchHandler @ 0132d12c */
  FUN_0064e4d8(auStack_70,&DAT_014acad8,auStack_a0);
  local_58 = local_68;
  if (local_68 != 0) {
    *(int *)(local_68 + 4) = *(int *)(local_68 + 4) + 2;
  }
  local_60 = &PTR_FUN_013a9c00;
  local_118 = &PTR_FUN_013a97c0;
  lStack_110 = local_68;
  local_138 = &PTR_LAB_013a9b88;
  ppuStack_130 = &PTR_LAB_013a9bb8;
  local_120 = &DAT_014a30c8;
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
  local_128 = &DAT_013a97e0;
  FUN_0126cb58(&local_118);
  local_138 = (undefined **)0x0;
  FUN_0064f074(auStack_a0,&local_138,2);
  FUN_0126cb58(&local_80);
  FUN_0126cb58(&local_90);
  return;
}

