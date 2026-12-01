// rea decompile_all
// name: FUN_00f5f270
// address: 0xf5f270
// body: available
// range: 0xf5f270-0xf5f393 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f5f270(undefined8 *param_1,long *param_2,undefined8 param_3,undefined8 param_4)

{
  char *__dest;
  long lVar1;
  undefined8 uVar2;
  char acStack_1040 [4096];
  
  *param_1 = &PTR_LAB_013ed7e0;
  __strcpy_chk(acStack_1040,param_3,0x1000);
  __strcat_chk(acStack_1040,&DAT_00271aca,0x1000);
                    /* try { // try from 00f5f2cc to 00f5f377 has its CatchHandler @ 00f5f394 */
  lVar1 = __strlen_chk(acStack_1040,0x1000);
  __dest = acStack_1040 + lVar1;
  strcpy(__dest,PTR_DAT_0141b890);
  uVar2 = (**(code **)(*param_2 + 0x58))(param_2,acStack_1040);
  param_1[1] = uVar2;
  FUN_00f75f20(uVar2,2);
  strcpy(__dest,PTR_DAT_0141b888);
  uVar2 = (**(code **)(*param_2 + 0x58))(param_2,acStack_1040);
  param_1[2] = uVar2;
  FUN_00f75f20(uVar2,2);
  strcpy(__dest,PTR_DAT_0141b880);
  uVar2 = (**(code **)(*param_2 + 0x58))(param_2,acStack_1040);
  param_1[3] = uVar2;
  FUN_00f75f20(uVar2,2);
  param_1[4] = param_4;
  return;
}

