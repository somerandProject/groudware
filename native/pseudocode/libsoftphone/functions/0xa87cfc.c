// rea decompile_all
// name: FUN_00a87cfc
// address: 0xa87cfc
// body: available
// range: 0xa87cfc-0xa87dd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xa87dd0 to 0xa8e9c4 FUN_00a8e9c4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a87cfc(long *param_1,long param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  
  iVar4 = (int)param_1[1];
  iVar5 = 0;
  if (iVar4 != 0) {
    plVar7 = (long *)(*param_1 + 0x18);
    lVar6 = (long)iVar4 << 5;
    do {
      if (*plVar7 == param_2) goto LAB_00a87d4c;
      iVar5 = iVar5 + 1;
      lVar6 = lVar6 + -0x20;
      plVar7 = plVar7 + 4;
    } while (lVar6 != 0);
    iVar5 = iVar4;
  }
LAB_00a87d4c:
  lVar8 = (long)iVar5;
  iVar2 = (int)param_1[3];
  iVar1 = *(int *)((long)param_1 + 0x1c);
  lVar6 = *param_1 + lVar8 * 0x20;
  uVar3 = *(undefined8 *)(lVar6 + 0x18);
  *(undefined8 *)(lVar6 + 0x18) = 0;
  if (iVar2 == iVar1) {
                    /* try { // try from 00a87d74 to 00a87d7f has its CatchHandler @ 00a87dd4 */
    FUN_009b2a50(param_1 + 2,(long)iVar2,0,uVar3,1);
    iVar4 = (int)param_1[1];
  }
  else {
    *(undefined8 *)(param_1[2] + (long)iVar2 * 8) = uVar3;
    *(int *)(param_1 + 3) = iVar2 + 1;
  }
  iVar2 = iVar4 - (int)(lVar8 + 1);
  if (iVar4 - iVar5 <= iVar2) {
    iVar2 = iVar4 - iVar5;
  }
  FUN_00a901f0(*param_1 + lVar8 * 0x20,*param_1 + (lVar8 + 1) * 0x20,iVar2);
  FUN_00a8e9c4(param_1,1);
  return;
}

