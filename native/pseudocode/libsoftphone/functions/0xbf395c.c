// rea decompile_all
// name: FUN_00bf395c
// address: 0xbf395c
// body: available
// range: 0xbf395c-0xbf3bf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bf395c(ulong *param_1,int param_2,int param_3,long *param_4,int param_5)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  long *plVar9;
  int iVar10;
  int iVar11;
  undefined1 *puVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  
  iVar11 = (int)param_1[1];
  uVar6 = param_5 - param_3;
  uVar16 = (ulong)uVar6;
  iVar10 = param_3 + param_2;
  uVar8 = *param_1;
  if (iVar10 == iVar11) {
    if (uVar6 != 0) {
      puVar12 = (undefined1 *)(uVar8 + (long)iVar10 * 0x10 + 8);
      do {
        lVar13 = *param_4;
        *(long *)(puVar12 + -8) = lVar13;
        if (lVar13 != 0) {
          *(int *)(lVar13 + 0xa4) = *(int *)(lVar13 + 0xa4) + 1;
        }
        iVar10 = iVar10 + 1;
        uVar6 = (int)uVar16 - 1;
        uVar16 = (ulong)uVar6;
        *puVar12 = (char)param_4[1];
        puVar12 = puVar12 + 0x10;
      } while (uVar6 != 0);
      *(int *)(param_1 + 1) = iVar10;
    }
    if (param_3 != 0) {
      lVar13 = uVar8 + (long)param_2 * 0x10;
      FUN_00bf3bf4(lVar13,param_4,1);
      if (param_3 != 1) {
        iVar10 = 1;
        do {
          iVar11 = iVar10;
          if (param_3 - iVar10 <= iVar10) {
            iVar11 = param_3 - iVar10;
          }
          FUN_00bf3bf4(lVar13 + (long)iVar10 * 0x10,lVar13,iVar11);
          iVar10 = iVar11 + iVar10;
        } while (iVar10 != param_3);
      }
    }
  }
  else {
    if (uVar6 != 0) {
      lVar14 = 0;
      lVar13 = uVar8 + (long)(int)(iVar11 - uVar6) * 0x10;
      lVar3 = uVar8 + (long)iVar11 * 0x10;
      do {
        lVar15 = *(long *)(lVar13 + lVar14);
        *(long *)(lVar3 + lVar14) = lVar15;
        if (lVar15 != 0) {
          *(int *)(lVar15 + 0xa4) = *(int *)(lVar15 + 0xa4) + 1;
        }
        lVar15 = lVar13 + lVar14;
        lVar4 = lVar3 + lVar14;
        iVar11 = iVar11 + 1;
        lVar14 = lVar14 + 0x10;
        *(undefined1 *)(lVar4 + 8) = *(undefined1 *)(lVar15 + 8);
      } while (uVar16 * 0x10 != lVar14);
      *(int *)(param_1 + 1) = iVar11;
    }
    if ((int)(uVar6 * 2) < iVar11 - iVar10) {
      iVar2 = param_5 + param_2;
      iVar7 = iVar11 - (uVar6 * 2 + iVar10);
      if (iVar11 - iVar2 <= iVar7) {
        iVar7 = iVar11 - iVar2;
      }
      FUN_00bf3bf4(uVar8 + (long)iVar2 * 0x10,uVar8 + (long)iVar10 * 0x10,iVar7);
      plVar9 = (long *)*param_1;
      plVar1 = plVar9 + (long)param_2 * 2;
      iVar10 = (int)((ulong)((long)param_4 - (long)plVar9) >> 4);
      if ((plVar9 + (long)(int)param_1[1] * 2 <= param_4 || param_4 < plVar9) ||
          plVar9 == (long *)0x0) {
        iVar10 = -1;
      }
      if (iVar10 < 0) {
        if ((param_5 != 0) && (FUN_00bf3bf4(plVar1,param_4,1), param_5 != 1)) {
          iVar10 = 1;
          do {
            iVar11 = iVar10;
            if (param_5 - iVar10 <= iVar10) {
              iVar11 = param_5 - iVar10;
            }
            FUN_00bf3bf4(plVar1 + (long)iVar10 * 2,plVar1,iVar11);
            iVar10 = iVar11 + iVar10;
          } while (iVar10 != param_5);
        }
      }
      else if (param_5 != 0) {
        uVar5 = 0;
        if (iVar2 <= iVar10) {
          uVar5 = uVar6;
        }
        FUN_00bf3bf4(plVar1,plVar9 + (long)(int)(uVar5 + iVar10) * 2,1);
        if (param_5 != 1) {
          iVar10 = 1;
          do {
            iVar11 = iVar10;
            if (param_5 - iVar10 <= iVar10) {
              iVar11 = param_5 - iVar10;
            }
            FUN_00bf3bf4(plVar1 + (long)iVar10 * 2,plVar1,iVar11);
            iVar10 = iVar11 + iVar10;
          } while (iVar10 != param_5);
        }
      }
    }
    else if (param_5 != 0) {
      lVar13 = uVar8 + (long)param_2 * 0x10;
      FUN_00bf3bf4(lVar13,param_4,1);
      if (param_5 != 1) {
        iVar10 = 1;
        do {
          iVar11 = iVar10;
          if (param_5 - iVar10 <= iVar10) {
            iVar11 = param_5 - iVar10;
          }
          FUN_00bf3bf4(lVar13 + (long)iVar10 * 0x10,lVar13,iVar11);
          iVar10 = iVar11 + iVar10;
        } while (iVar10 != param_5);
      }
    }
  }
  return;
}

