// rea decompile_all
// name: FUN_00672814
// address: 0x672814
// body: available
// range: 0x672814-0x672a43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00672814(undefined8 *param_1,undefined8 param_2,long *param_3,long *param_4,
                 undefined4 param_5,long *param_6)

{
  undefined **local_168;
  undefined8 local_160;
  undefined7 uStack_158;
  undefined1 local_151;
  undefined7 uStack_150;
  undefined1 local_149;
  undefined **local_148;
  undefined8 *local_140;
  undefined **local_138;
  long local_130;
  undefined **local_128;
  undefined **local_120;
  undefined8 local_118;
  undefined **local_110;
  long local_108;
  undefined **local_100 [7];
  undefined **local_c8;
  undefined8 uStack_c0;
  undefined **local_b8;
  long local_b0;
  undefined1 auStack_a8 [24];
  undefined **local_90;
  undefined8 uStack_88;
  undefined **local_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [8];
  long local_68;
  
  local_90 = &PTR_FUN_013f7730;
  uStack_88 = 0;
  local_80 = &PTR_FUN_013f7730;
  uStack_78 = 0;
  uStack_c0 = *(undefined8 *)((long)param_4 + *(long *)(*param_4 + -0x18) + 8);
  local_b0 = *(long *)((long)param_4 + *(long *)(*param_4 + -0x18) + 0x18);
  local_c8 = (undefined **)&DAT_013a97e0;
  if (local_b0 != 0) {
    *(int *)(local_b0 + 4) = *(int *)(local_b0 + 4) + 1;
  }
  local_b8 = &PTR_FUN_013a97c0;
                    /* try { // try from 0067289c to 006728af has its CatchHandler @ 00672a6c */
  FUN_006baa78(local_100,&PTR_PTR_013aadc0);
  local_100[0] = &PTR_LAB_013aad80;
  local_c8 = &PTR_LAB_013aada8;
  local_118 = *(undefined8 *)((long)param_6 + *(long *)(*param_6 + -0x18) + 8);
  local_108 = *(long *)((long)param_6 + *(long *)(*param_6 + -0x18) + 0x18);
  if (local_108 != 0) {
    *(int *)(local_108 + 4) = *(int *)(local_108 + 4) + 1;
  }
  local_110 = &PTR_FUN_013a97c0;
  local_128 = &PTR_LAB_013abee8;
  local_120 = &PTR_LAB_013abf10;
                    /* try { // try from 00672904 to 00672923 has its CatchHandler @ 00672a50 */
  FUN_006732a4(&local_90,auStack_a8,local_100,param_5,&local_128);
  local_120 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_110);
  local_c8 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_b8);
                    /* try { // try from 00672948 to 00672957 has its CatchHandler @ 00672a44 */
  FUN_00673500(auStack_70,(long)param_3 + *(long *)(*param_3 + -0x18),param_2,auStack_a8);
  local_140 = &DAT_0142eb70;
  local_130 = local_68;
  if (local_68 != 0) {
    *(int *)(local_68 + 4) = *(int *)(local_68 + 4) + 1;
  }
  local_160 = 0;
  uStack_158 = 0;
  local_151 = 0;
  uStack_150 = 0;
  local_149 = 1;
  local_168 = &PTR_FUN_013abf78;
  local_138 = &PTR_FUN_013a97c0;
  local_148 = &PTR_FUN_013abfa0;
  FUN_0126cb58(auStack_70);
  param_1[4] = &DAT_013a97e0;
  param_1[5] = &DAT_0142eb70;
  param_1[7] = local_68;
  if (local_68 != 0) {
    *(int *)(local_68 + 4) = *(int *)(local_68 + 4) + 1;
  }
  param_1[6] = &PTR_FUN_013a97c0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined8 *)((long)param_1 + 0x17) = 0;
  *(undefined1 *)((long)param_1 + 0x1f) = 1;
  *param_1 = &PTR_FUN_013abf78;
  param_1[4] = &PTR_FUN_013abfa0;
  FUN_012c2f94(&local_168,&PTR_PTR_013abfb8);
  local_148 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_138);
  local_168 = (undefined **)0x0;
  FUN_0064f074(auStack_a8,&local_168,3);
  FUN_0126cb58(&local_80);
  FUN_0126cb58(&local_90);
  return;
}

