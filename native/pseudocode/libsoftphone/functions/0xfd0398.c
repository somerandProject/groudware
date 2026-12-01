// rea decompile_all
// name: FUN_00fd0398
// address: 0xfd0398
// body: available
// range: 0xfd0398-0xfd11af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00fd0398(long param_1,int param_2,code *param_3,undefined8 param_4,int param_5,
                  uint param_6,undefined8 param_7,undefined4 *param_8,undefined4 *param_9)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint *__s;
  void *__src;
  int *piVar10;
  long lVar11;
  code *pcVar12;
  ulong uVar13;
  uint uVar14;
  uint uVar15;
  ulong uVar16;
  uint uVar17;
  undefined8 *puVar18;
  int iVar19;
  ulong uVar20;
  int iVar21;
  bool bVar22;
  uint uVar23;
  ulong uVar24;
  ushort *puVar25;
  long lVar26;
  ulong uVar27;
  long lVar28;
  uint uVar29;
  uint *puVar30;
  size_t __n;
  uint uVar31;
  ulong uVar32;
  void *__dest;
  void *pvVar33;
  short sVar35;
  short sVar36;
  short sVar37;
  undefined8 uVar34;
  short sVar39;
  short sVar40;
  short sVar41;
  undefined8 uVar38;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  int local_14c;
  long local_148;
  ulong local_140;
  long alStack_138 [27];
  
  local_14c = 0;
  if (*(char *)(param_1 + 0x42) != '\0') {
    return 8;
  }
  if ((*(char *)(param_1 + 0x3f) == '\0') &&
     (uVar32 = (**(code **)(**(long **)(param_1 + 8) + 0x70))(*(long **)(param_1 + 8),1,1,10),
     (int)uVar32 != 0)) {
    return uVar32;
  }
  *(undefined1 *)(param_1 + 0x41) = 1;
  if (param_2 != 0) {
    do {
      iVar7 = param_2;
      if (*(char *)(param_1 + 0x3f) != '\0') {
LAB_00fd0478:
        *(undefined1 *)(param_1 + 0x40) = 1;
        goto LAB_00fd0490;
      }
      uVar6 = (**(code **)(**(long **)(param_1 + 8) + 0x70))(*(long **)(param_1 + 8),0,1,10);
      if ((param_3 == (code *)0x0) || (uVar6 != 5)) {
        if (uVar6 != 5) {
          if (uVar6 == 0) goto LAB_00fd0478;
          goto joined_r0x00fd0578;
        }
        break;
      }
      iVar7 = (*param_3)(param_4);
    } while (iVar7 != 0);
    param_3 = (code *)0x0;
  }
  iVar7 = 0;
