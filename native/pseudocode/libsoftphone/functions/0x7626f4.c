// rea decompile_all
// name: FUN_007626f4
// address: 0x7626f4
// body: available
// range: 0x7626f4-0x76281f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007626f4(undefined8 *param_1,long param_2,undefined8 param_3,uint param_4,uint param_5,
                 uint param_6,undefined8 param_7)

{
  undefined8 uVar1;
  undefined8 local_e0;
  long local_d8;
  undefined1 auStack_d0 [24];
  undefined8 *local_b8;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [40];
  undefined **local_60;
  undefined8 local_58;
  undefined **local_50;
  undefined8 uStack_48;
  
  local_58 = 0;
  local_60 = &PTR_FUN_013f7730;
  local_50 = &PTR_FUN_013f7730;
  uStack_48 = 0;
                    /* try { // try from 0076273c to 0076274b has its CatchHandler @ 00762850 */
  FUN_0121c350(auStack_98,param_3,0,0x7fffffff);
                    /* try { // try from 0076274c to 00762757 has its CatchHandler @ 00762840 */
  FUN_00693654(auStack_d0,param_7);
                    /* try { // try from 00762758 to 0076277b has its CatchHandler @ 00762824 */
  FUN_00765490(&local_60,auStack_88,auStack_98,param_4 & 1,param_5 & 1,param_6 & 1,auStack_d0);
  local_b8 = &DAT_013a97e0;
  FUN_0126cb58(auStack_a8);
  FUN_0121c4d4(auStack_98);
  uVar1 = *(undefined8 *)(param_2 + 0x30);
                    /* try { // try from 0076279c to 007627af has its CatchHandler @ 00762820 */
  FUN_00653204(&local_e0,uVar1,param_2,auStack_88);
  *param_1 = &DAT_013a97e0;
  param_1[1] = uVar1;
  param_1[3] = local_d8;
  if (local_d8 != 0) {
    *(int *)(local_d8 + 4) = *(int *)(local_d8 + 4) + 1;
  }
  param_1[2] = &PTR_FUN_013a97c0;
  FUN_0126cb58(&local_e0);
  local_e0 = 0;
  FUN_0064f074(auStack_88,&local_e0,5);
  FUN_0126cb58(&local_50);
  FUN_0126cb58(&local_60);
  return;
}

