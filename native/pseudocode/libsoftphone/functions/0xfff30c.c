// rea decompile_all
// name: FUN_00fff30c
// address: 0xfff30c
// body: available
// range: 0xfff30c-0x10008b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fff30c(long *param_1,long param_2,uint *param_3,undefined8 param_4,uint param_5)

{
  size_t __n;
  void *pvVar1;
  void *__s;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  char cVar7;
  ushort uVar8;
  short sVar9;
  bool bVar10;
  bool bVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  undefined4 uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  long *plVar23;
  long *plVar24;
  undefined8 uVar25;
  byte *pbVar26;
  byte *pbVar27;
  char *pcVar28;
  short sVar29;
  undefined8 *puVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  long lVar34;
  byte *pbVar35;
  ulong uVar36;
  long *plVar37;
  int iVar38;
  short *psVar39;
  ulong uVar40;
  int iVar41;
  ulong uVar42;
  long lVar43;
  ulong uVar44;
  void *__s_00;
  uint uVar45;
  byte bVar46;
  ulong uVar47;
  int local_1b4;
  long local_1b0;
  int local_19c;
  int local_16c;
  int local_10c;
  int local_fc;
  undefined8 local_e0;
  long local_d0;
  int local_a4;
  long *local_a0;
  long lStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  
  lVar43 = *param_1;
  if ((*(int *)((long)param_1 + 0x4c) == 0) && (*(char *)(lVar43 + 0x51) == '\0')) {
    plVar23 = (long *)FUN_010181c0(param_1,0,param_2 + 8);
    FUN_00faebac(*param_1,*(undefined8 *)(param_2 + 0x28));
    *(long **)(param_2 + 0x28) = plVar23;
    if (plVar23 != (long *)0x0) {
      *(short *)(plVar23 + 8) = (short)plVar23[8] + 1;
      pbVar26 = *(byte **)(param_2 + 0x68);
      if (pbVar26 != (byte *)0x0) {
        for (puVar30 = (undefined8 *)plVar23[2]; puVar30 != (undefined8 *)0x0;
            puVar30 = (undefined8 *)puVar30[5]) {
          pbVar35 = (byte *)*puVar30;
          if (pbVar35 != (byte *)0x0) {
            uVar36 = (ulong)*pbVar35;
            pbVar27 = pbVar26;
            if (*pbVar35 != 0) {
              do {
                pbVar35 = pbVar35 + 1;
                if ((&DAT_002fed8a)[uVar36] != (&DAT_002fed8a)[*pbVar27]) break;
                uVar36 = (ulong)*pbVar35;
                pbVar27 = pbVar27 + 1;
              } while (*pbVar35 != 0);
            }
            if ((&DAT_002fed8a)[uVar36] == (&DAT_002fed8a)[*pbVar27]) {
              *(undefined8 **)(param_2 + 0x70) = puVar30;
              goto LAB_00fff480;
            }
          }
        }
        FUN_00fbc9d8(param_1,"no such index: %s",pbVar26,0);
        __s_00 = (void *)0x0;
        *(undefined1 *)((long)param_1 + 0x1d) = 1;
        goto LAB_00fff350;
      }
LAB_00fff480:
      lVar31 = *param_1;
      if (plVar23[0xd] == 0) {
        uVar36 = 0xfff0bdc0;
      }
      else {
        uVar16 = *(uint *)(lVar31 + 0x28);
        if ((int)uVar16 < 1) {
          uVar36 = 0;
        }
        else {
          uVar36 = 0;
          plVar24 = (long *)(*(long *)(lVar31 + 0x20) + 0x18);
          do {
            if (*plVar24 == plVar23[0xd]) goto LAB_00fff4d8;
            uVar36 = uVar36 + 1;
            plVar24 = plVar24 + 4;
          } while (uVar16 != uVar36);
          uVar36 = (ulong)uVar16;
        }
      }
LAB_00fff4d8:
      if (*(char *)(lVar31 + 0x2e) < '\0') {
        lVar31 = FUN_0101a910(param_1,plVar23);
        bVar46 = 0;
        if (lVar31 != 0) {
          lVar34 = lVar31;
          do {
            if (*(char *)(lVar34 + 0x10) == 'n') {
              if ((param_3 == (uint *)0x0) ||
                 (plVar24 = *(long **)(lVar34 + 0x20), plVar24 == (long *)0x0)) {
LAB_00fff514:
                bVar46 = bVar46 | *(byte *)(lVar34 + 0x11);
              }
              else if (0 < (int)*param_3) {
                uVar42 = 0;
                do {
                  pbVar26 = *(byte **)(*(long *)(param_3 + 2) + uVar42 * 0x20 + 8);
                  if (0 < (int)*(uint *)(plVar24 + 1)) {
                    uVar47 = 0;
                    do {
                      pbVar35 = *(byte **)(*plVar24 + uVar47 * 0x10);
                      iVar12 = -(uint)(pbVar26 != (byte *)0x0);
                      if (pbVar35 == (byte *)0x0) {
LAB_00fff5a4:
                        if (iVar12 == 0) {
                          if (-1 < (int)uVar47) goto LAB_00fff514;
                          break;
                        }
                      }
                      else if (pbVar26 != (byte *)0x0) {
                        uVar44 = (ulong)*pbVar35;
                        pbVar27 = pbVar26;
                        if (*pbVar35 != 0) {
                          do {
                            pbVar35 = pbVar35 + 1;
                            if ((&DAT_002fed8a)[uVar44] != (&DAT_002fed8a)[*pbVar27]) break;
                            uVar44 = (ulong)*pbVar35;
                            pbVar27 = pbVar27 + 1;
                          } while (*pbVar35 != 0);
                        }
                        iVar12 = (uint)(byte)(&DAT_002fed8a)[uVar44] -
                                 (uint)(byte)(&DAT_002fed8a)[*pbVar27];
                        goto LAB_00fff5a4;
                      }
                      uVar47 = uVar47 + 1;
                    } while (uVar47 != *(uint *)(plVar24 + 1));
                  }
                  uVar42 = uVar42 + 1;
                } while (uVar42 != *param_3);
              }
            }
            lVar34 = *(long *)(lVar34 + 0x40);
          } while (lVar34 != 0);
        }
      }
      else {
        lVar31 = 0;
        bVar46 = 0;
      }
      lVar34 = 0;
      if (bVar46 != 0) {
        lVar34 = lVar31;
      }
      lVar31 = plVar23[3];
      iVar12 = FUN_010182f4(param_1,plVar23);
      if (iVar12 != 0) goto LAB_00fff34c;
      bVar6 = *(byte *)((long)plVar23 + 0x46);
      if ((bVar6 >> 4 & 1) == 0) {
LAB_00fff664:
        if ((((bVar6 & 1) != 0) && ((*(byte *)(*param_1 + 0x2d) >> 3 & 1) == 0)) &&
           (*(char *)((long)param_1 + 0x1e) == '\0')) goto LAB_00fff74c;
        if ((bVar46 != 0) || (plVar23[3] == 0)) {
          iVar4 = (int)param_1[10];
          iVar12 = iVar4 + 1;
          *(int *)(param_1 + 10) = iVar12;
          *(int *)(param_2 + 0x48) = iVar4;
          lVar32 = plVar23[2];
          local_10c = iVar4;
          if ((bVar6 >> 5 & 1) == 0) {
            local_d0 = 0;
LAB_00fff6d4:
            bVar11 = local_d0 != 0;
            if (lVar32 == 0) goto LAB_00fff76c;
            uVar16 = 0;
            do {
              iVar15 = iVar4 + uVar16;
              if ((*(byte *)(lVar32 + 0x5b) & 3) == 2 && local_d0 != 0) {
                local_10c = iVar15 + 1;
                *(int *)(param_2 + 0x48) = local_10c;
              }
              uVar16 = uVar16 + 1;
              *(int *)(param_1 + 10) = iVar15 + 2;
              lVar32 = *(long *)(lVar32 + 0x28);
            } while (lVar32 != 0);
          }
          else {
            if (lVar32 != 0) {
              local_d0 = lVar32;
              do {
                if ((*(byte *)(local_d0 + 0x5b) & 3) == 2) break;
                local_d0 = *(long *)(local_d0 + 0x28);
              } while (local_d0 != 0);
              goto LAB_00fff6d4;
            }
            bVar11 = false;
            local_d0 = 0;
LAB_00fff76c:
            uVar16 = 0;
          }
          uVar42 = (ulong)uVar16;
          __s_00 = (void *)FUN_00fbc850(lVar43,uVar42 + (long)(int)(uVar16 + (int)*(short *)((long)
                                                  plVar23 + 0x3e)) * 4 + 2);
          if (__s_00 == (void *)0x0) goto LAB_00fff350;
          sVar9 = *(short *)((long)plVar23 + 0x3e);
          pvVar1 = (void *)((long)__s_00 + (long)sVar9 * 4);
          __s = (void *)((long)pvVar1 + uVar42 * 4);
          __n = uVar42 + 1;
          memset(__s,1,__n);
          *(undefined1 *)((long)__s + __n) = 0;
          if (0 < (short)*(ushort *)((long)plVar23 + 0x3e)) {
            memset(__s_00,0xff,(ulong)*(ushort *)((long)plVar23 + 0x3e) << 2);
          }
          local_70 = 0;
          uStack_88 = 0;
          local_90 = 0;
          uStack_78 = 0;
          uStack_80 = 0;
          local_a0 = param_1;
          lStack_98 = param_2;
          if (0 < (int)*param_3) {
            uVar47 = 0;
            local_fc = 0;
            local_e0 = 0;
            iVar15 = 0;
LAB_00fff9c4:
            lVar32 = uVar47 * 0x20;
            iVar14 = FUN_01014628(&local_a0,*(undefined8 *)(*(long *)(param_3 + 2) + lVar32));
            if (iVar14 != 0) goto LAB_00fff350;
            uVar8 = *(ushort *)((long)plVar23 + 0x3e);
            if (0 < (short)uVar8) {
              uVar44 = 0;
              lVar33 = plVar23[1];
              pbVar26 = *(byte **)(*(long *)(param_3 + 2) + uVar47 * 0x20 + 8);
              bVar10 = true;
              do {
                pbVar35 = *(byte **)(lVar33 + uVar44 * 0x30);
                iVar14 = -(uint)(pbVar26 != (byte *)0x0);
                if (pbVar35 == (byte *)0x0) {
LAB_00fffa38:
                  if (iVar14 == 0) {
                    uVar40 = uVar44 & 0xffffffff;
                    if ((int)uVar44 == (int)*(short *)((long)plVar23 + 0x3c)) {
                      local_e0 = *(undefined8 *)(*(long *)(param_3 + 2) + lVar32);
                      iVar15 = 1;
                    }
                    else if ((local_d0 != 0) &&
                            ((*(byte *)(lVar33 + uVar40 * 0x30 + 0x2b) & 1) != 0)) {
                      local_fc = 1;
                    }
                    *(int *)((long)__s_00 + uVar40 * 4) = (int)uVar47;
                    if (bVar10) {
                      pcVar28 = *(char **)(lVar33 + uVar40 * 0x30);
                      goto LAB_00fffb34;
                    }
                    break;
                  }
                }
                else if (pbVar26 != (byte *)0x0) {
                  uVar40 = (ulong)*pbVar35;
                  pbVar27 = pbVar26;
                  if (*pbVar35 != 0) {
                    do {
                      pbVar35 = pbVar35 + 1;
                      if ((&DAT_002fed8a)[uVar40] != (&DAT_002fed8a)[*pbVar27]) break;
                      uVar40 = (ulong)*pbVar35;
                      pbVar27 = pbVar27 + 1;
                    } while (*pbVar35 != 0);
                  }
                  iVar14 = (uint)(byte)(&DAT_002fed8a)[uVar40] -
                           (uint)(byte)(&DAT_002fed8a)[*pbVar27];
                  goto LAB_00fffa38;
                }
                uVar44 = uVar44 + 1;
                bVar10 = uVar44 < uVar8;
              } while (uVar44 != uVar8);
            }
            lVar33 = *(long *)(param_3 + 2);
            if ((local_d0 != 0) ||
               (iVar15 = FUN_00fc58dc(*(undefined8 *)(lVar33 + uVar47 * 0x20 + 8)), iVar15 == 0)) {
              FUN_00fbc9d8(param_1,"no such column: %s",
                           *(undefined8 *)(lVar33 + (uVar47 & 0xffffffff) * 0x20 + 8));
              *(undefined1 *)((long)param_1 + 0x1d) = 1;
              goto LAB_00fff350;
            }
            pcVar28 = "ROWID";
            local_e0 = *(undefined8 *)(lVar33 + lVar32);
            uVar44 = 0xffffffffffffffff;
            iVar15 = 1;
LAB_00fffb34:
            lVar32 = *param_1;
            if (((*(char *)(lVar32 + 0xa1) != '\0') || (*(char *)((long)param_1 + 499) != '\0')) ||
               (*(code **)(lVar32 + 0x180) == (code *)0x0)) {
LAB_00fff9b0:
              uVar47 = uVar47 + 1;
              if ((long)(int)*param_3 <= (long)uVar47) goto LAB_00fff860;
              goto LAB_00fff9c4;
            }
            uVar16 = (**(code **)(lVar32 + 0x180))
                               (*(undefined8 *)(lVar32 + 0x188),0x17,*plVar23,pcVar28,
                                *(undefined8 *)(*(long *)(lVar43 + 0x20) + (long)(int)uVar36 * 0x20)
                                ,param_1[0x46]);
            if (uVar16 == 1) {
              uVar18 = 0x17;
              pcVar28 = "not authorized";
            }
            else {
              if ((uVar16 & 0xfffffffd) == 0) {
                if (uVar16 == 2) {
                  *(undefined4 *)
                   ((long)__s_00 +
                   (-(uVar44 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar44 & 0xffffffff) << 2)) =
                       0xffffffff;
                  goto LAB_00fff9b0;
                }
                if (uVar16 == 1) goto LAB_00fff350;
                goto LAB_00fff9b0;
              }
              uVar18 = 1;
              pcVar28 = "authorizer malfunction";
            }
            FUN_00fbc9d8(param_1,pcVar28);
            *(undefined4 *)(param_1 + 3) = uVar18;
            goto LAB_00fff350;
          }
          iVar15 = 0;
          local_e0 = 0;
          local_fc = 0;
LAB_00fff860:
          *(undefined8 *)(param_2 + 0x60) = 0;
          iVar14 = local_fc + iVar15;
          iVar13 = FUN_0102e448(param_1,plVar23,__s_00,iVar14);
          lVar32 = plVar23[2];
          if (lVar32 != 0) {
            lVar33 = 0;
            do {
              if (((iVar14 == 0 && iVar13 == 0) && (*(long *)(lVar32 + 0x48) == 0)) &&
                 (lVar32 != local_d0)) {
                uVar47 = (ulong)*(ushort *)(lVar32 + 0x56);
                if (uVar47 != 0) {
                  psVar39 = *(short **)(lVar32 + 8);
                  do {
                    if (-1 < *(int *)((long)__s_00 + (long)*psVar39 * 4)) goto LAB_00fff8e0;
                    psVar39 = psVar39 + 1;
                    uVar47 = uVar47 - 1;
                  } while (uVar47 != 0);
                }
LAB_00fff8c0:
                iVar38 = 0;
                *(undefined1 *)((long)__s + lVar33 + 1) = 0;
              }
              else {
LAB_00fff8e0:
                uVar16 = *(uint *)((long)param_1 + 0x54);
                iVar38 = uVar16 + 1;
                *(int *)((long)param_1 + 0x54) = iVar38;
                if (0xfffffffe < uVar16) goto LAB_00fff8c0;
              }
              *(int *)((long)pvVar1 + lVar33 * 4) = iVar38;
              lVar32 = *(long *)(lVar32 + 0x28);
              lVar33 = lVar33 + 1;
            } while (lVar32 != 0);
          }
          plVar24 = (long *)FUN_0100a3c8(param_1);
          if (plVar24 == (long *)0x0) goto LAB_00fff350;
          if (*(char *)((long)param_1 + 0x1e) == '\0') {
            *(ushort *)((long)plVar24 + 0x8c) = *(ushort *)((long)plVar24 + 0x8c) | 4;
          }
          FUN_01013434(param_1,1,uVar36 & 0xffffffff);
          if ((*(byte *)((long)plVar23 + 0x46) >> 4 & 1) != 0) {
            FUN_0103258c(param_1,param_2,plVar23,param_3,local_e0,__s_00,param_4,param_5);
            param_2 = 0;
            param_4 = 0;
            goto LAB_00fff350;
          }
          iVar5 = *(int *)((long)param_1 + 0x54);
          iVar38 = iVar5 + 2;
          if (((local_fc == 0) && (lVar34 == 0)) && (iVar13 == 0)) {
            local_16c = 0;
            sVar29 = *(short *)((long)plVar23 + 0x3e);
            iVar17 = iVar38;
          }
          else {
            local_16c = iVar5 + 3;
            sVar29 = *(short *)((long)plVar23 + 0x3e);
            iVar17 = iVar38 + sVar29;
          }
          iVar3 = iVar38;
          iVar2 = iVar17;
          if ((iVar14 != 0 || lVar34 != 0) || iVar13 != 0) {
            iVar2 = iVar17 + 1;
            iVar3 = iVar17 + 1;
          }
          *(int *)((long)param_1 + 0x54) = iVar2 + sVar29;
          if (lVar31 == 0) {
            lVar32 = 0;
            plVar37 = (long *)0x0;
          }
          else {
            lVar32 = param_1[0x46];
            param_1[0x46] = *plVar23;
            FUN_0102e2f4(param_1,plVar23,param_4,local_10c);
            plVar37 = param_1;
          }
          iVar17 = FUN_01014628(&local_a0,param_4);
          if (iVar17 == 0) {
            iVar5 = iVar5 + 1;
            if ((*(byte *)((long)plVar23 + 0x46) >> 5 & 1) == 0) {
              FUN_00ff4408(plVar24,0x1c,0,iVar5,iVar38);
              lVar33 = FUN_0101c84c(param_1,param_2,param_4,0,0,4,iVar12);
              if (lVar33 != 0) {
                local_1b0 = *(long *)(lVar33 + 0x4c);
                cVar7 = *(char *)(lVar33 + 0x36);
                FUN_00ff4408(plVar24,0x67,local_10c,iVar38,0);
                if (cVar7 == '\0') {
                  FUN_00ff4408(plVar24,0x80,iVar5,iVar38,0);
                  cVar7 = '\0';
                }
                local_19c = 0;
                uVar36 = 0;
                iVar41 = 0;
                goto LAB_00ffff04;
              }
            }
            else {
              local_19c = (int)param_1[10];
              sVar29 = *(short *)(local_d0 + 0x56);
              uVar36 = (ulong)sVar29;
              iVar17 = *(int *)((long)param_1 + 0x54) + 1;
              iVar41 = iVar17 + sVar29;
              *(int *)(param_1 + 10) = local_19c + 1;
              *(int *)((long)param_1 + 0x54) = iVar41;
              FUN_00ff4408(plVar24,0x1c,0,iVar17,0);
              uVar18 = FUN_00ff4408(plVar24,0x39,local_19c,uVar36 & 0xffffffff,0);
              FUN_0100ab78(param_1,local_d0);
              lVar33 = FUN_0101c84c(param_1,param_2,param_4,0,0,4,iVar12);
              if (lVar33 != 0) {
                local_1b0 = *(long *)(lVar33 + 0x4c);
                cVar7 = *(char *)(lVar33 + 0x36);
                if (0 < sVar29) {
                  uVar47 = 0;
                  do {
                    FUN_0100fe9c(plVar24,plVar23,local_10c,
                                 (long)*(short *)(*(long *)(local_d0 + 8) + uVar47 * 2),
                                 iVar17 + (int)uVar47);
                    uVar47 = uVar47 + 1;
                  } while (uVar36 != uVar47);
                }
                if (cVar7 == '\0') {
                  uVar25 = FUN_0102d548(plVar24,local_d0);
                  uVar18 = FUN_00ff4408(plVar24,0x31,iVar17,uVar36 & 0xffffffff,iVar41);
                  FUN_00fbcdd4(plVar24,uVar18,uVar25,uVar36 & 0xffffffff);
                  FUN_00ff4408(plVar24,0x6e,local_19c,iVar41,0);
                  uVar36 = 0;
                  cVar7 = '\0';
                }
                else {
                  FUN_00fbcf04(plVar24,uVar18);
                  iVar41 = iVar17;
                }
LAB_00ffff04:
                FUN_0101eb0c(lVar33);
                if ((*(char *)(lVar43 + 0x2c) < '\0') && (param_1[0x39] == 0)) {
                  local_1b4 = *(int *)((long)param_1 + 0x54) + 1;
                  *(int *)((long)param_1 + 0x54) = local_1b4;
                  FUN_00ff4408(plVar24,0x19,0,local_1b4,0);
                }
                else {
                  local_1b4 = 0;
                }
                uVar16 = FUN_0100d69c(plVar24);
                if (lVar31 == 0) {
                  if (param_5 == 5) {
LAB_00ffff50:
                    memset(__s,1,__n);
                  }
                  else {
                    for (lVar33 = plVar23[2]; lVar33 != 0; lVar33 = *(long *)(lVar33 + 0x28)) {
                      if (*(char *)(lVar33 + 0x5a) == '\x05') goto LAB_00ffff50;
                    }
                  }
                  if (cVar7 != '\0') {
                    if (-1 < (int)local_1b0) {
                      *(undefined1 *)((long)__s + (long)((int)local_1b0 - iVar4)) = 0;
                    }
                    if (-1 < local_1b0) {
                      *(undefined1 *)((long)__s + (long)((int)((ulong)local_1b0 >> 0x20) - iVar4)) =
                           0;
                    }
                  }
                  FUN_0102e55c(param_1,plVar23,0x37,iVar4,__s,0,0);
                }
                if (cVar7 == '\0') {
                  if (local_d0 == 0) {
                    uVar19 = FUN_00ff4408(plVar24,0x81,iVar5,uVar16,iVar38);
                    FUN_00ff4408(plVar24,0x46,local_10c,uVar19,iVar38);
                    uVar20 = 0;
                  }
                  else {
                    uVar19 = FUN_0100d69c(plVar24);
                    FUN_00ff4408(plVar24,0x6c,local_19c,uVar16,0);
                    uVar20 = FUN_00ff4408(plVar24,0x65,local_19c,iVar41,0);
                    FUN_00fbcbc4(plVar24,0x44,local_10c,uVar19,iVar41,0);
                  }
                }
                else {
                  if ((*(char *)((long)__s + (long)(local_10c - iVar4)) != '\0') && (lVar31 == 0)) {
                    FUN_00fbcbc4(plVar24,0x44,local_10c,uVar16,iVar41,uVar36);
                  }
                  iVar5 = iVar38;
                  if (local_d0 != 0) {
                    iVar5 = iVar41;
                  }
                  FUN_00ff4408(plVar24,0x4c,iVar5,uVar16,0);
                  uVar20 = 0;
                  uVar19 = uVar16;
                }
                if (iVar15 != 0) {
                  FUN_0100a838(param_1,local_e0,iVar3);
                  FUN_00ff4408(plVar24,0x26,iVar3,0,0);
                }
                if (((local_fc != 0) || (iVar13 != 0)) || (lVar34 != 0)) {
                  if (iVar13 == 0) {
                    uVar21 = 0;
                  }
                  else {
                    uVar21 = FUN_0102f338(param_1,plVar23);
                  }
                  uVar22 = FUN_0102f16c(param_1,lVar34,param_3,0,3,plVar23,param_5);
                  if (0 < *(short *)((long)plVar23 + 0x3e)) {
                    uVar47 = 0;
                    lVar33 = 0x2b;
                    do {
                      uVar45 = (uint)uVar47;
                      if ((((uVar22 | uVar21) == 0xffffffff) ||
                          ((uVar47 < 0x20 &&
                           (((uVar22 | uVar21) >> (ulong)(uVar45 & 0x1f) & 1) != 0)))) ||
                         ((*(byte *)(plVar23[1] + lVar33) & 1) != 0)) {
                        FUN_0100fe9c(plVar24,plVar23,local_10c,uVar47 & 0xffffffff,
                                     local_16c + uVar45);
                      }
                      else {
                        FUN_00ff4408(plVar24,0x1c,0,local_16c + uVar45,0);
                      }
                      uVar47 = uVar47 + 1;
                      lVar33 = lVar33 + 0x30;
                    } while ((long)uVar47 < (long)*(short *)((long)plVar23 + 0x3e));
                  }
                  if ((iVar15 == 0) && (local_d0 == 0)) {
                    FUN_00ff4408(plVar24,0x21,iVar38,iVar3,0);
                  }
                }
                iVar2 = iVar2 + 1;
                uVar21 = FUN_0102f16c(param_1,lVar34,param_3,1,1,plVar23,param_5);
                if (0 < *(short *)((long)plVar23 + 0x3e)) {
                  uVar47 = 0;
                  do {
                    uVar22 = (uint)uVar47;
                    if (uVar47 == ((long)*(short *)((long)plVar23 + 0x3c) & 0xffffffffU)) {
LAB_01000304:
                      FUN_00ff4408(plVar24,0x1c,0,iVar2 + uVar22,0);
                    }
                    else {
                      uVar45 = *(uint *)((long)__s_00 + uVar47 * 4);
                      if ((int)uVar45 < 0) {
                        if ((((bVar46 & 1) != 0) && (uVar47 < 0x20)) &&
                           ((uVar21 >> (ulong)(uVar22 & 0x1f) & 1) == 0)) goto LAB_01000304;
                        FUN_0100fe9c(plVar24,plVar23,local_10c,uVar47 & 0xffffffff,iVar2 + uVar22);
                      }
                      else {
                        FUN_0100a838(param_1,*(undefined8 *)
                                              (*(long *)(param_3 + 2) + (ulong)uVar45 * 0x20),
                                     iVar2 + uVar22);
                      }
                    }
                    uVar47 = uVar47 + 1;
                  } while ((long)uVar47 < (long)*(short *)((long)plVar23 + 0x3e));
                }
                if ((bVar46 & 1) != 0) {
                  FUN_01032aa4(plVar24,plVar23,iVar2);
                  FUN_0102f594(param_1,lVar34,0x6e,param_3,1,plVar23,iVar38,param_5,uVar19);
                  if (local_d0 == 0) {
                    FUN_00ff4408(plVar24,0x46,local_10c,uVar19,iVar38);
                  }
                  else {
                    FUN_00fbcbc4(plVar24,0x44,local_10c,uVar19,iVar41,uVar36);
                  }
                  sVar29 = *(short *)((long)plVar23 + 0x3e);
                  if (0 < sVar29) {
                    uVar47 = 0;
                    do {
                      if ((*(int *)((long)__s_00 + uVar47 * 4) < 0) &&
                         (uVar47 != ((long)*(short *)((long)plVar23 + 0x3c) & 0xffffffffU))) {
                        FUN_0100fe9c(plVar24,plVar23,local_10c,uVar47 & 0xffffffff,
                                     iVar2 + (int)uVar47);
                        sVar29 = *(short *)((long)plVar23 + 0x3e);
                      }
                      uVar47 = uVar47 + 1;
                    } while ((long)uVar47 < (long)sVar29);
                  }
                }
                if (lVar31 == 0) {
                  local_a4 = 0;
                  FUN_01032bc8(param_1,plVar23,pvVar1,local_10c,iVar12,iVar3,iVar38,iVar14,
                               param_5 & 0xff,uVar19,&local_a4);
                  if (iVar13 != 0) {
                    FUN_0102f70c(param_1,plVar23,iVar38,0,__s_00,iVar14);
                  }
                  bVar10 = local_a4 != 0;
                  if (local_a4 == 0 && iVar14 == 0) {
                    uVar21 = 0;
                  }
                  else if (local_d0 == 0) {
                    uVar21 = FUN_00ff4408(plVar24,0x46,local_10c,0,iVar38);
                  }
                  else {
                    uVar21 = FUN_00fbcbc4(plVar24,0x44,local_10c,0,iVar41,uVar36);
                  }
                  FUN_0102fe34(param_1,plVar23,local_10c,iVar12,pvVar1);
                  if ((bool)((iVar13 != 0 || iVar14 != 0) | bVar11)) {
                    FUN_00ff4408(plVar24,0x5f,local_10c,0,0);
                  }
                  if (bVar10 || iVar14 != 0) {
                    uVar22 = *(uint *)((long)plVar24 + 0x3c);
                    if (uVar21 < uVar22) {
                      *(uint *)(plVar24[1] + (ulong)uVar21 * 0x18 + 8) = uVar22;
                    }
                    *(uint *)(plVar24[6] + 100) = uVar22 - 1;
                  }
                  if (iVar13 == 0) {
                    FUN_01033d94(param_1,plVar23,local_10c,iVar12,iVar3,pvVar1,1,0,0);
                  }
                  else {
                    FUN_0102f70c(param_1,plVar23,0,iVar3,__s_00,iVar14);
                    FUN_01033d94(param_1,plVar23,local_10c,iVar12,iVar3,pvVar1,1,0,0);
                    FUN_0102ffe8(param_1,plVar23,param_3,iVar38,__s_00,iVar14);
                  }
                }
                if ((*(char *)(lVar43 + 0x2c) < '\0') && (param_1[0x39] == 0)) {
                  FUN_00ff4408(plVar24,0x25,local_1b4,1,0);
                }
                FUN_0102f594(param_1,lVar34,0x6e,param_3,2,plVar23,iVar38,param_5,uVar19);
                if (cVar7 == '\0') {
                  if (local_d0 == 0) {
                    uVar25 = 0x10;
                    local_19c = 0;
                  }
                  else {
                    lVar31 = plVar24[6];
                    if (((int)uVar19 < 0) && (lVar34 = *(long *)(lVar31 + 0x80), lVar34 != 0)) {
                      *(undefined4 *)(lVar34 + (long)(int)~uVar19 * 4) =
                           *(undefined4 *)((long)plVar24 + 0x3c);
                    }
                    uVar25 = 9;
                    *(int *)(lVar31 + 100) = *(int *)((long)plVar24 + 0x3c) + -1;
                    uVar19 = uVar20;
                  }
                  FUN_00ff4408(plVar24,uVar25,local_19c,uVar19,0);
                }
                lVar31 = plVar24[6];
                if (((int)uVar16 < 0) && (lVar34 = *(long *)(lVar31 + 0x80), lVar34 != 0)) {
                  *(undefined4 *)(lVar34 + (long)(int)~uVar16 * 4) =
                       *(undefined4 *)((long)plVar24 + 0x3c);
                }
                *(int *)(lVar31 + 100) = *(int *)((long)plVar24 + 0x3c) + -1;
                lVar31 = plVar23[2];
                if (lVar31 != 0) {
                  pcVar28 = (char *)((long)sVar9 * 4 + uVar42 * 4 + (long)__s_00);
                  do {
                    pcVar28 = pcVar28 + 1;
                    if (*pcVar28 != '\0') {
                      FUN_00ff4408(plVar24,0x3d,iVar12,0,0);
                    }
                    lVar31 = *(long *)(lVar31 + 0x28);
                    iVar12 = iVar12 + 1;
                  } while (lVar31 != 0);
                }
                if (local_10c <= iVar4) {
                  FUN_00ff4408(plVar24,0x3d,local_10c,0,0);
                }
                if ((*(char *)((long)param_1 + 0x1e) == '\0') && (param_1[0x39] == 0)) {
                  FUN_0102edf4(param_1);
                }
                if (((*(char *)(lVar43 + 0x2c) < '\0') && (param_1[0x39] == 0)) &&
                   (*(char *)((long)param_1 + 0x1e) == '\0')) {
                  FUN_00ff4408(plVar24,0x23,local_1b4,1,0);
                  FUN_00ff5194(plVar24,1);
                  if (*(char *)(*plVar24 + 0x51) == '\0') {
                    FUN_00fb8048(plVar24[4],"rows updated",0xffffffff,1,0);
                  }
                }
              }
            }
          }
          if (plVar37 != (long *)0x0) {
            plVar37[0x46] = lVar32;
          }
          goto LAB_00fff350;
        }
        pcVar28 = "cannot modify %s because it is a view";
      }
      else {
        plVar24 = plVar23 + 0xb;
        do {
          plVar37 = (long *)*plVar24;
          plVar24 = plVar37 + 5;
        } while (*plVar37 != *param_1);
        if (*(long *)(*(long *)plVar37[1] + 0x68) != 0) goto LAB_00fff664;
LAB_00fff74c:
        pcVar28 = "table %s may not be modified";
      }
      FUN_00fbc9d8(param_1,pcVar28,*plVar23);
    }
  }
LAB_00fff34c:
  __s_00 = (void *)0x0;
LAB_00fff350:
  FUN_00faf0e0(lVar43,__s_00);
  FUN_00ff1a08(lVar43,param_2);
  FUN_00ff16ac(lVar43,param_3);
  FUN_00ff1590(lVar43,param_4);
  return;
}

