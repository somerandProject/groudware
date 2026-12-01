// rea decompile_all
// name: FUN_00ce2c10
// address: 0xce2c10
// body: available
// range: 0xce2c10-0xce2e9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ce2c10(ulong *param_1,int param_2,int param_3,ulong param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  
  iVar5 = (int)param_1[1];
  uVar3 = param_5 - param_3;
  uVar8 = (ulong)uVar3;
  iVar6 = param_3 + param_2;
  if (iVar6 == iVar5) {
    while (uVar3 != 0) {
      FUN_006abc64(*param_1 + (long)iVar6 * 0x10,param_4);
      uVar3 = (int)uVar8 - 1;
      uVar8 = (ulong)uVar3;
      iVar6 = (int)param_1[1] + 1;
      *(int *)(param_1 + 1) = iVar6;
    }
    if (param_3 != 0) {
      lVar9 = *param_1 + (long)param_2 * 0x10;
      FUN_00ce2ea0(lVar9,param_4,1);
      if (param_3 != 1) {
        iVar6 = 1;
        do {
          iVar5 = iVar6;
          if (param_3 - iVar6 <= iVar6) {
            iVar5 = param_3 - iVar6;
          }
          FUN_00ce2ea0(lVar9 + (long)iVar6 * 0x10,lVar9,iVar5);
          iVar6 = iVar5 + iVar6;
        } while (iVar6 != param_3);
      }
    }
  }
  else {
    if (uVar3 != 0) {
      uVar7 = *param_1;
      lVar9 = (long)iVar5;
      FUN_006abc64(uVar7 + lVar9 * 0x10,uVar7 + (long)(int)(iVar5 - uVar3) * 0x10);
      iVar5 = (int)param_1[1] + 1;
      *(int *)(param_1 + 1) = iVar5;
      if (uVar3 != 1) {
        lVar10 = uVar8 - 1;
        lVar9 = uVar7 + (lVar9 - (int)uVar3) * 0x10;
        do {
          lVar9 = lVar9 + 0x10;
          FUN_006abc64(*param_1 + (long)iVar5 * 0x10,lVar9);
          lVar10 = lVar10 + -1;
          iVar5 = (int)param_1[1] + 1;
          *(int *)(param_1 + 1) = iVar5;
        } while (lVar10 != 0);
      }
    }
    uVar8 = *param_1;
    if ((int)(uVar3 * 2) < iVar5 - iVar6) {
      iVar1 = param_5 + param_2;
      iVar4 = iVar5 - (uVar3 * 2 + iVar6);
      if (iVar5 - iVar1 <= iVar4) {
        iVar4 = iVar5 - iVar1;
      }
      FUN_00ce2ea0(uVar8 + (long)iVar1 * 0x10,uVar8 + (long)iVar6 * 0x10,iVar4);
      uVar8 = *param_1;
      lVar9 = uVar8 + (long)param_2 * 0x10;
      iVar6 = (int)(param_4 - uVar8 >> 4);
      if ((uVar8 + (long)(int)param_1[1] * 0x10 <= param_4 || param_4 < uVar8) || uVar8 == 0) {
        iVar6 = -1;
      }
      if (iVar6 < 0) {
        if ((param_5 != 0) && (FUN_00ce2ea0(lVar9,param_4,1), param_5 != 1)) {
          iVar6 = 1;
          do {
            iVar5 = iVar6;
            if (param_5 - iVar6 <= iVar6) {
              iVar5 = param_5 - iVar6;
            }
            FUN_00ce2ea0(lVar9 + (long)iVar6 * 0x10,lVar9,iVar5);
            iVar6 = iVar5 + iVar6;
          } while (iVar6 != param_5);
        }
      }
      else if (param_5 != 0) {
        uVar2 = 0;
        if (iVar1 <= iVar6) {
          uVar2 = uVar3;
        }
        FUN_00ce2ea0(lVar9,uVar8 + (long)(int)(uVar2 + iVar6) * 0x10,1);
        if (param_5 != 1) {
          iVar6 = 1;
          do {
            iVar5 = iVar6;
            if (param_5 - iVar6 <= iVar6) {
              iVar5 = param_5 - iVar6;
            }
            FUN_00ce2ea0(lVar9 + (long)iVar6 * 0x10,lVar9,iVar5);
            iVar6 = iVar5 + iVar6;
          } while (iVar6 != param_5);
        }
      }
    }
    else if (param_5 != 0) {
      lVar9 = uVar8 + (long)param_2 * 0x10;
      FUN_00ce2ea0(lVar9,param_4,1);
      if (param_5 != 1) {
        iVar6 = 1;
        do {
          iVar5 = iVar6;
          if (param_5 - iVar6 <= iVar6) {
            iVar5 = param_5 - iVar6;
          }
          FUN_00ce2ea0(lVar9 + (long)iVar6 * 0x10,lVar9,iVar5);
          iVar6 = iVar5 + iVar6;
        } while (iVar6 != param_5);
      }
    }
  }
  return;
}