LAB_00fd0490:
  uVar6 = FUN_00fcecec(param_1,&local_14c);
  if (local_14c == 0) {
joined_r0x00fd0578:
    bVar4 = true;
  }
  else {
    piVar10 = (int *)**(undefined8 **)(param_1 + 8);
    if (2 < *piVar10) {
      (**(code **)(piVar10 + 0x24))(*(undefined8 **)(param_1 + 8),0,0);
    }
    bVar4 = false;
  }
  if (uVar6 != 0) goto LAB_00fd1110;
  uVar29 = *(uint *)(param_1 + 0x58);
  uVar32 = (ulong)CONCAT22(*(undefined2 *)(param_1 + 0x56),*(undefined2 *)(param_1 + 0x56)) &
           0x1fe00;
  if ((uVar29 != 0) && ((uint)uVar32 != param_6)) {
    uVar6 = 0xb;
    FUN_00fb2bac(0xb,"database corruption at line %d of [%.10s]",0xcae7,
                 "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
    goto LAB_00fd1110;
  }
  puVar30 = (uint *)(**(long **)(param_1 + 0x30) + 0x60);
  if (uVar29 <= *puVar30) {
    __s = (uint *)0x0;
    uVar6 = 0;
    goto joined_r0x00fd0550;
  }
  iVar8 = FUN_00faf2a8();
  if (iVar8 != 0) {
    uVar6 = 7;
    goto LAB_00fd1110;
  }
  uVar13 = (ulong)(uVar29 + 0x1000) + 0xffffffff021;
  iVar8 = (int)(uVar13 >> 0xc);
  __n = (size_t)(int)(uVar29 * 2 + iVar8 * 0x20 + 0x28);
  __s = (uint *)FUN_00fafe64(__n);
  if (__s == (uint *)0x0) {
    uVar6 = 7;
    goto LAB_00fd1110;
  }
  memset(__s,0,__n);
  __s[1] = iVar8 + 1;
  iVar9 = FUN_00faf2a8();
  uVar6 = 7;
  if (iVar9 == 0) {
    uVar6 = uVar29;
    if (0xfff < uVar29) {
      uVar6 = 0x1000;
    }
    __src = (void *)FUN_00fafe64(uVar6 << 1);
    bVar5 = __src != (void *)0x0;
    uVar6 = 7;
    if ((bVar5) && (uVar6 = 0, -1 < iVar8)) {
      uStack_1e8 = 0x7000600050004;
      local_1f0 = 0x3000200010000;
      uVar20 = 0;
      do {
        uVar6 = FUN_00fcf21c(param_1,uVar20 & 0xffffffff,&local_140);
        if (uVar6 != 0) {
          if (__src == (void *)0x0) goto LAB_00fd0bb8;
          bVar5 = false;
          goto LAB_00fd0b28;
        }
        lVar28 = 0x88;
        if (uVar20 != 0) {
          lVar28 = 0;
        }
        lVar1 = local_140 + lVar28;
        uVar6 = 0;
        if (uVar20 != 0) {
          uVar6 = (int)uVar20 * 0x1000 - 0x22;
        }
        uVar14 = uVar29 - uVar6;
        if (uVar20 != (uVar13 >> 0xc & 0xffffffff)) {
          uVar14 = (uint)(0x4000U - lVar28 >> 2);
        }
        uVar24 = (ulong)uVar14;
        lVar28 = (long)__s + (ulong)uVar6 * 2 + (long)(int)__s[1] * 0x20 + 8;
        if ((int)uVar14 < 1) {
          uVar27 = 0;
          __dest = (void *)0x0;
          uVar17 = 0;
          alStack_138[0x16] = 0;
          alStack_138[0x15] = 0;
          alStack_138[0x18] = 0;
          alStack_138[0x17] = 0;
          alStack_138[0x12] = 0;
          alStack_138[0x11] = 0;
          alStack_138[0x14] = 0;
          alStack_138[0x13] = 0;
          alStack_138[0x10] = 0;
          alStack_138[0xf] = 0;
          alStack_138[0xc] = 0;
          alStack_138[0xb] = 0;
          alStack_138[0xe] = 0;
          alStack_138[0xd] = 0;
          alStack_138[8] = 0;
          alStack_138[7] = 0;
          alStack_138[10] = 0;
          alStack_138[9] = 0;
          alStack_138[4] = 0;
          alStack_138[3] = 0;
          alStack_138[6] = 0;
          alStack_138[5] = 0;
          alStack_138[0] = 0;
          local_140 = 0;
          alStack_138[2] = 0;
          alStack_138[1] = 0;
LAB_00fd092c:
          uVar27 = uVar27 & 0xffffffff;
          do {
            uVar15 = (uint)uVar27;
            uVar27 = uVar27 + 1;
            pvVar33 = __dest;
            if (((uVar14 >> (ulong)(uVar15 & 0x1f)) >> 1 & 1) != 0) {
              iVar9 = (int)alStack_138[uVar27 * 2 + -1];
              pvVar33 = (void *)alStack_138[uVar27 * 2];
              bVar5 = 0 < iVar9;
              bVar22 = 0 < (int)uVar17;
              if (((int)uVar17 < 1) && (iVar9 < 1)) {
                uVar17 = 0;
              }
              else {
                lVar11 = 0;
                iVar19 = 0;
                iVar21 = 0;
                do {
                  if ((!bVar5) ||
                     ((lVar26 = (long)iVar19, bVar22 &&
                      (*(uint *)(lVar1 + (ulong)*(ushort *)((long)__dest + (long)iVar21 * 2) * 4) <=
                       *(uint *)(lVar1 + (ulong)*(ushort *)((long)pvVar33 + lVar26 * 2) * 4))))) {
                    lVar26 = (long)iVar21;
                    iVar21 = iVar21 + 1;
                    puVar25 = (ushort *)((long)__dest + lVar26 * 2);
                  }
                  else {
                    iVar19 = iVar19 + 1;
                    puVar25 = (ushort *)((long)pvVar33 + lVar26 * 2);
                  }
                  iVar2 = *(int *)(lVar1 + (ulong)*puVar25 * 4);
                  *(ushort *)((long)__src + lVar11 * 2) = *puVar25;
                  if ((iVar19 < iVar9) &&
                     (*(int *)(lVar1 + (ulong)*(ushort *)((long)pvVar33 + (long)iVar19 * 2) * 4) ==
                      iVar2)) {
                    iVar19 = iVar19 + 1;
                  }
                  lVar11 = lVar11 + 1;
                  bVar5 = iVar19 < iVar9;
                  bVar22 = iVar21 < (int)uVar17;
                } while ((iVar21 < (int)uVar17) || (iVar19 < iVar9));
                uVar17 = (uint)lVar11;
              }
              memcpy(pvVar33,__src,(ulong)(uVar17 << 1));
            }
            __dest = pvVar33;
          } while (uVar27 != 0xc);
        }
        else {
          lVar11 = (long)(int)__s[1] * 0x20;
          if (uVar14 < 0x10) {
            uVar16 = 0;
LAB_00fd0790:
            lVar26 = uVar16 + 4;
            do {
              *(short *)((long)__s + lVar26 * 2 + lVar11 + (ulong)uVar6 * 2) = (short)lVar26 + -4;
              lVar26 = lVar26 + 1;
            } while (lVar26 - uVar24 != 4);
          }
          else {
            uVar16 = uVar24 & 0xfffffff0;
            puVar18 = (undefined8 *)((long)__s + lVar11 + (ulong)uVar6 * 2 + 0x18);
            uVar27 = uVar16;
            uVar34 = local_1f0;
            uVar38 = uStack_1e8;
            do {
              sVar35 = (short)((ulong)uVar34 >> 0x10);
              sVar36 = (short)((ulong)uVar34 >> 0x20);
              sVar37 = (short)((ulong)uVar34 >> 0x30);
              sVar39 = (short)((ulong)uVar38 >> 0x10);
              sVar40 = (short)((ulong)uVar38 >> 0x20);
              sVar41 = (short)((ulong)uVar38 >> 0x30);
              uVar27 = uVar27 - 0x10;
              puVar18[-1] = uVar38;
              puVar18[-2] = uVar34;
              puVar18[1] = CONCAT26(sVar41 + 8,
                                    CONCAT24(sVar40 + 8,CONCAT22(sVar39 + 8,(short)uVar38 + 8)));
              *puVar18 = CONCAT26(sVar37 + 8,
                                  CONCAT24(sVar36 + 8,CONCAT22(sVar35 + 8,(short)uVar34 + 8)));
              puVar18 = puVar18 + 4;
              uVar34 = CONCAT26(sVar37 + 0x10,
                                CONCAT24(sVar36 + 0x10,CONCAT22(sVar35 + 0x10,(short)uVar34 + 0x10))
                               );
              uVar38 = CONCAT26(sVar41 + 0x10,
                                CONCAT24(sVar40 + 0x10,CONCAT22(sVar39 + 0x10,(short)uVar38 + 0x10))
                               );
            } while (uVar27 != 0);
            if (uVar16 != uVar24) goto LAB_00fd0790;
          }
          uVar16 = 0;
          alStack_138[0x16] = 0;
          alStack_138[0x15] = 0;
          alStack_138[0x18] = 0;
          alStack_138[0x17] = 0;
          alStack_138[0x12] = 0;
          alStack_138[0x11] = 0;
          alStack_138[0x14] = 0;
          alStack_138[0x13] = 0;
          alStack_138[0x10] = 0;
          alStack_138[0xf] = 0;
          alStack_138[0xc] = 0;
          alStack_138[0xb] = 0;
          alStack_138[0xe] = 0;
          alStack_138[0xd] = 0;
          alStack_138[8] = 0;
          alStack_138[7] = 0;
          alStack_138[10] = 0;
          alStack_138[9] = 0;
          alStack_138[4] = 0;
          alStack_138[3] = 0;
          alStack_138[6] = 0;
          alStack_138[5] = 0;
          alStack_138[0] = 0;
          local_140 = 0;
          alStack_138[2] = 0;
          alStack_138[1] = 0;
          do {
            __dest = (void *)(lVar28 + uVar16 * 2);
            if ((uVar16 & 1) == 0) {
              uVar27 = 0;
              uVar17 = 1;
            }
            else {
              uVar27 = 0;
              uVar17 = 1;
              pvVar33 = __dest;
              do {
                iVar9 = (int)alStack_138[uVar27 * 2 + -1];
                __dest = (void *)alStack_138[uVar27 * 2];
                bVar5 = 0 < iVar9;
                bVar22 = 0 < (int)uVar17;
                if (((int)uVar17 < 1) && (iVar9 < 1)) {
                  uVar17 = 0;
                }
                else {
                  lVar11 = 0;
                  iVar19 = 0;
                  iVar21 = 0;
                  do {
                    if ((!bVar5) ||
                       ((lVar26 = (long)iVar19, bVar22 &&
                        (*(uint *)(lVar1 + (ulong)*(ushort *)((long)pvVar33 + (long)iVar21 * 2) * 4)
                         <= *(uint *)(lVar1 + (ulong)*(ushort *)((long)__dest + lVar26 * 2) * 4)))))
                    {
                      lVar26 = (long)iVar21;
                      iVar21 = iVar21 + 1;
                      puVar25 = (ushort *)((long)pvVar33 + lVar26 * 2);
                    }
                    else {
                      iVar19 = iVar19 + 1;
                      puVar25 = (ushort *)((long)__dest + lVar26 * 2);
                    }
                    iVar2 = *(int *)(lVar1 + (ulong)*puVar25 * 4);
                    *(ushort *)((long)__src + lVar11 * 2) = *puVar25;
                    if ((iVar19 < iVar9) &&
                       (*(int *)(lVar1 + (ulong)*(ushort *)((long)__dest + (long)iVar19 * 2) * 4) ==
                        iVar2)) {
                      iVar19 = iVar19 + 1;
                    }
                    lVar11 = lVar11 + 1;
                    bVar5 = iVar19 < iVar9;
                    bVar22 = iVar21 < (int)uVar17;
                  } while ((iVar21 < (int)uVar17) || (iVar19 < iVar9));
                  uVar17 = (uint)lVar11;
                }
                memcpy(__dest,__src,(ulong)(uVar17 << 1));
                uVar15 = (uint)uVar27;
                uVar27 = uVar27 + 1;
                pvVar33 = __dest;
              } while ((((uint)uVar16 >> (ulong)(uVar15 & 0x1f)) >> 1 & 1) != 0);
            }
            uVar16 = uVar16 + 1;
            alStack_138[(uVar27 & 0xffffffff) * 2] = (long)__dest;
            *(uint *)(alStack_138 + (uVar27 & 0xffffffff) * 2 + -1) = uVar17;
          } while (uVar16 != uVar24);
          if ((uint)uVar27 < 0xc) goto LAB_00fd092c;
        }
        bVar5 = uVar20 != (long)iVar8;
        __s[uVar20 * 8 + 8] = uVar17;
        __s[uVar20 * 8 + 9] = uVar6 | 1;
        *(long *)(__s + uVar20 * 8 + 4) = lVar28;
        *(long *)(__s + uVar20 * 8 + 6) = lVar1;
        uVar20 = uVar20 + 1;
      } while (bVar5);
      uVar6 = 0;
      bVar5 = true;
    }
    if (__src != (void *)0x0) {
LAB_00fd0b28:
      if (DAT_0141bbd8 == 0) {
        pcVar12 = DAT_0141bc08;
      }
      else {
        if (DAT_0146b5c8 != (void *)0x0) {
          (*DAT_0141bc60)();
        }
        iVar8 = (*DAT_0141bc18)(__src);
        DAT_0146b520 = DAT_0146b520 - iVar8;
        DAT_0146b568 = DAT_0146b568 + -1;
        (*DAT_0141bc08)(__src);
        if (DAT_0146b5c8 == (void *)0x0) goto LAB_00fd0bb0;
        __src = DAT_0146b5c8;
        pcVar12 = DAT_0141bc70;
      }
      (*pcVar12)(__src);
    }
LAB_00fd0bb0:
    if (!bVar5) goto LAB_00fd0bb8;
  }
  else {
LAB_00fd0bb8:
    if (DAT_0141bbd8 == 0) {
      (*DAT_0141bc08)(__s);
    }
    else {
      if (DAT_0146b5c8 != (void *)0x0) {
        (*DAT_0141bc60)();
      }
      iVar8 = (*DAT_0141bc18)(__s);
      DAT_0146b520 = DAT_0146b520 - iVar8;
      DAT_0146b568 = DAT_0146b568 + -1;
      (*DAT_0141bc08)(__s);
      if (DAT_0146b5c8 != (void *)0x0) {
        (*DAT_0141bc70)();
      }
    }
  }
  if (uVar6 == 0) {
    uVar29 = *(uint *)(param_1 + 0x58);
    uVar14 = *(uint *)(param_1 + 0x5c);
    lVar28 = 1;
    do {
      uVar17 = puVar30[lVar28 + 1];
      if (uVar17 < uVar29) {
        iVar8 = (int)lVar28 + 3;
        do {
          if (*(char *)(param_1 + 0x3f) != '\0') {
LAB_00fd0cf4:
            uVar6 = uVar29;
            if (lVar28 != 1) {
              uVar6 = 0xffffffff;
            }
            puVar30[lVar28 + 1] = uVar6;
            if (*(char *)(param_1 + 0x3f) == '\0') {
              (**(code **)(**(long **)(param_1 + 8) + 0x70))(*(long **)(param_1 + 8),iVar8,1,9);
            }
            uVar6 = 0;
            goto LAB_00fd0c78;
          }
          uVar6 = (**(code **)(**(long **)(param_1 + 8) + 0x70))(*(long **)(param_1 + 8),iVar8,1,10)
          ;
          if ((param_3 == (code *)0x0) || (uVar6 != 5)) {
            if (uVar6 != 5) {
              if (uVar6 == 0) goto LAB_00fd0cf4;
              goto LAB_00fd1044;
            }
            param_3 = (code *)0x0;
            uVar6 = 5;
            uVar29 = uVar17;
            goto LAB_00fd0c78;
          }
          iVar9 = (*param_3)(param_4);
        } while (iVar9 != 0);
        param_3 = (code *)0x0;
        uVar6 = 5;
        uVar29 = uVar17;
      }
LAB_00fd0c78:
      lVar28 = lVar28 + 1;
    } while (lVar28 != 5);
    if (uVar29 <= *puVar30) goto LAB_00fd1024;
    do {
      if (*(char *)(param_1 + 0x3f) != '\0') {
LAB_00fd0d8c:
        uVar17 = *puVar30;
        if ((param_5 != 0) &&
           (uVar6 = (**(code **)(**(long **)(param_1 + 0x10) + 0x28))
                              (*(long **)(param_1 + 0x10),param_5), uVar6 != 0)) goto LAB_00fd0ff8;
        local_148 = uVar14 * uVar32;
        uVar6 = (**(code **)(**(long **)(param_1 + 8) + 0x30))(*(long **)(param_1 + 8),&local_140);
        if (uVar6 != 0) goto LAB_00fd0ff8;
        if ((long)local_140 < local_148) {
          (**(code **)(**(long **)(param_1 + 8) + 0x50))(*(long **)(param_1 + 8),5,&local_148);
        }
        uVar15 = 0;
        goto LAB_00fd0e48;
      }
      uVar6 = (**(code **)(**(long **)(param_1 + 8) + 0x70))(*(long **)(param_1 + 8),3,1,10);
      if ((param_3 == (code *)0x0) || (uVar6 != 5)) {
        if (uVar6 == 0) goto LAB_00fd0d8c;
        goto LAB_00fd1024;
      }
      iVar8 = (*param_3)(param_4);
    } while (iVar8 != 0);
    goto LAB_00fd102c;
  }
  goto LAB_00fd10e0;
LAB_00fd0e48:
  do {
    if ((int)__s[1] < 1) {
      *__s = 0xffffffff;
      goto LAB_00fd0f90;
    }
    uVar6 = *__s;
    uVar31 = 0xffffffff;
    uVar13 = (ulong)__s[1];
    do {
      uVar20 = uVar13 - 1 & 0xffffffff;
      uVar23 = __s[uVar20 * 8 + 2];
      if ((int)uVar23 < (int)__s[uVar20 * 8 + 8]) {
        puVar25 = (ushort *)(*(long *)(__s + uVar20 * 8 + 4) + (long)(int)uVar23 * 2);
        do {
          uVar3 = *(uint *)(*(long *)(__s + uVar20 * 8 + 6) + (ulong)*puVar25 * 4);
          if (uVar6 < uVar3) {
            if (uVar3 < uVar31) {
              uVar15 = __s[uVar20 * 8 + 9] + (uint)*puVar25;
              uVar31 = uVar3;
            }
            break;
          }
          uVar23 = uVar23 + 1;
          puVar25 = puVar25 + 1;
          __s[uVar20 * 8 + 2] = uVar23;
        } while (__s[uVar20 * 8 + 8] != uVar23);
      }
      bVar5 = 1 < (long)uVar13;
      uVar13 = uVar13 - 1;
    } while (bVar5);
    *__s = uVar31;
    if (uVar31 == 0xffffffff) goto LAB_00fd0f90;
    uVar6 = 0;
    bVar5 = true;
    if (((uVar17 < uVar15) && (uVar15 <= uVar29)) && (uVar31 <= uVar14)) {
      uVar6 = (**(code **)(**(long **)(param_1 + 0x10) + 0x10))
                        (*(long **)(param_1 + 0x10),param_7,uVar32,
                         (ulong)(uVar15 - 1) * (ulong)((uint)uVar32 | 0x18) + 0x38);
      if (uVar6 != 0) goto LAB_00fd0ff8;
      uVar6 = (**(code **)(**(long **)(param_1 + 8) + 0x18))
                        (*(long **)(param_1 + 8),param_7,uVar32,(uVar31 - 1) * uVar32);
      bVar5 = uVar6 == 0;
    }
  } while ((bVar5) && (uVar6 == 0));
  if (uVar6 == 0) {
LAB_00fd0f90:
    if (uVar29 == *(uint *)(**(long **)(param_1 + 0x30) + 0x10)) {
      uVar6 = (**(code **)(**(long **)(param_1 + 8) + 0x20))
                        (*(long **)(param_1 + 8),*(uint *)(param_1 + 0x5c) * uVar32);
      if ((param_5 != 0) && (uVar6 == 0)) {
        uVar6 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8),param_5);
      }
      if (uVar6 != 0) goto LAB_00fd0ff8;
    }
    uVar6 = 0;
    *puVar30 = uVar29;
  }
