// rea decompile_all
// name: FUN_00b93ce0
// address: 0xb93ce0
// body: available
// range: 0xb93ce0-0xb93def inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b93ce0(long *param_1)

{
  int iVar1;
  long lVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  undefined **local_50;
  long *plStack_48;
  undefined1 *local_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined3 uStack_2c;
  long *local_28;
  
  if (param_1[0x36] != 0) {
    FUN_0130aca0();
  }
  iVar1 = (**(code **)(*param_1 + 0x88))(param_1);
  dVar3 = (double)FUN_012374b4();
  dVar4 = (double)param_1[0x39];
  if ((dVar3 < dVar4) && (dVar5 = dVar3 + (double)((float)iVar1 * 0.001), dVar4 < dVar5)) {
    iVar1 = (int)((double)iVar1 + (dVar5 - dVar4) * -1000.0);
  }
  uStack_2c = 0;
  uStack_30 = 0;
  local_50 = &PTR_LAB_013db120;
  local_40 = &LAB_00b9434c;
  uStack_38 = 0;
  param_1[0x39] = (long)(dVar3 + (double)((float)iVar1 / 1000.0));
  plStack_48 = param_1;
  local_28 = (long *)&local_50;
                    /* try { // try from 00b93dac to 00b93dbf has its CatchHandler @ 00b93df4 */
  lVar2 = FUN_00904750(&local_50,(long)iVar1,1,param_1,0);
  if (local_28 != (long *)0x0) {
                    /* try { // try from 00b93dd4 to 00b93ddb has its CatchHandler @ 00b93df0 */
    (**(code **)(*local_28 + 0x18))(local_28,&local_50);
  }
  param_1[0x36] = lVar2;
  return;
}

