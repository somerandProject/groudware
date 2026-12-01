// rea decompile_all
// name: FUN_00ff3550
// address: 0xff3550
// body: available
// range: 0xff3550-0xff3c6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00ff3550(long param_1,undefined8 *param_2,undefined8 *param_3,code *param_4,
                undefined8 *param_5)

{
  long lVar1;
  undefined4 uVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  byte *pbVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  long *plVar10;
  long lVar11;
  byte *pbVar12;
  long lVar13;
  ulong uVar14;
  uint uVar15;
  long lVar16;
  ulong uVar17;
  byte *pbVar18;
  char cVar19;
  ulong uVar20;
  ulong uVar21;
  long lVar22;
  long lVar23;
  undefined8 *puVar24;
  long lVar25;
  code *pcVar26;
  uint uVar27;
  ulong uVar28;
  long *plVar29;
  byte *pbVar30;
  ulong uVar31;
  ulong uVar32;
  long lVar33;
  short sVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  long local_88;
  long *local_80;
  undefined8 *puStack_78;
  undefined8 local_70;
  int local_68;
  
  uVar35 = param_2[10];
  lVar23 = *(long *)(param_1 + 0x1c0);
  local_88 = 0;
  uVar2 = *(undefined4 *)((long)param_2 + 0x4c);
  for (; lVar23 != 0; lVar23 = *(long *)(lVar23 + 0x10)) {
    if (*(undefined8 **)(lVar23 + 8) == param_2) {
      uVar35 = FUN_00fbcaf4(param_1,"vtable constructor called recursively: %s",*param_2);
      *param_5 = uVar35;
      return 6;
    }
  }
  lVar23 = FUN_00fbcaf4(param_1,&DAT_0027c3ec,*param_2);
  if (lVar23 == 0) {
    return 7;
  }
  plVar10 = (long *)FUN_00fb9b4c(param_1,0x30);
  if (plVar10 == (long *)0x0) {
    FUN_00faf0e0(param_1,lVar23);
    return 7;
  }
  *plVar10 = param_1;
  plVar10[1] = (long)param_3;
  if (param_2[0xd] == 0) {
    uVar28 = 0xfff0bdc0;
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x28);
    if ((int)uVar3 < 1) {
      uVar28 = 0;
    }
    else {
      uVar28 = 0;
      plVar29 = (long *)(*(long *)(param_1 + 0x20) + 0x18);
      do {
        if (*plVar29 == param_2[0xd]) goto LAB_00ff3674;
        uVar28 = uVar28 + 1;
        plVar29 = plVar29 + 4;
      } while (uVar3 != uVar28);
      uVar28 = (ulong)uVar3;
    }
  }
