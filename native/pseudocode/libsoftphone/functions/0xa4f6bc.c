// rea decompile_all
// name: FUN_00a4f6bc
// address: 0xa4f6bc
// body: available
// range: 0xa4f6bc-0xa4f9cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a4f6bc(ulong *param_1,int param_2,int param_3,long *param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long *plVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  long *plVar12;
  int iVar13;
  ulong uVar14;
  
  iVar6 = (int)param_1[1];
  uVar3 = param_5 - param_3;
  uVar14 = (ulong)uVar3;
  iVar13 = param_3 + param_2;
  if (iVar13 == iVar6) {
    if (uVar3 != 0) {
      do {
        lVar9 = *param_4;
        uVar7 = *param_1;
        *(long *)(uVar7 + (long)iVar13 * 0x18) = lVar9;
        if (lVar9 != 0) {
          *(int *)(lVar9 + 0xa4) = *(int *)(lVar9 + 0xa4) + 1;
        }
        lVar8 = param_4[1];
        uVar3 = (int)uVar14 - 1;
        uVar14 = (ulong)uVar3;
        lVar9 = uVar7 + (long)iVar13 * 0x18;
        *(char *)(lVar9 + 0x10) = (char)param_4[2];
        *(long *)(lVar9 + 8) = lVar8;
        iVar13 = (int)param_1[1] + 1;
        *(int *)(param_1 + 1) = iVar13;
      } while (uVar3 != 0);
    }
    if (param_3 != 0) {
      lVar9 = *param_1 + (long)param_2 * 0x18;
      FUN_00a4f9cc(lVar9,param_4,1);
      if (param_3 != 1) {
        iVar13 = 1;
        do {
          iVar6 = iVar13;
          if (param_3 - iVar13 <= iVar13) {
            iVar6 = param_3 - iVar13;
          }
          FUN_00a4f9cc(lVar9 + (long)iVar13 * 0x18,lVar9,iVar6);
          iVar13 = iVar6 + iVar13;
        } while (iVar13 != param_3);
      }
    }
  }
  else {
    if (uVar3 != 0) {
      uVar7 = *param_1;
      puVar10 = (undefined8 *)(uVar7 + (long)(int)(iVar6 - uVar3) * 0x18 + 8);
      while( true ) {
        uVar14 = uVar14 - 1;
        lVar9 = puVar10[-1];
        *(long *)(uVar7 + (long)iVar6 * 0x18) = lVar9;
        if (lVar9 != 0) {
          *(int *)(lVar9 + 0xa4) = *(int *)(lVar9 + 0xa4) + 1;
        }
        uVar11 = *puVar10;
        lVar9 = uVar7 + (long)iVar6 * 0x18;
        *(undefined1 *)(lVar9 + 0x10) = *(undefined1 *)(puVar10 + 1);
        *(undefined8 *)(lVar9 + 8) = uVar11;
        iVar6 = (int)param_1[1] + 1;
        *(int *)(param_1 + 1) = iVar6;
        if (uVar14 == 0) break;
        uVar7 = *param_1;
        puVar10 = puVar10 + 3;
      }
    }
    uVar14 = *param_1;
    if ((int)(uVar3 * 2) < iVar6 - iVar13) {
      iVar1 = param_5 + param_2;
      iVar4 = iVar6 - (uVar3 * 2 + iVar13);
      if (iVar6 - iVar1 <= iVar4) {
        iVar4 = iVar6 - iVar1;
      }
      FUN_00a4f9cc(uVar14 + (long)iVar1 * 0x18,uVar14 + (long)iVar13 * 0x18,iVar4);
      plVar5 = (long *)*param_1;
      if ((((plVar5 == (long *)0x0) || (param_4 < plVar5)) ||
          (plVar5 + (long)(int)param_1[1] * 3 <= param_4)) ||
         (iVar13 = (int)((ulong)((long)param_4 - (long)plVar5) >> 3) * -0x55555555, iVar13 < 0)) {
        if (param_5 != 0) {
          plVar5 = plVar5 + (long)param_2 * 3;
          FUN_00a4f9cc(plVar5,param_4,1);
          if (param_5 != 1) {
            iVar13 = 1;
            do {
              iVar6 = iVar13;
              if (param_5 - iVar13 <= iVar13) {
                iVar6 = param_5 - iVar13;
              }
              FUN_00a4f9cc(plVar5 + (long)iVar13 * 3,plVar5,iVar6);
              iVar13 = iVar6 + iVar13;
            } while (iVar13 != param_5);
          }
        }
      }
      else if (param_5 != 0) {
        uVar2 = 0;
        if (iVar1 <= iVar13) {
          uVar2 = uVar3;
        }
        plVar12 = plVar5 + (long)param_2 * 3;
        FUN_00a4f9cc(plVar12,plVar5 + (long)(int)(uVar2 + iVar13) * 3,1);
        if (param_5 != 1) {
          iVar13 = 1;
          do {
            iVar6 = iVar13;
            if (param_5 - iVar13 <= iVar13) {
              iVar6 = param_5 - iVar13;
            }
            FUN_00a4f9cc(plVar12 + (long)iVar13 * 3,plVar12,iVar6);
            iVar13 = iVar6 + iVar13;
          } while (iVar13 != param_5);
        }
      }
    }
    else if (param_5 != 0) {
      lVar9 = uVar14 + (long)param_2 * 0x18;
      FUN_00a4f9cc(lVar9,param_4,1);
      if (param_5 != 1) {
        iVar13 = 1;
        do {
          iVar6 = iVar13;
          if (param_5 - iVar13 <= iVar13) {
            iVar6 = param_5 - iVar13;
          }
          FUN_00a4f9cc(lVar9 + (long)iVar13 * 0x18,lVar9,iVar6);
          iVar13 = iVar6 + iVar13;
        } while (iVar13 != param_5);
      }
    }
  }
  return;
}

