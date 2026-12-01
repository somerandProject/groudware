// rea decompile_all
// name: FUN_008323fc
// address: 0x8323fc
// body: available
// range: 0x8323fc-0x8326bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008323fc(undefined8 *param_1,long param_2,undefined8 *param_3,undefined8 param_4,
                 undefined8 param_5,long *param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 local_238;
  long local_230;
  undefined1 auStack_228 [16];
  undefined1 auStack_218 [24];
  undefined8 *local_200;
  undefined1 auStack_1f0 [16];
  undefined1 auStack_1e0 [24];
  undefined8 *local_1c8;
  undefined1 auStack_1b8 [16];
  undefined1 auStack_1a8 [24];
  undefined8 *local_190;
  undefined1 auStack_180 [16];
  undefined **local_170;
  undefined8 local_168;
  undefined7 uStack_160;
  undefined1 local_159;
  undefined7 uStack_158;
  bool local_151;
  undefined **local_150;
  undefined8 local_148;
  undefined **local_140;
  long local_138;
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [64];
  undefined **local_d0;
  undefined8 local_c8;
  undefined **local_c0;
  undefined8 uStack_b8;
  undefined **local_b0;
  undefined8 uStack_a8;
  undefined **local_a0;
  undefined8 uStack_98;
  undefined **local_90;
  undefined8 uStack_88;
  undefined **local_80;
  undefined8 uStack_78;
  undefined **local_70;
  undefined8 uStack_68;
  
  local_c8 = 0;
  uVar2 = *param_3;
  local_d0 = &PTR_FUN_013f7730;
  local_c0 = &PTR_FUN_013f7730;
  uStack_b8 = 0;
  local_b0 = &PTR_FUN_013f7730;
  uStack_a8 = 0;
  local_a0 = &PTR_FUN_013f7730;
  uStack_98 = 0;
  local_90 = &PTR_FUN_013f7730;
  uStack_88 = 0;
  local_80 = &PTR_FUN_013f7730;
  uStack_78 = 0;
  local_70 = &PTR_FUN_013f7730;
  uStack_68 = 0;
                    /* try { // try from 00832468 to 0083247b has its CatchHandler @ 0083278c */
  FUN_0121c350(auStack_120,param_4,0,0x7fffffff);
                    /* try { // try from 0083247c to 0083248f has its CatchHandler @ 00832784 */
  FUN_0121c350(auStack_130,param_5,0,0x7fffffff);
  local_148 = *(undefined8 *)((long)param_6 + *(long *)(*param_6 + -0x18) + 8);
  local_138 = *(long *)((long)param_6 + *(long *)(*param_6 + -0x18) + 0x18);
  if (local_138 != 0) {
    *(int *)(local_138 + 4) = *(int *)(local_138 + 4) + 1;
  }
  local_168 = 0;
  uStack_160 = 0;
  local_159 = 0;
  uStack_158 = 0;
  local_140 = &PTR_FUN_013a97c0;
  local_150 = &PTR_FUN_013c2c90;
  local_170 = &PTR_FUN_013c2c68;
  local_151 = true;
  bVar1 = *(char *)((long)param_6 + 0x1f) == '\0';
  if (bVar1) {
                    /* try { // try from 00832508 to 00832513 has its CatchHandler @ 008326c0 */
    FUN_0121c350(&local_168,param_6 + 1,0,0x7fffffff);
  }
  local_151 = !bVar1;
  local_170 = &PTR_FUN_013c2be8;
  local_150 = &PTR_LAB_013c2c10;
                    /* try { // try from 00832530 to 0083253b has its CatchHandler @ 0083277c */
  FUN_006eb940(auStack_1a8,param_7);
                    /* try { // try from 0083253c to 00832547 has its CatchHandler @ 00832740 */
  FUN_006eb940(auStack_1e0,param_8);
                    /* try { // try from 00832548 to 00832553 has its CatchHandler @ 0083271c */
  FUN_006eb940(auStack_218,param_9);
                    /* try { // try from 00832558 to 0083256b has its CatchHandler @ 008326f8 */
  FUN_0121c350(auStack_228,param_10,0,0x7fffffff);
                    /* try { // try from 0083256c to 008325a3 has its CatchHandler @ 008326e8 */
  FUN_00833110(&local_d0,auStack_110,uVar2,auStack_120,auStack_130,&local_170,auStack_1a8,
               auStack_1e0,auStack_218,auStack_228);
  FUN_0121c4d4(auStack_228);
  local_200 = &DAT_013a97e0;
  FUN_0126cb58(auStack_1f0);
  local_1c8 = &DAT_013a97e0;
  FUN_0126cb58(auStack_1b8);
  local_190 = &DAT_013a97e0;
  FUN_0126cb58(auStack_180);
  FUN_012c2f94(&local_170,&PTR_PTR_013c2c28);
  local_150 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_140);
  FUN_0121c4d4(auStack_130);
  FUN_0121c4d4(auStack_120);
  uVar2 = *(undefined8 *)(param_2 + 0x30);
                    /* try { // try from 00832610 to 00832623 has its CatchHandler @ 008326e4 */
  FUN_00653204(&local_238,uVar2,param_2,auStack_110);
  *param_1 = &DAT_013a97e0;
  param_1[1] = uVar2;
  param_1[3] = local_230;
  if (local_230 != 0) {
    *(int *)(local_230 + 4) = *(int *)(local_230 + 4) + 1;
  }
  param_1[2] = &PTR_FUN_013a97c0;
  FUN_0126cb58(&local_238);
  local_238 = 0;
  FUN_0064f074(auStack_110,&local_238,8);
  FUN_0126cb58(&local_70);
  FUN_0126cb58(&local_80);
  FUN_0126cb58(&local_90);
  FUN_0126cb58(&local_a0);
  FUN_0126cb58(&local_b0);
  FUN_0126cb58(&local_c0);
  FUN_0126cb58(&local_d0);
  return;
}

