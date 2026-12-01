// rea decompile_all
// name: FUN_00912084
// address: 0x912084
// body: available
// range: 0x912084-0x91238b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00912084(ulong *param_1,int param_2,int param_3,ulong param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  int iVar10;
  ulong uVar11;
  long *plVar12;
  
  iVar7 = (int)param_1[1];
  uVar3 = param_5 - param_3;
  uVar11 = (ulong)uVar3;
  iVar10 = param_3 + param_2;
  if (iVar10 == iVar7) {
    while (uVar3 != 0) {
      puVar6 = (undefined8 *)(*param_1 + (long)iVar10 * 0x30);
      *(undefined8 *)((long)puVar6 + 0x1f) = 0;
      puVar6[1] = 0;
      *puVar6 = 0;
      puVar6[3] = 0;
      puVar6[2] = 0;
      puVar6[5] = 0;
      if (*(long **)(param_4 + 0x28) != (long *)0x0) {
        uVar5 = (**(code **)(**(long **)(param_4 + 0x28) + 8))();
        puVar6[5] = uVar5;
      }
      uVar3 = (int)uVar11 - 1;
      uVar11 = (ulong)uVar3;
      iVar10 = (int)param_1[1] + 1;
      *(int *)(param_1 + 1) = iVar10;
    }
    if (param_3 != 0) {
      lVar9 = *param_1 + (long)param_2 * 0x30;
      FUN_0091238c(lVar9,param_4,1);
      if (param_3 != 1) {
        iVar10 = 1;
        do {
          iVar7 = iVar10;
          if (param_3 - iVar10 <= iVar10) {
            iVar7 = param_3 - iVar10;
          }
          FUN_0091238c(lVar9 + (long)iVar10 * 0x30,lVar9,iVar7);
          iVar10 = iVar7 + iVar10;
        } while (iVar10 != param_3);
      }
    }
  }
  else {
    if (uVar3 != 0) {
      uVar8 = *param_1;
      plVar12 = (long *)(uVar8 + (long)(int)(iVar7 - uVar3) * 0x30 + 0x28);
      while( true ) {
        uVar11 = uVar11 - 1;
        puVar6 = (undefined8 *)(uVar8 + (long)iVar7 * 0x30);
        *(undefined8 *)((long)puVar6 + 0x1f) = 0;
        puVar6[1] = 0;
        *puVar6 = 0;
        puVar6[3] = 0;
        puVar6[2] = 0;
        puVar6[5] = 0;
        if ((long *)*plVar12 != (long *)0x0) {
          uVar5 = (**(code **)(*(long *)*plVar12 + 8))();
          puVar6[5] = uVar5;
        }
        iVar7 = (int)param_1[1] + 1;
        *(int *)(param_1 + 1) = iVar7;
        if (uVar11 == 0) break;
        uVar8 = *param_1;
        plVar12 = plVar12 + 6;
      }
    }
    uVar11 = *param_1;
    if ((int)(uVar3 * 2) < iVar7 - iVar10) {
      iVar1 = param_5 + param_2;
      iVar4 = iVar7 - (uVar3 * 2 + iVar10);
      if (iVar7 - iVar1 <= iVar4) {
        iVar4 = iVar7 - iVar1;
      }
      FUN_0091238c(uVar11 + (long)iVar1 * 0x30,uVar11 + (long)iVar10 * 0x30,iVar4);
      uVar11 = *param_1;
      if ((((uVar11 == 0) || (param_4 < uVar11)) ||
          (uVar11 + (long)(int)param_1[1] * 0x30 <= param_4)) ||
         (iVar10 = (int)(param_4 - uVar11 >> 4) * -0x55555555, iVar10 < 0)) {
        if (param_5 != 0) {
          lVar9 = uVar11 + (long)param_2 * 0x30;
          FUN_0091238c(lVar9,param_4,1);
          if (param_5 != 1) {
            iVar10 = 1;
            do {
              iVar7 = iVar10;
              if (param_5 - iVar10 <= iVar10) {
                iVar7 = param_5 - iVar10;
              }
              FUN_0091238c(lVar9 + (long)iVar10 * 0x30,lVar9,iVar7);
              iVar10 = iVar7 + iVar10;
            } while (iVar10 != param_5);
          }
        }
      }
      else if (param_5 != 0) {
        uVar2 = 0;
        if (iVar1 <= iVar10) {
          uVar2 = uVar3;
        }
        lVar9 = uVar11 + (long)param_2 * 0x30;
        FUN_0091238c(lVar9,uVar11 + (long)(int)(uVar2 + iVar10) * 0x30,1);
        if (param_5 != 1) {
          iVar10 = 1;
          do {
            iVar7 = iVar10;
            if (param_5 - iVar10 <= iVar10) {
              iVar7 = param_5 - iVar10;
            }
            FUN_0091238c(lVar9 + (long)iVar10 * 0x30,lVar9,iVar7);
            iVar10 = iVar7 + iVar10;
          } while (iVar10 != param_5);
        }
      }
    }
    else if (param_5 != 0) {
      lVar9 = uVar11 + (long)param_2 * 0x30;
      FUN_0091238c(lVar9,param_4,1);
      if (param_5 != 1) {
        iVar10 = 1;
        do {
          iVar7 = iVar10;
          if (param_5 - iVar10 <= iVar10) {
            iVar7 = param_5 - iVar10;
          }
          FUN_0091238c(lVar9 + (long)iVar10 * 0x30,lVar9,iVar7);
          iVar10 = iVar7 + iVar10;
        } while (iVar10 != param_5);
      }
    }
  }
  return;
}