LAB_00fd0ff8:
  if (*(char *)(param_1 + 0x3f) == '\0') {
    (**(code **)(**(long **)(param_1 + 8) + 0x70))(*(long **)(param_1 + 8),3,1,9);
  }
LAB_00fd1024:
  if (uVar6 == 5) {
LAB_00fd102c:
    uVar6 = 0;
  }
joined_r0x00fd0550:
  if ((iVar7 != 0) && (uVar6 == 0)) {
    if (*(uint *)(param_1 + 0x58) <= *puVar30) {
      if (iVar7 < 2) {
        uVar6 = 0;
        goto LAB_00fd1044;
      }
      FUN_00fb2c8c(4,&local_140);
      do {
        if (*(char *)(param_1 + 0x3f) != '\0') {
LAB_00fd0aa0:
          if (iVar7 == 3) {
            FUN_00fce788(param_1,local_140 & 0xffffffff);
            uVar6 = (**(code **)(**(long **)(param_1 + 0x10) + 0x20))(*(long **)(param_1 + 0x10),0);
          }
          else {
            uVar6 = 0;
          }
          if (*(char *)(param_1 + 0x3f) == '\0') {
            (**(code **)(**(long **)(param_1 + 8) + 0x70))(*(long **)(param_1 + 8),4,4,9);
          }
          goto LAB_00fd1044;
        }
        uVar6 = (**(code **)(**(long **)(param_1 + 8) + 0x70))(*(long **)(param_1 + 8),4,4,10);
        if ((param_3 == (code *)0x0) || (uVar6 != 5)) {
          if (uVar6 == 0) goto LAB_00fd0aa0;
          goto LAB_00fd1044;
        }
        iVar8 = (*param_3)(param_4);
      } while (iVar8 != 0);
    }
    uVar6 = 5;
  }
