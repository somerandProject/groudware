// rea decompile_all
// name: FUN_00936ce4
// address: 0x936ce4
// body: available
// range: 0x936ce4-0x937007 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00936ce4(ulong *param_1,int param_2,uint param_3,ulong param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  int iVar8;
  ulong uVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  
  iVar2 = (int)param_1[1];
  lVar6 = (long)param_2;
  uVar3 = param_5 - param_3;
  uVar7 = (ulong)uVar3;
  uVar9 = lVar6 + (int)param_3;
  iVar8 = (int)uVar9;
  if (iVar8 == iVar2) {
    while (uVar3 != 0) {
      FUN_00881aac(*param_1 + (long)(int)uVar9 * 0x50,param_4);
      uVar3 = (int)uVar7 - 1;
      uVar7 = (ulong)uVar3;
      uVar1 = (int)param_1[1] + 1;
      uVar9 = (ulong)uVar1;
      *(uint *)(param_1 + 1) = uVar1;
    }
    uVar7 = *param_1 + lVar6 * 0x50;
    param_5 = param_3;
  }
  else {
    if (uVar3 != 0) {
      uVar5 = *param_1;
      lVar11 = (long)iVar2;
      FUN_00881aac(uVar5 + lVar11 * 0x50,uVar5 + (long)(int)(iVar2 - uVar3) * 0x50);
      iVar2 = (int)param_1[1] + 1;
      *(int *)(param_1 + 1) = iVar2;
      if (uVar3 != 1) {
        lVar12 = uVar7 - 1;
        lVar11 = uVar5 + (lVar11 - (int)uVar3) * 0x50;
        do {
          lVar11 = lVar11 + 0x50;
          FUN_00881aac(*param_1 + (long)iVar2 * 0x50,lVar11);
          lVar12 = lVar12 + -1;
          iVar2 = (int)param_1[1] + 1;
          *(int *)(param_1 + 1) = iVar2;
        } while (lVar12 != 0);
      }
    }
    uVar7 = *param_1;
    if ((int)(uVar3 * 2) < iVar2 - iVar8) {
      lVar11 = lVar6 + (int)param_5;
      uVar1 = iVar2 - (uVar3 * 2 + iVar8);
      uVar10 = iVar2 - (int)lVar11;
      if ((int)uVar10 <= (int)uVar1) {
        uVar1 = uVar10;
      }
      uVar5 = (ulong)uVar1;
      if ((int)param_5 < (int)param_3) {
        if (uVar1 != 0) {
          lVar4 = uVar7 + uVar9 * 0x50;
          lVar12 = uVar7 + lVar11 * 0x50;
          do {
            FUN_00938db8(lVar12,lVar4);
            uVar5 = uVar5 - 1;
            lVar12 = lVar12 + 0x50;
            lVar4 = lVar4 + 0x50;
          } while (uVar5 != 0);
        }
      }
      else if ((param_5 != param_3) && (uVar1 != 0)) {
        lVar12 = uVar7 + ((int)uVar1 + lVar11) * 0x50;
        lVar4 = uVar7 + ((long)(int)uVar1 + uVar9) * 0x50;
        do {
          lVar4 = lVar4 + -0x50;
          lVar12 = lVar12 + -0x50;
          FUN_00938db8(lVar12,lVar4);
          uVar1 = (int)uVar5 - 1;
          uVar5 = (ulong)uVar1;
        } while (uVar1 != 0);
      }
      uVar9 = *param_1;
      if ((((uVar9 == 0) || (param_4 < uVar9)) || (uVar9 + (long)(int)param_1[1] * 0x50 <= param_4))
         || (iVar2 = (int)(param_4 - uVar9 >> 4) * -0x33333333, iVar2 < 0)) {
        uVar7 = uVar9 + lVar6 * 0x50;
      }
      else {
        uVar1 = 0;
        if ((int)lVar11 <= iVar2) {
          uVar1 = uVar3;
        }
        uVar7 = uVar9 + lVar6 * 0x50;
        param_4 = uVar9 + (long)(int)(uVar1 + iVar2) * 0x50;
      }
    }
    else {
      uVar7 = uVar7 + lVar6 * 0x50;
    }
  }
  if (param_5 != 0) {
    if (uVar7 != param_4) {
      FUN_00938db8(uVar7);
    }
    if (param_5 != 1) {
      uVar3 = 1;
      do {
        uVar1 = uVar3;
        if ((int)(param_5 - uVar3) <= (int)uVar3) {
          uVar1 = param_5 - uVar3;
        }
        uVar9 = (ulong)uVar1;
        if ((int)uVar3 < 0) {
          if (uVar1 != 0) {
            uVar5 = uVar7;
            do {
              FUN_00938db8(uVar5 + (long)(int)uVar3 * 0x50,uVar5);
              uVar9 = uVar9 - 1;
              uVar5 = uVar5 + 0x50;
            } while (uVar9 != 0);
          }
        }
        else if ((uVar3 != 0) && (uVar1 != 0)) {
          lVar6 = (uVar7 - 0x50) + (long)(int)uVar1 * 0x50;
          uVar10 = uVar1;
          do {
            FUN_00938db8(lVar6 + (long)(int)uVar3 * 0x50,lVar6);
            uVar10 = uVar10 - 1;
            lVar6 = lVar6 + -0x50;
          } while (uVar10 != 0);
        }
        uVar3 = uVar1 + uVar3;
      } while (uVar3 != param_5);
    }
  }
  return;
}

