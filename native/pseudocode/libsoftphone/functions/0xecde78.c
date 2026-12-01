// rea decompile_all
// name: FUN_00ecde78
// address: 0xecde78
// body: available
// range: 0xecde78-0xece157 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ecde78(ulong *param_1,int param_2,int param_3,ulong param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  
  iVar3 = (int)param_1[1];
  lVar6 = (long)param_2;
  uVar2 = param_5 - param_3;
  uVar7 = (ulong)uVar2;
  uVar9 = lVar6 + param_3;
  iVar8 = (int)uVar9;
  if (iVar8 == iVar3) {
    while (uVar2 != 0) {
      FUN_00ecdad8(*param_1 + (long)(int)uVar9 * 0xa0,param_4);
      uVar2 = (int)uVar7 - 1;
      uVar7 = (ulong)uVar2;
      uVar1 = (int)param_1[1] + 1;
      uVar9 = (ulong)uVar1;
      *(uint *)(param_1 + 1) = uVar1;
    }
    if (param_3 != 0) {
      lVar6 = *param_1 + lVar6 * 0xa0;
      FUN_00ece284(lVar6,param_4,1);
      if (param_3 != 1) {
        iVar3 = 1;
        do {
          iVar8 = iVar3;
          if (param_3 - iVar3 <= iVar3) {
            iVar8 = param_3 - iVar3;
          }
          FUN_00ece284(lVar6 + (long)iVar3 * 0xa0,lVar6,iVar8);
          iVar3 = iVar8 + iVar3;
        } while (iVar3 != param_3);
      }
    }
  }
  else {
    if (uVar2 != 0) {
      uVar5 = *param_1;
      lVar10 = (long)iVar3;
      FUN_00ecdad8(uVar5 + lVar10 * 0xa0,uVar5 + (long)(int)(iVar3 - uVar2) * 0xa0);
      iVar3 = (int)param_1[1] + 1;
      *(int *)(param_1 + 1) = iVar3;
      if (uVar2 != 1) {
        lVar11 = uVar7 - 1;
        lVar10 = uVar5 + (lVar10 - (int)uVar2) * 0xa0;
        do {
          lVar10 = lVar10 + 0xa0;
          FUN_00ecdad8(*param_1 + (long)iVar3 * 0xa0,lVar10);
          lVar11 = lVar11 + -1;
          iVar3 = (int)param_1[1] + 1;
          *(int *)(param_1 + 1) = iVar3;
        } while (lVar11 != 0);
      }
    }
    uVar7 = *param_1;
    if ((int)(uVar2 * 2) < iVar3 - iVar8) {
      iVar8 = iVar3 - (uVar2 * 2 + iVar8);
      iVar4 = (int)(lVar6 + param_5);
      iVar3 = iVar3 - iVar4;
      if (iVar3 <= iVar8) {
        iVar8 = iVar3;
      }
      FUN_00ece284(uVar7 + (lVar6 + param_5) * 0xa0,uVar7 + uVar9 * 0xa0,iVar8);
      uVar9 = *param_1;
      if ((((uVar9 == 0) || (param_4 < uVar9)) || (uVar9 + (long)(int)param_1[1] * 0xa0 <= param_4))
         || (iVar3 = (int)(param_4 - uVar9 >> 5) * -0x33333333, iVar3 < 0)) {
        if (param_5 != 0) {
          lVar6 = uVar9 + lVar6 * 0xa0;
          FUN_00ece284(lVar6,param_4,1);
          if (param_5 != 1) {
            iVar3 = 1;
            do {
              iVar8 = iVar3;
              if (param_5 - iVar3 <= iVar3) {
                iVar8 = param_5 - iVar3;
              }
              FUN_00ece284(lVar6 + (long)iVar3 * 0xa0,lVar6,iVar8);
              iVar3 = iVar8 + iVar3;
            } while (iVar3 != param_5);
          }
        }
      }
      else if (param_5 != 0) {
        uVar1 = 0;
        if (iVar4 <= iVar3) {
          uVar1 = uVar2;
        }
        lVar6 = uVar9 + lVar6 * 0xa0;
        FUN_00ece284(lVar6,uVar9 + (long)(int)(uVar1 + iVar3) * 0xa0,1);
        if (param_5 != 1) {
          iVar3 = 1;
          do {
            iVar8 = iVar3;
            if (param_5 - iVar3 <= iVar3) {
              iVar8 = param_5 - iVar3;
            }
            FUN_00ece284(lVar6 + (long)iVar3 * 0xa0,lVar6,iVar8);
            iVar3 = iVar8 + iVar3;
          } while (iVar3 != param_5);
        }
      }
    }
    else if (param_5 != 0) {
      lVar6 = uVar7 + lVar6 * 0xa0;
      FUN_00ece284(lVar6,param_4,1);
      if (param_5 != 1) {
        iVar3 = 1;
        do {
          iVar8 = iVar3;
          if (param_5 - iVar3 <= iVar3) {
            iVar8 = param_5 - iVar3;
          }
          FUN_00ece284(lVar6 + (long)iVar3 * 0xa0,lVar6,iVar8);
          iVar3 = iVar8 + iVar3;
        } while (iVar3 != param_5);
      }
    }
  }
  return;
}

