// rea decompile_all
// name: FUN_00aae938
// address: 0xaae938
// body: available
// range: 0xaae938-0xaaeb8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00aae938(ulong *param_1,int param_2,int param_3,long *param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  long *plVar5;
  int iVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  void *pvVar10;
  ulong uVar11;
  int iVar12;
  ulong uVar13;
  
  iVar12 = (int)param_1[1];
  uVar2 = param_5 - param_3;
  uVar11 = (ulong)uVar2;
  iVar4 = param_3 + param_2;
  if (iVar4 == iVar12) {
    while (uVar2 != 0) {
      lVar9 = *param_4;
      uVar13 = *param_1;
      iVar12 = iVar4;
      if (*(int *)(lVar9 + -4) != 0) {
        FUN_013a0a00(1,lVar9 + -8);
        iVar12 = (int)param_1[1];
      }
      lVar8 = (long)iVar4;
      iVar4 = iVar12 + 1;
      uVar2 = (int)uVar11 - 1;
      uVar11 = (ulong)uVar2;
      *(long *)(uVar13 + lVar8 * 8) = lVar9;
      *(int *)(param_1 + 1) = iVar4;
    }
    plVar5 = (long *)(*param_1 + (long)param_2 * 8);
    param_5 = param_3;
  }
  else {
    if (uVar2 != 0) {
      uVar13 = *param_1;
      plVar5 = (long *)(uVar13 + (long)(int)(iVar12 - uVar2) * 8);
      while( true ) {
        uVar11 = uVar11 - 1;
        lVar9 = *plVar5;
        iVar6 = iVar12;
        if (*(int *)(lVar9 + -4) != 0) {
          FUN_013a0a00(1,lVar9 + -8);
          iVar6 = (int)param_1[1];
        }
        lVar8 = (long)iVar12;
        iVar12 = iVar6 + 1;
        *(long *)(uVar13 + lVar8 * 8) = lVar9;
        *(int *)(param_1 + 1) = iVar12;
        if (uVar11 == 0) break;
        uVar13 = *param_1;
        plVar5 = plVar5 + 1;
      }
    }
    plVar7 = (long *)*param_1;
    if ((int)(uVar2 * 2) < iVar12 - iVar4) {
      iVar6 = param_5 + param_2;
      iVar3 = iVar12 - (uVar2 * 2 + iVar4);
      if (iVar12 - iVar6 <= iVar3) {
        iVar3 = iVar12 - iVar6;
      }
      FUN_009ffd40(plVar7 + iVar6,plVar7 + iVar4,iVar3);
      plVar7 = (long *)*param_1;
      iVar4 = (int)((ulong)((long)param_4 - (long)plVar7) >> 3);
      if ((plVar7 + (int)param_1[1] <= param_4 || param_4 < plVar7) || plVar7 == (long *)0x0) {
        iVar4 = -1;
      }
      if (-1 < iVar4) {
        plVar5 = plVar7 + param_2;
        uVar1 = 0;
        if (iVar6 <= iVar4) {
          uVar1 = uVar2;
        }
        param_4 = plVar7 + (int)(uVar1 + iVar4);
        goto LAB_00aaeabc;
      }
    }
    plVar5 = plVar7 + param_2;
  }
LAB_00aaeabc:
  if (param_5 != 0) {
    if ((plVar5 < param_4) || (plVar5 != param_4)) {
      lVar9 = *param_4;
      if (*(int *)(lVar9 + -4) != 0) {
        FUN_013a0a00(1,lVar9 + -8);
      }
      lVar8 = *plVar5;
      *plVar5 = lVar9;
      if (*(int *)(lVar8 + -4) != 0) {
        pvVar10 = (void *)(lVar8 + -8);
        iVar4 = FUN_013a0a00(0xffffffff,pvVar10);
        if (iVar4 == 1) {
          operator_delete__(pvVar10);
        }
      }
    }
    if (param_5 != 1) {
      iVar4 = 1;
      do {
        iVar12 = iVar4;
        if (param_5 - iVar4 <= iVar4) {
          iVar12 = param_5 - iVar4;
        }
        FUN_009ffd40(plVar5 + iVar4,plVar5,iVar12);
        iVar4 = iVar12 + iVar4;
      } while (iVar4 != param_5);
    }
  }
  return;
}