LAB_00fd1044:
  if (__s != (uint *)0x0) {
    if (DAT_0141bbd8 == 0) {
      (*DAT_0141bc08)(__s);
    }
    else {
      if (DAT_0146b5c8 != (void *)0x0) {
        (*DAT_0141bc60)();
      }
      iVar8 = (*DAT_0141bc18)(__s);
      DAT_0146b520 = DAT_0146b520 - iVar8;
      DAT_0146b568 = DAT_0146b568 + -1;
      (*DAT_0141bc08)(__s);
      if (DAT_0146b5c8 != (void *)0x0) {
        (*DAT_0141bc70)();
      }
    }
  }
LAB_00fd10e0:
  if ((uVar6 == 5) || (uVar6 == 0)) {
    if (param_8 != (undefined4 *)0x0) {
      *param_8 = *(undefined4 *)(param_1 + 0x58);
    }
    if (param_9 != (undefined4 *)0x0) {
      *param_9 = *(undefined4 *)(**(long **)(param_1 + 0x30) + 0x60);
    }
  }
LAB_00fd1110:
  if (!bVar4) {
    *(undefined8 *)(param_1 + 0x70) = 0;
    *(undefined8 *)(param_1 + 0x68) = 0;
    *(undefined8 *)(param_1 + 0x60) = 0;
    *(undefined8 *)(param_1 + 0x58) = 0;
    *(undefined8 *)(param_1 + 0x50) = 0;
    *(undefined8 *)(param_1 + 0x48) = 0;
  }
  if (*(char *)(param_1 + 0x40) != '\0') {
    if (*(char *)(param_1 + 0x3f) == '\0') {
      (**(code **)(**(long **)(param_1 + 8) + 0x70))(*(long **)(param_1 + 8),0,1,9);
    }
    *(undefined1 *)(param_1 + 0x40) = 0;
    *(undefined1 *)(param_1 + 0x43) = 0;
  }
  if (*(char *)(param_1 + 0x3f) == '\0') {
    (**(code **)(**(long **)(param_1 + 8) + 0x70))(*(long **)(param_1 + 8),1,1,9);
  }
  *(undefined1 *)(param_1 + 0x41) = 0;
  if (uVar6 == 0 && iVar7 != param_2) {
    uVar6 = 5;
  }
  return (ulong)uVar6;
}

