// rea decompile_all
// name: FUN_009dffd0
// address: 0x9dffd0
// body: available
// range: 0x9dffd0-0x9e016b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009dffd0(undefined8 *param_1,long *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  iVar5 = FUN_0070c664(param_2,&PTR_s_fixed_013d1a60);
  piVar2 = &DAT_0148bbe8;
  if (iVar5 != (int)param_2[1]) {
    piVar2 = (int *)(*param_2 + (long)iVar5 * 0x28 + 0x10);
  }
  uVar7 = *(undefined8 *)(piVar2 + 2);
  if (*piVar2 != 6) {
    uVar7 = 0;
  }
  iVar5 = FUN_0070c664(param_2,&PTR_s_perMinute_013d1a70);
  piVar2 = &DAT_0148bbe8;
  if (iVar5 != (int)param_2[1]) {
    piVar2 = (int *)(*param_2 + (long)iVar5 * 0x28 + 0x10);
  }
  uVar8 = *(undefined8 *)(piVar2 + 2);
  if (*piVar2 != 6) {
    uVar8 = 0;
  }
  iVar5 = FUN_0070c664(param_2,&PTR_s_perSecond_013d1a80);
  piVar2 = &DAT_0148bbe8;
  if (iVar5 != (int)param_2[1]) {
    piVar2 = (int *)(*param_2 + (long)iVar5 * 0x28 + 0x10);
  }
  uVar9 = *(undefined8 *)(piVar2 + 2);
  if (*piVar2 != 6) {
    uVar9 = 0;
  }
  iVar5 = FUN_0070c664(param_2,&PTR_s_currency_013d1a90);
  piVar2 = &DAT_0148bbe8;
  if (iVar5 != (int)param_2[1]) {
    piVar2 = (int *)(*param_2 + (long)iVar5 * 0x28 + 0x10);
  }
  piVar1 = piVar2 + 2;
  if (*piVar2 != 1) {
    piVar1 = (int *)&DAT_0148bc10;
  }
  iVar5 = FUN_0070c664(param_2,&PTR_s_formatted_013d1aa0);
  lVar6 = *param_2;
  lVar4 = param_2[1];
  *param_1 = uVar7;
  param_1[1] = uVar8;
  piVar2 = &DAT_0148bbe8;
  if (iVar5 != (int)lVar4) {
    piVar2 = (int *)(lVar6 + (long)iVar5 * 0x28 + 0x10);
  }
  param_1[2] = uVar9;
  piVar3 = piVar2 + 2;
  if (*piVar2 != 1) {
    piVar3 = (int *)&DAT_0148bc10;
  }
  FUN_0121c350(param_1 + 3,piVar1,0,0x7fffffff);
                    /* try { // try from 009e0140 to 009e014f has its CatchHandler @ 009e016c */
  FUN_0121c350(param_1 + 5,piVar3,0,0x7fffffff);
  return;
}

