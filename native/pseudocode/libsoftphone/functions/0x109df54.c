// rea decompile_all
// name: FUN_0109df54
// address: 0x109df54
// body: available
// range: 0x109df54-0x109e58f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0109e544) */

void FUN_0109df54(long *param_1,long *param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  uint *puVar11;
  long lVar12;
  ulong uVar13;
  uint uVar14;
  long lVar15;
  long lVar16;
  uint uVar17;
  ulong uVar18;
  uint *puVar19;
  long lVar20;
  int iVar21;
  long local_90;
  long lStack_88;
  long local_80;
  long lStack_78;
  undefined1 auStack_70 [16];
  long local_60;
  long lStack_58;
  
  lVar15 = (long)(int)param_1[1];
  lVar9 = 0;
  iVar3 = 0x20;
  lVar12 = lVar15 << 0x20;
  do {
    if (-lVar9 == lVar15) goto LAB_0109e02c;
    lVar16 = lVar9 * 4;
    lVar12 = lVar12 + -0x100000000;
    iVar3 = iVar3 + -0x20;
    lVar9 = lVar9 + -1;
  } while (*(int *)(*param_1 + lVar15 * 4 + -4 + lVar16) == 0);
  if ((int)lVar9 == 0) {
LAB_0109e02c:
    iVar5 = -1;
  }
  else {
    uVar8 = *(uint *)(*param_1 + (lVar12 >> 0x1e));
    if (uVar8 == 0) {
      iVar5 = -1;
    }
    else {
      bVar1 = (uVar8 & 0xffff) == 0;
      uVar7 = uVar8 >> 0x10;
      if (!bVar1) {
        uVar7 = uVar8;
      }
      bVar2 = (uVar7 & 0xff) != 0;
      uVar14 = (uint)bVar1;
      uVar8 = uVar7 >> 8;
      if (bVar2) {
        uVar8 = uVar7;
      }
      uVar7 = uVar14 << 4 | 8;
      if (bVar2) {
        uVar7 = uVar14 << 4;
      }
      uVar14 = uVar7 | 4;
      uVar17 = uVar8 >> 4;
      if ((uVar8 & 0xf) != 0) {
        uVar14 = uVar7;
        uVar17 = uVar8;
      }
      bVar1 = (uVar17 & 3) != 0;
      uVar8 = uVar17 >> 2;
      if (bVar1) {
        uVar8 = uVar17;
      }
      uVar7 = uVar14 | 2;
      if (bVar1) {
        uVar7 = uVar14;
      }
      iVar5 = (~uVar8 & 1) + uVar7;
    }
    iVar5 = iVar5 - iVar3;
  }
  lVar15 = 0;
  lVar9 = (long)(int)param_2[1];
  lVar12 = lVar9 << 0x20;
  iVar3 = 0x20;
  do {
    if (-lVar15 == lVar9) goto LAB_0109e0f0;
    lVar16 = lVar15 * 4;
    lVar12 = lVar12 + -0x100000000;
    iVar3 = iVar3 + -0x20;
    lVar15 = lVar15 + -1;
  } while (*(int *)(*param_2 + lVar9 * 4 + -4 + lVar16) == 0);
  if ((int)lVar15 == 0) {
LAB_0109e0f0:
    iVar6 = -1;
  }
  else {
    uVar8 = *(uint *)(*param_2 + (lVar12 >> 0x1e));
    if (uVar8 == 0) {
      iVar6 = -1;
    }
    else {
      bVar1 = (uVar8 & 0xffff) == 0;
      uVar7 = uVar8 >> 0x10;
      if (!bVar1) {
        uVar7 = uVar8;
      }
      bVar2 = (uVar7 & 0xff) != 0;
      uVar14 = (uint)bVar1;
      uVar8 = uVar7 >> 8;
      if (bVar2) {
        uVar8 = uVar7;
      }
      uVar7 = uVar14 << 4 | 8;
      if (bVar2) {
        uVar7 = uVar14 << 4;
      }
      uVar14 = uVar7 | 4;
      uVar17 = uVar8 >> 4;
      if ((uVar8 & 0xf) != 0) {
        uVar14 = uVar7;
        uVar17 = uVar8;
      }
      bVar1 = (uVar17 & 3) != 0;
      uVar8 = uVar17 >> 2;
      if (bVar1) {
        uVar8 = uVar17;
      }
      uVar7 = uVar14 | 2;
      if (bVar1) {
        uVar7 = uVar14;
      }
      iVar6 = (~uVar8 & 1) + uVar7;
    }
    iVar6 = iVar6 - iVar3;
  }
  iVar21 = iVar6;
  iVar3 = iVar5;
LAB_0109e114:
  do {
    lStack_58 = param_1[1];
    local_60 = *param_1;
    FUN_0109ca04(auStack_70,&local_60,iVar3);
    lStack_78 = param_2[1];
    local_80 = *param_2;
    FUN_0109ca04(auStack_70,&local_80,iVar21);
    uVar8 = *(uint *)(param_1 + 1);
    uVar10 = (ulong)uVar8;
    uVar7 = *(uint *)(param_2 + 1);
    uVar13 = (ulong)uVar7;
    lVar12 = *param_1;
    lVar9 = *param_2;
    lVar15 = (long)(int)uVar8;
    lVar16 = (long)(int)uVar7;
    if ((lVar12 != lVar9) || (uVar8 != uVar7)) {
      if (uVar8 == 0) {
        uVar17 = 0;
        iVar3 = 0;
        iVar21 = 0;
        uVar14 = 0;
        if (uVar7 != 0) goto LAB_0109e198;
LAB_0109e1c4:
        uVar17 = uVar14;
        uVar18 = 0;
      }
      else {
        uVar18 = 0;
        do {
          if (*(int *)(lVar12 + uVar18 * 4) != 0) goto LAB_0109e190;
          uVar18 = uVar18 + 1;
        } while (uVar10 != uVar18);
        uVar18 = (ulong)uVar8;
LAB_0109e190:
        uVar17 = (uint)uVar18;
        iVar3 = uVar8 - uVar17;
        iVar21 = iVar3;
        uVar14 = uVar17;
        if (uVar7 == 0) goto LAB_0109e1c4;
LAB_0109e198:
        uVar18 = 0;
        do {
          iVar21 = iVar3;
          if (*(int *)(lVar9 + uVar18 * 4) != 0) goto LAB_0109e1c8;
          uVar18 = uVar18 + 1;
        } while (uVar13 != uVar18);
        uVar18 = (ulong)uVar7;
      }
LAB_0109e1c8:
      iVar3 = uVar7 - (int)uVar18;
      bVar1 = iVar21 < iVar3;
      if (iVar21 == iVar3) {
        if (uVar8 == uVar17) goto LAB_0109e21c;
        puVar11 = (uint *)(lVar12 + (long)(int)uVar17 * 4);
        puVar19 = (uint *)(lVar9 + (long)(int)uVar18 * 4);
        iVar3 = ~uVar17 + uVar8;
        do {
          uVar8 = *puVar11;
          uVar7 = *puVar19;
          bVar1 = iVar3 != 0;
          puVar11 = puVar11 + 1;
          puVar19 = puVar19 + 1;
          iVar3 = iVar3 + -1;
        } while (uVar8 == uVar7 && bVar1);
        bVar1 = uVar8 != uVar7 && uVar8 < uVar7;
      }
      if (bVar1) {
        lVar20 = 0;
        do {
          lVar16 = lVar16 + -1;
          lVar15 = lVar15 + -1;
          uVar8 = (int)uVar13 - 1;
          uVar13 = (ulong)uVar8;
          uVar10 = ((lVar20 + (ulong)*(uint *)(lVar9 + lVar16 * 4)) -
                   (ulong)*(uint *)(lVar12 + lVar15 * 4)) + 0x100000000;
          bVar1 = uVar10 >> 0x20 == 0;
          *(int *)(lVar9 + lVar16 * 4) = (int)uVar10;
          lVar20 = -(ulong)bVar1;
          if (lVar16 == 0) break;
        } while (lVar15 != 0);
        if (uVar8 != 0) {
          puVar11 = (uint *)(lVar9 + (long)(int)uVar8 * 4);
          uVar7 = 0;
          do {
            puVar11 = puVar11 + -1;
            uVar7 = uVar7 + 1;
            uVar10 = ((ulong)*puVar11 - (ulong)bVar1) + 0x100000000;
            bVar1 = uVar10 >> 0x20 == 0;
            *puVar11 = (uint)uVar10;
          } while (uVar8 != uVar7);
        }
        lVar12 = param_2[1];
        lVar9 = *param_2;
        uVar10 = (long)(int)lVar12 - 1;
        uVar8 = *(uint *)(lVar9 + uVar10 * 4) >> 1;
        *(uint *)(lVar9 + uVar10 * 4) = uVar8;
        if ((int)uVar10 != 0) {
          puVar11 = (uint *)(lVar9 + (long)(int)lVar12 * 4 + -8);
          do {
            uVar14 = (int)uVar10 - 1;
            uVar10 = (ulong)uVar14;
            uVar7 = uVar8 | *puVar11 << 0x1f;
            uVar8 = *puVar11 >> 1;
            *puVar11 = uVar8;
            puVar11[1] = uVar7;
            puVar11 = puVar11 + -1;
          } while (uVar14 != 0);
        }
        lVar15 = 0;
        lVar9 = (long)(int)param_2[1];
        lVar12 = lVar9 << 0x20;
        iVar4 = 0x20;
        do {
          if (-lVar15 == lVar9) goto LAB_0109e538;
          lVar16 = lVar15 * 4;
          lVar12 = lVar12 + -0x100000000;
          iVar4 = iVar4 + -0x20;
          lVar15 = lVar15 + -1;
        } while (*(int *)(*param_2 + lVar9 * 4 + -4 + lVar16) == 0);
        if ((int)lVar15 == 0) {
LAB_0109e538:
          iVar3 = 0;
          iVar21 = -1;
        }
        else {
          uVar8 = *(uint *)(*param_2 + (lVar12 >> 0x1e));
          if (uVar8 == 0) {
            iVar21 = -1;
          }
          else {
            bVar1 = (uVar8 & 0xffff) == 0;
            uVar7 = uVar8 >> 0x10;
            if (!bVar1) {
              uVar7 = uVar8;
            }
            bVar2 = (uVar7 & 0xff) != 0;
            uVar14 = (uint)bVar1;
            uVar8 = uVar7 >> 8;
            if (bVar2) {
              uVar8 = uVar7;
            }
            uVar7 = uVar14 << 4 | 8;
            if (bVar2) {
              uVar7 = uVar14 << 4;
            }
            uVar14 = uVar7 | 4;
            uVar17 = uVar8 >> 4;
            if ((uVar8 & 0xf) != 0) {
              uVar14 = uVar7;
              uVar17 = uVar8;
            }
            bVar1 = (uVar17 & 3) != 0;
            uVar8 = uVar17 >> 2;
            if (bVar1) {
              uVar8 = uVar17;
            }
            uVar7 = uVar14 | 2;
            if (bVar1) {
              uVar7 = uVar14;
            }
            iVar21 = (~uVar8 & 1) + uVar7;
          }
          iVar3 = 0;
          iVar21 = iVar21 - iVar4;
        }
        goto LAB_0109e114;
      }
    }
LAB_0109e21c:
    lVar20 = 0;
    do {
      lVar16 = lVar16 + -1;
      lVar15 = lVar15 + -1;
      uVar8 = (int)uVar10 - 1;
      uVar10 = (ulong)uVar8;
      uVar13 = ((lVar20 + (ulong)*(uint *)(lVar12 + lVar15 * 4)) -
               (ulong)*(uint *)(lVar9 + lVar16 * 4)) + 0x100000000;
      bVar1 = uVar13 >> 0x20 == 0;
      *(int *)(lVar12 + lVar15 * 4) = (int)uVar13;
      lVar20 = -(ulong)bVar1;
      if (lVar15 == 0) break;
    } while (lVar16 != 0);
    if (uVar8 != 0) {
      puVar11 = (uint *)(lVar12 + (long)(int)uVar8 * 4);
      uVar7 = 0;
      do {
        puVar11 = puVar11 + -1;
        uVar7 = uVar7 + 1;
        uVar10 = ((ulong)*puVar11 - (ulong)bVar1) + 0x100000000;
        bVar1 = uVar10 >> 0x20 == 0;
        *puVar11 = (uint)uVar10;
      } while (uVar8 != uVar7);
    }
    lVar12 = param_1[1];
    lVar9 = *param_1;
    uVar10 = (long)(int)lVar12 - 1;
    uVar8 = *(uint *)(lVar9 + uVar10 * 4) >> 1;
    *(uint *)(lVar9 + uVar10 * 4) = uVar8;
    if ((int)uVar10 != 0) {
      puVar11 = (uint *)(lVar9 + (long)(int)lVar12 * 4 + -8);
      do {
        uVar14 = (int)uVar10 - 1;
        uVar10 = (ulong)uVar14;
        uVar7 = uVar8 | *puVar11 << 0x1f;
        uVar8 = *puVar11 >> 1;
        *puVar11 = uVar8;
        puVar11[1] = uVar7;
        puVar11 = puVar11 + -1;
      } while (uVar14 != 0);
    }
    lVar15 = 0;
    lVar9 = (long)(int)param_1[1];
    lVar12 = lVar9 << 0x20;
    iVar4 = 0x20;
    do {
      if (-lVar15 == lVar9) goto LAB_0109e558;
      lVar16 = lVar15 * 4;
      lVar12 = lVar12 + -0x100000000;
      iVar4 = iVar4 + -0x20;
      lVar15 = lVar15 + -1;
    } while (*(int *)(*param_1 + lVar9 * 4 + -4 + lVar16) == 0);
    if ((int)lVar15 == 0) goto LAB_0109e558;
    uVar8 = *(uint *)(*param_1 + (lVar12 >> 0x1e));
    if (uVar8 == 0) {
      iVar3 = -1;
    }
    else {
      bVar1 = (uVar8 & 0xffff) == 0;
      uVar7 = uVar8 >> 0x10;
      if (!bVar1) {
        uVar7 = uVar8;
      }
      bVar2 = (uVar7 & 0xff) != 0;
      uVar14 = (uint)bVar1;
      uVar8 = uVar7 >> 8;
      if (bVar2) {
        uVar8 = uVar7;
      }
      uVar7 = uVar14 << 4 | 8;
      if (bVar2) {
        uVar7 = uVar14 << 4;
      }
      uVar14 = uVar7 | 4;
      uVar17 = uVar8 >> 4;
      if ((uVar8 & 0xf) != 0) {
        uVar14 = uVar7;
        uVar17 = uVar8;
      }
      bVar1 = (uVar17 & 3) != 0;
      uVar8 = uVar17 >> 2;
      if (bVar1) {
        uVar8 = uVar17;
      }
      uVar7 = uVar14 | 2;
      if (bVar1) {
        uVar7 = uVar14;
      }
      iVar3 = (~uVar8 & 1) + uVar7;
    }
    iVar21 = 0;
    iVar3 = iVar3 - iVar4;
    if (iVar3 < 0) {
LAB_0109e558:
      lStack_88 = param_2[1];
      local_90 = *param_2;
      if (iVar5 <= iVar6) {
        iVar6 = iVar5;
      }
      FUN_0109cbec(auStack_70,&local_90,iVar6);
      return;
    }
  } while( true );
}