LAB_00ff3674:
  plVar29 = plVar10 + 2;
  *(undefined8 *)(param_2[10] + 8) =
       *(undefined8 *)
        (*(long *)(param_1 + 0x20) +
        (-(uVar28 >> 0x1f & 1) & 0xffffffe000000000 | (uVar28 & 0xffffffff) << 5));
  local_70 = *(undefined8 *)(param_1 + 0x1c0);
  *(long ***)(param_1 + 0x1c0) = &local_80;
  local_68 = 0;
  local_80 = plVar10;
  puStack_78 = param_2;
  iVar8 = (*param_4)(param_1,param_3[2],uVar2,uVar35,plVar29,&local_88);
  *(undefined8 *)(param_1 + 0x1c0) = local_70;
  if (iVar8 == 0) {
    puVar24 = (undefined8 *)*plVar29;
    if (puVar24 != (undefined8 *)0x0) {
      *puVar24 = 0;
      puVar24[1] = 0;
      puVar24[2] = 0;
      *(undefined8 *)plVar10[2] = *param_3;
      *(undefined4 *)(plVar10 + 3) = 1;
      if (local_68 == 0) {
        uVar35 = FUN_00fbcaf4(param_1,"vtable constructor did not declare schema: %s",*param_2);
        *param_5 = uVar35;
        lVar25 = *plVar10;
        iVar8 = (int)plVar10[3] + -1;
        *(int *)(plVar10 + 3) = iVar8;
        if (iVar8 == 0) {
          if ((long *)*plVar29 != (long *)0x0) {
            (**(code **)(*(long *)*plVar29 + 0x20))();
          }
          FUN_00faf0e0(lVar25,plVar10);
          iVar8 = 1;
        }
        else {
          iVar8 = 1;
        }
        goto LAB_00ff3be4;
      }
      plVar10[5] = param_2[0xb];
      sVar34 = *(short *)((long)param_2 + 0x3e);
      param_2[0xb] = plVar10;
      if (0 < sVar34) {
        lVar25 = 0;
        bVar7 = 0;
        lVar33 = param_2[1];
        do {
          pbVar30 = *(byte **)(lVar33 + lVar25 * 0x30 + 0x18);
          if (pbVar30 == (byte *)0x0) {
LAB_00ff37e0:
            *(byte *)((long)param_2 + 0x46) = *(byte *)((long)param_2 + 0x46) | bVar7;
          }
          else {
            uVar28 = 0;
            do {
              uVar32 = uVar28;
              uVar28 = uVar32 + 1;
            } while (pbVar30[uVar32] != 0);
            bVar4 = *pbVar30;
            iVar8 = (int)(uVar32 + 1);
            uVar3 = iVar8 - 1U & 0x3fffffff;
            uVar28 = (ulong)uVar3;
            uVar15 = (uint)bVar4;
            if ((uVar15 & 0xffffffdf) == 0x48) {
              uVar15 = (uint)pbVar30[1];
              if ((pbVar30[1] & 0xdf) != 0x49) {
                cVar19 = 'i';
                goto LAB_00ff38a0;
              }
              bVar5 = pbVar30[2];
              if (((bVar5 & 0xdf) != 0x44) || (bVar5 = pbVar30[3], (bVar5 & 0xdf) != 0x44)) {
                uVar15 = (uint)bVar5;
                cVar19 = 'd';
                goto LAB_00ff38a0;
              }
              uVar15 = (uint)pbVar30[4];
              if ((pbVar30[4] & 0xdf) != 0x45) {
                cVar19 = 'e';
                goto LAB_00ff38a0;
              }
              uVar15 = (uint)pbVar30[5];
              if ((pbVar30[5] & 0xdf) != 0x4e) {
                cVar19 = 'n';
                goto LAB_00ff38a0;
              }
LAB_00ff38ac:
              if ((pbVar30[6] | 0x20) != 0x20) goto LAB_00ff38bc;
            }
            else {
              cVar19 = 'h';
LAB_00ff38a0:
              if (cVar19 == (&DAT_002fed8a)[uVar15]) goto LAB_00ff38ac;
LAB_00ff38bc:
              if (uVar3 != 0) {
                lVar16 = 0;
                if (bVar4 == 0x20) goto LAB_00ff38e0;
LAB_00ff38d8:
                uVar14 = (ulong)bVar4;
                cVar19 = ' ';
LAB_00ff3968:
                do {
                  lVar11 = lVar16;
                  if (cVar19 != (&DAT_002fed8a)[uVar14]) goto LAB_00ff398c;
                  do {
                    lVar11 = lVar16;
                    if ((pbVar30[lVar16 + 7] | 0x20) == 0x20) {
                      uVar15 = (int)lVar16 + 1;
                      if ((int)uVar15 < (int)uVar3) goto LAB_00ff39d0;
                      goto LAB_00ff37e0;
                    }
LAB_00ff398c:
                    if ((uVar32 & 0x3fffffff) - 1 == lVar11) goto LAB_00ff37e0;
                    lVar16 = lVar11 + 1;
                    bVar4 = pbVar30[lVar11 + 1];
                    if (bVar4 != 0x20) goto LAB_00ff38d8;
LAB_00ff38e0:
                    uVar14 = (ulong)pbVar30[lVar16 + 1];
                    if ((pbVar30[lVar16 + 1] & 0xdf) != 0x48) {
                      cVar19 = 'h';
                      goto LAB_00ff3968;
                    }
                    uVar14 = (ulong)pbVar30[lVar16 + 2];
                    if ((pbVar30[lVar16 + 2] & 0xdf) != 0x49) {
                      cVar19 = 'i';
                      goto LAB_00ff3968;
                    }
                    bVar4 = pbVar30[lVar16 + 3];
                    if (((bVar4 & 0xdf) != 0x44) ||
                       (bVar4 = pbVar30[lVar16 + 4], (bVar4 & 0xdf) != 0x44)) {
                      uVar14 = (ulong)bVar4;
                      cVar19 = 'd';
                      goto LAB_00ff3968;
                    }
                    uVar14 = (ulong)pbVar30[lVar16 + 5];
                    if ((pbVar30[lVar16 + 5] & 0xdf) != 0x45) {
                      cVar19 = 'e';
                      goto LAB_00ff3968;
                    }
                    uVar14 = (ulong)pbVar30[lVar16 + 6];
                  } while ((pbVar30[lVar16 + 6] & 0xdf) == 0x4e);
                  cVar19 = 'n';
                } while( true );
              }
            }
            uVar15 = 0;
            if (uVar3 == 0) goto LAB_00ff37e0;
LAB_00ff39d0:
            lVar33 = (long)(int)uVar15;
            uVar27 = 6;
            if (pbVar30[lVar33 + 6] != 0) {
              uVar27 = 7;
            }
            uVar14 = (ulong)uVar27;
            if ((int)(uVar27 + uVar15) <= (int)uVar3) {
              lVar16 = uVar14 + lVar33;
              uVar21 = lVar16 + 1;
              lVar11 = (long)(int)(uVar27 + uVar15);
              uVar20 = uVar21;
              if (uVar21 <= uVar28 + 1) {
                uVar20 = uVar28 + 1;
              }
              uVar20 = uVar20 - lVar16;
              lVar13 = lVar11;
              if (7 < uVar20) {
                uVar17 = lVar33 + uVar14 + 1;
                if (uVar17 <= uVar28 + 1) {
                  uVar17 = uVar28 + 1;
                }
                if ((pbVar30 + ((uVar17 + lVar11) - (lVar33 + uVar14)) <= pbVar30 + lVar33) ||
                   (pbVar30 + (uVar17 - uVar14) <= pbVar30 + lVar11)) {
                  if (uVar20 < 0x20) {
                    uVar17 = 0;
                  }
                  else {
                    if (uVar21 <= (uVar32 & 0x3fffffff) + 1) {
                      uVar21 = (uVar32 & 0x3fffffff) + 1;
                    }
                    uVar17 = uVar20 & 0xffffffffffffffe0;
                    pbVar12 = pbVar30 + lVar11 + 0x10;
                    uVar21 = uVar21 - lVar16 & 0xffffffffffffffe0;
                    pbVar18 = pbVar30 + lVar33 + 0x10;
                    do {
                      pbVar6 = pbVar12 + -8;
                      uVar35 = *(undefined8 *)(pbVar12 + -0x10);
                      uVar37 = *(undefined8 *)(pbVar12 + 8);
                      uVar36 = *(undefined8 *)pbVar12;
                      uVar21 = uVar21 - 0x20;
                      pbVar12 = pbVar12 + 0x20;
                      *(undefined8 *)(pbVar18 + -8) = *(undefined8 *)pbVar6;
                      *(undefined8 *)(pbVar18 + -0x10) = uVar35;
                      *(undefined8 *)(pbVar18 + 8) = uVar37;
                      *(undefined8 *)pbVar18 = uVar36;
                      pbVar18 = pbVar18 + 0x20;
                    } while (uVar21 != 0);
                    if (uVar20 == uVar17) goto LAB_00ff3b70;
                    if ((uVar20 & 0x18) == 0) {
                      lVar13 = uVar17 + lVar11;
                      lVar33 = uVar17 + lVar33;
                      goto LAB_00ff3b50;
                    }
                  }
                  lVar16 = uVar14 + uVar15;
                  uVar31 = (ulong)(iVar8 - 1) & 0x3fffffff;
                  uVar21 = lVar16 + 1;
                  uVar20 = uVar21;
                  if (uVar21 <= uVar31 + 1) {
                    uVar20 = uVar31 + 1;
                  }
                  if (uVar21 <= (uVar32 & 0x3fffffff) + 1) {
                    uVar21 = (uVar32 & 0x3fffffff) + 1;
                  }
                  uVar32 = uVar20 - lVar16 & 0xfffffffffffffff8;
                  lVar13 = uVar32 + lVar11;
                  lVar22 = uVar17 - (uVar21 - lVar16 & 0xfffffffffffffff8);
                  lVar1 = uVar17 + lVar33;
                  lVar33 = uVar32 + lVar33;
                  pbVar12 = pbVar30 + uVar17 + lVar11;
                  pbVar18 = pbVar30 + lVar1;
                  do {
                    lVar22 = lVar22 + 8;
                    *(undefined8 *)pbVar18 = *(undefined8 *)pbVar12;
                    pbVar12 = pbVar12 + 8;
                    pbVar18 = pbVar18 + 8;
                  } while (lVar22 != 0);
                  if (uVar20 - lVar16 == uVar32) goto LAB_00ff3b70;
                }
              }
LAB_00ff3b50:
              uVar14 = lVar33 + uVar14;
              pbVar12 = pbVar30 + lVar33;
              pbVar18 = pbVar30 + lVar13;
              do {
                uVar14 = uVar14 + 1;
                *pbVar12 = *pbVar18;
                pbVar12 = pbVar12 + 1;
                pbVar18 = pbVar18 + 1;
              } while (uVar14 <= uVar28);
            }
LAB_00ff3b70:
            if ((pbVar30[(int)uVar15] == 0) && (0 < (int)uVar15)) {
              pbVar30[uVar15 - 1] = 0;
            }
            lVar33 = param_2[1];
            bVar7 = 0x40;
            lVar16 = lVar33 + lVar25 * 0x30;
            *(byte *)(lVar16 + 0x2b) = *(byte *)(lVar16 + 0x2b) | 2;
            sVar34 = *(short *)((long)param_2 + 0x3e);
          }
          lVar25 = lVar25 + 1;
        } while (lVar25 < sVar34);
      }
    }
    iVar8 = 0;
    goto LAB_00ff3be4;
  }
  if (iVar8 == 7) {
    *(undefined1 *)(param_1 + 0x51) = 1;
  }
  if (local_88 == 0) {
    uVar35 = FUN_00fbcaf4(param_1,"vtable constructor failed: %s",lVar23);
    *param_5 = uVar35;
  }
  else {
    uVar35 = FUN_00fbcaf4(param_1,&DAT_0027c3ec);
    lVar25 = local_88;
    *param_5 = uVar35;
    if (local_88 != 0) {
      if (DAT_0141bbd8 == 0) {
        pcVar26 = DAT_0141bc08;
      }
      else {
        if (DAT_0146b5c8 != 0) {
          (*DAT_0141bc60)();
        }
        iVar9 = (*DAT_0141bc18)(lVar25);
        DAT_0146b520 = DAT_0146b520 - iVar9;
        DAT_0146b568 = DAT_0146b568 + -1;
        (*DAT_0141bc08)(lVar25);
        if (DAT_0146b5c8 == 0) goto LAB_00ff3bd8;
        lVar25 = DAT_0146b5c8;
        pcVar26 = DAT_0141bc70;
      }
      (*pcVar26)(lVar25);
    }
  }
LAB_00ff3bd8:
  FUN_00faf0e0(param_1,plVar10);
LAB_00ff3be4:
  FUN_00faf0e0(param_1,lVar23);
  return iVar8;
}

