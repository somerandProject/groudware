// rea decompile_all
// name: FUN_00d7da54
// address: 0xd7da54
// body: available
// range: 0xd7da54-0xd7e1af inclusive
// range: 0xd7e1c4-0xd7e217 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd7e214 to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d7da54(char *param_1,long param_2,long param_3)

{
  long *plVar1;
  long *plVar2;
  ulong uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  void *pvVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  void *pvVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  int iVar19;
  undefined8 *puVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  undefined8 *puVar24;
  long lVar25;
  uint uVar26;
  long lVar27;
  long lVar28;
  int iVar29;
  ulong uVar30;
  int iVar31;
  ulong uVar32;
  undefined8 uVar33;
  long local_200 [52];
  
  lVar15 = *(long *)(param_1 + 0x28);
  if (lVar15 == 0) {
    *(long *)(param_1 + 0x28) = param_2;
    *(long *)(param_1 + 0x30) = param_3;
    lVar15 = param_2;
    lVar17 = param_3;
  }
  else {
    lVar17 = *(long *)(param_1 + 0x30);
  }
  iVar12 = *(int *)(param_1 + 0x18);
  iVar19 = iVar12 - *(int *)(param_1 + 0x1c);
  if (iVar12 < *(int *)(param_1 + 0x1c)) {
    lVar16 = *(long *)(param_1 + 8);
    iVar22 = (int)((ulong)(*(long *)(param_1 + 0x10) - lVar16) >> 4);
    iVar19 = iVar19 + iVar22;
  }
  else {
    lVar16 = *(long *)(param_1 + 8);
    iVar22 = (int)((ulong)(*(long *)(param_1 + 0x10) - lVar16) >> 4);
  }
  if (iVar19 == iVar22 + -1) {
    iVar19 = iVar22;
    if (iVar22 < 0) {
      iVar19 = iVar22 + 1;
    }
    FUN_00d7e2b8(param_1 + 8,iVar22 + (iVar19 >> 1) + 1);
    iVar12 = *(int *)(param_1 + 0x18);
    lVar16 = *(long *)(param_1 + 8);
  }
  plVar1 = (long *)(lVar16 + (long)iVar12 * 0x10);
  *plVar1 = param_2 - lVar15;
  plVar1[1] = param_3 - lVar17;
  pvVar11 = *(void **)(param_1 + 8);
  iVar19 = 0;
  iVar12 = (int)((ulong)(*(long *)(param_1 + 0x10) - (long)pvVar11) >> 4);
  if (iVar12 != 0) {
    iVar19 = (*(int *)(param_1 + 0x18) + 1) / iVar12;
  }
  iVar19 = (*(int *)(param_1 + 0x18) + 1) - iVar19 * iVar12;
  lVar17 = (param_3 - lVar17) - (param_2 - lVar15);
  lVar15 = -lVar17;
  if (-1 < lVar17) {
    lVar15 = lVar17;
  }
  *(int *)(param_1 + 0x18) = iVar19;
  lVar17 = *(long *)(param_1 + 0x130);
  if (*(long *)(param_1 + 0x130) < lVar15) {
    if (*(long *)(param_1 + 0x138) < lVar15) {
      uVar21 = *(int *)(param_1 + 0x20) + 1;
      if (*(int *)(param_1 + 0x20) == -1) {
        lVar15 = 0;
        pvVar8 = (void *)0x0;
      }
      else {
        lVar15 = (long)(int)uVar21;
        pvVar8 = operator_new__(-(ulong)(uVar21 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar21 << 4);
      }
      *(void **)(param_1 + 8) = pvVar8;
      *(void **)(param_1 + 0x10) = (void *)((long)pvVar8 + lVar15 * 0x10);
      if (pvVar11 != (void *)0x0) {
        operator_delete__(pvVar11);
      }
      param_1[0x18] = '\0';
      param_1[0x19] = '\0';
      param_1[0x1a] = '\0';
      param_1[0x1b] = '\0';
      param_1[0x1c] = '\0';
      param_1[0x1d] = '\0';
      param_1[0x1e] = '\0';
      param_1[0x1f] = '\0';
      param_1[0x130] = '\0';
      param_1[0x131] = '\0';
      param_1[0x132] = '\0';
      param_1[0x133] = '\0';
      param_1[0x134] = '\0';
      param_1[0x135] = '\0';
      param_1[0x136] = '\0';
      param_1[0x137] = '\0';
      param_1[0x30] = '\0';
      param_1[0x31] = '\0';
      param_1[0x32] = '\0';
      param_1[0x33] = '\0';
      param_1[0x34] = '\0';
      param_1[0x35] = '\0';
      param_1[0x36] = '\0';
      param_1[0x37] = '\0';
      param_1[0x38] = '\0';
      param_1[0x39] = '\0';
      param_1[0x3a] = '\0';
      param_1[0x3b] = '\0';
      param_1[0x3c] = '\0';
      param_1[0x3d] = '\0';
      param_1[0x3e] = '\0';
      param_1[0x3f] = '\0';
      *(long *)(param_1 + 0x28) = 0;
      param_1[0x40] = '\0';
      param_1[0x41] = '\0';
      param_1[0x42] = '\0';
      param_1[0x43] = '\0';
      return;
    }
    *(long *)(param_1 + 0x130) = lVar15;
    lVar17 = lVar15;
  }
  iVar22 = *(int *)(param_1 + 0x1c);
  iVar31 = iVar12;
  if (iVar22 <= iVar19) {
    iVar31 = 0;
  }
  iVar29 = iVar22;
  if (iVar31 + (iVar19 - iVar22) < 1) goto joined_r0x00d7e074;
  iVar31 = 0;
  if (iVar12 != 0) {
    iVar31 = iVar22 / iVar12;
  }
  uVar21 = iVar22 - iVar31 * iVar12;
  lVar15 = *(long *)((long)pvVar11 +
                    (-(ulong)(uVar21 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar21 << 4));
  if (param_2 - *(long *)(param_1 + 0x128) <= lVar15 + *(long *)(param_1 + 0x28))
  goto joined_r0x00d7e074;
  bVar7 = false;
  do {
    lVar15 = *(long *)((long)pvVar11 + (long)(int)uVar21 * 0x10 + 8) - lVar15;
    lVar16 = -lVar15;
    if (-1 < lVar15) {
      lVar16 = lVar15;
    }
    iVar31 = iVar19;
    if (iVar19 != iVar22) {
      iVar31 = 0;
      if (iVar12 != 0) {
        iVar31 = (iVar22 + 1) / iVar12;
      }
      iVar29 = (iVar22 + 1) - iVar31 * iVar12;
      *(int *)(param_1 + 0x1c) = iVar29;
      iVar31 = iVar29;
    }
    iVar22 = iVar31;
    bVar7 = (bool)(lVar16 == lVar17 | bVar7);
    iVar31 = iVar12;
    if (iVar22 <= iVar19) {
      iVar31 = 0;
    }
    uVar13 = iVar31 + (iVar19 - iVar22);
    if ((int)uVar13 < 1) {
      if (!bVar7) goto joined_r0x00d7e074;
      lVar15 = 0;
      goto LAB_00d7dd44;
    }
    iVar31 = 0;
    if (iVar12 != 0) {
      iVar31 = iVar22 / iVar12;
    }
    uVar21 = iVar22 - iVar31 * iVar12;
    lVar15 = *(long *)((long)pvVar11 +
                      (-(ulong)(uVar21 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar21 << 4));
  } while (lVar15 + *(long *)(param_1 + 0x28) < param_2 - *(long *)(param_1 + 0x128));
  if (!bVar7) goto joined_r0x00d7e074;
  if (uVar13 < 2) {
    uVar21 = 0;
    lVar15 = 0;
LAB_00d7dd0c:
    iVar31 = uVar13 - uVar21;
    iVar22 = iVar22 + uVar21;
    lVar17 = lVar15;
    do {
      iVar6 = 0;
      if (iVar12 != 0) {
        iVar6 = iVar22 / iVar12;
      }
      iVar6 = iVar22 - iVar6 * iVar12;
      iVar22 = iVar22 + 1;
      plVar1 = (long *)((long)pvVar11 + (long)iVar6 * 0x10);
      lVar16 = plVar1[1] - *plVar1;
      lVar15 = -lVar16;
      if (-1 < lVar16) {
        lVar15 = lVar16;
      }
      if (lVar15 <= lVar17) {
        lVar15 = lVar17;
      }
      iVar31 = iVar31 + -1;
      lVar17 = lVar15;
    } while (iVar31 != 0);
  }
  else {
    uVar21 = uVar13 & 0xfffffffe;
    lVar17 = 0;
    lVar16 = 0;
    uVar26 = uVar21;
    iVar31 = iVar22;
    do {
      iVar6 = iVar31 + 1;
      iVar5 = 0;
      if (iVar12 != 0) {
        iVar5 = iVar31 / iVar12;
      }
      iVar5 = iVar31 - iVar5 * iVar12;
      iVar31 = iVar31 + 2;
      iVar14 = 0;
      if (iVar12 != 0) {
        iVar14 = iVar6 / iVar12;
      }
      plVar1 = (long *)((long)pvVar11 + (long)iVar5 * 0x10);
      plVar2 = (long *)((long)pvVar11 + (long)(iVar6 - iVar14 * iVar12) * 0x10);
      lVar25 = plVar1[1] - *plVar1;
      lVar15 = -lVar25;
      if (-1 < lVar25) {
        lVar15 = lVar25;
      }
      lVar28 = plVar2[1] - *plVar2;
      lVar25 = -lVar28;
      if (-1 < lVar28) {
        lVar25 = lVar28;
      }
      if (lVar15 <= lVar17) {
        lVar15 = lVar17;
      }
      if (lVar25 <= lVar16) {
        lVar25 = lVar16;
      }
      uVar26 = uVar26 - 2;
      lVar17 = lVar15;
      lVar16 = lVar25;
    } while (uVar26 != 0);
    if (lVar15 <= lVar25) {
      lVar15 = lVar25;
    }
    if (uVar13 != uVar21) goto LAB_00d7dd0c;
  }
LAB_00d7dd44:
  *(long *)(param_1 + 0x130) = lVar15;
joined_r0x00d7e074:
  iVar22 = iVar19 - iVar29;
  if (iVar19 < iVar29) {
    iVar22 = iVar22 + iVar12;
  }
  if (iVar22 < 2) {
    param_1[0x38] = '\0';
    param_1[0x39] = '\0';
    param_1[0x3a] = '\0';
    param_1[0x3b] = '\0';
    param_1[0x3c] = '\0';
    param_1[0x3d] = '\0';
    param_1[0x3e] = '\0';
    param_1[0x3f] = '\0';
    param_1[0x40] = '\0';
    param_1[0x41] = '\0';
    param_1[0x42] = '\0';
    param_1[0x43] = '\0';
  }
  else {
    iVar31 = iVar22 + iVar29 + -1;
    iVar6 = iVar22 + iVar29 + -2;
    iVar22 = 0;
    if (iVar12 != 0) {
      iVar22 = iVar31 / iVar12;
    }
    iVar5 = 0;
    if (iVar12 != 0) {
      iVar5 = iVar6 / iVar12;
    }
    iVar14 = *(int *)(param_1 + 0x40);
    lVar15 = *(long *)((long)pvVar11 + (long)(iVar31 - iVar22 * iVar12) * 0x10 + 8) -
             *(long *)((long)pvVar11 + (long)(iVar6 - iVar5 * iVar12) * 0x10 + 8);
    if ((iVar14 == 0) || (lVar15 != *(long *)(param_1 + 0x38))) {
      *(long *)(param_1 + 0x38) = lVar15;
      param_1[0x40] = '\x01';
      param_1[0x41] = '\0';
      param_1[0x42] = '\0';
      param_1[0x43] = '\0';
    }
    else {
      if (iVar14 < 1000000) {
        iVar14 = iVar14 + 1;
        *(int *)(param_1 + 0x40) = iVar14;
      }
      if ((*param_1 != '\0') && (0x32 < iVar14)) {
        iVar22 = iVar12;
        if (iVar29 <= iVar19) {
          iVar22 = 0;
        }
        if (0x31 < (iVar19 + iVar22) - iVar29) {
          lVar15 = 0;
          iVar22 = iVar12;
          if (iVar29 <= iVar19) {
            iVar22 = 0;
          }
          lVar17 = 0;
          iVar22 = iVar22 + iVar19;
          local_200[0x2f] = 0;
          local_200[0x2e] = 0;
          local_200[0x31] = 0;
          local_200[0x30] = 0;
          local_200[0x2b] = 0;
          local_200[0x2a] = 0;
          local_200[0x2d] = 0;
          local_200[0x2c] = 0;
          local_200[0x27] = 0;
          local_200[0x26] = 0;
          local_200[0x29] = 0;
          local_200[0x28] = 0;
          local_200[0x23] = 0;
          local_200[0x22] = 0;
          local_200[0x25] = 0;
          local_200[0x24] = 0;
          local_200[0x1f] = 0;
          local_200[0x1e] = 0;
          local_200[0x21] = 0;
          local_200[0x20] = 0;
          local_200[0x1b] = 0;
          local_200[0x1a] = 0;
          local_200[0x1d] = 0;
          local_200[0x1c] = 0;
          local_200[0x17] = 0;
          local_200[0x16] = 0;
          local_200[0x19] = 0;
          local_200[0x18] = 0;
          local_200[0x13] = 0;
          local_200[0x12] = 0;
          local_200[0x15] = 0;
          local_200[0x14] = 0;
          local_200[0xf] = 0;
          local_200[0xe] = 0;
          local_200[0x11] = 0;
          local_200[0x10] = 0;
          local_200[0xb] = 0;
          local_200[10] = 0;
          local_200[0xd] = 0;
          local_200[0xc] = 0;
          local_200[7] = 0;
          local_200[6] = 0;
          local_200[9] = 0;
          local_200[8] = 0;
          local_200[3] = 0;
          local_200[2] = 0;
          local_200[5] = 0;
          local_200[4] = 0;
          local_200[1] = 0;
          local_200[0] = 0;
          do {
            iVar22 = iVar22 + -1;
            iVar31 = 0;
            if (iVar12 != 0) {
              iVar31 = iVar22 / iVar12;
            }
            plVar1 = (long *)((long)pvVar11 + (long)(iVar22 - iVar31 * iVar12) * 0x10);
            lVar16 = plVar1[1] - *plVar1;
            lVar17 = lVar16 + lVar17;
            *(long *)((long)local_200 + lVar15) = lVar16;
            lVar15 = lVar15 + 8;
          } while (lVar15 != 400);
          uVar30 = lVar17 / 400;
          lVar17 = lVar17 / 0x32;
          uVar32 = -uVar30;
          if (-1 < (long)uVar30) {
            uVar32 = uVar30;
          }
          uVar18 = local_200[0] - lVar17;
          uVar30 = -uVar18;
          if (-1 < (long)uVar18) {
            uVar30 = uVar18;
          }
          if (uVar30 <= uVar32) {
            uVar30 = 0;
            do {
              uVar18 = uVar30;
              if (uVar18 == 0x31) goto LAB_00d7ded8;
              uVar30 = *(long *)(((ulong)local_200 | 8) + uVar18 * 8) - lVar17;
              uVar3 = -uVar30;
              if (-1 < (long)uVar30) {
                uVar3 = uVar30;
              }
              uVar30 = uVar18 + 1;
            } while (uVar3 <= uVar32);
            lVar17 = 0;
LAB_00d7ded8:
            if (0x30 < uVar18) {
              puVar9 = operator_new__(0x810);
              iVar12 = 0;
              uVar21 = 0;
              puVar20 = puVar9 + 0x102;
              iVar22 = iVar19 - iVar29;
              if (iVar29 <= iVar19) goto LAB_00d7df14;
LAB_00d7df00:
              lVar15 = *(long *)(param_1 + 8);
              uVar32 = (ulong)(*(long *)(param_1 + 0x10) - lVar15) >> 4;
              iVar22 = iVar22 + (int)uVar32;
              do {
                uVar30 = (ulong)((long)puVar20 - (long)puVar9) >> 4;
                uVar13 = (uint)uVar30;
                if (uVar21 + (uVar13 & (int)uVar21 >> 0x1f) == uVar13 - 1) {
                  uVar26 = uVar13;
                  if ((int)uVar13 < 0) {
                    uVar26 = uVar13 + 1;
                  }
                  uVar26 = uVar13 + ((int)uVar26 >> 1) + 1;
                  if (uVar26 == 0) {
                    lVar16 = 0;
                    puVar10 = (undefined8 *)0x0;
                    if ((int)uVar21 < 0) goto LAB_00d7df9c;
LAB_00d7df80:
                    uVar30 = 0;
LAB_00d7dfc0:
                    uVar13 = (uint)uVar30;
                    if (0 < (int)uVar21) {
                      uVar18 = (ulong)uVar21;
                      puVar20 = puVar10 + (uVar30 & 0xffffffff) * 2;
                      puVar24 = puVar9;
                      do {
                        uVar33 = *puVar24;
                        uVar18 = uVar18 - 1;
                        uVar13 = (int)uVar30 + 1;
                        uVar30 = (ulong)uVar13;
                        puVar20[1] = puVar24[1];
                        *puVar20 = uVar33;
                        puVar20 = puVar20 + 2;
                        puVar24 = puVar24 + 2;
                      } while (uVar18 != 0);
                    }
                  }
                  else {
                    /* try { // try from 00d7df64 to 00d7df67 has its CatchHandler @ 00d7e1b0 */
                    puVar10 = operator_new__(-(ulong)(uVar26 >> 0x1f) & 0xfffffff000000000 |
                                             (ulong)uVar26 << 4);
                    lVar16 = (long)(int)uVar26;
                    if (-1 < (int)uVar21) goto LAB_00d7df80;
LAB_00d7df9c:
                    if (0 < (int)uVar13) {
                      uVar18 = (ulong)((long)puVar20 - (long)puVar9) >> 4 & 0xffffffff;
                      puVar20 = puVar10;
                      puVar24 = puVar9;
                      do {
                        uVar33 = *puVar24;
                        uVar18 = uVar18 - 1;
                        puVar20[1] = puVar24[1];
                        *puVar20 = uVar33;
                        puVar20 = puVar20 + 2;
                        puVar24 = puVar24 + 2;
                      } while (uVar18 != 0);
                      goto LAB_00d7dfc0;
                    }
                    uVar13 = 0;
                  }
                  uVar21 = uVar13;
                  puVar20 = puVar10 + lVar16 * 2;
                  operator_delete__(puVar9);
                  puVar9 = puVar10;
                }
                iVar29 = iVar12 + iVar29;
                iVar12 = iVar12 + 1;
                iVar22 = iVar29 + iVar22 + -0x33;
                iVar19 = 0;
                iVar31 = (int)uVar32;
                if (iVar31 != 0) {
                  iVar19 = iVar22 / iVar31;
                }
                iVar29 = 0;
                uVar13 = (uint)((ulong)((long)puVar20 - (long)puVar9) >> 4);
                if (uVar13 != 0) {
                  iVar29 = (int)(uVar21 + 1) / (int)uVar13;
                }
                puVar10 = (undefined8 *)(lVar15 + (long)(iVar22 - iVar19 * iVar31) * 0x10);
                uVar33 = *puVar10;
                (puVar9 + (long)(int)uVar21 * 2)[1] = puVar10[1];
                puVar9[(long)(int)uVar21 * 2] = uVar33;
                uVar21 = (uVar21 + 1) - iVar29 * uVar13;
                if (iVar12 == 0x32) {
                  pvVar11 = *(void **)(param_1 + 8);
                  *(undefined8 **)(param_1 + 8) = puVar9;
                  *(undefined8 **)(param_1 + 0x10) = puVar20;
                  *(uint *)(param_1 + 0x18) = uVar21;
                  iVar19 = uVar21 + (uVar13 & (int)uVar21 >> 0x1f);
                  param_1[0x1c] = '\0';
                  param_1[0x1d] = '\0';
                  param_1[0x1e] = '\0';
                  param_1[0x1f] = '\0';
                  param_1[0x20] = -0x80;
                  param_1[0x21] = '\0';
                  param_1[0x22] = '\0';
                  param_1[0x23] = '\0';
                  if (0 < iVar19) {
                    iVar12 = 0;
                    do {
                      iVar22 = 0;
                      if (uVar13 != 0) {
                        iVar22 = iVar12 / (int)uVar13;
                      }
                      uVar26 = iVar12 - iVar22 * uVar13;
                      iVar12 = iVar12 + 1;
                      puVar9[(ulong)uVar26 * 2 + 1] = puVar9[(ulong)uVar26 * 2 + 1] - lVar17;
                    } while (iVar12 < iVar19);
                  }
                  lVar15 = *(long *)(param_1 + 8);
                  uVar13 = (uint)((ulong)(*(long *)(param_1 + 0x10) - lVar15) >> 4);
                  uVar21 = uVar21 + (uVar13 & (int)uVar21 >> 0x1f);
                  *(long *)(param_1 + 0x30) = *(long *)(param_1 + 0x30) + lVar17;
                  if ((int)uVar21 < 1) {
                    lVar17 = 0;
                  }
                  else {
                    if (uVar21 != 1) {
                      uVar26 = 0;
                      uVar23 = uVar21 & 0xfffffffe;
                      lVar16 = 0;
                      lVar25 = 0;
                      do {
                        iVar19 = uVar26 + 1;
                        iVar12 = 0;
                        if (uVar13 != 0) {
                          iVar12 = (int)uVar26 / (int)uVar13;
                        }
                        uVar4 = uVar26 - iVar12 * uVar13;
                        uVar26 = uVar26 + 2;
                        iVar12 = 0;
                        if (uVar13 != 0) {
                          iVar12 = iVar19 / (int)uVar13;
                        }
                        plVar1 = (long *)(lVar15 + (ulong)uVar4 * 0x10);
                        plVar2 = (long *)(lVar15 + (ulong)(iVar19 - iVar12 * uVar13) * 0x10);
                        lVar28 = plVar1[1] - *plVar1;
                        lVar17 = -lVar28;
                        if (-1 < lVar28) {
                          lVar17 = lVar28;
                        }
                        lVar27 = plVar2[1] - *plVar2;
                        lVar28 = -lVar27;
                        if (-1 < lVar27) {
                          lVar28 = lVar27;
                        }
                        if (lVar17 <= lVar16) {
                          lVar17 = lVar16;
                        }
                        if (lVar28 <= lVar25) {
                          lVar28 = lVar25;
                        }
                        lVar16 = lVar17;
                        lVar25 = lVar28;
                      } while (uVar26 != uVar23);
                      if (lVar28 < lVar17) goto LAB_00d7e1e8;
                      lVar17 = lVar28;
                      goto LAB_00d7e1e8;
                    }
                    uVar23 = 0;
                    lVar16 = 0;
                    do {
                      iVar19 = 0;
                      if (uVar13 != 0) {
                        iVar19 = (int)uVar23 / (int)uVar13;
                      }
                      uVar26 = uVar23 - iVar19 * uVar13;
                      uVar23 = uVar23 + 1;
                      plVar1 = (long *)(lVar15 + (ulong)uVar26 * 0x10);
                      lVar25 = plVar1[1] - *plVar1;
                      lVar17 = -lVar25;
                      if (-1 < lVar25) {
                        lVar17 = lVar25;
                      }
                      if (lVar17 <= lVar16) {
                        lVar17 = lVar16;
                      }
LAB_00d7e1e8:
                      lVar16 = lVar17;
                    } while (uVar21 != uVar23);
                  }
                  *(long *)(param_1 + 0x130) = lVar17;
                  if (pvVar11 == (void *)0x0) {
                    return;
                  }
                  operator_delete__(pvVar11);
                  return;
                }
                iVar29 = *(int *)(param_1 + 0x1c);
                iVar22 = *(int *)(param_1 + 0x18) - iVar29;
                if (*(int *)(param_1 + 0x18) < iVar29) goto LAB_00d7df00;
LAB_00d7df14:
                lVar15 = *(long *)(param_1 + 8);
                uVar32 = (ulong)(*(long *)(param_1 + 0x10) - lVar15) >> 4;
              } while( true );
            }
          }
        }
      }
    }
  }
  return;
}

