// rea decompile_all
// name: FUN_00e46718
// address: 0xe46718
// body: available
// range: 0xe46718-0xe46883 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e46718(long *param_1,long param_2)

{
  long lVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined1 *local_148;
  undefined4 local_140;
  undefined1 **local_128;
  int local_120;
  undefined1 *local_118;
  undefined4 local_110;
  undefined1 **local_108;
  int local_100;
  undefined1 *apuStack_f8 [3];
  undefined1 **local_e0;
  undefined4 local_d8;
  undefined1 auStack_70 [32];
  
  local_100 = 0x12;
  local_108 = apuStack_f8;
  uVar2 = FUN_012372a8();
  FUN_0104a664(&local_108,0,uVar2,4);
  local_110 = 4;
  local_118 = (undefined1 *)((long)local_108 + 4);
  FUN_0120228c(&local_118);
  lVar1 = param_2 + 0x40;
  local_128 = local_108 + 1;
  local_e0 = local_108;
  local_120 = local_100 + -8;
  local_d8 = 8;
  FUN_01084f04(lVar1,&local_e0);
  FUN_0108d694(auStack_70,lVar1);
  uVar3 = FUN_0108d5a0(lVar1);
  local_e0 = (undefined1 **)(param_2 + 0xb0);
  local_d8 = 0x40;
  FUN_01084f04(uVar3,&local_e0);
  FUN_0108d52c(&local_e0);
  local_148 = (undefined1 *)(param_2 + 0xf0);
  local_140 = 0x40;
  FUN_01084f04(&local_e0,&local_148);
  local_140 = 0x20;
  local_148 = auStack_70;
  FUN_01084f04(&local_e0,&local_148);
  FUN_0108d694(&local_148,&local_e0);
  FUN_0108d610(&local_e0);
  local_d8 = 0x20;
  local_e0 = &local_148;
  FUN_0070e68c(&local_128,&local_e0);
  local_d8 = 0x12;
  *param_1 = (long)param_1 + 0xc;
  param_1[1] = 0;
                    /* try { // try from 00e46858 to 00e46867 has its CatchHandler @ 00e46884 */
  local_e0 = apuStack_f8;
  FUN_0104d2f0(param_1,&local_e0,0);
  return;
}

