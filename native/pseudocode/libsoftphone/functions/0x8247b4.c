// rea decompile_all
// name: FUN_008247b4
// address: 0x8247b4
// body: available
// range: 0x8247b4-0x82495f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008247b4(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 *param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined1 *param_8,
                 undefined8 *param_9)

{
  undefined8 uVar1;
  undefined8 local_128;
  long local_120;
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [56];
  undefined **local_a0;
  undefined8 local_98;
  undefined **local_90;
  undefined8 uStack_88;
  undefined **local_80;
  undefined8 uStack_78;
  undefined **local_70;
  undefined8 uStack_68;
  
  local_98 = 0;
  local_a0 = &PTR_FUN_013f7730;
  local_90 = &PTR_FUN_013f7730;
  uStack_88 = 0;
  local_80 = &PTR_FUN_013f7730;
  uStack_78 = 0;
  local_70 = &PTR_FUN_013f7730;
  uStack_68 = 0;
                    /* try { // try from 00824814 to 00824823 has its CatchHandler @ 008249a4 */
  FUN_0121c350(auStack_e8,param_3,0,0x7fffffff);
  uVar1 = *param_4;
                    /* try { // try from 00824828 to 0082483b has its CatchHandler @ 00824994 */
  FUN_0121c350(auStack_f8,param_5,0,0x7fffffff);
                    /* try { // try from 0082483c to 0082484f has its CatchHandler @ 00824984 */
  FUN_0121c350(auStack_108,param_6,0,0x7fffffff);
                    /* try { // try from 00824850 to 00824863 has its CatchHandler @ 00824974 */
  FUN_0121c350(auStack_118,param_7,0,0x7fffffff);
                    /* try { // try from 0082486c to 0082488f has its CatchHandler @ 00824964 */
  FUN_00825078(&local_a0,auStack_d8,auStack_e8,uVar1,auStack_f8,auStack_108,auStack_118,*param_8,
               *param_9);
  FUN_0121c4d4(auStack_118);
  FUN_0121c4d4(auStack_108);
  FUN_0121c4d4(auStack_f8);
  FUN_0121c4d4(auStack_e8);
  uVar1 = *(undefined8 *)(param_2 + 0x30);
                    /* try { // try from 008248b4 to 008248c7 has its CatchHandler @ 00824960 */
  FUN_00653204(&local_128,uVar1,param_2,auStack_d8);
  *param_1 = &DAT_013a97e0;
  param_1[1] = uVar1;
  param_1[3] = local_120;
  if (local_120 != 0) {
    *(int *)(local_120 + 4) = *(int *)(local_120 + 4) + 1;
  }
  param_1[2] = &PTR_FUN_013a97c0;
  FUN_0126cb58(&local_128);
  local_128 = 0;
  FUN_0064f074(auStack_d8,&local_128,7);
  FUN_0126cb58(&local_70);
  FUN_0126cb58(&local_80);
  FUN_0126cb58(&local_90);
  FUN_0126cb58(&local_a0);
  return;
}

