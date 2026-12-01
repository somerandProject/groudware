// rea decompile_all
// name: FUN_00cffa00
// address: 0xcffa00
// body: available
// range: 0xcffa00-0xcffaf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cffa00(undefined8 param_1,undefined8 param_2,long param_3)

{
  undefined8 uVar1;
  uint local_a0;
  undefined4 uStack_9c;
  int local_98;
  undefined6 local_94;
  undefined2 uStack_8e;
  undefined6 uStack_8c;
  ulong local_80;
  int local_78;
  undefined1 *local_70;
  undefined4 local_68;
  int local_60 [4];
  undefined2 uStack_4e;
  undefined6 uStack_4c;
  undefined1 auStack_40 [16];
  
  local_a0 = (uint)local_60 | 4;
  stack0xffffffffffffffac = 0;
  local_60[1] = 0;
  local_60[2] = 0;
  uStack_4e = 0;
  uStack_4c = 0;
  local_60[0] = 1;
                    /* try { // try from 00cffa3c to 00cffa43 has its CatchHandler @ 00cffb00 */
  FUN_0104f834(local_60,*(undefined4 *)(param_3 + 4));
  uStack_9c = (undefined4)((ulong)local_60 >> 0x20);
  local_98 = local_60[0] + -1;
                    /* try { // try from 00cffa54 to 00cffa5f has its CatchHandler @ 00cffafc */
  FUN_0121c414(auStack_40,&local_a0);
  local_68 = 1;
  local_70 = &DAT_0027266e;
                    /* try { // try from 00cffa74 to 00cffa7f has its CatchHandler @ 00cffaf8 */
  uVar1 = FUN_0121d03c(auStack_40,&local_70);
  local_94 = 0;
  uStack_9c = 0;
  local_98 = 0;
  uStack_8e = 0;
  uStack_8c = 0;
  local_a0 = 1;
                    /* try { // try from 00cffa9c to 00cffaa3 has its CatchHandler @ 00cffaf4 */
  FUN_0104f834(&local_a0,*(undefined1 *)(param_3 + 8));
  local_80 = (ulong)&local_a0 | 4;
  local_78 = local_a0 - 1;
                    /* try { // try from 00cffab8 to 00cffad7 has its CatchHandler @ 00cffb14 */
  uVar1 = FUN_0121d03c(uVar1,&local_80);
  FUN_0121c350(param_1,uVar1,0,0x7fffffff);
  FUN_0121c4d4(auStack_40);
  return;
}

