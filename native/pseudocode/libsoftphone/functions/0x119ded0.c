// rea decompile_all
// name: FUN_0119ded0
// address: 0x119ded0
// body: available
// range: 0x119ded0-0x119e34b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0119ded0(long *param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  int iVar13;
  ulong uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  short *psVar18;
  ulong uVar19;
  int iVar20;
  int *in_x17;
  ulong uVar21;
  
  iVar10 = (int)param_1[1];
  uVar12 = (ulong)iVar10;
  if (iVar10 == 0) {
LAB_0119df9c:
    iVar10 = 0;
  }
  else {
    lVar11 = *param_1;
    iVar13 = 0;
    if (iVar10 - 1U == 0) {
      uVar21 = uVar12;
LAB_0119df5c:
      piVar9 = (int *)(lVar11 + uVar21 * 0x18 + -8);
      do {
        iVar15 = *piVar9 + 3;
        if (0xfffe < *piVar9 - 1U) {
          iVar15 = 1;
        }
        uVar5 = (int)uVar21 - 1;
        uVar21 = (ulong)uVar5;
        iVar13 = iVar15 + iVar13;
        piVar9 = piVar9 + -6;
      } while (uVar5 != 0);
    }
    else {
      uVar14 = (ulong)(iVar10 - 1U) + 1;
      uVar19 = uVar14 & 0x1fffffffe;
      iVar15 = 0;
      piVar9 = (int *)(lVar11 + uVar12 * 0x18 + -0x20);
      uVar21 = uVar19;
      do {
        uVar21 = uVar21 - 2;
        param_2 = piVar9[6] + 3;
        iVar16 = *piVar9 + 3;
        if (0xfffe < piVar9[6] - 1U) {
          param_2 = 1;
        }
        iVar13 = param_2 + iVar13;
        if (0xfffe < *piVar9 - 1U) {
          iVar16 = 1;
        }
        iVar15 = iVar16 + iVar15;
        piVar9 = piVar9 + -0xc;
      } while (uVar21 != 0);
      iVar13 = iVar15 + iVar13;
      in_x17 = (int *)0x0;
      uVar21 = uVar12 - uVar19;
      if (uVar14 != uVar19) goto LAB_0119df5c;
    }
    if (iVar13 - 0x10000U < 0xffff0001) goto LAB_0119df9c;
    iVar13 = 0;
    if (iVar10 - 1U == 0) {
LAB_0119e018:
      piVar9 = (int *)(lVar11 + uVar12 * 0x18 + -8);
      do {
        iVar10 = *piVar9 + 3;
        if (0xfffe < *piVar9 - 1U) {
          iVar10 = 1;
        }
        uVar5 = (int)uVar12 - 1;
        uVar12 = (ulong)uVar5;
        iVar13 = iVar10 + iVar13;
        piVar9 = piVar9 + -6;
      } while (uVar5 != 0);
    }
    else {
      uVar21 = (ulong)(iVar10 - 1U) + 1;
      uVar19 = uVar21 & 0x1fffffffe;
      iVar10 = 0;
      lVar6 = uVar12 * 0x18;
      uVar12 = uVar12 - uVar19;
      piVar9 = (int *)(lVar11 + lVar6 + -0x20);
      uVar14 = uVar19;
      do {
        uVar14 = uVar14 - 2;
        uVar5 = piVar9[6] + 3;
        param_2 = *piVar9 + 3;
        if (0xfffe < piVar9[6] - 1U) {
          uVar5 = 1;
        }
        in_x17 = (int *)(ulong)uVar5;
        iVar13 = uVar5 + iVar13;
        if (0xfffe < *piVar9 - 1U) {
          param_2 = 1;
        }
        iVar10 = param_2 + iVar10;
        piVar9 = piVar9 + -0xc;
      } while (uVar14 != 0);
      iVar13 = iVar10 + iVar13;
      if (uVar21 != uVar19) goto LAB_0119e018;
    }
    iVar10 = iVar13 + 6;
    if (0xfffe < iVar13 - 1U) {
      iVar10 = 4;
    }
  }
  iVar15 = (int)param_1[3] * 2;
  iVar16 = (int)param_1[7] * 2;
  iVar13 = 0;
  if ((int)param_1[3] != -1 && 0xffff0002 < iVar15 - 0xffffU) {
    iVar13 = iVar15 + 6;
  }
  iVar15 = 0;
  if (0xffffff00 < (int)param_1[5] - 0x100U) {
    iVar15 = (int)param_1[5] + 5;
  }
  iVar2 = 0;
  if ((int)param_1[7] != -1 && 0xffff0002 < iVar16 - 0xffffU) {
    iVar2 = iVar16 + 6;
  }
  iVar16 = 0;
  if ((int)param_1[9] != 0) {
    iVar20 = (int)param_1[9] * 2;
    iVar17 = iVar20 + 6;
    iVar16 = 0;
    if (*(uint *)(param_1 + 0xb) < 0x100) {
      iVar16 = *(uint *)(param_1 + 0xb) + 1;
    }
    if (0xfffc < iVar20 - 2U) {
      iVar17 = 4;
    }
    iVar16 = iVar16 + iVar17;
  }
  iVar17 = (int)param_1[0xd];
  uVar12 = (ulong)iVar17;
  if (iVar17 == 0) {
LAB_0119e198:
    iVar17 = 0;
  }
  else {
    lVar11 = param_1[0xc];
    iVar20 = 0;
    if (iVar17 - 1U == 0) {
      uVar21 = uVar12;
LAB_0119e164:
      piVar9 = (int *)((lVar11 + uVar21 * 0x10) - 8);
      do {
        in_x17 = piVar9 + -4;
        param_2 = 0;
        if (*piVar9 - 1U < 0xff) {
          param_2 = *piVar9 + 1;
        }
        uVar5 = (int)uVar21 - 1;
        uVar21 = (ulong)uVar5;
        iVar20 = param_2 + iVar20;
        piVar9 = in_x17;
      } while (uVar5 != 0);
    }
    else {
      in_x17 = (int *)((ulong)(iVar17 - 1U) + 1);
      piVar7 = (int *)((ulong)in_x17 & 0x1fffffffe);
      param_2 = 0;
      piVar8 = (int *)(lVar11 + uVar12 * 0x10 + -8);
      piVar9 = piVar7;
      do {
        iVar4 = *piVar8;
        piVar9 = (int *)((long)piVar9 + -2);
        piVar1 = piVar8 + -4;
        piVar8 = piVar8 + -8;
        iVar3 = 0;
        if (iVar4 - 1U < 0xff) {
          iVar3 = iVar4 + 1;
        }
        iVar4 = 0;
        if (*piVar1 - 1U < 0xff) {
          iVar4 = *piVar1 + 1;
        }
        iVar20 = iVar3 + iVar20;
        param_2 = iVar4 + param_2;
      } while (piVar9 != (int *)0x0);
      iVar20 = param_2 + iVar20;
      uVar21 = uVar12 - (long)piVar7;
      if (in_x17 != piVar7) goto LAB_0119e164;
    }
    if (iVar20 - 0x10000U < 0xffff0002) goto LAB_0119e198;
    iVar20 = 0;
    if (iVar17 - 1U == 0) {
LAB_0119e210:
      piVar9 = (int *)(lVar11 + uVar12 * 0x10 + -8);
      do {
        uVar5 = *piVar9 - 1;
        in_x17 = (int *)(ulong)uVar5;
        iVar17 = 0;
        if (uVar5 < 0xff) {
          iVar17 = *piVar9 + 1;
        }
        uVar5 = (int)uVar12 - 1;
        uVar12 = (ulong)uVar5;
        iVar20 = iVar17 + iVar20;
        piVar9 = piVar9 + -4;
      } while (uVar5 != 0);
    }
    else {
      in_x17 = (int *)((ulong)(iVar17 - 1U) + 1);
      param_2 = 0;
      piVar7 = (int *)((ulong)in_x17 & 0x1fffffffe);
      piVar8 = (int *)(lVar11 + uVar12 * 0x10 + -8);
      piVar9 = piVar7;
      do {
        iVar3 = *piVar8;
        piVar9 = (int *)((long)piVar9 + -2);
        piVar1 = piVar8 + -4;
        piVar8 = piVar8 + -8;
        iVar17 = 0;
        if (iVar3 - 1U < 0xff) {
          iVar17 = iVar3 + 1;
        }
        iVar3 = 0;
        if (*piVar1 - 1U < 0xff) {
          iVar3 = *piVar1 + 1;
        }
        iVar20 = iVar17 + iVar20;
        param_2 = iVar3 + param_2;
      } while (piVar9 != (int *)0x0);
      iVar20 = param_2 + iVar20;
      uVar12 = uVar12 - (long)piVar7;
      if (in_x17 != piVar7) goto LAB_0119e210;
    }
    iVar17 = iVar20 + 6;
    if (0xfffd < iVar20 - 2U) {
      iVar17 = 4;
    }
  }
  uVar5 = *(uint *)(param_1 + 0xf);
  uVar12 = (ulong)uVar5;
  iVar17 = iVar15 + iVar10 + iVar13 + iVar2 + iVar16 + iVar17;
  if (uVar5 != 0) {
    if (uVar5 == 1) {
      uVar14 = 0;
    }
    else {
      uVar14 = uVar12 & 0xfffffffe;
      iVar10 = 0;
      psVar18 = (short *)(param_1[0xe] + 0x18);
      uVar21 = uVar14;
      do {
        iVar13 = (int)in_x17;
        if (psVar18[-0xc] != -1) {
          iVar13 = *(int *)(psVar18 + -8);
        }
        if (*psVar18 != -1) {
          param_2 = *(uint *)(psVar18 + 4);
        }
        param_2 = param_2 + 4;
        iVar15 = 0;
        if (psVar18[-0xc] != -1) {
          iVar15 = iVar13 + 4;
        }
        iVar17 = iVar15 + iVar17;
        uVar5 = 0;
        if (*psVar18 != -1) {
          uVar5 = param_2;
        }
        in_x17 = (int *)(ulong)uVar5;
        psVar18 = psVar18 + 0x18;
        iVar10 = uVar5 + iVar10;
        uVar21 = uVar21 - 2;
      } while (uVar21 != 0);
      iVar17 = iVar10 + iVar17;
      if (uVar14 == uVar12) goto LAB_0119e2f0;
    }
    lVar11 = uVar12 - uVar14;
    piVar9 = (int *)(param_1[0xe] + uVar14 * 0x18 + 8);
    do {
      if ((short)piVar9[-2] == -1) {
        iVar10 = 0;
      }
      else {
        iVar10 = *piVar9 + 4;
      }
      iVar17 = iVar10 + iVar17;
      piVar9 = piVar9 + 6;
      lVar11 = lVar11 + -1;
    } while (lVar11 != 0);
  }
LAB_0119e2f0:
  iVar10 = iVar17 + 2;
  if (0xfffe < iVar17 - 1U) {
    iVar10 = 0;
  }
  return iVar10;
}

