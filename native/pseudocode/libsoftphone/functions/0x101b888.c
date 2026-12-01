// rea decompile_all
// name: FUN_0101b888
// address: 0x101b888
// body: available
// range: 0x101b888-0x101c3d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x101ba30 to 0x10218c4 FUN_010218c4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0101b888(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  byte bVar2;
  char cVar3;
  ushort uVar4;
  bool bVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  int *piVar12;
  long lVar13;
  long lVar14;
  char *pcVar15;
  char *pcVar16;
  uint uVar17;
  undefined8 *puVar18;
  bool bVar19;
  undefined8 *puVar20;
  undefined8 uVar21;
  long *plVar22;
  ulong uVar23;
  undefined1 uVar24;
  long lVar25;
  int iVar26;
  undefined8 *puVar27;
  undefined8 uVar28;
  ulong uVar29;
  uint *puVar30;
  uint local_98;
  int local_94;
  undefined8 local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  
  puVar27 = (undefined8 *)param_2[10];
  uStack_78 = param_3[1];
  local_80 = *param_3;
  local_70 = param_3[2];
  lVar25 = *param_1;
  if (puVar27[9] == 0) {
    if (puVar27[0xc] != 0) {
      if (*(byte *)(param_2 + 1) - 0x74 < 3) {
        pcVar15 = "LIMIT clause should come after %s not before";
        pcVar16 = (&PTR_s_UNION_ALL_013f1a08)[(char)(*(byte *)(param_2 + 1) - 0x74)];
      }
      else {
        pcVar16 = "UNION";
        pcVar15 = "LIMIT clause should come after %s not before";
      }
      goto LAB_0101b93c;
    }
    plVar22 = (long *)param_1[2];
    if (plVar22 == (long *)0x0) {
      plVar22 = (long *)FUN_00fb9b4c(lVar25,0x128);
      if (plVar22 == (long *)0x0) {
        param_1[2] = 0;
        lVar13 = param_1[0x38];
      }
      else {
        *plVar22 = lVar25;
        lVar13 = *(long *)(lVar25 + 8);
        if (lVar13 != 0) {
          *(long **)(lVar13 + 0x50) = plVar22;
        }
        plVar22[10] = 0;
        plVar22[0xb] = lVar13;
        *(long **)(lVar25 + 8) = plVar22;
        *(undefined4 *)((long)plVar22 + 0x44) = 0x26bceaa5;
        plVar22[6] = (long)param_1;
        param_1[2] = (long)plVar22;
        FUN_00ff4408(plVar22,0x9b,0,0,0);
        lVar13 = param_1[0x38];
      }
      if ((lVar13 == 0) && ((*(ushort *)(*param_1 + 0x4c) >> 3 & 1) == 0)) {
        *(undefined1 *)((long)param_1 + 0x23) = 1;
      }
    }
    uVar17 = (uint)local_80 & 0xff;
    if ((char)local_80 == '\f') {
      FUN_00ff4408(plVar22,0x39,local_80._4_4_,*(undefined4 *)*param_2,0);
      if (plVar22[1] != 0) {
        *(undefined1 *)(plVar22[1] + (long)*(int *)((long)plVar22 + 0x3c) * 0x18 + -0x15) = 8;
      }
      uVar17 = 0xe;
      local_80 = CONCAT71(local_80._1_7_,0xe);
    }
    uVar4 = *(ushort *)((long)param_2 + 10);
    if ((uVar4 >> 8 & 1) == 0) {
      if (*(int *)*param_2 == *(int *)*puVar27) {
        if ((uVar4 >> 0xb & 1) == 0) {
          if (param_2[9] != 0) {
            uVar23 = FUN_010218c4(param_1,param_2,param_3);
            return uVar23;
          }
          cVar3 = *(char *)(param_2 + 1);
          if ((cVar3 != 's') && (cVar3 != 'u')) {
            if (cVar3 == 't') {
              *(undefined8 *)((long)puVar27 + 0xc) = *(undefined8 *)((long)param_2 + 0xc);
              puVar27[0xc] = param_2[0xc];
              puVar27[0xd] = param_2[0xd];
              uVar7 = *(undefined4 *)((long)param_1 + 0x204);
              uVar17 = FUN_00ffc494(param_1,puVar27,&local_80);
              param_2[0xc] = 0;
              param_2[0xd] = 0;
              if (uVar17 == 0) {
                param_2[10] = 0;
                uVar23 = *(ulong *)((long)puVar27 + 0xc);
                *(ulong *)((long)param_2 + 0xc) = uVar23;
                if ((int)uVar23 == 0) {
                  uVar17 = 0;
                }
                else {
                  uVar17 = FUN_00ff4408(plVar22,0x2e,uVar23 & 0xffffffff,0,0);
                }
                uVar8 = *(undefined4 *)((long)param_1 + 0x204);
                uVar23 = FUN_00ffc494(param_1,param_2,&local_80);
                uVar28 = param_2[10];
                param_2[10] = puVar27;
                uVar23 = uVar23 & 0xffffffff;
                param_2[4] = param_2[4] + puVar27[4];
                if ((((puVar27[0xc] != 0) &&
                     (iVar10 = FUN_01011f64(puVar27[0xc],&local_98), iVar10 != 0)) &&
                    (0 < (int)local_98)) && ((ulong)local_98 < (ulong)param_2[4])) {
                  param_2[4] = (ulong)local_98;
                }
                if (uVar17 != 0) {
                  uVar9 = *(uint *)((long)plVar22 + 0x3c);
                  if (uVar17 < uVar9) {
                    *(uint *)(plVar22[1] + (ulong)uVar17 * 0x18 + 8) = uVar9;
                  }
                  *(uint *)(plVar22[6] + 100) = uVar9 - 1;
                }
                goto LAB_0101bbd4;
              }
            }
            else {
              iVar10 = (int)param_1[10];
              *(int *)(param_1 + 10) = iVar10 + 2;
              uVar7 = FUN_00ff4408(plVar22,0x39,iVar10,0,0);
              *(undefined4 *)((long)param_2 + 0x14) = uVar7;
              puVar18 = param_2;
              do {
                puVar20 = puVar18;
                puVar18 = (undefined8 *)puVar20[0xb];
              } while ((undefined8 *)puVar20[0xb] != (undefined8 *)0x0);
              local_98 = CONCAT22(local_98._2_2_,1);
              *(ushort *)((long)puVar20 + 10) = *(ushort *)((long)puVar20 + 10) | 8;
              uVar7 = *(undefined4 *)((long)param_1 + 0x204);
              local_90 = 0;
              local_94 = iVar10;
              uVar17 = FUN_00ffc494(param_1,puVar27,&local_98);
              if (uVar17 == 0) {
                iVar6 = iVar10 + 1;
                uVar8 = FUN_00ff4408(plVar22,0x39,iVar6,0,0);
                uVar21 = param_2[0xc];
                uVar1 = param_2[0xd];
                param_2[10] = 0;
                *(undefined4 *)(param_2 + 3) = uVar8;
                param_2[0xc] = 0;
                param_2[0xd] = 0;
                uVar8 = *(undefined4 *)((long)param_1 + 0x204);
                local_94 = iVar6;
                uVar23 = FUN_00ffc494(param_1,param_2,&local_98);
                uVar28 = param_2[10];
                param_2[10] = puVar27;
                uVar23 = uVar23 & 0xffffffff;
                if ((ulong)puVar27[4] < (ulong)param_2[4]) {
                  param_2[4] = puVar27[4];
                }
                FUN_00ff1590(lVar25,param_2[0xc]);
                param_2[0xc] = uVar21;
                param_2[0xd] = uVar1;
                if ((char)local_80 == '\t') {
                  puVar27 = param_2;
                  do {
                    puVar18 = puVar27;
                    puVar27 = (undefined8 *)puVar18[10];
                  } while (puVar27 != (undefined8 *)0x0);
                  FUN_01020a4c(param_1,0,*puVar18);
                }
                uVar17 = FUN_0100d69c(plVar22);
                uVar9 = FUN_0100d69c(plVar22);
                FUN_0101c4e0(param_1,param_2,uVar17);
                FUN_00ff4408(plVar22,0x6c,iVar10,uVar17,0);
                if (*(char *)((long)param_1 + 0x1f) == '\0') {
                  iVar26 = *(int *)((long)param_1 + 0x54) + 1;
                  *(int *)((long)param_1 + 0x54) = iVar26;
                }
                else {
                  bVar2 = *(char *)((long)param_1 + 0x1f) - 1;
                  *(byte *)((long)param_1 + 0x1f) = bVar2;
                  iVar26 = *(int *)((long)param_1 + (ulong)bVar2 * 4 + 0x24);
                }
                uVar11 = FUN_00ff4408(plVar22,0x65,iVar10,iVar26,0);
                FUN_00fbcbc4(plVar22,0x44,iVar6,uVar9,iVar26,0);
                FUN_0100f4a0(param_1,iVar26);
                FUN_0101da54(param_1,param_2,*param_2,iVar10,0,0,&local_80,uVar9,uVar17);
                lVar13 = plVar22[6];
                if (((int)uVar9 < 0) && (lVar14 = *(long *)(lVar13 + 0x80), lVar14 != 0)) {
                  *(undefined4 *)(lVar14 + (long)(int)~uVar9 * 4) =
                       *(undefined4 *)((long)plVar22 + 0x3c);
                }
                *(int *)(lVar13 + 100) = *(int *)((long)plVar22 + 0x3c) + -1;
                FUN_00ff4408(plVar22,9,iVar10,uVar11,0);
                lVar13 = plVar22[6];
                if (((int)uVar17 < 0) && (lVar14 = *(long *)(lVar13 + 0x80), lVar14 != 0)) {
                  *(undefined4 *)(lVar14 + (long)(int)~uVar17 * 4) =
                       *(undefined4 *)((long)plVar22 + 0x3c);
                }
                *(int *)(lVar13 + 100) = *(int *)((long)plVar22 + 0x3c) + -1;
                FUN_00ff4408(plVar22,0x3d,iVar6,0,0);
                FUN_00ff4408(plVar22,0x3d,iVar10,0,0);
                goto LAB_0101bbd4;
              }
            }
LAB_0101bafc:
            uVar23 = (ulong)uVar17;
            uVar28 = 0;
            goto LAB_0101b94c;
          }
          if (uVar17 == 1) {
            iVar10 = local_80._4_4_;
          }
          else {
            iVar10 = (int)param_1[10];
            *(int *)(param_1 + 10) = iVar10 + 1;
            uVar7 = FUN_00ff4408(plVar22,0x39,iVar10,0,0);
            *(undefined4 *)((long)param_2 + 0x14) = uVar7;
            puVar18 = param_2;
            do {
              puVar20 = puVar18;
              puVar18 = (undefined8 *)puVar20[0xb];
            } while ((undefined8 *)puVar20[0xb] != (undefined8 *)0x0);
            *(ushort *)((long)puVar20 + 10) = *(ushort *)((long)puVar20 + 10) | 8;
          }
          uVar7 = *(undefined4 *)((long)param_1 + 0x204);
          local_90 = 0;
          local_98 = CONCAT22(local_98._2_2_,1);
          local_94 = iVar10;
          uVar17 = FUN_00ffc494(param_1,puVar27,&local_98);
          if (uVar17 != 0) goto LAB_0101bafc;
          uVar21 = param_2[0xc];
          uVar1 = param_2[0xd];
          param_2[10] = 0;
          param_2[0xc] = 0;
          param_2[0xd] = 0;
          uVar24 = 1;
          if (*(char *)(param_2 + 1) == 'u') {
            uVar24 = 2;
          }
          uVar8 = *(undefined4 *)((long)param_1 + 0x204);
          local_98 = CONCAT31(local_98._1_3_,uVar24);
          uVar23 = FUN_00ffc494(param_1,param_2,&local_98);
          uVar23 = uVar23 & 0xffffffff;
          FUN_00ff16ac(lVar25,param_2[9]);
          uVar28 = param_2[10];
          param_2[9] = 0;
          param_2[10] = puVar27;
          if (*(char *)(param_2 + 1) == 's') {
            param_2[4] = param_2[4] + puVar27[4];
          }
          FUN_00ff1590(lVar25,param_2[0xc]);
          param_2[0xc] = uVar21;
          param_2[0xd] = uVar1;
          *(undefined4 *)((long)param_2 + 0xc) = 0;
          *(undefined4 *)(param_2 + 2) = 0;
          if ((char)local_80 != '\x01') {
            if ((char)local_80 == '\t') {
              puVar27 = param_2;
              do {
                puVar18 = puVar27;
                puVar27 = (undefined8 *)puVar18[10];
              } while (puVar27 != (undefined8 *)0x0);
              FUN_01020a4c(param_1,0,*puVar18);
            }
            uVar17 = FUN_0100d69c(plVar22);
            uVar9 = FUN_0100d69c(plVar22);
            FUN_0101c4e0(param_1,param_2,uVar17);
            FUN_00ff4408(plVar22,0x6c,iVar10,uVar17,0);
            uVar11 = *(undefined4 *)((long)plVar22 + 0x3c);
            FUN_0101da54(param_1,param_2,*param_2,iVar10,0,0,&local_80,uVar9,uVar17);
            lVar13 = plVar22[6];
            if (((int)uVar9 < 0) && (lVar14 = *(long *)(lVar13 + 0x80), lVar14 != 0)) {
              *(undefined4 *)(lVar14 + (long)(int)~uVar9 * 4) =
                   *(undefined4 *)((long)plVar22 + 0x3c);
            }
            *(int *)(lVar13 + 100) = *(int *)((long)plVar22 + 0x3c) + -1;
            FUN_00ff4408(plVar22,9,iVar10,uVar11,0);
            lVar13 = plVar22[6];
            if (((int)uVar17 < 0) && (lVar14 = *(long *)(lVar13 + 0x80), lVar14 != 0)) {
              *(undefined4 *)(lVar14 + (long)(int)~uVar17 * 4) =
                   *(undefined4 *)((long)plVar22 + 0x3c);
            }
            *(int *)(lVar13 + 100) = *(int *)((long)plVar22 + 0x3c) + -1;
            FUN_00ff4408(plVar22,0x3d,iVar10,0,0);
          }
        }
        else {
          FUN_01021278(param_1,param_2,&local_80);
          uVar8 = 0;
          uVar7 = 0;
          uVar28 = 0;
          uVar23 = 0;
        }
LAB_0101bbd4:
        FUN_0102258c(param_1,*(char *)(param_2 + 1),uVar7,uVar8,*(char *)(param_2 + 1) != 't');
        if ((*(ushort *)((long)param_2 + 10) >> 3 & 1) != 0) {
          iVar10 = *(int *)*param_2;
          piVar12 = (int *)FUN_0100aeac(lVar25,iVar10,1);
          if (piVar12 == (int *)0x0) {
            uVar23 = 7;
          }
          else {
            if (iVar10 < 1) goto LAB_0101bd20;
            uVar29 = 0;
            do {
              lVar13 = FUN_01022694(param_1,param_2,uVar29 & 0xffffffff);
              *(long *)(piVar12 + uVar29 * 2 + 8) = lVar13;
              if (lVar13 == 0) {
                *(undefined8 *)(piVar12 + uVar29 * 2 + 8) = *(undefined8 *)(lVar25 + 0x10);
              }
              uVar29 = uVar29 + 1;
            } while (iVar10 != (int)uVar29);
            for (; param_2 != (undefined8 *)0x0; param_2 = (undefined8 *)param_2[10]) {
LAB_0101bd20:
              lVar13 = 0;
              bVar5 = true;
              do {
                bVar19 = bVar5;
                puVar30 = (uint *)((long)param_2 + lVar13 * 4 + 0x14);
                uVar17 = *puVar30;
                if ((int)uVar17 < 0) break;
                lVar13 = plVar22[1];
                if (uVar17 < *(uint *)((long)plVar22 + 0x3c)) {
                  *(int *)(lVar13 + (ulong)uVar17 * 0x18 + 8) = iVar10;
                  iVar6 = *piVar12;
                  *piVar12 = iVar6 + 1;
                  lVar14 = *plVar22;
LAB_0101bdb0:
                  if (*(char *)(lVar14 + 0x51) != '\0') goto LAB_0101bdb8;
                  lVar13 = lVar13 + (ulong)uVar17 * 0x18;
                  FUN_00fd85b8(lVar14,(long)*(char *)(lVar13 + 1),*(undefined8 *)(lVar13 + 0x10));
                  *(int **)(lVar13 + 0x10) = piVar12;
                  *(undefined1 *)(lVar13 + 1) = 0xfa;
                }
                else {
                  iVar6 = *piVar12;
                  *piVar12 = iVar6 + 1;
                  lVar14 = *plVar22;
                  if (lVar13 != 0) goto LAB_0101bdb0;
LAB_0101bdb8:
                  if ((*(long *)(lVar14 + 0x328) == 0) && (*piVar12 = iVar6, iVar6 == 0)) {
                    if (DAT_0141bbd8 == 0) {
                      (*DAT_0141bc08)(piVar12);
                    }
                    else {
                      if (DAT_0146b5c8 != 0) {
                        (*DAT_0141bc60)();
                      }
                      iVar6 = (*DAT_0141bc18)(piVar12);
                      DAT_0146b520 = DAT_0146b520 - iVar6;
                      DAT_0146b568 = DAT_0146b568 + -1;
                      (*DAT_0141bc08)(piVar12);
                      if (DAT_0146b5c8 != 0) {
                        (*DAT_0141bc70)();
                      }
                    }
                  }
                }
                lVar13 = 1;
                *puVar30 = 0xffffffff;
                bVar5 = false;
              } while (bVar19);
            }
            FUN_00fd875c(piVar12);
          }
        }
        goto LAB_0101b94c;
      }
      if ((uVar4 >> 7 & 1) == 0) {
        bVar2 = *(byte *)(param_2 + 1);
        goto LAB_0101bb50;
      }
    }
    else {
      lVar13 = 1;
      puVar27 = param_2;
      do {
        puVar18 = (undefined8 *)puVar27[10];
        if (puVar18 == (undefined8 *)0x0) {
          puVar27[10] = 0;
          uVar17 = FUN_00ffc494(param_1,puVar27,&local_80);
          puVar27[10] = 0;
          if (uVar17 != 0) goto LAB_0101bafc;
          goto LAB_0101bb30;
        }
        lVar13 = lVar13 + 1;
        puVar27 = puVar18;
      } while (*(int *)*puVar18 == *(int *)*param_2);
      if ((*(ushort *)((long)puVar18 + 10) >> 7 & 1) == 0) {
        bVar2 = *(byte *)(puVar18 + 1);
LAB_0101bb50:
        if (bVar2 - 0x74 < 3) {
          pcVar15 = 
          "SELECTs to the left and right of %s do not have the same number of result columns";
          pcVar16 = (&PTR_s_UNION_ALL_013f1a08)[(char)(bVar2 - 0x74)];
        }
        else {
          pcVar16 = "UNION";
          pcVar15 = 
          "SELECTs to the left and right of %s do not have the same number of result columns";
        }
        goto LAB_0101b93c;
      }
    }
    FUN_00fbc9d8(param_1,"all VALUES must have the same number of terms");
  }
  else {
    if (*(byte *)(param_2 + 1) - 0x74 < 3) {
      pcVar16 = (&PTR_s_UNION_ALL_013f1a08)[(char)(*(byte *)(param_2 + 1) - 0x74)];
    }
    else {
      pcVar16 = "UNION";
    }
    pcVar15 = "ORDER BY clause should come after %s not before";
LAB_0101b93c:
    FUN_00fbc9d8(param_1,pcVar15,pcVar16);
  }
  uVar28 = 0;
  uVar23 = 1;
LAB_0101b94c:
  param_3[1] = uStack_78;
  FUN_00ff1740(lVar25,uVar28,1);
  return uVar23;
  while( true ) {
    uVar21 = puVar27[10];
    puVar27[10] = 0;
    uVar17 = FUN_00ffc494(param_1,puVar27,&local_80);
    uVar23 = (ulong)uVar17;
    uVar28 = 0;
    puVar27[10] = uVar21;
    if (uVar17 != 0) break;
LAB_0101bb30:
    puVar27[4] = lVar13;
    puVar27 = (undefined8 *)puVar27[0xb];
    if (puVar27 == (undefined8 *)0x0) {
      uVar28 = 0;
      uVar23 = 0;
      break;
    }
  }
  goto LAB_0101b94c;
}

