// rea decompile_all
// name: FUN_00a0318c
// address: 0xa0318c
// body: available
// range: 0xa0318c-0xa033f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xa033f4 to 0xa034a0 FUN_00a034a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a0318c(ulong *param_1,int param_2,int param_3,ulong param_4,int param_5)

{
  undefined2 *puVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  int iVar13;
  ulong uVar14;
  
  iVar6 = (int)param_1[1];
  lVar11 = (long)param_2;
  uVar4 = param_5 - param_3;
  uVar12 = (ulong)uVar4;
  uVar14 = lVar11 + param_3;
  iVar13 = (int)uVar14;
  if (iVar13 == iVar6) {
    while (uVar4 != 0) {
      lVar8 = *param_1 + (long)(int)uVar14 * 0x18;
      FUN_0121c350(lVar8,param_4,0,0x7fffffff);
      uVar4 = (int)uVar12 - 1;
      uVar12 = (ulong)uVar4;
      *(undefined2 *)(lVar8 + 0x10) = *(undefined2 *)(param_4 + 0x10);
      uVar2 = (int)param_1[1] + 1;
      uVar14 = (ulong)uVar2;
      *(uint *)(param_1 + 1) = uVar2;
    }
    lVar11 = *param_1 + lVar11 * 0x18;
    param_5 = param_3;
  }
  else {
    if (uVar4 != 0) {
      uVar7 = *param_1;
      lVar8 = uVar7 + (long)(int)(iVar6 - uVar4) * 0x18;
      while( true ) {
        uVar12 = uVar12 - 1;
        lVar10 = uVar7 + (long)iVar6 * 0x18;
        FUN_0121c350(lVar10,lVar8,0,0x7fffffff);
        *(undefined2 *)(lVar10 + 0x10) = *(undefined2 *)(lVar8 + 0x10);
        iVar6 = (int)param_1[1] + 1;
        *(int *)(param_1 + 1) = iVar6;
        if (uVar12 == 0) break;
        uVar7 = *param_1;
        lVar8 = lVar8 + 0x18;
      }
    }
    uVar12 = *param_1;
    if ((int)(uVar4 * 2) < iVar6 - iVar13) {
      lVar8 = lVar11 + param_5;
      uVar2 = iVar6 - (uVar4 * 2 + iVar13);
      uVar5 = iVar6 - (int)lVar8;
      if ((int)uVar5 <= (int)uVar2) {
        uVar2 = uVar5;
      }
      uVar7 = (ulong)uVar2;
      if (param_5 < param_3) {
        if (uVar2 != 0) {
          lVar10 = uVar12 + uVar14 * 0x18;
          lVar9 = uVar12 + lVar8 * 0x18;
          do {
            FUN_0121cbc8(lVar9,lVar10,0,0x7fffffff);
            puVar1 = (undefined2 *)(lVar10 + 0x10);
            uVar7 = uVar7 - 1;
            lVar10 = lVar10 + 0x18;
            *(undefined2 *)(lVar9 + 0x10) = *puVar1;
            lVar9 = lVar9 + 0x18;
          } while (uVar7 != 0);
        }
      }
      else if ((param_5 != param_3) && (uVar2 != 0)) {
        lVar10 = uVar12 + (long)(int)uVar2 * 0x18;
        do {
          lVar9 = lVar10 + lVar8 * 0x18;
          lVar3 = lVar10 + uVar14 * 0x18;
          FUN_0121cbc8(lVar9 + -0x18,lVar3 + -0x18,0,0x7fffffff);
          uVar2 = (int)uVar7 - 1;
          uVar7 = (ulong)uVar2;
          lVar10 = lVar10 + -0x18;
          *(undefined2 *)(lVar9 + -8) = *(undefined2 *)(lVar3 + -8);
        } while (uVar2 != 0);
      }
      uVar14 = *param_1;
      if ((((uVar14 != 0) && (uVar14 <= param_4)) &&
          (param_4 < uVar14 + (long)(int)param_1[1] * 0x18)) &&
         (iVar6 = (int)(param_4 - uVar14 >> 3) * -0x55555555, -1 < iVar6)) {
        uVar2 = 0;
        if ((int)lVar8 <= iVar6) {
          uVar2 = uVar4;
        }
        param_4 = uVar14 + (long)(int)(uVar2 + iVar6) * 0x18;
      }
      lVar11 = uVar14 + lVar11 * 0x18;
    }
    else {
      lVar11 = uVar12 + lVar11 * 0x18;
    }
  }
  FUN_00a034a0(lVar11,param_4,param_5);
  return;
}

