// rea decompile_all
// name: FUN_0130edf4
// address: 0x130edf4
// body: available
// range: 0x130edf4-0x130efc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0130edf4(undefined8 param_1)

{
  undefined4 uVar1;
  long local_160;
  undefined8 *local_158;
  undefined1 auStack_148 [16];
  undefined8 *local_138;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [8];
  undefined8 *local_110;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined1 *local_e0;
  undefined4 local_d8;
  undefined1 local_d4 [4];
  undefined1 *local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined4 local_b0;
  undefined8 local_a8;
  undefined1 *puStack_a0;
  undefined4 local_98;
  undefined1 local_94 [4];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 *local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  long local_70 [2];
  undefined8 *local_60;
  undefined1 auStack_50 [16];
  
  FUN_0130f06c(local_70,&DAT_014abdb0);
  local_e0 = local_d4;
  local_d0 = (undefined1 *)((long)&local_c8 + 4);
  local_d8 = 0;
  local_d4[0] = 0;
  local_c8 = 0;
  local_c0 = 0;
  local_b8 = 2;
  local_b0 = 0;
                    /* try { // try from 0130ee50 to 0130ee57 has its CatchHandler @ 0130f054 */
  local_a8 = FUN_0108f990(0);
  puStack_a0 = local_94;
  local_80 = local_74;
  local_98 = 0;
  local_94[0] = 0;
  local_90 = 0;
  uStack_88 = 0;
  local_78 = 0;
  local_74[0] = 0;
                    /* try { // try from 0130ee7c to 0130ee83 has its CatchHandler @ 0130f028 */
  FUN_012b44f8(auStack_118);
                    /* try { // try from 0130ee84 to 0130ee97 has its CatchHandler @ 0130f008 */
  FUN_012b4580(&local_160,auStack_118,1);
                    /* try { // try from 0130eea4 to 0130eeab has its CatchHandler @ 0130efe8 */
  FUN_012cac24(auStack_f0,(long)&local_160 + *(long *)(local_160 + -0x18));
  FUN_0121cd54(&local_e0,auStack_f0,0,0x7fffffff);
  FUN_0121c4d4(auStack_f0);
  local_158 = &DAT_013a97e0;
  FUN_0126cb58(auStack_148);
  local_110 = &DAT_013a97e0;
  FUN_0126cb58(auStack_100);
                    /* try { // try from 0130eef0 to 0130eef3 has its CatchHandler @ 0130efe4 */
  local_c0 = FUN_01237360();
  local_b8 = 2;
                    /* try { // try from 0130ef10 to 0130ef13 has its CatchHandler @ 0130efe0 */
  uVar1 = FUN_012b170c((long)local_70 + *(long *)(local_70[0] + -0x20));
                    /* try { // try from 0130ef24 to 0130ef2b has its CatchHandler @ 0130efdc */
  FUN_012b1860(&local_160,(long)local_70 + *(long *)(local_70[0] + -0x20));
                    /* try { // try from 0130ef2c to 0130ef37 has its CatchHandler @ 0130efc8 */
  local_a8 = FUN_012af874(&local_160);
  local_138 = &DAT_013a97e0;
  local_b0 = uVar1;
  FUN_0126cb58(auStack_128);
  FUN_0121cd54(&puStack_a0,param_1,0,0x7fffffff);
                    /* try { // try from 0130ef68 to 0130ef73 has its CatchHandler @ 0130efc4 */
  thunk_FUN_00c30f28(&local_e0);
  FUN_0121c4d4(&local_80);
  FUN_00805638(&local_90);
  FUN_0121c4d4(&puStack_a0);
  FUN_0121c4d4(&local_d0);
  FUN_0121c4d4(&local_e0);
  local_60 = &DAT_013a97e0;
  FUN_0126cb58(auStack_50);
  return;
}

