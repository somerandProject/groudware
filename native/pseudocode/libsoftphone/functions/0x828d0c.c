// rea decompile_all
// name: FUN_00828d0c
// address: 0x828d0c
// body: available
// range: 0x828d0c-0x828f2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00828d0c(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9)

{
  undefined8 uVar1;
  undefined8 local_188;
  long local_180;
  undefined1 auStack_178 [16];
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [16];
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [56];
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
                    /* try { // try from 00828d78 to 00828d87 has its CatchHandler @ 00828fa0 */
  FUN_0121c350(auStack_118,param_3,0,0x7fffffff);
                    /* try { // try from 00828d88 to 00828d9b has its CatchHandler @ 00828f98 */
  FUN_0121c350(auStack_128,param_4,0,0x7fffffff);
                    /* try { // try from 00828d9c to 00828daf has its CatchHandler @ 00828f90 */
  FUN_0121c350(auStack_138,param_5,0,0x7fffffff);
                    /* try { // try from 00828db0 to 00828dc3 has its CatchHandler @ 00828f70 */
  FUN_0121c350(auStack_148,param_6,0,0x7fffffff);
                    /* try { // try from 00828dc4 to 00828dd7 has its CatchHandler @ 00828f60 */
  FUN_0121c350(auStack_158,param_7,0,0x7fffffff);
                    /* try { // try from 00828dd8 to 00828deb has its CatchHandler @ 00828f50 */
  FUN_0121c350(auStack_168,param_8,0,0x7fffffff);
                    /* try { // try from 00828dec to 00828e03 has its CatchHandler @ 00828f40 */
  FUN_0121c350(auStack_178,param_9,0,0x7fffffff);
                    /* try { // try from 00828e04 to 00828e2b has its CatchHandler @ 00828f30 */
  FUN_00829538(&local_d0,auStack_108,auStack_118,auStack_128,auStack_138,auStack_148,auStack_158,
               auStack_168,auStack_178);
  FUN_0121c4d4(auStack_178);
  FUN_0121c4d4(auStack_168);
  FUN_0121c4d4(auStack_158);
  FUN_0121c4d4(auStack_148);
  FUN_0121c4d4(auStack_138);
  FUN_0121c4d4(auStack_128);
  FUN_0121c4d4(auStack_118);
  uVar1 = *(undefined8 *)(param_2 + 0x30);
                    /* try { // try from 00828e68 to 00828e7b has its CatchHandler @ 00828f2c */
  FUN_00653204(&local_188,uVar1,param_2,auStack_108);
  *param_1 = &DAT_013a97e0;
  param_1[1] = uVar1;
  param_1[3] = local_180;
  if (local_180 != 0) {
    *(int *)(local_180 + 4) = *(int *)(local_180 + 4) + 1;
  }
  param_1[2] = &PTR_FUN_013a97c0;
  FUN_0126cb58(&local_188);
  local_188 = 0;
  FUN_0064f074(auStack_108,&local_188,7);
  FUN_0126cb58(&local_70);
  FUN_0126cb58(&local_80);
  FUN_0126cb58(&local_90);
  FUN_0126cb58(&local_a0);
  FUN_0126cb58(&local_b0);
  FUN_0126cb58(&local_c0);
  FUN_0126cb58(&local_d0);
  return;
}

