// rea decompile_all
// name: FUN_00ae6e90
// address: 0xae6e90
// body: available
// range: 0xae6e90-0xae70b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xae70b0 to 0xae7148 FUN_00ae7148 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ae6e90(ulong *param_1,int param_2,int param_3,ulong param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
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
      FUN_0121c350(*param_1 + (long)(int)uVar10 * 0x10,param_4,0,0x7fffffff);
      uVar2 = (int)uVar8 - 1;
      uVar8 = (ulong)uVar2;
      uVar1 = (int)param_1[1] + 1;
      uVar10 = (ulong)uVar1;
      *(uint *)(param_1 + 1) = uVar1;
    }
    lVar7 = *param_1 + lVar7 * 0x10;
    param_5 = param_3;
  }
  else {
    if (uVar2 != 0) {
      uVar5 = *param_1;
      lVar11 = (long)iVar4;
      FUN_0121c350(uVar5 + lVar11 * 0x10,uVar5 + (long)(int)(iVar4 - uVar2) * 0x10,0,0x7fffffff);
      iVar4 = (int)param_1[1] + 1;
      *(int *)(param_1 + 1) = iVar4;
      if (uVar2 != 1) {
        lVar12 = uVar8 - 1;
        lVar11 = uVar5 + (lVar11 - (int)uVar2) * 0x10;
        do {
          lVar11 = lVar11 + 0x10;
          FUN_0121c350(*param_1 + (long)iVar4 * 0x10,lVar11,0,0x7fffffff);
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
      uVar5 = (ulong)uVar1;
      if (param_5 < param_3) {
        if (uVar1 != 0) {
          lVar12 = uVar8 + uVar10 * 0x10;
          lVar6 = uVar8 + lVar11 * 0x10;
          do {
            FUN_0121cbc8(lVar6,lVar12,0,0x7fffffff);
            uVar5 = uVar5 - 1;
            lVar12 = lVar12 + 0x10;
            lVar6 = lVar6 + 0x10;
          } while (uVar5 != 0);
        }
      }
      else if ((param_5 != param_3) && (uVar1 != 0)) {
        lVar12 = uVar8 + ((long)(int)uVar1 + uVar10) * 0x10;
        lVar6 = uVar8 + ((int)uVar1 + lVar11) * 0x10;
        do {
          lVar6 = lVar6 + -0x10;
          lVar12 = lVar12 + -0x10;
          FUN_0121cbc8(lVar6,lVar12,0,0x7fffffff);
          uVar1 = (int)uVar5 - 1;
          uVar5 = (ulong)uVar1;
        } while (uVar1 != 0);
      }
      uVar10 = *param_1;
      iVar4 = (int)(param_4 - uVar10 >> 4);
      if ((uVar10 + (long)(int)param_1[1] * 0x10 <= param_4 || param_4 < uVar10) || uVar10 == 0) {
        iVar4 = -1;
      }
      if (iVar4 < 0) {
        lVar7 = uVar10 + lVar7 * 0x10;
      }
      else {
        lVar7 = uVar10 + lVar7 * 0x10;
        uVar1 = 0;
        if ((int)lVar11 <= iVar4) {
          uVar1 = uVar2;
        }
        param_4 = uVar10 + (long)(int)(uVar1 + iVar4) * 0x10;
      }
    }
    else {
      lVar7 = uVar8 + lVar7 * 0x10;
    }
  }
  FUN_00ae7148(lVar7,param_4,param_5);
  return;
}

