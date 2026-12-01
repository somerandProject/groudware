// rea decompile_all
// name: FUN_00f2a2f0
// address: 0xf2a2f0
// body: available
// range: 0xf2a2f0-0xf2a45f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f2a2f0(long param_1,long param_2,int param_3)

{
  int iVar1;
  wchar_t *__s;
  size_t sVar2;
  long lVar3;
  int *piVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  undefined1 auStack_48 [8];
  
  FUN_00f7c49c(auStack_48,param_1 + 0x10);
  plVar6 = (long *)(*(long *)(param_1 + 200) + 0x10);
  plVar7 = (long *)*plVar6;
  if (plVar7 != (long *)0x0) {
    plVar5 = plVar6;
    do {
                    /* try { // try from 00f2a334 to 00f2a33b has its CatchHandler @ 00f2a464 */
      iVar1 = FUN_00f5b63c(plVar7[4],param_2);
      if (iVar1 >= 0) {
        plVar5 = plVar7;
      }
      plVar7 = (long *)plVar7[iVar1 < 0];
    } while (plVar7 != (long *)0x0);
                    /* try { // try from 00f2a35c to 00f2a3cf has its CatchHandler @ 00f2a460 */
    if (((plVar5 != plVar6) && (iVar1 = FUN_00f5b63c(param_2,plVar5[4]), -1 < iVar1)) &&
       (piVar4 = (int *)plVar5[5], piVar4 != (int *)0x0)) {
      if (*piVar4 < param_3) {
        *piVar4 = param_3;
      }
      goto LAB_00f2a434;
    }
  }
  plVar6 = *(long **)(param_1 + 200);
  if (param_2 != 0) {
    FUN_00f7c3c4(param_2 + 8);
  }
  piVar4 = operator_new(4);
  *piVar4 = param_3;
  (**(code **)(*plVar6 + 0x10))(plVar6,param_2,piVar4);
  __s = (wchar_t *)FUN_00f5b55c(param_2);
  sVar2 = wcslen(__s);
  lVar3 = FUN_00f5b634(param_2);
  lVar3 = (long)DAT_0141bad0 * 5 + (lVar3 + sVar2) * (long)DAT_0141bad8 + *(long *)(param_1 + 0x240)
          + (long)DAT_0141bad4 * 5 + 4;
  *(long *)(param_1 + 0x240) = lVar3;
  if ((*(long *)(param_1 + 0xb8) < lVar3) && (*(long *)(param_1 + 0xb8) != -1)) {
    *(undefined1 *)(param_1 + 0x1fd) = 1;
  }
LAB_00f2a434:
  *(int *)(param_1 + 0xd0) = *(int *)(param_1 + 0xd0) + 1;
  FUN_00f7c4a8(auStack_48);
  return;
}

