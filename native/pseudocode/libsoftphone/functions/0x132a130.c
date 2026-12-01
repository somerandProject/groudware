// rea decompile_all
// name: FUN_0132a130
// address: 0x132a130
// body: available
// range: 0x132a130-0x132a3c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0132a130(long *param_1,int param_2,int param_3,undefined8 *param_4,int param_5)

{
  undefined8 *puVar1;
  long *plVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  long *plVar12;
  
  iVar7 = (int)param_1[1];
  uVar5 = param_5 - param_3;
  uVar11 = (ulong)uVar5;
  iVar9 = param_3 + param_2;
  if (iVar9 == iVar7) {
    while (uVar5 != 0) {
      puVar1 = (undefined8 *)(*param_1 + (long)iVar9 * 0x10);
      lVar10 = param_4[1];
      *puVar1 = *param_4;
      puVar1[1] = lVar10;
      if (lVar10 != 0) {
        FUN_013a0a00(1,lVar10 + 8);
        iVar9 = (int)param_1[1];
      }
      iVar9 = iVar9 + 1;
      uVar5 = (int)uVar11 - 1;
      uVar11 = (ulong)uVar5;
      *(int *)(param_1 + 1) = iVar9;
    }
    if (param_3 != 0) {
      lVar10 = *param_1 + (long)param_2 * 0x10;
      FUN_0132a3c4(lVar10,param_4,1);
      if (param_3 != 1) {
        iVar9 = 1;
        do {
          iVar7 = iVar9;
          if (param_3 - iVar9 <= iVar9) {
            iVar7 = param_3 - iVar9;
          }
          FUN_0132a3c4(lVar10 + (long)iVar9 * 0x10,lVar10,iVar7);
          iVar9 = iVar7 + iVar9;
        } while (iVar9 != param_3);
      }
    }
  }
  else {
    if (uVar5 != 0) {
      lVar10 = *param_1;
      plVar12 = (long *)(lVar10 + (long)(int)(iVar7 - uVar5) * 0x10 + 8);
      while( true ) {
        uVar11 = uVar11 - 1;
        plVar2 = (long *)(lVar10 + (long)iVar7 * 0x10);
        lVar10 = *plVar12;
        *plVar2 = plVar12[-1];
        plVar2[1] = lVar10;
        if (lVar10 != 0) {
          FUN_013a0a00(1,lVar10 + 8);
          iVar7 = (int)param_1[1];
        }
        iVar7 = iVar7 + 1;
        *(int *)(param_1 + 1) = iVar7;
        if (uVar11 == 0) break;
        lVar10 = *param_1;
        plVar12 = plVar12 + 2;
      }
    }
    lVar10 = *param_1;
    if ((int)(uVar5 * 2) < iVar7 - iVar9) {
      iVar3 = param_5 + param_2;
      iVar6 = iVar7 - (uVar5 * 2 + iVar9);
      if (iVar7 - iVar3 <= iVar6) {
        iVar6 = iVar7 - iVar3;
      }
      FUN_0132a3c4(lVar10 + (long)iVar3 * 0x10,lVar10 + (long)iVar9 * 0x10,iVar6);
      puVar8 = (undefined8 *)*param_1;
      puVar1 = puVar8 + (long)param_2 * 2;
      iVar9 = (int)((ulong)((long)param_4 - (long)puVar8) >> 4);
      if ((puVar8 + (long)(int)param_1[1] * 2 <= param_4 || param_4 < puVar8) ||
          puVar8 == (undefined8 *)0x0) {
        iVar9 = -1;
      }
      if (iVar9 < 0) {
        if ((param_5 != 0) && (FUN_0132a3c4(puVar1,param_4,1), param_5 != 1)) {
          iVar9 = 1;
          do {
            iVar7 = iVar9;
            if (param_5 - iVar9 <= iVar9) {
              iVar7 = param_5 - iVar9;
            }
            FUN_0132a3c4(puVar1 + (long)iVar9 * 2,puVar1,iVar7);
            iVar9 = iVar7 + iVar9;
          } while (iVar9 != param_5);
        }
      }
      else if (param_5 != 0) {
        uVar4 = 0;
        if (iVar3 <= iVar9) {
          uVar4 = uVar5;
        }
        FUN_0132a3c4(puVar1,puVar8 + (long)(int)(uVar4 + iVar9) * 2,1);
        if (param_5 != 1) {
          iVar9 = 1;
          do {
            iVar7 = iVar9;
            if (param_5 - iVar9 <= iVar9) {
              iVar7 = param_5 - iVar9;
            }
            FUN_0132a3c4(puVar1 + (long)iVar9 * 2,puVar1,iVar7);
            iVar9 = iVar7 + iVar9;
          } while (iVar9 != param_5);
        }
      }
    }
    else if (param_5 != 0) {
      lVar10 = lVar10 + (long)param_2 * 0x10;
      FUN_0132a3c4(lVar10,param_4,1);
      if (param_5 != 1) {
        iVar9 = 1;
        do {
          iVar7 = iVar9;
          if (param_5 - iVar9 <= iVar9) {
            iVar7 = param_5 - iVar9;
          }
          FUN_0132a3c4(lVar10 + (long)iVar9 * 0x10,lVar10,iVar7);
          iVar9 = iVar7 + iVar9;
        } while (iVar9 != param_5);
      }
    }
  }
  return;
}

