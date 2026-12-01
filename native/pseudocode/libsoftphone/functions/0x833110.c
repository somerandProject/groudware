// rea decompile_all
// name: FUN_00833110
// address: 0x833110
// body: available
// range: 0x833110-0x833307 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00833110(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,long *param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10)

{
  bool bVar1;
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [24];
  undefined8 *local_140;
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [24];
  undefined8 *local_108;
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [24];
  undefined8 *local_d0;
  undefined1 auStack_c0 [16];
  undefined **local_b0;
  undefined8 local_a8;
  undefined7 uStack_a0;
  undefined1 local_99;
  undefined7 uStack_98;
  bool local_91;
  undefined **local_90;
  undefined8 local_88;
  undefined **local_80;
  long local_78;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  
  *param_2 = param_3;
  FUN_0121c350(auStack_60,param_4,0,0x7fffffff);
                    /* try { // try from 0083315c to 0083316f has its CatchHandler @ 008333cc */
  FUN_0121c350(auStack_70,param_5,0,0x7fffffff);
  local_88 = *(undefined8 *)((long)param_6 + *(long *)(*param_6 + -0x18) + 8);
  local_78 = *(long *)((long)param_6 + *(long *)(*param_6 + -0x18) + 0x18);
  if (local_78 != 0) {
    *(int *)(local_78 + 4) = *(int *)(local_78 + 4) + 1;
  }
  local_a8 = 0;
  uStack_a0 = 0;
  local_99 = 0;
  uStack_98 = 0;
  local_80 = &PTR_FUN_013a97c0;
  local_90 = &PTR_FUN_013c2c90;
  local_b0 = &PTR_FUN_013c2c68;
  local_91 = true;
  bVar1 = *(char *)((long)param_6 + 0x1f) == '\0';
  if (bVar1) {
                    /* try { // try from 008331e8 to 008331f3 has its CatchHandler @ 00833308 */
    FUN_0121c350(&local_a8,param_6 + 1,0,0x7fffffff);
  }
  local_91 = !bVar1;
  local_b0 = &PTR_FUN_013c2be8;
  local_90 = &PTR_LAB_013c2c10;
                    /* try { // try from 00833210 to 0083321b has its CatchHandler @ 008333c4 */
  FUN_006eb940(auStack_e8,param_7);
                    /* try { // try from 0083321c to 00833227 has its CatchHandler @ 00833384 */
  FUN_006eb940(auStack_120,param_8);
                    /* try { // try from 0083322c to 00833233 has its CatchHandler @ 00833360 */
  FUN_006eb940(auStack_158,param_9);
                    /* try { // try from 00833238 to 0083324b has its CatchHandler @ 0083333c */
  FUN_0121c350(auStack_168,param_10,0,0x7fffffff);
                    /* try { // try from 0083324c to 00833283 has its CatchHandler @ 0083332c */
  FUN_008333d4(param_1,param_2 + 1,auStack_60,auStack_70,&local_b0,auStack_e8,auStack_120,
               auStack_158,auStack_168);
  FUN_0121c4d4(auStack_168);
  local_140 = &DAT_013a97e0;
  FUN_0126cb58(auStack_130);
  local_108 = &DAT_013a97e0;
  FUN_0126cb58(auStack_f8);
  local_d0 = &DAT_013a97e0;
  FUN_0126cb58(auStack_c0);
  FUN_012c2f94(&local_b0,&PTR_PTR_013c2c28);
  local_90 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_80);
  FUN_0121c4d4(auStack_70);
  FUN_0121c4d4(auStack_60);
  return;
}

