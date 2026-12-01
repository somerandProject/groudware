// rea decompile_all
// name: FUN_00d66634
// address: 0xd66634
// body: available
// range: 0xd66634-0xd668a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d66634(long *param_1,int param_2,int param_3,long *param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  long *plVar8;
  int iVar9;
  long *plVar10;
  ulong uVar11;
  
  iVar7 = (int)param_1[1];
  uVar3 = param_5 - param_3;
  uVar11 = (ulong)uVar3;
  iVar9 = param_3 + param_2;
  if (iVar9 == iVar7) {
    while (uVar3 != 0) {
      lVar5 = *param_4;
      *(long *)(*param_1 + (long)iVar9 * 8) = lVar5;
      if (lVar5 != 0) {
        FUN_010fa9b8();
        iVar9 = (int)param_1[1];
      }
      iVar9 = iVar9 + 1;
      uVar3 = (int)uVar11 - 1;
      uVar11 = (ulong)uVar3;
      *(int *)(param_1 + 1) = iVar9;
    }
    if (param_3 != 0) {
      lVar5 = *param_1 + (long)param_2 * 8;
      FUN_00d668a8(lVar5,param_4,1);
      if (param_3 != 1) {
        iVar9 = 1;
        do {
          iVar7 = iVar9;
          if (param_3 - iVar9 <= iVar9) {
            iVar7 = param_3 - iVar9;
          }
          FUN_00d668a8(lVar5 + (long)iVar9 * 8,lVar5,iVar7);
          iVar9 = iVar7 + iVar9;
        } while (iVar9 != param_3);
      }
    }
  }
  else {
    if (uVar3 != 0) {
      lVar5 = *param_1;
      plVar10 = (long *)(lVar5 + (long)(int)(iVar7 - uVar3) * 8);
      while( true ) {
        uVar11 = uVar11 - 1;
        lVar6 = *plVar10;
        *(long *)(lVar5 + (long)iVar7 * 8) = lVar6;
        if (lVar6 != 0) {
          FUN_010fa9b8();
          iVar7 = (int)param_1[1];
        }
        iVar7 = iVar7 + 1;
        *(int *)(param_1 + 1) = iVar7;
        if (uVar11 == 0) break;
        lVar5 = *param_1;
        plVar10 = plVar10 + 1;
      }
    }
    lVar5 = *param_1;
    if ((int)(uVar3 * 2) < iVar7 - iVar9) {
      iVar1 = param_5 + param_2;
      iVar4 = iVar7 - (uVar3 * 2 + iVar9);
      if (iVar7 - iVar1 <= iVar4) {
        iVar4 = iVar7 - iVar1;
      }
      FUN_00d668a8(lVar5 + (long)iVar1 * 8,lVar5 + (long)iVar9 * 8,iVar4);
      plVar8 = (long *)*param_1;
      plVar10 = plVar8 + param_2;
      iVar9 = (int)((ulong)((long)param_4 - (long)plVar8) >> 3);
      if ((plVar8 + (int)param_1[1] <= param_4 || param_4 < plVar8) || plVar8 == (long *)0x0) {
        iVar9 = -1;
      }
      if (iVar9 < 0) {
        if ((param_5 != 0) && (FUN_00d668a8(plVar10,param_4,1), param_5 != 1)) {
          iVar9 = 1;
          do {
            iVar7 = iVar9;
            if (param_5 - iVar9 <= iVar9) {
              iVar7 = param_5 - iVar9;
            }
            FUN_00d668a8(plVar10 + iVar9,plVar10,iVar7);
            iVar9 = iVar7 + iVar9;
          } while (iVar9 != param_5);
        }
      }
      else if (param_5 != 0) {
        uVar2 = 0;
        if (iVar1 <= iVar9) {
          uVar2 = uVar3;
        }
        FUN_00d668a8(plVar10,plVar8 + (int)(uVar2 + iVar9),1);
        if (param_5 != 1) {
          iVar9 = 1;
          do {
            iVar7 = iVar9;
            if (param_5 - iVar9 <= iVar9) {
              iVar7 = param_5 - iVar9;
            }
            FUN_00d668a8(plVar10 + iVar9,plVar10,iVar7);
            iVar9 = iVar7 + iVar9;
          } while (iVar9 != param_5);
        }
      }
    }
    else if (param_5 != 0) {
      lVar5 = lVar5 + (long)param_2 * 8;
      FUN_00d668a8(lVar5,param_4,1);
      if (param_5 != 1) {
        iVar9 = 1;
        do {
          iVar7 = iVar9;
          if (param_5 - iVar9 <= iVar9) {
            iVar7 = param_5 - iVar9;
          }
          FUN_00d668a8(lVar5 + (long)iVar9 * 8,lVar5,iVar7);
          iVar9 = iVar7 + iVar9;
        } while (iVar9 != param_5);
      }
    }
  }
  return;
}

