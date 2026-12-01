// rea decompile_all
// name: FUN_00e04a50
// address: 0xe04a50
// body: available
// range: 0xe04a50-0xe04bd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe04bd4 to 0xe12324 FUN_00e12324 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e04a50(long *param_1)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  long *plVar5;
  uint uVar6;
  int iVar7;
  
  uVar3 = *(uint *)((long)param_1 + 0x494);
  iVar4 = ((int)param_1[0x92] - uVar3) + 0x80;
  iVar7 = (int)uVar3 % 0x80;
  iVar1 = 0x80 - iVar7;
  if (iVar4 <= 0x80 - iVar7) {
    iVar1 = iVar4;
  }
  uVar6 = uVar3;
  if ((iVar1 == 0) &&
     (iVar4 = (int)param_1[0x92] + 1, *(int *)(param_1 + 0x92) = iVar4, iVar4 == 0x80)) {
    uVar6 = uVar3 - 0x80;
    *(undefined4 *)(param_1 + 0x92) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar6) {
      uVar3 = uVar6;
    }
    iVar7 = uVar6 - (uVar3 & 0xffffff80);
  }
  param_1[(long)iVar7 + 0x93] = (long)"enteredState";
  *(uint *)((long)param_1 + 0x494) = uVar6 + 1;
  FUN_00e04498(param_1);
  if ((int)param_1[4] == 5) {
    uVar3 = *(uint *)((long)param_1 + 0x494);
    iVar4 = ((int)param_1[0x92] - uVar3) + 0x80;
    iVar7 = (int)uVar3 % 0x80;
    iVar1 = 0x80 - iVar7;
    if (iVar4 <= 0x80 - iVar7) {
      iVar1 = iVar4;
    }
    uVar6 = uVar3;
    if ((iVar1 == 0) &&
       (iVar4 = (int)param_1[0x92] + 1, *(int *)(param_1 + 0x92) = iVar4, iVar4 == 0x80)) {
      uVar6 = uVar3 - 0x80;
      *(undefined4 *)(param_1 + 0x92) = 0;
      uVar3 = uVar3 - 1;
      if (-1 < (int)uVar6) {
        uVar3 = uVar6;
      }
      iVar7 = uVar6 - (uVar3 & 0xffffff80);
    }
    param_1[(long)iVar7 + 0x93] = (long)"cancelReregistrationAndReconnectionTimers";
    *(uint *)((long)param_1 + 0x494) = uVar6 + 1;
    FUN_0109ef70(param_1 + 0x2d);
    plVar5 = (long *)param_1[0x2c];
    param_1[0x2c] = 0;
    if (plVar5 != (long *)0x0) {
      (**(code **)(*plVar5 + 8))();
    }
    plVar5 = (long *)param_1[0x2b];
    param_1[0x2b] = 0;
    if (plVar5 != (long *)0x0) {
      (**(code **)(*plVar5 + 8))();
    }
  }
  lVar2 = param_1[1];
  iVar4 = (**(code **)(*param_1 + 0x30))(param_1);
  FUN_00e12324(lVar2,iVar4 == 2);
  return;
}

