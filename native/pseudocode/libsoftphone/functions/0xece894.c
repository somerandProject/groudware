// rea decompile_all
// name: FUN_00ece894
// address: 0xece894
// body: available
// range: 0xece894-0xeceac7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xeceac4 to 0xecec68 FUN_00ecec68 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ece894(ulong *param_1,int param_2,int param_3,ulong param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  
  iVar4 = (int)param_1[1];
  lVar7 = (long)param_2;
  uVar2 = param_5 - param_3;
  uVar8 = (ulong)uVar2;
  uVar10 = lVar7 + param_3;
  iVar9 = (int)uVar10;
  if (iVar9 == iVar4) {
    while (uVar2 != 0) {
      FUN_00ece4ec(*param_1 + (long)(int)uVar10 * 0xa0,param_4);
      uVar2 = (int)uVar8 - 1;
      uVar8 = (ulong)uVar2;
      uVar1 = (int)param_1[1] + 1;
      uVar10 = (ulong)uVar1;
      *(uint *)(param_1 + 1) = uVar1;
    }
    lVar7 = *param_1 + lVar7 * 0xa0;
    param_5 = param_3;
  }
  else {
    if (uVar2 != 0) {
      uVar6 = *param_1;
      lVar11 = (long)iVar4;
      FUN_00ece4ec(uVar6 + lVar11 * 0xa0,uVar6 + (long)(int)(iVar4 - uVar2) * 0xa0);
      iVar4 = (int)param_1[1] + 1;
      *(int *)(param_1 + 1) = iVar4;
      if (uVar2 != 1) {
        lVar12 = uVar8 - 1;
        lVar11 = uVar6 + (lVar11 - (int)uVar2) * 0xa0;
        do {
          lVar11 = lVar11 + 0xa0;
          FUN_00ece4ec(*param_1 + (long)iVar4 * 0xa0,lVar11);
          lVar12 = lVar12 + -1;
          iVar4 = (int)param_1[1] + 1;
          *(int *)(param_1 + 1) = iVar4;
        } while (lVar12 != 0);
      }
    }
    uVar8 = *param_1;
    if ((int)(uVar2 * 2) < iVar4 - iVar9) {
      lVar11 = lVar7 + param_5;
      uVar1 = iVar4 - (uVar2 * 2 + iVar9);
      uVar3 = iVar4 - (int)lVar11;
      if ((int)uVar3 <= (int)uVar1) {
        uVar1 = uVar3;
      }
      uVar6 = (ulong)uVar1;
      if (param_5 < param_3) {
        if (uVar1 != 0) {
          lVar5 = uVar8 + uVar10 * 0xa0;
          lVar12 = uVar8 + lVar11 * 0xa0;
          do {
            FUN_00eced58(lVar12,lVar5);
            uVar6 = uVar6 - 1;
            lVar12 = lVar12 + 0xa0;
            lVar5 = lVar5 + 0xa0;
          } while (uVar6 != 0);
        }
      }
      else if ((param_5 != param_3) && (uVar1 != 0)) {
        lVar12 = uVar8 + ((int)uVar1 + lVar11) * 0xa0;
        lVar5 = uVar8 + ((long)(int)uVar1 + uVar10) * 0xa0;
        do {
          lVar5 = lVar5 + -0xa0;
          lVar12 = lVar12 + -0xa0;
          FUN_00eced58(lVar12,lVar5);
          uVar1 = (int)uVar6 - 1;
          uVar6 = (ulong)uVar1;
        } while (uVar1 != 0);
      }
      uVar10 = *param_1;
      if ((((uVar10 == 0) || (param_4 < uVar10)) ||
          (uVar10 + (long)(int)param_1[1] * 0xa0 <= param_4)) ||
         (iVar4 = (int)(param_4 - uVar10 >> 5) * -0x33333333, iVar4 < 0)) {
        lVar7 = uVar10 + lVar7 * 0xa0;
      }
      else {
        uVar1 = 0;
        if ((int)lVar11 <= iVar4) {
          uVar1 = uVar2;
        }
        lVar7 = uVar10 + lVar7 * 0xa0;
        param_4 = uVar10 + (long)(int)(uVar1 + iVar4) * 0xa0;
      }
    }
    else {
      lVar7 = uVar8 + lVar7 * 0xa0;
    }
  }
  FUN_00ecec68(lVar7,param_4,param_5);
  return;
}

