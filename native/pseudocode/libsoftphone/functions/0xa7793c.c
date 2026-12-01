// rea decompile_all
// name: FUN_00a7793c
// address: 0xa7793c
// body: available
// range: 0xa7793c-0xa77c17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a7793c(ulong *param_1,int param_2,int param_3,ulong param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  
  iVar5 = (int)param_1[1];
  uVar3 = param_5 - param_3;
  uVar9 = (ulong)uVar3;
  iVar7 = param_3 + param_2;
  if (iVar7 == iVar5) {
    while (uVar3 != 0) {
      FUN_0122c3d4(*param_1 + (long)iVar7 * 0x30,param_4);
      uVar3 = (int)uVar9 - 1;
      uVar9 = (ulong)uVar3;
      iVar7 = (int)param_1[1] + 1;
      *(int *)(param_1 + 1) = iVar7;
    }
    if (param_3 != 0) {
      lVar6 = *param_1 + (long)param_2 * 0x30;
      FUN_00a77cc0(lVar6,param_4,1);
      if (param_3 != 1) {
        iVar7 = 1;
        do {
          iVar5 = iVar7;
          if (param_3 - iVar7 <= iVar7) {
            iVar5 = param_3 - iVar7;
          }
          FUN_00a77cc0(lVar6 + (long)iVar7 * 0x30,lVar6,iVar5);
          iVar7 = iVar5 + iVar7;
        } while (iVar7 != param_3);
      }
    }
  }
  else {
    if (uVar3 != 0) {
      uVar8 = *param_1;
      lVar6 = (long)iVar5;
      FUN_0122c3d4(uVar8 + lVar6 * 0x30,uVar8 + (long)(int)(iVar5 - uVar3) * 0x30);
      iVar5 = (int)param_1[1] + 1;
      *(int *)(param_1 + 1) = iVar5;
      if (uVar3 != 1) {
        lVar10 = uVar9 - 1;
        lVar6 = uVar8 + (lVar6 - (int)uVar3) * 0x30;
        do {
          lVar6 = lVar6 + 0x30;
          FUN_0122c3d4(*param_1 + (long)iVar5 * 0x30,lVar6);
          lVar10 = lVar10 + -1;
          iVar5 = (int)param_1[1] + 1;
          *(int *)(param_1 + 1) = iVar5;
        } while (lVar10 != 0);
      }
    }
    uVar9 = *param_1;
    if ((int)(uVar3 * 2) < iVar5 - iVar7) {
      iVar1 = param_5 + param_2;
      iVar4 = iVar5 - (uVar3 * 2 + iVar7);
      if (iVar5 - iVar1 <= iVar4) {
        iVar4 = iVar5 - iVar1;
      }
      FUN_00a77cc0(uVar9 + (long)iVar1 * 0x30,uVar9 + (long)iVar7 * 0x30,iVar4);
      uVar9 = *param_1;
      if ((((uVar9 == 0) || (param_4 < uVar9)) || (uVar9 + (long)(int)param_1[1] * 0x30 <= param_4))
         || (iVar7 = (int)(param_4 - uVar9 >> 4) * -0x55555555, iVar7 < 0)) {
        if (param_5 != 0) {
          lVar6 = uVar9 + (long)param_2 * 0x30;
          FUN_00a77cc0(lVar6,param_4,1);
          if (param_5 != 1) {
            iVar7 = 1;
            do {
              iVar5 = iVar7;
              if (param_5 - iVar7 <= iVar7) {
                iVar5 = param_5 - iVar7;
              }
              FUN_00a77cc0(lVar6 + (long)iVar7 * 0x30,lVar6,iVar5);
              iVar7 = iVar5 + iVar7;
            } while (iVar7 != param_5);
          }
        }
      }
      else if (param_5 != 0) {
        uVar2 = 0;
        if (iVar1 <= iVar7) {
          uVar2 = uVar3;
        }
        lVar6 = uVar9 + (long)param_2 * 0x30;
        FUN_00a77cc0(lVar6,uVar9 + (long)(int)(uVar2 + iVar7) * 0x30,1);
        if (param_5 != 1) {
          iVar7 = 1;
          do {
            iVar5 = iVar7;
            if (param_5 - iVar7 <= iVar7) {
              iVar5 = param_5 - iVar7;
            }
            FUN_00a77cc0(lVar6 + (long)iVar7 * 0x30,lVar6,iVar5);
            iVar7 = iVar5 + iVar7;
          } while (iVar7 != param_5);
        }
      }
    }
    else if (param_5 != 0) {
      lVar6 = uVar9 + (long)param_2 * 0x30;
      FUN_00a77cc0(lVar6,param_4,1);
      if (param_5 != 1) {
        iVar7 = 1;
        do {
          iVar5 = iVar7;
          if (param_5 - iVar7 <= iVar7) {
            iVar5 = param_5 - iVar7;
          }
          FUN_00a77cc0(lVar6 + (long)iVar7 * 0x30,lVar6,iVar5);
          iVar7 = iVar5 + iVar7;
        } while (iVar7 != param_5);
      }
    }
  }
  return;
}

