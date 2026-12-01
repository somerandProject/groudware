// rea decompile_all
// name: FUN_00a72130
// address: 0xa72130
// body: available
// range: 0xa72130-0xa723ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a72130(ulong *param_1,int param_2,int param_3,long *param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  long *plVar6;
  int iVar7;
  int iVar8;
  long *plVar9;
  long lVar10;
  ulong uVar11;
  
  iVar8 = (int)param_1[1];
  uVar3 = param_5 - param_3;
  uVar11 = (ulong)uVar3;
  iVar7 = param_3 + param_2;
  uVar5 = *param_1;
  if (iVar7 == iVar8) {
    if (uVar3 != 0) {
      plVar9 = (long *)(uVar5 + (long)iVar7 * 8);
      do {
        lVar10 = *param_4;
        *plVar9 = lVar10;
        if (lVar10 != 0) {
          *(int *)(lVar10 + 0x68) = *(int *)(lVar10 + 0x68) + 1;
        }
        iVar7 = iVar7 + 1;
        plVar9 = plVar9 + 1;
        uVar3 = (int)uVar11 - 1;
        uVar11 = (ulong)uVar3;
      } while (uVar3 != 0);
      *(int *)(param_1 + 1) = iVar7;
    }
    if (param_3 != 0) {
      lVar10 = uVar5 + (long)param_2 * 8;
      FUN_00a723ac(lVar10,param_4,1);
      if (param_3 != 1) {
        iVar7 = 1;
        do {
          iVar8 = iVar7;
          if (param_3 - iVar7 <= iVar7) {
            iVar8 = param_3 - iVar7;
          }
          FUN_00a723ac(lVar10 + (long)iVar7 * 8,lVar10,iVar8);
          iVar7 = iVar8 + iVar7;
        } while (iVar7 != param_3);
      }
    }
  }
  else {
    if (uVar3 != 0) {
      plVar9 = (long *)(uVar5 + (long)iVar8 * 8);
      do {
        lVar10 = plVar9[-(long)(int)uVar3];
        *plVar9 = lVar10;
        if (lVar10 != 0) {
          *(int *)(lVar10 + 0x68) = *(int *)(lVar10 + 0x68) + 1;
        }
        iVar8 = iVar8 + 1;
        plVar9 = plVar9 + 1;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
      *(int *)(param_1 + 1) = iVar8;
    }
    if ((int)(uVar3 * 2) < iVar8 - iVar7) {
      iVar1 = param_5 + param_2;
      iVar4 = iVar8 - (uVar3 * 2 + iVar7);
      if (iVar8 - iVar1 <= iVar4) {
        iVar4 = iVar8 - iVar1;
      }
      FUN_00a723ac(uVar5 + (long)iVar1 * 8,uVar5 + (long)iVar7 * 8,iVar4);
      plVar6 = (long *)*param_1;
      plVar9 = plVar6 + param_2;
      iVar7 = (int)((ulong)((long)param_4 - (long)plVar6) >> 3);
      if ((plVar6 + (int)param_1[1] <= param_4 || param_4 < plVar6) || plVar6 == (long *)0x0) {
        iVar7 = -1;
      }
      if (iVar7 < 0) {
        if ((param_5 != 0) && (FUN_00a723ac(plVar9,param_4,1), param_5 != 1)) {
          iVar7 = 1;
          do {
            iVar8 = iVar7;
            if (param_5 - iVar7 <= iVar7) {
              iVar8 = param_5 - iVar7;
            }
            FUN_00a723ac(plVar9 + iVar7,plVar9,iVar8);
            iVar7 = iVar8 + iVar7;
          } while (iVar7 != param_5);
        }
      }
      else if (param_5 != 0) {
        uVar2 = 0;
        if (iVar1 <= iVar7) {
          uVar2 = uVar3;
        }
        FUN_00a723ac(plVar9,plVar6 + (int)(uVar2 + iVar7),1);
        if (param_5 != 1) {
          iVar7 = 1;
          do {
            iVar8 = iVar7;
            if (param_5 - iVar7 <= iVar7) {
              iVar8 = param_5 - iVar7;
            }
            FUN_00a723ac(plVar9 + iVar7,plVar9,iVar8);
            iVar7 = iVar8 + iVar7;
          } while (iVar7 != param_5);
        }
      }
    }
    else if (param_5 != 0) {
      lVar10 = uVar5 + (long)param_2 * 8;
      FUN_00a723ac(lVar10,param_4,1);
      if (param_5 != 1) {
        iVar7 = 1;
        do {
          iVar8 = iVar7;
          if (param_5 - iVar7 <= iVar7) {
            iVar8 = param_5 - iVar7;
          }
          FUN_00a723ac(lVar10 + (long)iVar7 * 8,lVar10,iVar8);
          iVar7 = iVar8 + iVar7;
        } while (iVar7 != param_5);
      }
    }
  }
  return;
}

