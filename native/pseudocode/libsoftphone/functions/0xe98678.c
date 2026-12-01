// rea decompile_all
// name: FUN_00e98678
// address: 0xe98678
// body: available
// range: 0xe98678-0xe9874f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e98678(undefined8 param_1,long param_2)

{
  long lVar1;
  undefined8 uVar2;
  ulong local_e8;
  undefined4 local_e0;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined4 local_70;
  undefined1 auStack_68 [48];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 *local_30;
  undefined4 local_28;
  
  local_34 = FUN_012372a8();
  FUN_01202668(&local_e8,0);
  lVar1 = FUN_01181944(param_2 + 0x738,&local_e8);
  local_38 = FUN_01202580(lVar1 + 4);
  FUN_0108be20(&local_e8);
  local_30 = &local_34;
  local_28 = 4;
  uVar2 = FUN_0108bf14(&local_e8,&local_30);
  local_30 = &local_38;
  local_28 = 4;
  FUN_0108bf14(uVar2,&local_30);
  FUN_0108d0a8(&local_80);
                    /* try { // try from 00e98700 to 00e98713 has its CatchHandler @ 00e98750 */
  FUN_0070ea6c(auStack_68,&local_80,1);
  local_80 = 0;
  uStack_78 = 0;
  local_70 = 0;
  FUN_0108be68(&local_e8);
  local_e8 = (ulong)auStack_68 | 4;
  local_e0 = 8;
  FUN_0121c414(param_1,&local_e8);
  return;
}

