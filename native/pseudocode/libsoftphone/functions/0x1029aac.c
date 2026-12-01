// rea decompile_all
// name: FUN_01029aac
// address: 0x1029aac
// body: available
// range: 0x1029aac-0x102a63f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_01029aac(long *param_1,ulong param_2,ushort param_3)

{
  int *piVar1;
  uint *puVar2;
  ulong *puVar3;
  uint uVar4;
  long *plVar5;
  long lVar6;
  ulong *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  ushort uVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint *puVar18;
  uint uVar19;
  ulong uVar20;
  uint *puVar21;
  char *pcVar22;
  undefined1 uVar23;
  short sVar24;
  undefined8 *puVar25;
  long *plVar26;
  code *pcVar27;
  long *plVar28;
  uint *puVar29;
  ulong uVar30;
  ushort *puVar31;
  long lVar32;
  undefined8 *puVar33;
  long lVar34;
  byte *pbVar35;
  uint uVar36;
  ulong uVar37;
  int iVar38;
  int iVar39;
  uint *puVar40;
  long lVar41;
  int *piVar42;
  ulong uVar43;
  uint uVar44;
  ulong uVar45;
  long lVar46;
  void *__s;
  double dVar47;
  
  lVar6 = param_1[1];
  puVar29 = (uint *)param_1[2];
  puVar7 = (ulong *)param_1[3];
  plVar5 = *(long **)*param_1;
  lVar34 = ((long *)*param_1)[1];
  iVar15 = *(int *)(lVar6 + 0x14);
  uVar45 = (ulong)(byte)puVar7[2];
  lVar46 = *plVar5;
  puVar25 = *(undefined8 **)(lVar34 + uVar45 * 0x70 + 0x28);
  if (iVar15 < 1) {
    uVar19 = 0;
  }
  else {
    lVar41 = *(long *)(lVar6 + 0x20);
    iVar17 = *(int *)(lVar34 + uVar45 * 0x70 + 0x48);
    if (iVar15 - 1U == 0) {
      uVar19 = 0;
      uVar30 = 0;
      lVar32 = lVar41;
    }
    else {
      uVar37 = (ulong)(iVar15 - 1U) + 1;
      uVar30 = uVar37 & 0x1fffffffe;
      iVar38 = 0;
      iVar39 = 0;
      lVar32 = lVar41 + uVar30 * 0x38;
      piVar42 = (int *)(lVar41 + 0x44);
      uVar20 = param_2;
      uVar43 = uVar30;
      do {
        uVar19 = (uint)uVar20;
        piVar1 = piVar42 + -0xe;
        if (*piVar1 == iVar17) {
          uVar19 = (uint)*(ushort *)((long)piVar42 + -0x2a);
        }
        iVar8 = *piVar42;
        if (iVar8 == iVar17) {
          param_3 = *(ushort *)((long)piVar42 + 0xe);
        }
        piVar42 = piVar42 + 0x1c;
        bVar14 = (param_3 & 0xfb7f) != 0;
        param_3 = (ushort)bVar14;
        uVar44 = (uint)(iVar8 == iVar17 && bVar14);
        uVar20 = (ulong)uVar44;
        iVar38 = iVar38 + (uint)(*piVar1 == iVar17 && (uVar19 & 0xfb7f) != 0);
        iVar39 = iVar39 + uVar44;
        uVar43 = uVar43 - 2;
      } while (uVar43 != 0);
      uVar19 = iVar39 + iVar38;
      if (uVar37 == uVar30) goto LAB_01029bc4;
    }
    iVar15 = iVar15 - (int)uVar30;
    puVar31 = (ushort *)(lVar32 + 0x1a);
    do {
      if ((*(int *)(puVar31 + -7) == iVar17) && ((*puVar31 & 0xfb7f) != 0)) {
        uVar19 = uVar19 + 1;
      }
      iVar15 = iVar15 + -1;
      puVar31 = puVar31 + 0x1c;
    } while (iVar15 != 0);
  }
LAB_01029bc4:
  if (puVar29 == (uint *)0x0) {
    uVar30 = 0;
  }
  else {
    uVar44 = *puVar29;
    if ((int)uVar44 < 1) {
      uVar30 = 0;
    }
    else {
      uVar30 = 0;
      puVar33 = *(undefined8 **)(puVar29 + 2);
      do {
        if ((*(char *)*puVar33 != -0x66) ||
           (*(int *)((char *)*puVar33 + 0x2c) != *(int *)(lVar34 + uVar45 * 0x70 + 0x48)))
        goto LAB_01029c70;
        uVar30 = uVar30 + 1;
        puVar33 = puVar33 + 4;
      } while (uVar44 != uVar30);
      uVar30 = (ulong)uVar44;
    }
LAB_01029c70:
    if ((uint)uVar30 != uVar44) {
      uVar44 = 0;
    }
    uVar30 = (ulong)uVar44;
  }
  puVar18 = (uint *)FUN_00fb9b4c(lVar46,(-(uVar30 >> 0x1f) & 0xfffffff800000000 | uVar30 << 3) +
                                        (long)(int)uVar19 * 0x14 + 0x50);
  if (puVar18 == (uint *)0x0) {
    FUN_00fbc9d8(plVar5,"out of memory");
    return 7;
  }
  puVar2 = puVar18 + 0x14;
  uVar16 = (uint)uVar30;
  *puVar18 = uVar19;
  puVar18[4] = uVar16;
  uVar44 = *(uint *)(lVar6 + 0x14);
  *(uint **)(puVar18 + 2) = puVar2;
  *(uint **)(puVar18 + 6) = puVar2 + (long)(int)uVar19 * 3;
  *(uint **)(puVar18 + 8) = puVar2 + (long)(int)uVar19 * 3 + (long)(int)uVar16 * 2;
  if (0 < (int)uVar44) {
    uVar36 = 0;
    iVar15 = 0;
    puVar40 = (uint *)(*(long *)(lVar6 + 0x20) + 0x10);
    uVar9 = *(uint *)(lVar34 + uVar45 * 0x70 + 0x48);
    do {
      if ((puVar40[-1] == uVar9) &&
         (uVar11 = *(ushort *)((long)puVar40 + 10), (uVar11 & 0xfb7f) != 0)) {
        puVar21 = puVar2 + (long)iVar15 * 3;
        uVar23 = 2;
        if ((uVar11 & 0xff) != 1) {
          uVar23 = (char)uVar11;
        }
        iVar15 = iVar15 + 1;
        *puVar21 = *puVar40;
        puVar21[2] = uVar36;
        *(undefined1 *)(puVar21 + 1) = uVar23;
      }
      uVar36 = uVar36 + 1;
      puVar40 = puVar40 + 0xe;
    } while (uVar44 != uVar36);
  }
  if (0 < (int)uVar16) {
    plVar26 = *(long **)(puVar29 + 2);
    puVar29 = puVar18 + (long)(int)uVar19 * 3 + 0x15;
    do {
      lVar34 = *plVar26;
      uVar30 = uVar30 - 1;
      plVar28 = plVar26 + 3;
      plVar26 = plVar26 + 4;
      sVar24 = *(short *)(lVar34 + 0x30);
      *(char *)puVar29 = (char)*plVar28;
      puVar29[-1] = (int)sVar24;
      puVar29 = puVar29 + 2;
    } while (uVar30 != 0);
  }
  *(undefined1 *)((long)puVar7 + 0x1c) = 0;
  uVar19 = *puVar18;
  uVar45 = (ulong)uVar19;
  __s = *(void **)(puVar18 + 8);
  *puVar7 = 0;
  *(undefined2 *)((long)puVar7 + 0x12) = 0;
  *(undefined4 *)(puVar7 + 5) = 0x400;
  *(undefined2 *)((long)puVar7 + 0x2c) = 0;
  iVar15 = FUN_0102b3c8(lVar46,puVar7,uVar45);
  if (iVar15 != 0) {
    FUN_00faf0e0(lVar46,puVar18);
    return 7;
  }
  puVar3 = (ulong *)(puVar18 + 0xc);
  bVar12 = false;
  bVar14 = false;
  uVar44 = 0;
  do {
    if ((!bVar14) && ((uVar44 & 1) != 0)) {
      if (2 < (int)uVar44) break;
      uVar44 = uVar44 + 1;
    }
    if ((!bVar12) && (1 < (int)uVar44)) break;
    uVar16 = *puVar18;
    if (0 < (int)uVar16) {
      lVar34 = *(long *)(lVar6 + 0x20);
      pbVar35 = (byte *)(*(long *)(puVar18 + 2) + 5);
      uVar36 = uVar16;
      do {
        lVar41 = (long)*(int *)(pbVar35 + 3);
        bVar13 = bVar14;
        if (uVar44 == 2) {
          bVar14 = (bool)(~*(byte *)(lVar34 + lVar41 * 0x38 + 0x1a) & 1);
LAB_01029f10:
          *pbVar35 = bVar14;
        }
        else {
          if (uVar44 == 1) {
            bVar14 = *(long *)(lVar34 + lVar41 * 0x38 + 0x28) == 0;
            goto LAB_01029f10;
          }
          if (uVar44 == 0) {
            lVar41 = lVar34 + lVar41 * 0x38;
            *pbVar35 = 0;
            uVar11 = *(ushort *)(lVar41 + 0x1a);
            lVar41 = *(long *)(lVar41 + 0x28);
            if ((uVar11 & 1) != 0 || lVar41 == 0) {
              bVar13 = true;
            }
            if (lVar41 == 0) {
              if ((uVar11 & 1) == 0) goto LAB_01029e80;
            }
            else {
              bVar12 = true;
            }
          }
          else {
LAB_01029e80:
            *pbVar35 = 1;
            bVar13 = bVar14;
          }
        }
        bVar14 = bVar13;
        pbVar35 = pbVar35 + 0xc;
        uVar36 = uVar36 - 1;
      } while (uVar36 != 0);
    }
    memset(__s,0,(long)(int)uVar16 << 3);
    if ((puVar18[0xe] != 0) && (uVar30 = *puVar3, uVar30 != 0)) {
      if (DAT_0141bbd8 == 0) {
        pcVar27 = DAT_0141bc08;
      }
      else {
        if (DAT_0146b5c8 != 0) {
          (*DAT_0141bc60)();
        }
        iVar15 = (*DAT_0141bc18)(uVar30);
        DAT_0146b520 = DAT_0146b520 - iVar15;
        DAT_0146b568 = DAT_0146b568 + -1;
        (*DAT_0141bc08)(uVar30);
        if (DAT_0146b5c8 == 0) goto LAB_01029fd0;
        uVar30 = DAT_0146b5c8;
        pcVar27 = DAT_0141bc70;
      }
      (*pcVar27)(uVar30);
    }
LAB_01029fd0:
    puVar18[10] = 0;
    *puVar3 = 0;
    puVar18[0xe] = 0;
    puVar18[0xf] = 0;
    lVar34 = *plVar5;
    puVar18[0x10] = 0xa2879f2e;
    puVar18[0x11] = 0x546d42ae;
    puVar18[0x12] = 0x19;
    puVar18[0x13] = 0;
    plVar26 = puVar25 + 0xb;
    do {
      plVar28 = (long *)*plVar26;
      plVar26 = plVar28 + 5;
    } while (*plVar28 != lVar34);
    plVar26 = (long *)plVar28[2];
    uVar16 = (**(code **)(*plVar26 + 0x18))(plVar26,puVar18);
    if (uVar16 != 0) {
      if (uVar16 == 7) {
        *(undefined1 *)(*plVar5 + 0x51) = 1;
      }
      else {
        pcVar22 = (char *)plVar26[2];
        if ((pcVar22 == (char *)0x0) && (pcVar22 = "abort due to ROLLBACK", uVar16 != 0x204)) {
          uVar16 = uVar16 & 0xff;
          pcVar22 = "unknown error";
          if (uVar16 < 0x1b && uVar16 != 2) {
            pcVar22 = (&PTR_s_not_an_error_013f18f0)[uVar16];
          }
        }
        FUN_00fbc9d8(plVar5,&DAT_0027c3ec,pcVar22);
      }
    }
    uVar30 = plVar26[2];
    if (uVar30 != 0) {
      if (DAT_0141bbd8 == 0) {
        pcVar27 = DAT_0141bc08;
      }
      else {
        if (DAT_0146b5c8 != 0) {
          (*DAT_0141bc60)();
        }
        iVar15 = (*DAT_0141bc18)(uVar30);
        DAT_0146b520 = DAT_0146b520 - iVar15;
        DAT_0146b568 = DAT_0146b568 + -1;
        (*DAT_0141bc08)(uVar30);
        if (DAT_0146b5c8 == 0) goto LAB_0102a134;
        uVar30 = DAT_0146b5c8;
        pcVar27 = DAT_0141bc70;
      }
      (*pcVar27)(uVar30);
    }
LAB_0102a134:
    uVar16 = *puVar18;
    plVar26[2] = 0;
    if (0 < (int)uVar16) {
      lVar41 = 0;
      lVar34 = 0;
      lVar32 = 5;
      do {
        if ((*(char *)(*(long *)(puVar18 + 2) + lVar32) == '\0') &&
           (0 < *(int *)(*(long *)(puVar18 + 8) + lVar41))) {
          FUN_00fbc9d8(plVar5,"table %s: xBestIndex returned an invalid plan",*puVar25);
          uVar16 = *puVar18;
        }
        lVar34 = lVar34 + 1;
        lVar41 = lVar41 + 8;
        lVar32 = lVar32 + 0xc;
      } while (lVar34 < (int)uVar16);
    }
    iVar15 = *(int *)((long)plVar5 + 0x4c);
    if (iVar15 != 0) goto LAB_0102a568;
    *puVar7 = param_2;
    lVar34 = *(long *)(puVar18 + 2);
    if (0 < (int)uVar19) {
      lVar41 = 0;
      do {
        *(undefined8 *)(puVar7[7] + lVar41) = 0;
        lVar41 = lVar41 + 8;
      } while (uVar45 * 8 != lVar41);
      puVar29 = (uint *)(lVar34 + 8);
      uVar16 = 0xffffffff;
      *(undefined2 *)((long)puVar7 + 0x1e) = 0;
      uVar30 = uVar45;
      pcVar22 = (char *)((long)__s + 4);
      uVar37 = param_2;
LAB_0102a214:
      uVar36 = *(uint *)(pcVar22 + -4);
      uVar9 = uVar36 - 1;
      if ((int)uVar36 < 1) {
LAB_0102a204:
        pcVar22 = pcVar22 + 8;
        uVar30 = uVar30 - 1;
        puVar29 = puVar29 + 3;
        if (uVar30 == 0) goto LAB_0102a2c0;
        goto LAB_0102a214;
      }
      if ((int)uVar36 <= (int)uVar19) {
        uVar10 = *puVar29;
        if (((-1 < (int)uVar10) && ((int)uVar10 < *(int *)(lVar6 + 0x14))) &&
           (*(long *)(puVar7[7] + (ulong)uVar9 * 8) == 0)) {
          lVar34 = *(long *)(lVar6 + 0x20);
          uVar4 = uVar9;
          if ((int)uVar9 <= (int)uVar16) {
            uVar4 = uVar16;
          }
          lVar41 = lVar34 + (ulong)uVar10 * 0x38;
          *(long *)(puVar7[7] + (ulong)uVar9 * 8) = lVar41;
          uVar37 = *(ulong *)(lVar41 + 0x28) | uVar37;
          *puVar7 = uVar37;
          if ((uVar36 < 0x11) && (*pcVar22 != '\0')) {
            *(ushort *)((long)puVar7 + 0x1e) =
                 *(ushort *)((long)puVar7 + 0x1e) | (ushort)(1 << (ulong)(uVar9 & 0x1f));
          }
          uVar16 = uVar4;
          if ((*(ushort *)(lVar34 + (ulong)uVar10 * 0x38 + 0x1a) & 1) == 0) goto LAB_0102a204;
          if (*pcVar22 == '\0') goto LAB_0102a534;
          puVar18[0xf] = 0;
          goto LAB_0102a204;
        }
      }
      FUN_00fbc9d8(plVar5,"%s.xBestIndex() malfunction",*puVar25);
      iVar15 = 1;
      goto LAB_0102a568;
    }
    uVar16 = 0xffffffff;
    *(undefined2 *)((long)puVar7 + 0x1e) = 0;
LAB_0102a2c0:
    *(uint *)(puVar7 + 3) = puVar18[10];
    uVar36 = puVar18[0xe];
    *(short *)((long)puVar7 + 0x2c) = (short)uVar16 + 1;
    *(char *)((long)puVar7 + 0x1c) = (char)uVar36;
    puVar18[0xe] = 0;
    puVar7[4] = *(ulong *)(puVar18 + 0xc);
    if (puVar18[0xf] == 0) {
      uVar23 = 0;
    }
    else {
      uVar23 = (undefined1)puVar18[4];
    }
    *(undefined1 *)((long)puVar7 + 0x1d) = uVar23;
    sVar24 = 0;
    dVar47 = *(double *)(puVar18 + 0x10);
    *(undefined2 *)((long)puVar7 + 0x12) = 0;
    if (1.0 < dVar47) {
      if (dVar47 <= 2000000000.0) {
        uVar30 = (ulong)dVar47;
        if (uVar30 < 8) {
          if (uVar30 < 2) {
            sVar24 = 0;
            goto LAB_0102a3d0;
          }
          sVar24 = 0x28;
          uVar37 = uVar30;
          do {
            uVar30 = uVar37 << 1;
            sVar24 = sVar24 + -10;
            bVar13 = uVar37 < 4;
            uVar37 = uVar30;
          } while (bVar13);
        }
        else {
          sVar24 = 0x28;
          if (0xff < uVar30) {
            uVar37 = uVar30;
            do {
              uVar30 = uVar37 >> 4;
              sVar24 = sVar24 + 0x28;
              bVar13 = 0xfff < uVar37;
              uVar37 = uVar30;
            } while (bVar13);
          }
          uVar37 = uVar30;
          if (0xf < uVar30) {
            do {
              uVar30 = uVar37 >> 1;
              sVar24 = sVar24 + 10;
              bVar13 = 0x1f < uVar37;
              uVar37 = uVar30;
            } while (bVar13);
          }
        }
        sVar24 = sVar24 + (&DAT_002cf740)[uVar30 & 7] + -10;
      }
      else {
        sVar24 = (ushort)((ulong)dVar47 >> 0x34) * 10 + -0x27ec;
      }
    }
LAB_0102a3d0:
    uVar30 = *(ulong *)(puVar18 + 0x12);
    *(short *)((long)puVar7 + 0x14) = sVar24;
    if (uVar30 < 8) {
      if (1 < uVar30) {
        sVar24 = 0x28;
        uVar37 = uVar30;
        do {
          uVar30 = uVar37 << 1;
          sVar24 = sVar24 + -10;
          bVar13 = uVar37 < 4;
          uVar37 = uVar30;
        } while (bVar13);
        goto LAB_0102a45c;
      }
      sVar24 = 0;
    }
    else {
      sVar24 = 0x28;
      if (0xff < uVar30) {
        uVar37 = uVar30;
        do {
          uVar30 = uVar37 >> 4;
          sVar24 = sVar24 + 0x28;
          bVar13 = 0xfff < uVar37;
          uVar37 = uVar30;
        } while (bVar13);
      }
      uVar37 = uVar30;
      if (0xf < uVar30) {
        do {
          uVar30 = uVar37 >> 1;
          sVar24 = sVar24 + 10;
          bVar13 = 0x1f < uVar37;
          uVar37 = uVar30;
        } while (bVar13);
      }
LAB_0102a45c:
      sVar24 = sVar24 + (&DAT_002cf740)[uVar30 & 7] + -10;
    }
    *(short *)((long)puVar7 + 0x16) = sVar24;
    FUN_0102b4ec(param_1,puVar7);
    if (*(char *)((long)puVar7 + 0x1c) != '\0') {
      uVar30 = puVar7[4];
      if (uVar30 != 0) {
        if (DAT_0141bbd8 == 0) {
          pcVar27 = DAT_0141bc08;
        }
        else {
          if (DAT_0146b5c8 != 0) {
            (*DAT_0141bc60)();
          }
          iVar15 = (*DAT_0141bc18)(uVar30);
          DAT_0146b520 = DAT_0146b520 - iVar15;
          DAT_0146b568 = DAT_0146b568 + -1;
          (*DAT_0141bc08)(uVar30);
          if (DAT_0146b5c8 == 0) goto LAB_0102a528;
          uVar30 = DAT_0146b5c8;
          pcVar27 = DAT_0141bc70;
        }
        (*pcVar27)(uVar30);
      }
LAB_0102a528:
      *(undefined1 *)((long)puVar7 + 0x1c) = 0;
    }
LAB_0102a534:
    bVar13 = (int)uVar44 < 3;
    uVar44 = uVar44 + 1;
  } while (bVar13);
  iVar15 = 0;
LAB_0102a568:
  if ((puVar18[0xe] != 0) && (uVar45 = *puVar3, uVar45 != 0)) {
    if (DAT_0141bbd8 == 0) {
      pcVar27 = DAT_0141bc08;
    }
    else {
      if (DAT_0146b5c8 != 0) {
        (*DAT_0141bc60)();
      }
      iVar17 = (*DAT_0141bc18)(uVar45);
      DAT_0146b520 = DAT_0146b520 - iVar17;
      DAT_0146b568 = DAT_0146b568 + -1;
      (*DAT_0141bc08)(uVar45);
      if (DAT_0146b5c8 == 0) goto LAB_0102a60c;
      uVar45 = DAT_0146b5c8;
      pcVar27 = DAT_0141bc70;
    }
    (*pcVar27)(uVar45);
  }
LAB_0102a60c:
  FUN_00faf0e0(lVar46,puVar18);
  return iVar15;
}

