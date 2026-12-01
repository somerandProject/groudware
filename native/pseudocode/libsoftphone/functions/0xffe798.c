// rea decompile_all
// name: FUN_00ffe798
// address: 0xffe798
// body: available
// range: 0xffe798-0xfff30b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ffe798(long *param_1,long param_2,long param_3)

{
  int iVar1;
  int iVar2;
  char cVar3;
  ushort uVar4;
  short sVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  long *plVar13;
  long lVar14;
  long lVar15;
  char *pcVar16;
  undefined8 uVar17;
  byte *pbVar18;
  byte bVar19;
  undefined8 *puVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  ulong uVar24;
  byte *pbVar25;
  byte *pbVar26;
  long *plVar27;
  ulong uVar28;
  long *plVar29;
  long lVar30;
  long *plVar31;
  void *__s;
  int local_108;
  int local_104;
  int local_f0;
  uint local_e8;
  int local_e4;
  long local_d0;
  long *local_b0;
  long *local_a8;
  long lStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 local_70;
  
  local_70 = 0;
  lVar30 = *param_1;
  if ((*(int *)((long)param_1 + 0x4c) == 0) && (*(char *)(lVar30 + 0x51) == '\0')) {
    plVar13 = (long *)FUN_010181c0(param_1,0,param_2 + 8);
    FUN_00faebac(*param_1,*(undefined8 *)(param_2 + 0x28));
    *(long **)(param_2 + 0x28) = plVar13;
    if (plVar13 != (long *)0x0) {
      *(short *)(plVar13 + 8) = (short)plVar13[8] + 1;
      pbVar18 = *(byte **)(param_2 + 0x68);
      if (pbVar18 != (byte *)0x0) {
        for (puVar20 = (undefined8 *)plVar13[2]; puVar20 != (undefined8 *)0x0;
            puVar20 = (undefined8 *)puVar20[5]) {
          pbVar25 = (byte *)*puVar20;
          if (pbVar25 != (byte *)0x0) {
            uVar28 = (ulong)*pbVar25;
            pbVar26 = pbVar18;
            if (*pbVar25 != 0) {
              do {
                pbVar25 = pbVar25 + 1;
                if ((&DAT_002fed8a)[uVar28] != (&DAT_002fed8a)[*pbVar26]) break;
                uVar28 = (ulong)*pbVar25;
                pbVar26 = pbVar26 + 1;
              } while (*pbVar25 != 0);
            }
            if ((&DAT_002fed8a)[uVar28] == (&DAT_002fed8a)[*pbVar26]) {
              *(undefined8 **)(param_2 + 0x70) = puVar20;
              goto LAB_00ffe8fc;
            }
          }
        }
        FUN_00fbc9d8(param_1,"no such index: %s",pbVar18,0);
        __s = (void *)0x0;
        *(undefined1 *)((long)param_1 + 0x1d) = 1;
        goto LAB_00ffe7dc;
      }
LAB_00ffe8fc:
      if ((*(char *)(*param_1 + 0x2e) < '\0') &&
         (lVar14 = FUN_0101a910(param_1,plVar13), lVar14 != 0)) {
        bVar19 = 0;
        lVar23 = lVar14;
        do {
          if (*(char *)(lVar23 + 0x10) == 'm') {
            bVar19 = bVar19 | *(byte *)(lVar23 + 0x11);
          }
          lVar23 = *(long *)(lVar23 + 0x40);
        } while (lVar23 != 0);
        if (bVar19 == 0) goto LAB_00ffe94c;
      }
      else {
LAB_00ffe94c:
        lVar14 = 0;
      }
      lVar23 = plVar13[3];
      iVar7 = FUN_010182f4(param_1,plVar13);
      if (iVar7 == 0) {
        if ((*(byte *)((long)plVar13 + 0x46) >> 4 & 1) == 0) {
LAB_00ffe998:
          if ((((*(byte *)((long)plVar13 + 0x46) & 1) != 0) &&
              ((*(byte *)(*param_1 + 0x2d) >> 3 & 1) == 0)) &&
             (*(char *)((long)param_1 + 0x1e) == '\0')) goto LAB_00ffea0c;
          if ((lVar14 != 0) || (plVar13[3] == 0)) {
            if (plVar13[0xd] == 0) {
              uVar28 = 0xfff0bdc0;
            }
            else {
              uVar28 = (ulong)*(uint *)(lVar30 + 0x28);
              if ((int)*(uint *)(lVar30 + 0x28) < 1) {
                uVar28 = 0;
              }
              else {
                uVar24 = 0;
                plVar27 = (long *)(*(long *)(lVar30 + 0x20) + 0x18);
                do {
                  if (*plVar27 == plVar13[0xd]) {
                    uVar28 = uVar24 & 0xffffffff;
                    break;
                  }
                  uVar24 = uVar24 + 1;
                  plVar27 = plVar27 + 4;
                } while (uVar28 != uVar24);
              }
            }
            iVar7 = FUN_010130b0(param_1,9,*plVar13,0,
                                 *(undefined8 *)
                                  (*(long *)(lVar30 + 0x20) +
                                  (-(uVar28 >> 0x1f) & 0xffffffe000000000 | uVar28 << 5)));
            __s = (void *)0x0;
            if (iVar7 == 1) goto LAB_00ffe7dc;
            iVar2 = (int)param_1[10];
            iVar1 = iVar2 + 1;
            *(int *)(param_1 + 10) = iVar1;
            *(int *)(param_2 + 0x48) = iVar2;
            plVar27 = plVar13 + 2;
            lVar21 = *plVar27;
            if (lVar21 == 0) {
              uVar10 = 0;
            }
            else {
              uVar10 = 0;
              do {
                lVar21 = *(long *)(lVar21 + 0x28);
                uVar10 = uVar10 + 1;
              } while (lVar21 != 0);
              *(uint *)(param_1 + 10) = iVar1 + uVar10;
            }
            if (lVar23 == 0) {
              local_b0 = (long *)0x0;
              local_d0 = 0;
            }
            else {
              local_d0 = param_1[0x46];
              param_1[0x46] = *plVar13;
              local_b0 = param_1;
            }
            plVar29 = (long *)FUN_0100a3c8(param_1);
            if (plVar29 == (long *)0x0) {
LAB_00ffed44:
              __s = (void *)0x0;
            }
            else {
              if (*(char *)((long)param_1 + 0x1e) == '\0') {
                *(ushort *)((long)plVar29 + 0x8c) = *(ushort *)((long)plVar29 + 0x8c) | 4;
              }
              FUN_01013434(param_1,1,uVar28);
              if (lVar23 != 0) {
                FUN_0102e2f4(param_1,plVar13,param_3,iVar2);
                local_70 = CONCAT44(iVar2,iVar2);
              }
              local_78 = 0;
              uStack_80 = 0;
              local_88 = 0;
              uStack_90 = 0;
              local_98 = 0;
              local_a8 = param_1;
              lStack_a0 = param_2;
              iVar8 = FUN_01014628(&local_a8,param_3);
              __s = (void *)0x0;
              if (iVar8 == 0) {
                if (*(char *)(lVar30 + 0x2c) < '\0') {
                  iVar8 = *(int *)((long)param_1 + 0x54) + 1;
                  *(int *)((long)param_1 + 0x54) = iVar8;
                  FUN_00ff4408(plVar29,0x19,0,iVar8,0);
                }
                else {
                  iVar8 = -1;
                }
                if (((param_3 == 0) && (iVar7 == 0)) &&
                   ((lVar14 == 0 &&
                    (((*(byte *)((long)plVar13 + 0x46) >> 4 & 1) == 0 &&
                     (iVar7 = FUN_0102e448(param_1,plVar13,0,0), iVar7 == 0)))))) {
                  FUN_0100aa64(param_1,uVar28,(int)plVar13[7],1,*plVar13);
                  if ((*(byte *)((long)plVar13 + 0x46) >> 5 & 1) == 0) {
                    lVar14 = *plVar13;
                    uVar12 = FUN_00ff4408(plVar29,0x76,(int)plVar13[7],uVar28,iVar8);
                    FUN_00fbcdd4(plVar29,uVar12,lVar14,0xfffffffe);
                  }
                  for (lVar14 = *plVar27; lVar14 != 0; lVar14 = *(long *)(lVar14 + 0x28)) {
                    FUN_00ff4408(plVar29,0x76,*(undefined4 *)(lVar14 + 0x50),uVar28,0);
                  }
                  __s = (void *)0x0;
                }
                else {
                  if ((*(byte *)((long)plVar13 + 0x46) >> 5 & 1) == 0) {
                    local_108 = *(int *)((long)param_1 + 0x54) + 1;
                    *(int *)((long)param_1 + 0x54) = local_108;
                    FUN_00ff4408(plVar29,0x1c,0,local_108,0);
                    lVar21 = 0;
                    local_f0 = 0;
                    local_104 = 0;
                    local_e8 = 1;
                    local_e4 = 0;
                  }
                  else {
                    plVar31 = plVar27;
                    do {
                      lVar21 = *plVar31;
                      plVar31 = (long *)(lVar21 + 0x28);
                    } while ((*(byte *)(lVar21 + 0x5b) & 3) != 2);
                    local_f0 = (int)param_1[10];
                    uVar4 = *(ushort *)(lVar21 + 0x56);
                    local_e4 = *(int *)((long)param_1 + 0x54) + 1;
                    *(int *)(param_1 + 10) = local_f0 + 1;
                    *(int *)((long)param_1 + 0x54) =
                         *(int *)((long)param_1 + 0x54) + (int)(short)uVar4;
                    local_e8 = (uint)uVar4;
                    local_104 = FUN_00ff4408(plVar29,0x39,local_f0,(long)(short)uVar4,0);
                    FUN_0100ab78(param_1,lVar21);
                    local_108 = 0;
                  }
                  lVar15 = FUN_0101c84c(param_1,param_2,param_3,0,0,0xc,iVar1);
                  if (lVar15 == 0) goto LAB_00ffed44;
                  lVar22 = *(long *)(lVar15 + 0x4c);
                  cVar3 = *(char *)(lVar15 + 0x36);
                  if (*(char *)(lVar30 + 0x2c) < '\0') {
                    FUN_00ff4408(plVar29,0x25,iVar8,1,0);
                  }
                  sVar5 = (short)local_e8;
                  if (lVar21 == 0) {
                    iVar7 = FUN_0100c864(param_1,plVar13,0xffffffff,iVar2,
                                         *(int *)((long)param_1 + 0x54) + 1,0);
                    if (*(int *)((long)param_1 + 0x54) < iVar7) {
                      *(int *)((long)param_1 + 0x54) = iVar7;
                    }
LAB_00ffeda8:
                    if (cVar3 != '\0') {
                      local_e4 = iVar7;
                      goto LAB_00ffedb8;
                    }
                    if (lVar21 != 0) goto LAB_00ffeeb0;
                    FUN_00ff4408(plVar29,0x80,local_108,iVar7,0);
                    local_e8 = 1;
LAB_00ffefd4:
                    FUN_0101eb0c(lVar15);
                    __s = (void *)0x0;
                    bVar6 = true;
                    uVar10 = 0;
                  }
                  else {
                    if (0 < sVar5) {
                      uVar28 = 0;
                      do {
                        FUN_0100fe9c(plVar29,plVar13,iVar2,
                                     (long)*(short *)(*(long *)(lVar21 + 8) + uVar28 * 2),
                                     local_e4 + (int)uVar28);
                        uVar28 = uVar28 + 1;
                        iVar7 = local_e4;
                      } while (local_e8 != uVar28);
                      goto LAB_00ffeda8;
                    }
                    if (cVar3 == '\0') {
LAB_00ffeeb0:
                      iVar7 = *(int *)((long)param_1 + 0x54) + 1;
                      *(int *)((long)param_1 + 0x54) = iVar7;
                      uVar17 = FUN_0102d548(plVar29,lVar21);
                      uVar12 = FUN_00ff4408(plVar29,0x31,local_e4,(int)sVar5,iVar7);
                      FUN_00fbcdd4(plVar29,uVar12,uVar17,(int)sVar5);
                      FUN_00ff4408(plVar29,0x6e,local_f0,iVar7,0);
                      local_e8 = 0;
                      goto LAB_00ffefd4;
                    }
LAB_00ffedb8:
                    __s = (void *)FUN_00fbc850(lVar30,uVar10 + 2);
                    if (__s == (void *)0x0) {
                      FUN_0101eb0c(lVar15);
                      goto LAB_00ffed48;
                    }
                    memset(__s,1,(ulong)uVar10 + 1);
                    *(undefined1 *)((long)__s + (ulong)uVar10 + 1) = 0;
                    if (-1 < (int)lVar22) {
                      *(undefined1 *)((long)__s + (long)((int)lVar22 - iVar2)) = 0;
                    }
                    if (-1 < lVar22) {
                      *(undefined1 *)((long)__s + (long)((int)((ulong)lVar22 >> 0x20) - iVar2)) = 0;
                    }
                    if (local_104 != 0) {
                      FUN_00fbcf04(plVar29);
                    }
                    uVar9 = FUN_00ff4408(plVar29,0x10,0,0,0);
                    FUN_0101eb0c(lVar15);
                    uVar10 = FUN_0100d69c(plVar29);
                    FUN_00ff4408(plVar29,0x10,0,uVar10,0);
                    uVar11 = *(uint *)((long)plVar29 + 0x3c);
                    if (uVar9 < uVar11) {
                      *(uint *)(plVar29[1] + (ulong)uVar9 * 0x18 + 8) = uVar11;
                    }
                    bVar6 = false;
                    *(uint *)(plVar29[6] + 100) = uVar11 - 1;
                    iVar7 = local_e4;
                  }
                  if (lVar23 == 0) {
                    FUN_0102e55c(param_1,plVar13,0x37,iVar2,__s,(long)&local_70 + 4,&local_70);
                  }
                  if (bVar6) {
                    if (lVar21 == 0) {
                      uVar11 = FUN_00ff4408(plVar29,0x81,local_108,0,iVar7);
                    }
                    else {
                      uVar11 = FUN_00ff4408(plVar29,0x6c,local_f0,0,0);
                      FUN_00ff4408(plVar29,0x65,local_f0,iVar7,0);
                    }
                  }
                  else {
                    if (*(char *)((long)__s + (long)(local_70._4_4_ - iVar2)) != '\0') {
                      FUN_00fbcbc4(plVar29,0x44,local_70._4_4_,uVar10,iVar7,(int)(short)local_e8);
                    }
                    uVar11 = 0;
                  }
                  if ((*(byte *)((long)plVar13 + 0x46) >> 4 & 1) == 0) {
                    FUN_0102e864(param_1,plVar13,lVar14,local_70._4_4_,local_70 & 0xffffffff,iVar7,
                                 local_e8,*(char *)((long)param_1 + 0x1e) == '\0',10,cVar3);
                  }
                  else {
                    for (plVar31 = (long *)plVar13[0xb];
                        (plVar31 != (long *)0x0 && (*plVar31 != lVar30));
                        plVar31 = (long *)plVar31[5]) {
                    }
                    FUN_0102e7b0(param_1,plVar13);
                    uVar12 = FUN_00ff4408(plVar29,0xf,0,1,iVar7);
                    FUN_00fbcdd4(plVar29,uVar12,plVar31,0xfffffff6);
                    if (plVar29[1] != 0) {
                      *(undefined1 *)
                       (plVar29[1] + (long)*(int *)((long)plVar29 + 0x3c) * 0x18 + -0x15) = 2;
                    }
                    plVar31 = param_1;
                    if ((long *)param_1[0x38] != (long *)0x0) {
                      plVar31 = (long *)param_1[0x38];
                    }
                    *(undefined1 *)((long)plVar31 + 0x21) = 1;
                  }
                  if (bVar6) {
                    if (lVar21 == 0) {
                      uVar17 = 0x10;
                      local_f0 = 0;
                      uVar10 = uVar11;
                    }
                    else {
                      uVar17 = 9;
                      uVar10 = uVar11 + 1;
                    }
                    FUN_00ff4408(plVar29,uVar17,local_f0,uVar10,0);
                    uVar10 = *(uint *)((long)plVar29 + 0x3c);
                    if (uVar11 < uVar10) {
                      *(uint *)(plVar29[1] + (ulong)uVar11 * 0x18 + 8) = uVar10;
                    }
                    lVar14 = plVar29[6];
                  }
                  else {
                    lVar14 = plVar29[6];
                    if (((int)uVar10 < 0) && (*(long *)(lVar14 + 0x80) != 0)) {
                      *(undefined4 *)(*(long *)(lVar14 + 0x80) + (long)(int)~uVar10 * 4) =
                           *(undefined4 *)((long)plVar29 + 0x3c);
                    }
                    uVar10 = *(uint *)((long)plVar29 + 0x3c);
                  }
                  *(uint *)(lVar14 + 100) = uVar10 - 1;
                  if ((lVar23 == 0) && ((*(byte *)((long)plVar13 + 0x46) >> 4 & 1) == 0)) {
                    if (lVar21 == 0) {
                      FUN_00ff4408(plVar29,0x3d,local_70._4_4_,0,0);
                    }
                    lVar14 = *plVar27;
                    if (lVar14 != 0) {
                      iVar7 = 0;
                      do {
                        FUN_00ff4408(plVar29,0x3d,iVar7 + (int)local_70,0,0);
                        lVar14 = *(long *)(lVar14 + 0x28);
                        iVar7 = iVar7 + 1;
                      } while (lVar14 != 0);
                    }
                  }
                }
                if ((*(char *)((long)param_1 + 0x1e) == '\0') && (param_1[0x39] == 0)) {
                  FUN_0102edf4(param_1);
                }
                if (((*(char *)(lVar30 + 0x2c) < '\0') && (*(char *)((long)param_1 + 0x1e) == '\0'))
                   && (param_1[0x39] == 0)) {
                  FUN_00ff4408(plVar29,0x23,iVar8,1,0);
                  FUN_00ff5194(plVar29,1);
                  if (*(char *)(*plVar29 + 0x51) == '\0') {
                    FUN_00fb8048(plVar29[4],"rows deleted",0xffffffff,1,0);
                  }
                }
              }
            }
LAB_00ffed48:
            if (local_b0 != (long *)0x0) {
              local_b0[0x46] = local_d0;
            }
            goto LAB_00ffe7dc;
          }
          pcVar16 = "cannot modify %s because it is a view";
        }
        else {
          plVar27 = plVar13 + 0xb;
          do {
            plVar29 = (long *)*plVar27;
            plVar27 = plVar29 + 5;
          } while (*plVar29 != *param_1);
          if (*(long *)(*(long *)plVar29[1] + 0x68) != 0) goto LAB_00ffe998;
LAB_00ffea0c:
          pcVar16 = "table %s may not be modified";
        }
        FUN_00fbc9d8(param_1,pcVar16,*plVar13);
      }
    }
  }
  __s = (void *)0x0;
LAB_00ffe7dc:
  FUN_00ff1a08(lVar30,param_2);
  FUN_00ff1590(lVar30,param_3);
  FUN_00faf0e0(lVar30,__s);
  return;
}

