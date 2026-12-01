// rea decompile_all
// name: FUN_01037a98
// address: 0x1037a98
// body: available
// range: 0x1037a98-0x10388cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01037a98(long *param_1,long *param_2,long *param_3,undefined4 param_4,int param_5,
                 int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  undefined1 uVar8;
  int iVar9;
  bool bVar10;
  bool bVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  undefined8 uVar18;
  byte *pbVar19;
  char cVar20;
  uint uVar21;
  int *piVar22;
  char *pcVar23;
  char *pcVar24;
  long lVar25;
  undefined4 uVar26;
  long *plVar27;
  long lVar28;
  ulong uVar29;
  undefined8 *puVar30;
  long lVar31;
  long *plVar32;
  ushort uVar33;
  ulong uVar34;
  undefined8 uVar35;
  long *plVar36;
  ulong local_98;
  
  iVar17 = param_5 + 7;
  iVar12 = *(int *)((long)param_1 + 0x54);
  if (*(int *)((long)param_1 + 0x54) <= iVar17) {
    iVar12 = iVar17;
  }
  plVar27 = (long *)param_1[2];
  lVar31 = *param_1;
  *(int *)((long)param_1 + 0x54) = iVar12;
  if (plVar27 == (long *)0x0) {
    plVar27 = (long *)FUN_00fb9b4c(lVar31,0x128);
    if (plVar27 == (long *)0x0) {
      param_1[2] = 0;
      lVar25 = param_1[0x38];
    }
    else {
      lVar25 = *(long *)(lVar31 + 8);
      *plVar27 = lVar31;
      if (lVar25 != 0) {
        *(long **)(lVar25 + 0x50) = plVar27;
      }
      plVar27[10] = 0;
      plVar27[0xb] = lVar25;
      *(long **)(lVar31 + 8) = plVar27;
      *(undefined4 *)((long)plVar27 + 0x44) = 0x26bceaa5;
      plVar27[6] = (long)param_1;
      param_1[2] = (long)plVar27;
      FUN_00ff4408(plVar27,0x9b,0,0,0);
      lVar25 = param_1[0x38];
    }
    if ((lVar25 == 0) && ((*(ushort *)(*param_1 + 0x4c) >> 3 & 1) == 0)) {
      *(undefined1 *)((long)param_1 + 0x23) = 1;
    }
  }
  if (param_2 == (long *)0x0) {
    return;
  }
  if (plVar27 == (long *)0x0) {
    return;
  }
  iVar12 = (int)param_2[7];
  if (iVar12 == 0) {
    return;
  }
  pbVar19 = (byte *)*param_2;
  if (pbVar19 != (byte *)0x0) {
    bVar7 = *pbVar19;
    if (bVar7 == 0) {
      cVar20 = '\0';
      pcVar23 = "sqlite_";
    }
    else {
      if ((bVar7 & 0xdf) == 0x53) {
        bVar7 = pbVar19[1];
        if (bVar7 == 0) {
          cVar20 = '\0';
          pcVar23 = "qlite_";
          goto LAB_01037cf4;
        }
        if ((bVar7 & 0xdf) == 0x51) {
          bVar7 = pbVar19[2];
          if (bVar7 == 0) {
            cVar20 = '\0';
            pcVar23 = "lite_";
            goto LAB_01037cf4;
          }
          if ((bVar7 & 0xdf) == 0x4c) {
            bVar7 = pbVar19[3];
            if (bVar7 == 0) {
              cVar20 = '\0';
              pcVar23 = "ite_";
              goto LAB_01037cf4;
            }
            if ((bVar7 & 0xdf) == 0x49) {
              bVar7 = pbVar19[4];
              if (bVar7 == 0) {
                cVar20 = '\0';
                pcVar23 = "te_";
                goto LAB_01037cf4;
              }
              if ((bVar7 & 0xdf) == 0x54) {
                bVar7 = pbVar19[5];
                if (bVar7 == 0) {
                  cVar20 = '\0';
                  pcVar23 = "e_";
                  goto LAB_01037cf4;
                }
                if ((bVar7 & 0xdf) == 0x45) {
                  bVar7 = pbVar19[6];
                  if (bVar7 == 0) {
                    cVar20 = '\0';
                    pcVar23 = "_";
                    goto LAB_01037cf4;
                  }
                  if (bVar7 == 0x5f) {
                    return;
                  }
                  pcVar24 = &DAT_002fed8a + bVar7;
                  pcVar23 = "_";
                }
                else {
                  pcVar24 = &DAT_002fed8a + bVar7;
                  pcVar23 = "e_";
                }
              }
              else {
                pcVar24 = &DAT_002fed8a + bVar7;
                pcVar23 = "te_";
              }
            }
            else {
              pcVar24 = &DAT_002fed8a + bVar7;
              pcVar23 = "ite_";
            }
          }
          else {
            pcVar24 = &DAT_002fed8a + bVar7;
            pcVar23 = "lite_";
          }
        }
        else {
          pcVar24 = &DAT_002fed8a + bVar7;
          pcVar23 = "qlite_";
        }
      }
      else {
        pcVar24 = &DAT_002fed8a + bVar7;
        pcVar23 = "sqlite_";
      }
      cVar20 = *pcVar24;
    }
LAB_01037cf4:
    if (cVar20 == (&DAT_002fed8a)[(byte)*pcVar23]) {
      return;
    }
  }
  if (param_2[0xd] == 0) {
    local_98 = 0xfff0bdc0;
  }
  else {
    uVar16 = *(uint *)(lVar31 + 0x28);
    if ((int)uVar16 < 1) {
      local_98 = 0;
    }
    else {
      local_98 = 0;
      plVar32 = (long *)(*(long *)(lVar31 + 0x20) + 0x18);
      do {
        if (*plVar32 == param_2[0xd]) goto LAB_01037d64;
        local_98 = local_98 + 1;
        plVar32 = plVar32 + 4;
      } while (uVar16 != local_98);
      local_98 = (ulong)uVar16;
    }
  }
