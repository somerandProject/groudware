// rea decompile_all
// name: FUN_0117a0b4
// address: 0x117a0b4
// body: available
// range: 0x117a0b4-0x117a3cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0117a0b4(ulong *param_1,int param_2,uint param_3,ulong param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  
  iVar3 = (int)param_1[1];
  lVar6 = (long)param_2;
  uVar2 = param_5 - param_3;
  uVar7 = (ulong)uVar2;
  uVar10 = lVar6 + (int)param_3;
  iVar8 = (int)uVar10;
  if (iVar8 == iVar3) {
    while (uVar2 != 0) {
      FUN_0121c350(*param_1 + (long)(int)uVar10 * 0x10,param_4,0,0x7fffffff);
      uVar2 = (int)uVar7 - 1;
      uVar7 = (ulong)uVar2;
      uVar1 = (int)param_1[1] + 1;
      uVar10 = (ulong)uVar1;
      *(uint *)(param_1 + 1) = uVar1;
    }
    uVar7 = *param_1 + lVar6 * 0x10;
    param_5 = param_3;
  }
  else {
    if (uVar2 != 0) {
      uVar4 = *param_1;
      lVar11 = (long)iVar3;
      FUN_0121c350(uVar4 + lVar11 * 0x10,uVar4 + (long)(int)(iVar3 - uVar2) * 0x10,0,0x7fffffff);
      iVar3 = (int)param_1[1] + 1;
      *(int *)(param_1 + 1) = iVar3;
      if (uVar2 != 1) {
        lVar12 = uVar7 - 1;
        lVar11 = uVar4 + (lVar11 - (int)uVar2) * 0x10;
        do {
          lVar11 = lVar11 + 0x10;
          FUN_0121c350(*param_1 + (long)iVar3 * 0x10,lVar11,0,0x7fffffff);
          lVar12 = lVar12 + -1;
          iVar3 = (int)param_1[1] + 1;
          *(int *)(param_1 + 1) = iVar3;
        } while (lVar12 != 0);
      }
    }
    uVar7 = *param_1;
    if ((int)(uVar2 * 2) < iVar3 - iVar8) {
      lVar11 = lVar6 + (int)param_5;
      uVar1 = iVar3 - (uVar2 * 2 + iVar8);
      uVar9 = iVar3 - (int)lVar11;
      if ((int)uVar9 <= (int)uVar1) {
        uVar1 = uVar9;
      }
      uVar4 = (ulong)uVar1;
      if ((int)param_5 < (int)param_3) {
        if (uVar1 != 0) {
          lVar12 = uVar7 + uVar10 * 0x10;
          lVar5 = uVar7 + lVar11 * 0x10;
          do {
            FUN_0121cbc8(lVar5,lVar12,0,0x7fffffff);
            uVar4 = uVar4 - 1;
            lVar12 = lVar12 + 0x10;
            lVar5 = lVar5 + 0x10;
          } while (uVar4 != 0);
        }
      }
      else if ((param_5 != param_3) && (uVar1 != 0)) {
        lVar12 = uVar7 + ((long)(int)uVar1 + uVar10) * 0x10;
        lVar5 = uVar7 + ((int)uVar1 + lVar11) * 0x10;
        do {
          lVar5 = lVar5 + -0x10;
          lVar12 = lVar12 + -0x10;
          FUN_0121cbc8(lVar5,lVar12,0,0x7fffffff);
          uVar1 = (int)uVar4 - 1;
          uVar4 = (ulong)uVar1;
        } while (uVar1 != 0);
      }
      uVar10 = *param_1;
      iVar3 = (int)(param_4 - uVar10 >> 4);
      if ((uVar10 + (long)(int)param_1[1] * 0x10 <= param_4 || param_4 < uVar10) || uVar10 == 0) {
        iVar3 = -1;
      }
      if (iVar3 < 0) {
        uVar7 = uVar10 + lVar6 * 0x10;
      }
      else {
        uVar7 = uVar10 + lVar6 * 0x10;
        uVar1 = 0;
        if ((int)lVar11 <= iVar3) {
          uVar1 = uVar2;
        }
        param_4 = uVar10 + (long)(int)(uVar1 + iVar3) * 0x10;
      }
    }
    else {
      uVar7 = uVar7 + lVar6 * 0x10;
    }
  }
  if (param_5 != 0) {
    if (uVar7 != param_4) {
      FUN_0121cbc8(uVar7,param_4,0,0x7fffffff);
    }
    if (param_5 != 1) {
      uVar2 = 1;
      do {
        uVar1 = uVar2;
        if ((int)(param_5 - uVar2) <= (int)uVar2) {
          uVar1 = param_5 - uVar2;
        }
        uVar10 = (ulong)uVar1;
        if ((int)uVar2 < 0) {
          if (uVar1 != 0) {
            uVar4 = uVar7;
            do {
              FUN_0121cbc8(uVar4 + (long)(int)uVar2 * 0x10,uVar4,0,0x7fffffff);
              uVar10 = uVar10 - 1;
              uVar4 = uVar4 + 0x10;
            } while (uVar10 != 0);
          }
        }
        else if ((uVar2 != 0) && (uVar1 != 0)) {
          lVar6 = (uVar7 - 0x10) + (long)(int)uVar1 * 0x10;
          uVar9 = uVar1;
          do {
            FUN_0121cbc8(lVar6 + (long)(int)uVar2 * 0x10,lVar6,0,0x7fffffff);
            uVar9 = uVar9 - 1;
            lVar6 = lVar6 + -0x10;
          } while (uVar9 != 0);
        }
        uVar2 = uVar1 + uVar2;
      } while (uVar2 != param_5);
    }
  }
  return;
}

