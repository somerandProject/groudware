// rea decompile_all
// name: FUN_0102345c
// address: 0x102345c
// body: available
// range: 0x102345c-0x1023eab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1023ea8 to 0xfaf0e0 FUN_00faf0e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0102345c(undefined8 *param_1,ulong param_2)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  short sVar4;
  ulong uVar5;
  bool bVar6;
  char cVar7;
  uint uVar8;
  ulong *puVar9;
  short sVar10;
  uint *puVar11;
  undefined2 uVar12;
  uint uVar13;
  int *piVar14;
  long lVar15;
  long *plVar16;
  uint uVar17;
  uint uVar18;
  ulong uVar19;
  ulong uVar20;
  short *psVar21;
  long lVar22;
  ulong *puVar23;
  ulong *puVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  short sVar28;
  ulong *puVar29;
  uint uVar30;
  ulong *puVar31;
  ulong uVar32;
  long lVar33;
  ulong uVar34;
  uint uVar35;
  ulong uVar36;
  ulong uVar37;
  ulong *puVar38;
  short sVar39;
  uint uVar40;
  int iVar41;
  uint uVar42;
  long *plVar43;
  uint uVar44;
  int iVar45;
  ulong uVar46;
  ulong *local_98;
  ulong local_70 [2];
  
  bVar1 = *(byte *)((long)param_1 + 0x39);
  uVar36 = (ulong)bVar1;
  plVar43 = (long *)*param_1;
  uVar46 = 0;
  uVar13 = 5;
  if (bVar1 != 2) {
    uVar13 = 10;
  }
  lVar33 = *plVar43;
  if (bVar1 < 2) {
    uVar13 = 1;
  }
  uVar34 = (ulong)uVar13;
  if (((param_2 & 0xffff) != 0) && ((uint *)param_1[2] != (uint *)0x0)) {
    uVar46 = (ulong)*(uint *)param_1[2];
  }
  uVar35 = (uint)bVar1;
  if (lVar33 == 0) {
    puVar9 = (ulong *)FUN_00fafe64();
LAB_01023504:
    if (puVar9 == (ulong *)0x0) {
      return;
    }
  }
  else {
    if (*(char *)(lVar33 + 0x51) != '\0') {
      return;
    }
    if (*(char *)(lVar33 + 0x152) != '\0') {
      if ((uint)*(ushort *)(lVar33 + 0x150) < (int)(uVar46 << 1) + uVar13 * 2 * (uVar35 * 8 + 0x20))
      {
        piVar14 = (int *)(lVar33 + 0x160);
      }
      else {
        puVar9 = *(ulong **)(lVar33 + 0x168);
        if (puVar9 != (ulong *)0x0) {
          iVar25 = *(int *)(lVar33 + 0x154);
          iVar45 = iVar25 + 1;
          *(ulong *)(lVar33 + 0x168) = *puVar9;
          *(int *)(lVar33 + 0x154) = iVar45;
          *(int *)(lVar33 + 0x15c) = *(int *)(lVar33 + 0x15c) + 1;
          if (*(int *)(lVar33 + 0x158) <= iVar25) {
            *(int *)(lVar33 + 0x158) = iVar45;
          }
          goto LAB_01023504;
        }
        piVar14 = (int *)(lVar33 + 0x164);
      }
      *piVar14 = *piVar14 + 1;
    }
    puVar9 = (ulong *)FUN_00fafe64();
    if (puVar9 == (ulong *)0x0) {
      *(undefined1 *)(lVar33 + 0x51) = 1;
      return;
    }
  }
  puVar24 = puVar9 + uVar34 * 4;
  uVar42 = uVar13 * 2 + 1;
  local_98 = puVar9 + uVar34 * 8;
  lVar22 = 0x18;
  puVar24[1] = 0;
  *puVar24 = 0;
  puVar24[3] = 0;
  puVar24[2] = 0;
  do {
    *(ulong **)((long)puVar9 + lVar22) = local_98;
    uVar42 = uVar42 - 1;
    local_98 = local_98 + uVar36;
    lVar22 = lVar22 + 0x20;
  } while (1 < uVar42);
  iVar45 = (int)uVar46;
  if (iVar45 == 0) {
    uVar42 = *(uint *)(plVar43 + 0x3b);
    local_98 = (ulong *)0x0;
    if (0x2f < uVar42) {
      uVar42 = 0x30;
    }
    uVar12 = (undefined2)uVar42;
  }
  else {
    memset(local_98,0,-(uVar46 >> 0x1f) & 0xfffffffe00000000 | uVar46 << 1);
    uVar42 = *(uint *)(plVar43 + 0x3b);
    if (0x2f < uVar42) {
      uVar42 = 0x30;
    }
    uVar12 = (undefined2)uVar42;
    iVar25 = iVar45;
    if (uVar35 != 0) {
      iVar25 = -1;
    }
    *(char *)((long)puVar9 + uVar34 * 0x20 + 0x16) = (char)iVar25;
  }
  *(undefined2 *)(puVar9 + uVar34 * 4 + 2) = uVar12;
  if (uVar35 != 0) {
    iVar25 = 0;
    uVar35 = 0;
    uVar42 = 0;
    sVar28 = 0;
    puVar23 = puVar9;
    uVar46 = 0;
    uVar30 = 1;
    do {
      lVar22 = 0;
      lVar15 = 0;
      puVar29 = puVar24;
      puVar24 = puVar23;
      while (puVar23 = puVar29, (int)uVar30 < 1) {
        uVar30 = 0;
        lVar15 = lVar15 + -8;
        lVar22 = lVar22 + 1;
        puVar29 = puVar24;
        puVar24 = puVar23;
        if (uVar36 - uVar46 == lVar22) goto LAB_01023cec;
      }
      uVar17 = 0;
      uVar44 = 0;
      puVar29 = puVar23;
      do {
        for (puVar38 = (ulong *)param_1[4]; puVar38 != (ulong *)0x0; puVar38 = (ulong *)puVar38[8])
        {
          local_70[0] = 0;
          uVar32 = *puVar29;
          uVar34 = (ulong)*(char *)((long)puVar29 + 0x16);
          if (((*puVar38 & (uVar32 ^ 0xffffffffffffffff)) == 0) &&
             (uVar37 = puVar38[1], (uVar37 & uVar32) == 0)) {
            uVar5 = puVar29[2];
            sVar10 = *(short *)((long)puVar38 + 0x12);
            iVar26 = (int)sVar10;
            uVar40 = (uint)(short)((short)uVar5 + *(short *)((long)puVar38 + 0x14));
            uVar18 = (uint)sVar10;
            iVar41 = (int)sVar10;
            if (iVar26 < (int)uVar40) {
              uVar18 = uVar40;
              if ((int)uVar40 <= iVar41 + 0x31) {
                if (iVar41 + 0x1f < (int)uVar40) {
                  uVar18 = uVar40 + 1;
                }
                else {
                  uVar18 = uVar40 + (byte)(&DAT_002d141c)[(long)(int)uVar40 - (long)iVar26];
                }
              }
            }
            else if ((int)uVar18 <= (int)(uVar40 + 0x31)) {
              if ((int)(uVar40 + 0x1f) < iVar41) {
                uVar18 = iVar41 + 1;
              }
              else {
                uVar18 = iVar41 + (uint)(byte)(&DAT_002d141c)[(long)iVar26 - (long)(int)uVar40];
              }
            }
            sVar10 = *(short *)((long)puVar29 + 0x14);
            uVar40 = (uint)sVar10;
            sVar39 = (short)uVar18;
            iVar26 = (int)sVar39;
            iVar41 = (int)sVar10;
            iVar27 = (int)sVar10;
            uVar8 = (uint)*(char *)((long)puVar29 + 0x16);
            if (iVar26 < iVar41) {
              if (iVar27 <= iVar26 + 0x31) {
                if (iVar26 + 0x1f < (int)sVar10) {
                  uVar40 = iVar27 + 1;
                  sVar10 = *(short *)((long)puVar38 + 0x16);
                  goto joined_r0x01023820;
                }
                uVar40 = iVar27 + (uint)(byte)(&DAT_002d141c)[(long)iVar41 - (long)sVar39];
              }
              sVar10 = *(short *)((long)puVar38 + 0x16);
joined_r0x01023874:
              if ((int)uVar8 < 0) goto LAB_01023878;
LAB_01023844:
              sVar39 = (short)uVar40;
              local_70[0] = puVar29[1];
            }
            else {
              if (sVar10 + 0x31 < iVar26) {
                sVar10 = *(short *)((long)puVar38 + 0x16);
                uVar40 = uVar18;
              }
              else {
                if (iVar26 <= iVar27 + 0x1f) {
                  uVar40 = uVar18 + (byte)(&DAT_002d141c)[(long)sVar39 - (long)iVar41];
                  sVar10 = *(short *)((long)puVar38 + 0x16);
                  goto joined_r0x01023874;
                }
                sVar10 = *(short *)((long)puVar38 + 0x16);
                uVar40 = uVar18 + 1;
              }
joined_r0x01023820:
              if (-1 < (int)uVar8) goto LAB_01023844;
LAB_01023878:
              sVar39 = (short)uVar40;
              uVar34 = FUN_0102c684(param_1,param_1[2],puVar29,*(undefined2 *)((long)param_1 + 0x32)
                                    ,iVar25 + (int)lVar22,puVar38,local_70);
              uVar8 = (uint)uVar34;
            }
            if ((uVar8 >> 7 & 1) == 0) {
              sVar39 = (short)uVar40;
              uVar8 = (uint)uVar34;
              iVar26 = iVar45 - (char)uVar34;
              if (iVar26 != 0 && (char)uVar34 <= iVar45) {
                uVar3 = *(ushort *)((long)local_98 + (uVar34 & 0xff) * 2);
                uVar18 = (uint)uVar3;
                if (uVar3 == 0) {
                  uVar18 = 0;
                  if (iVar45 != 0) {
                    uVar18 = (iVar26 * 100) / iVar45;
                  }
                  uVar19 = (ulong)(int)uVar18;
                  if (uVar18 < 8) {
                    if (1 < uVar18) {
                      iVar26 = 0x28;
                      uVar20 = uVar19;
                      do {
                        uVar19 = uVar20 << 1;
                        iVar26 = iVar26 + -10;
                        bVar6 = uVar20 < 4;
                        uVar20 = uVar19;
                      } while (bVar6);
                      goto LAB_01023988;
                    }
                    iVar26 = 0xffbe;
                  }
                  else {
                    iVar26 = 0x28;
                    if (0xff < uVar18) {
                      uVar20 = uVar19;
                      do {
                        uVar19 = uVar20 >> 4;
                        iVar26 = iVar26 + 0x28;
                        bVar6 = 0xfff < uVar20;
                        uVar20 = uVar19;
                      } while (bVar6);
                    }
                    uVar20 = uVar19;
                    if (0xf < uVar19) {
                      do {
                        uVar19 = uVar20 >> 1;
                        iVar26 = iVar26 + 10;
                        bVar6 = 0x1f < uVar20;
                        uVar20 = uVar19;
                      } while (bVar6);
                    }
LAB_01023988:
                    iVar26 = iVar26 + (uint)(ushort)(&DAT_002cf740)[uVar19 & 7] + -0x4c;
                  }
                  if ((short)param_2 < 0xb) {
                    iVar41 = 0;
                  }
                  else {
                    if (((uint)param_2 & 0xffff) < 0x100) {
                      iVar41 = 0x28;
                      uVar19 = param_2 & 0xffff;
                    }
                    else {
                      iVar41 = 0x28;
                      uVar20 = param_2 & 0xffff;
                      do {
                        uVar19 = uVar20 >> 4;
                        iVar41 = iVar41 + 0x28;
                        bVar6 = 0xfff < uVar20;
                        uVar20 = uVar19;
                      } while (bVar6);
                    }
                    uVar20 = uVar19;
                    if (0xf < uVar19) {
                      do {
                        uVar19 = uVar20 >> 1;
                        iVar41 = iVar41 + 10;
                        bVar6 = 0x1f < uVar20;
                        uVar20 = uVar19;
                      } while (bVar6);
                    }
                    iVar41 = iVar41 + (uint)(ushort)(&DAT_002cf740)[uVar19 & 7] + -0x2b;
                  }
                  iVar27 = 0x10;
                  if ((*(ushort *)((long)param_1 + 0x32) & 0x400) != 0) {
                    iVar27 = 0x20;
                  }
                  uVar18 = iVar26 + (uint)param_2 + iVar41 + iVar27;
                  *(short *)((long)local_98 + (uVar34 & 0xff) * 2) = (short)uVar18;
                }
                iVar26 = (int)sVar39;
                sVar4 = (short)uVar18;
                iVar41 = (int)sVar4;
                if (iVar26 < iVar41) {
                  if (iVar26 + 0x31 < iVar41) {
                    uVar40 = uVar18;
                  }
                  else if (iVar26 + 0x1f < iVar41) {
                    uVar40 = uVar18 + 1;
                  }
                  else {
                    uVar40 = uVar18 + (byte)(&DAT_002d141c)[(long)sVar4 - (long)sVar39];
                  }
                }
                else if (iVar26 <= iVar41 + 0x31) {
                  if (iVar41 + 0x1f < iVar26) {
                    uVar40 = uVar40 + 1;
                  }
                  else {
                    uVar40 = uVar40 + (byte)(&DAT_002d141c)[(long)sVar39 - (long)sVar4];
                  }
                }
              }
            }
            sVar10 = sVar10 + (short)uVar5;
            sVar4 = (short)uVar40;
            if (0 < (int)uVar44) {
              puVar31 = puVar24;
              uVar18 = uVar44;
              do {
                if ((*puVar31 == (uVar37 | uVar32)) &&
                   (((*(byte *)((long)puVar31 + 0x16) ^ uVar8) >> 7 & 1) == 0)) {
                  if (((short)*(ushort *)((long)puVar31 + 0x12) < sVar4) ||
                     (((uint)*(ushort *)((long)puVar31 + 0x12) == (uVar40 & 0xffff) &&
                      ((short)puVar31[2] <= sVar10)))) goto LAB_010236f0;
                  goto LAB_01023b68;
                }
                puVar31 = puVar31 + 4;
                uVar18 = uVar18 - 1;
              } while (uVar18 != 0);
            }
            uVar18 = uVar44;
            if (((int)uVar44 < (int)uVar13) ||
               ((sVar4 <= (short)uVar42 &&
                ((uVar18 = uVar35, (uVar40 & 0xffff) != (uVar42 & 0xffff) || (sVar39 < sVar28))))))
            {
              if ((int)uVar44 < (int)uVar13) {
                uVar44 = uVar44 + 1;
              }
              puVar31 = puVar24 + (long)(int)uVar18 * 4;
LAB_01023b68:
              uVar34 = *puVar29;
              uVar32 = puVar38[1];
              *(short *)(puVar31 + 2) = sVar10;
              *(short *)((long)puVar31 + 0x12) = sVar4;
              *(short *)((long)puVar31 + 0x14) = sVar39;
              *(char *)((long)puVar31 + 0x16) = (char)uVar8;
              *puVar31 = uVar32 | uVar34;
              puVar31[1] = local_70[0];
              memcpy((void *)puVar31[3],(void *)puVar29[3],uVar46 * 8 - lVar15);
              *(ulong **)(puVar31[3] + uVar46 * 8 + lVar22 * 8) = puVar38;
              if ((int)uVar13 <= (int)uVar44) {
                uVar42 = (uint)*(ushort *)((long)puVar24 + 0x12);
                sVar28 = (short)puVar24[2];
                if (uVar13 < 2) {
                  uVar35 = 0;
                }
                else {
                  uVar35 = 0;
                  uVar18 = 1;
                  psVar21 = (short *)((long)puVar24 + 0x34);
                  do {
                    uVar3 = psVar21[-1];
                    if ((short)uVar42 < (short)uVar3) {
                      sVar10 = *psVar21;
LAB_01023be8:
                      sVar28 = sVar10;
                      uVar35 = uVar18;
                      uVar42 = (int)(short)uVar3;
                    }
                    else if (((uint)uVar3 == (uVar42 & 0xffff)) &&
                            (sVar10 = *psVar21, sVar28 < *psVar21)) goto LAB_01023be8;
                    uVar18 = uVar18 + 1;
                    psVar21 = psVar21 + 0x10;
                  } while (uVar13 != uVar18);
                }
              }
            }
          }
LAB_010236f0:
        }
        puVar29 = puVar29 + 4;
        uVar17 = uVar17 + 1;
      } while (uVar17 != uVar30);
      uVar34 = ~uVar46;
      iVar25 = iVar25 + (int)lVar22 + 1;
      uVar46 = uVar46 + lVar22 + 1;
      uVar30 = uVar44;
    } while (uVar34 + uVar36 != lVar22);
    if (uVar44 == 0) {
LAB_01023cec:
      FUN_00fbc9d8(plVar43,"no query solution");
      goto LAB_01023e8c;
    }
    if (1 < (int)uVar44) {
      lVar22 = (ulong)uVar44 - 1;
      puVar29 = puVar24;
      puVar23 = puVar24;
      do {
        puVar24 = puVar23 + 4;
        if (*(short *)((long)puVar29 + 0x12) <= *(short *)((long)puVar23 + 0x32)) {
          puVar24 = puVar29;
        }
        lVar22 = lVar22 + -1;
        puVar29 = puVar24;
        puVar23 = puVar23 + 4;
      } while (lVar22 != 0);
    }
    plVar43 = param_1 + 0x71;
    lVar22 = param_1[1];
    plVar16 = (long *)puVar24[3];
    uVar46 = uVar36;
    do {
      lVar15 = *plVar16;
      uVar46 = uVar46 - 1;
      *plVar43 = lVar15;
      bVar2 = *(byte *)(lVar15 + 0x10);
      *(byte *)((long)plVar43 + -0x1c) = bVar2;
      *(undefined4 *)((long)plVar43 + -0x44) = *(undefined4 *)(lVar22 + (ulong)bVar2 * 0x70 + 0x48);
      plVar43 = plVar43 + 0xb;
      plVar16 = plVar16 + 1;
    } while (uVar46 != 0);
  }
  if (((((*(ushort *)((long)param_1 + 0x32) & 0x600) == 0x400) && ((param_2 & 0xffff) != 0)) &&
      (*(char *)(param_1 + 7) == '\0')) &&
     (cVar7 = FUN_0102c684(param_1,param_1[3],puVar24,0x200,uVar36 - 1,
                           *(undefined8 *)(puVar24[3] + (uVar36 - 1) * 8),local_70),
     *(int *)param_1[3] == (int)cVar7)) {
    *(undefined1 *)(param_1 + 7) = 2;
  }
  puVar11 = (uint *)param_1[2];
  if (puVar11 != (uint *)0x0) {
    bVar2 = *(byte *)((long)puVar24 + 0x16);
    if ((*(ushort *)((long)param_1 + 0x32) >> 9 & 1) == 0) {
      *(byte *)((long)param_1 + 0x34) = bVar2 & ((byte)((uint)(int)(char)bVar2 >> 7) ^ 0xff);
      param_1[5] = puVar24[1];
    }
    else if (*puVar11 == (int)(char)bVar2) {
      *(undefined1 *)(param_1 + 7) = 2;
    }
    if ((((*(ushort *)((long)param_1 + 0x32) >> 0xb & 1) != 0) &&
        (*puVar11 == (int)*(char *)((long)param_1 + 0x34))) && (bVar1 != 0)) {
      uVar36 = (ulong)(bVar1 - 1);
      local_70[0] = 0;
      cVar7 = FUN_0102c684(param_1,puVar11,puVar24,0,uVar36,*(undefined8 *)(puVar24[3] + uVar36 * 8)
                           ,local_70);
      if (*(int *)param_1[2] == (int)cVar7) {
        *(undefined1 *)((long)param_1 + 0x35) = 1;
        param_1[5] = local_70[0];
      }
    }
  }
  *(short *)(param_1 + 6) = (short)puVar24[2];
LAB_01023e8c:
  FUN_00faf0e0(lVar33,puVar9);
  return;
}