LAB_01037d64:
  lVar25 = *param_1;
  if (((*(char *)(lVar25 + 0xa1) == '\0') && (*(char *)((long)param_1 + 499) == '\0')) &&
     (*(code **)(lVar25 + 0x180) != (code *)0x0)) {
    uVar16 = (**(code **)(lVar25 + 0x180))
                       (*(undefined8 *)(lVar25 + 0x188),0x1c,pbVar19,0,
                        *(undefined8 *)
                         (*(long *)(lVar31 + 0x20) +
                         (-(local_98 >> 0x1f & 1) & 0xffffffe000000000 |
                         (local_98 & 0xffffffff) << 5)),param_1[0x46]);
    if (uVar16 == 1) {
      uVar26 = 0x17;
      pcVar23 = "not authorized";
    }
    else {
      if ((uVar16 & 0xfffffffd) == 0) {
        if (uVar16 != 0) {
          return;
        }
        iVar12 = (int)param_2[7];
        pbVar19 = (byte *)*param_2;
        goto LAB_01037d78;
      }
      uVar26 = 1;
      pcVar23 = "authorizer malfunction";
    }
    FUN_00fbc9d8(param_1,pcVar23);
    *(undefined4 *)(param_1 + 3) = uVar26;
  }
  else {
LAB_01037d78:
    iVar1 = param_5 + 3;
    iVar2 = param_5 + 4;
    iVar3 = param_5 + 6;
    FUN_0100aa64(param_1,local_98 & 0xffffffff,iVar12,0,pbVar19);
    iVar12 = (int)param_1[10];
    if ((int)param_1[10] <= param_6 + 2) {
      iVar12 = param_6 + 2;
    }
    *(int *)(param_1 + 10) = iVar12;
    FUN_0100a8b0(param_1,param_6,local_98 & 0xffffffff,param_2,0x36);
    lVar25 = *param_2;
    iVar12 = FUN_00ff4408(plVar27,0x61,0,iVar2,0);
    if ((plVar27[1] != 0) && (*(char *)(*plVar27 + 0x51) == '\0')) {
      if (iVar12 < 0) {
        iVar12 = *(int *)((long)plVar27 + 0x3c) + -1;
      }
      lVar28 = plVar27[1] + (long)iVar12 * 0x18;
      pcVar23 = (char *)(lVar28 + 1);
      puVar30 = (undefined8 *)(lVar28 + 0x10);
      FUN_00fd85b8(*plVar27,(long)*pcVar23,*puVar30);
      *puVar30 = 0;
      if (lVar25 == 0) {
        cVar20 = '\0';
      }
      else {
        lVar28 = 0;
        do {
          pcVar24 = (char *)(lVar25 + lVar28);
          lVar28 = lVar28 + 1;
        } while (*pcVar24 != '\0');
        uVar18 = FUN_00ff4524(*plVar27,lVar25,(int)lVar28 - 1U & 0x3fffffff);
        cVar20 = -1;
        *puVar30 = uVar18;
      }
      *pcVar23 = cVar20;
    }
    plVar32 = (long *)param_2[2];
    if (plVar32 == (long *)0x0) {
      bVar10 = true;
    }
    else {
      iVar12 = param_5 + 1;
      iVar4 = param_5 + 2;
      iVar5 = param_6 + 1;
      bVar10 = true;
      do {
        if ((param_3 == (long *)0x0) || (plVar32 == param_3)) {
          bVar11 = false;
          if (plVar32[9] != 0) {
            bVar11 = bVar10;
          }
          bVar10 = bVar11;
          if (((*(byte *)((long)param_2 + 0x46) >> 5 & 1) == 0) ||
             ((*(byte *)((long)plVar32 + 0x5b) & 3) != 2)) {
            uVar33 = *(ushort *)(plVar32 + 0xb);
            uVar16 = (uint)uVar33;
            lVar25 = *plVar32;
            if ((*(byte *)((long)plVar32 + 0x5b) >> 3 & 1) != 0) {
              uVar16 = (uint)*(ushort *)((long)plVar32 + 0x56);
            }
          }
          else {
            uVar33 = *(ushort *)((long)plVar32 + 0x56);
            uVar16 = (uint)uVar33;
            lVar25 = *param_2;
          }
          uVar21 = uVar16 - 1;
          uVar29 = (ulong)uVar21;
          iVar13 = FUN_00ff4408(plVar27,0x61,0,param_5 + 5,0);
          if ((plVar27[1] != 0) && (*(char *)(*plVar27 + 0x51) == '\0')) {
            if (iVar13 < 0) {
              iVar13 = *(int *)((long)plVar27 + 0x3c) + -1;
            }
            lVar28 = plVar27[1] + (long)iVar13 * 0x18;
            pcVar23 = (char *)(lVar28 + 1);
            puVar30 = (undefined8 *)(lVar28 + 0x10);
            FUN_00fd85b8(*plVar27,(long)*pcVar23,*puVar30);
            *puVar30 = 0;
            if (lVar25 == 0) {
              cVar20 = '\0';
            }
            else {
              lVar28 = 0;
              do {
                pcVar24 = (char *)(lVar25 + lVar28);
                lVar28 = lVar28 + 1;
              } while (*pcVar24 != '\0');
              uVar18 = FUN_00ff4524(*plVar27,lVar25,(int)lVar28 - 1U & 0x3fffffff);
              cVar20 = -1;
              *puVar30 = uVar18;
            }
            *pcVar23 = cVar20;
          }
          lVar25 = plVar32[10];
          iVar13 = *(int *)((long)param_1 + 0x54);
          if (*(int *)((long)param_1 + 0x54) <= (int)(uVar21 + iVar17)) {
            iVar13 = uVar21 + iVar17;
          }
          *(int *)((long)param_1 + 0x54) = iVar13;
          FUN_00ff4408(plVar27,0x36,iVar5,(int)lVar25,local_98);
          FUN_0100ab78(param_1,plVar32);
          FUN_00ff4408(plVar27,0x19,uVar33,iVar4,0);
          FUN_00ff4408(plVar27,0x19,*(undefined2 *)((long)plVar32 + 0x56),iVar1,0);
          FUN_00ff4408(plVar27,1,0,iVar4,iVar12);
          lVar25 = plVar27[1];
          if (lVar25 != 0) {
            if (*(char *)(*plVar27 + 0x51) == '\0') {
              lVar25 = lVar25 + (long)*(int *)((long)plVar27 + 0x3c) * 0x18;
              FUN_00fd85b8(*plVar27,*(undefined1 *)(lVar25 + -0x17),*(undefined8 *)(lVar25 + -8));
              *(undefined1 *)(lVar25 + -0x17) = 0xfb;
              *(undefined **)(lVar25 + -8) = &DAT_013f1768;
              lVar25 = plVar27[1];
              if (lVar25 == 0) goto LAB_0103810c;
            }
            *(undefined1 *)(lVar25 + (long)*(int *)((long)plVar27 + 0x3c) * 0x18 + -0x15) = 2;
          }
LAB_0103810c:
          uVar14 = FUN_00ff4408(plVar27,0x6c,iVar5,0,0);
          FUN_00ff4408(plVar27,0x19,0,iVar4,0);
          if (uVar16 < 2) {
            iVar13 = *(int *)((long)plVar27 + 0x3c);
LAB_01038528:
            FUN_00ff4408(plVar27,1,1,iVar12,iVar1);
            lVar25 = plVar27[1];
            if (lVar25 != 0) {
              if (*(char *)(*plVar27 + 0x51) == '\0') {
                lVar25 = lVar25 + (long)*(int *)((long)plVar27 + 0x3c) * 0x18;
                FUN_00fd85b8(*plVar27,*(undefined1 *)(lVar25 + -0x17),*(undefined8 *)(lVar25 + -8));
                *(undefined1 *)(lVar25 + -0x17) = 0xfb;
                *(undefined **)(lVar25 + -8) = &DAT_013f17b0;
                lVar25 = plVar27[1];
                if (lVar25 == 0) goto LAB_0103859c;
              }
              *(undefined1 *)(lVar25 + (long)*(int *)((long)plVar27 + 0x3c) * 0x18 + -0x15) = 2;
            }
LAB_0103859c:
            FUN_00ff4408(plVar27,9,iVar5,iVar13,0);
            FUN_00ff4408(plVar27,1,0,iVar12,iVar3);
            lVar25 = plVar27[1];
            if (lVar25 != 0) {
              if (*(char *)(*plVar27 + 0x51) == '\0') {
                lVar25 = lVar25 + (long)*(int *)((long)plVar27 + 0x3c) * 0x18;
                FUN_00fd85b8(*plVar27,*(undefined1 *)(lVar25 + -0x17),*(undefined8 *)(lVar25 + -8));
                *(undefined1 *)(lVar25 + -0x17) = 0xfb;
                *(undefined **)(lVar25 + -8) = &DAT_013f17f8;
                lVar25 = plVar27[1];
                if (lVar25 == 0) goto LAB_01038628;
              }
              *(undefined1 *)(lVar25 + (long)*(int *)((long)plVar27 + 0x3c) * 0x18 + -0x15) = 1;
            }
LAB_01038628:
            iVar13 = FUN_00ff4408(plVar27,0x31,iVar2,3,iVar1);
            if ((plVar27[1] != 0) && (*(char *)(*plVar27 + 0x51) == '\0')) {
              if (iVar13 < 0) {
                iVar13 = *(int *)((long)plVar27 + 0x3c) + -1;
              }
              lVar25 = plVar27[1] + (long)iVar13 * 0x18;
              FUN_00fd85b8(*plVar27,(long)*(char *)(lVar25 + 1),*(undefined8 *)(lVar25 + 0x10));
              *(undefined8 *)(lVar25 + 0x10) = 0;
              uVar18 = FUN_00ff4524(*plVar27,&DAT_002a0cde,3);
              *(undefined8 *)(lVar25 + 0x10) = uVar18;
              *(undefined1 *)(lVar25 + 1) = 0xff;
            }
            FUN_00ff4408(plVar27,0x4a,param_4,param_5,0);
            FUN_00ff4408(plVar27,0x4b,param_4,iVar1,param_5);
            lVar25 = plVar27[1];
            uVar16 = *(uint *)((long)plVar27 + 0x3c);
            if (lVar25 != 0) {
              *(undefined1 *)(lVar25 + (long)(int)(uVar16 - 1) * 0x18 + 3) = 8;
            }
            if (uVar14 < uVar16) {
              *(uint *)(lVar25 + (ulong)uVar14 * 0x18 + 8) = uVar16;
            }
            *(uint *)(plVar27[6] + 100) = uVar16 - 1;
          }
          else {
            puVar30 = (undefined8 *)plVar27[6];
            uVar16 = *(uint *)(puVar30 + 0xf);
            *(uint *)(puVar30 + 0xf) = uVar16 + 1;
            if ((uVar16 & uVar16 - 1) == 0) {
              uVar18 = *puVar30;
              uVar35 = puVar30[0x10];
              lVar25 = FUN_00fc76fc(uVar18,uVar35,
                                    -(ulong)((uVar16 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
                                    (ulong)(uVar16 << 1 | 1) << 2);
              if (lVar25 == 0) {
                FUN_00faf0e0(uVar18,uVar35);
              }
              puVar30[0x10] = lVar25;
            }
            else {
              lVar25 = puVar30[0x10];
            }
            if (lVar25 != 0) {
              *(undefined4 *)(lVar25 + (long)(int)uVar16 * 4) = 0xffffffff;
            }
            if (lVar31 == 0) {
              puVar30 = (undefined8 *)FUN_00fafe64();
LAB_01038258:
              if (puVar30 != (undefined8 *)0x0) {
LAB_0103827c:
                FUN_00ff4408(plVar27,0x10,0,0,0);
                iVar13 = *(int *)((long)plVar27 + 0x3c);
                if (((uVar21 == 1) && (*(short *)((long)plVar32 + 0x56) == 1)) &&
                   (*(char *)((long)plVar32 + 0x5a) != '\0')) {
                  FUN_00ff4408(plVar27,0x4d,iVar17,~uVar16,0);
                }
                uVar34 = 0;
                do {
                  lVar25 = *param_1;
                  uVar18 = *(undefined8 *)(plVar32[8] + uVar34 * 8);
                  uVar8 = *(undefined1 *)(lVar25 + 0x4e);
                  cVar20 = *(char *)(lVar25 + 0xa1);
                  lVar25 = FUN_0100afbc(lVar25,uVar8,uVar18,cVar20);
                  if ((cVar20 == '\0') && ((lVar25 == 0 || (*(long *)(lVar25 + 0x18) == 0)))) {
                    lVar25 = FUN_0100b0e4(param_1,uVar8,lVar25,uVar18);
                  }
                  FUN_00ff4408(plVar27,0x19,uVar34 & 0xffffffff,iVar4,0);
                  FUN_00ff4408(plVar27,0x2f,iVar5,uVar34 & 0xffffffff,iVar1);
                  iVar15 = FUN_00ff4408(plVar27,0x4e,iVar1,0,iVar17 + (int)uVar34);
                  lVar28 = plVar27[1];
                  if (lVar28 == 0) {
                    *(int *)((long)puVar30 + uVar34 * 4) = iVar15;
                  }
                  else {
                    if (*(char *)(*plVar27 + 0x51) == '\0') {
                      iVar9 = iVar15;
                      if (iVar15 < 0) {
                        iVar9 = *(int *)((long)plVar27 + 0x3c) + -1;
                      }
                      lVar28 = lVar28 + (long)iVar9 * 0x18;
                      pcVar23 = (char *)(lVar28 + 1);
                      plVar36 = (long *)(lVar28 + 0x10);
                      FUN_00fd85b8(*plVar27,(long)*pcVar23,*plVar36);
                      *plVar36 = 0;
                      if (lVar25 == 0) {
                        cVar20 = '\0';
                      }
                      else {
                        cVar20 = -4;
                        *plVar36 = lVar25;
                      }
                      lVar28 = plVar27[1];
                      *pcVar23 = cVar20;
                      *(int *)((long)puVar30 + uVar34 * 4) = iVar15;
                      if (lVar28 == 0) goto LAB_010382f0;
                    }
                    else {
                      *(int *)((long)puVar30 + uVar34 * 4) = iVar15;
                    }
                    *(undefined1 *)(lVar28 + (long)*(int *)((long)plVar27 + 0x3c) * 0x18 + -0x15) =
                         0x80;
                  }
LAB_010382f0:
                  uVar34 = uVar34 + 1;
                } while (uVar29 != uVar34);
                FUN_00ff4408(plVar27,0x19,uVar29,iVar4,0);
                FUN_00ff4408(plVar27,0x10,0,~uVar16,0);
                uVar21 = *(uint *)((long)plVar27 + 0x3c);
                if (iVar13 - 1U < uVar21) {
                  *(uint *)(plVar27[1] + (ulong)(iVar13 - 1U) * 0x18 + 8) = uVar21;
                }
                uVar34 = 0;
                *(uint *)(plVar27[6] + 100) = uVar21 - 1;
                while( true ) {
                  uVar6 = *(uint *)((long)puVar30 + uVar34 * 4);
                  if (uVar6 < uVar21) {
                    *(uint *)(plVar27[1] + (ulong)uVar6 * 0x18 + 8) = uVar21;
                  }
                  *(uint *)(plVar27[6] + 100) = uVar21 - 1;
                  FUN_00ff4408(plVar27,0x2f,iVar5,uVar34 & 0xffffffff,iVar17 + (int)uVar34);
                  if (uVar29 - 1 == uVar34) break;
                  uVar21 = *(uint *)((long)plVar27 + 0x3c);
                  uVar34 = uVar34 + 1;
                }
                lVar25 = plVar27[6];
                if ((-1 < (int)uVar16) && (lVar28 = *(long *)(lVar25 + 0x80), lVar28 != 0)) {
                  *(undefined4 *)(lVar28 + (ulong)uVar16 * 4) =
                       *(undefined4 *)((long)plVar27 + 0x3c);
                }
                *(int *)(lVar25 + 100) = *(int *)((long)plVar27 + 0x3c) + -1;
                FUN_00faf0e0(lVar31,puVar30);
                goto LAB_01038528;
              }
            }
            else if (*(char *)(lVar31 + 0x51) == '\0') {
              if (*(char *)(lVar31 + 0x152) != '\0') {
                piVar22 = (int *)(lVar31 + 0x160);
                if (uVar29 * 4 <= (ulong)*(ushort *)(lVar31 + 0x150)) {
                  puVar30 = *(undefined8 **)(lVar31 + 0x168);
                  piVar22 = (int *)(lVar31 + 0x164);
                  if (puVar30 != (undefined8 *)0x0) {
                    iVar15 = *(int *)(lVar31 + 0x154);
                    iVar13 = iVar15 + 1;
                    *(undefined8 *)(lVar31 + 0x168) = *puVar30;
                    *(int *)(lVar31 + 0x154) = iVar13;
                    *(int *)(lVar31 + 0x15c) = *(int *)(lVar31 + 0x15c) + 1;
                    if (*(int *)(lVar31 + 0x158) <= iVar15) {
                      *(int *)(lVar31 + 0x158) = iVar13;
                    }
                    goto LAB_01038258;
                  }
                }
                *piVar22 = *piVar22 + 1;
              }
              puVar30 = (undefined8 *)FUN_00fafe64();
              if (puVar30 != (undefined8 *)0x0) goto LAB_0103827c;
              *(undefined1 *)(lVar31 + 0x51) = 1;
            }
          }
        }
        plVar32 = (long *)plVar32[5];
      } while (plVar32 != (long *)0x0);
    }
    if ((param_3 == (long *)0x0) && (bVar10)) {
      FUN_00ff4408(plVar27,0x32,param_6,iVar3,0);
      uVar16 = FUN_00ff4408(plVar27,0x2e,iVar3,0,0);
      FUN_00ff4408(plVar27,0x1c,0,param_5 + 5,0);
      iVar17 = FUN_00ff4408(plVar27,0x31,iVar2,3,iVar1);
      if ((plVar27[1] != 0) && (*(char *)(*plVar27 + 0x51) == '\0')) {
        if (iVar17 < 0) {
          iVar17 = *(int *)((long)plVar27 + 0x3c) + -1;
        }
        lVar31 = plVar27[1] + (long)iVar17 * 0x18;
        FUN_00fd85b8(*plVar27,(long)*(char *)(lVar31 + 1),*(undefined8 *)(lVar31 + 0x10));
        *(undefined8 *)(lVar31 + 0x10) = 0;
        uVar18 = FUN_00ff4524(*plVar27,&DAT_002a0cde,3);
        *(undefined8 *)(lVar31 + 0x10) = uVar18;
        *(undefined1 *)(lVar31 + 1) = 0xff;
      }
      FUN_00ff4408(plVar27,0x4a,param_4,param_5,0);
      FUN_00ff4408(plVar27,0x4b,param_4,iVar1,param_5);
      lVar31 = plVar27[1];
      uVar21 = *(uint *)((long)plVar27 + 0x3c);
      if (lVar31 != 0) {
        *(undefined1 *)(lVar31 + (long)(int)(uVar21 - 1) * 0x18 + 3) = 8;
      }
      if (uVar16 < uVar21) {
        *(uint *)(lVar31 + (ulong)uVar16 * 0x18 + 8) = uVar21;
      }
      *(uint *)(plVar27[6] + 100) = uVar21 - 1;
    }
  }
  return;
}

