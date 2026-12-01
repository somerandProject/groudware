// rea decompile_all
// name: FUN_0103e9f4
// address: 0x103e9f4
// body: available
// range: 0x103e9f4-0x103f75b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0103e9f4(long *param_1,uint param_2,long *param_3,long *param_4)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  undefined1 auVar4 [16];
  uint uVar5;
  int iVar6;
  double *pdVar7;
  long lVar8;
  long lVar9;
  int *piVar10;
  int iVar11;
  byte *pbVar12;
  ulong uVar13;
  double dVar14;
  int iVar15;
  int iVar16;
  byte *pbVar17;
  char *pcVar18;
  int iVar19;
  char cVar20;
  ulong uVar21;
  byte *pbVar22;
  long *plVar23;
  byte *pbVar24;
  uint uVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  double local_f0;
  undefined8 uStack_e8;
  byte local_d8 [2];
  undefined2 uStack_d6;
  undefined4 uStack_d4;
  char local_d0;
  int iStack_cf;
  short local_cb;
  undefined4 local_b8;
  undefined4 uStack_b4;
  int local_ac [3];
  
  param_4[3] = 0;
  param_4[2] = 0;
  param_4[5] = 0;
  param_4[4] = 0;
  param_4[1] = 0;
  *param_4 = 0;
  if (param_2 == 0) {
    plVar23 = (long *)(param_1[3] + 0xc0);
    lVar8 = *plVar23;
    if (lVar8 == 0) {
      piVar10 = (int *)**(undefined8 **)(*param_1 + 0x28);
      if ((*piVar10 < 2) || (*(code **)(piVar10 + 0x22) == (code *)0x0)) {
        iVar6 = (**(code **)(piVar10 + 0x1e))(piVar10,&local_110);
        *plVar23 = (long)(local_110 * 86400000.0);
      }
      else {
        iVar6 = (**(code **)(piVar10 + 0x22))(piVar10,plVar23);
      }
      if (iVar6 != 0) {
        *plVar23 = 0;
        *param_4 = 0;
        return 1;
      }
      lVar8 = *plVar23;
    }
    *param_4 = lVar8;
    if (lVar8 < 1) {
      return 1;
    }
    *(undefined1 *)((long)param_4 + 0x2a) = 1;
    return 0;
  }
  pdVar7 = (double *)*param_3;
  uVar3 = *(ushort *)(pdVar7 + 1);
  if ((byte)(&DAT_002d151c)[uVar3 & 0x1f] - 1 < 2) {
    if ((uVar3 >> 3 & 1) == 0) {
      if ((uVar3 >> 2 & 1) == 0) {
        if ((uVar3 & 0x12) == 0) {
          dVar26 = 0.0;
        }
        else {
          local_110 = 0.0;
          FUN_00fdbb0c(pdVar7[2],&local_110,*(undefined4 *)((long)pdVar7 + 0xc),
                       *(undefined1 *)((long)pdVar7 + 10));
          dVar26 = local_110;
        }
      }
      else {
        dVar26 = (double)(long)*pdVar7;
      }
    }
    else {
      dVar26 = *pdVar7;
    }
    *(undefined1 *)((long)param_4 + 0x2a) = 1;
  }
  else {
    if ((((uVar3 ^ 0xffffffff) & 0x202) == 0) && (*(char *)((long)pdVar7 + 10) == '\x01')) {
      pbVar22 = (byte *)pdVar7[2];
    }
    else {
      if ((uVar3 & 1) != 0) {
        return 1;
      }
      pbVar22 = (byte *)FUN_00fdc388(pdVar7,1);
    }
    if (pbVar22 == (byte *)0x0) {
      return 1;
    }
    bVar1 = *pbVar22;
    pbVar24 = pbVar22;
    if (bVar1 == 0x2d) {
      pbVar24 = pbVar22 + 1;
    }
    iVar6 = FUN_0103fac4(pbVar24,4,0,9999,0x2d,&local_110,2,1,0xc,0x2d,&local_b8,2,1,0x1f,0,local_ac
                        );
    if (iVar6 == 3) {
      pbVar24 = pbVar22 + (ulong)(bVar1 == 0x2d) + 9;
      do {
        do {
          pbVar24 = pbVar24 + 1;
        } while (((&DAT_002feeb6)[*pbVar24] & 1) != 0);
      } while (*pbVar24 == 0x54);
      iVar6 = FUN_0103f8c4(pbVar24,param_4);
      if (iVar6 != 0) {
        if (*pbVar24 != 0) goto LAB_0103ebbc;
        *(undefined1 *)((long)param_4 + 0x29) = 0;
      }
      *(undefined1 *)((long)param_4 + 0x2a) = 0;
      iVar6 = -local_110._0_4_;
      if (bVar1 != 0x2d) {
        iVar6 = local_110._0_4_;
      }
      *(undefined1 *)(param_4 + 5) = 1;
      *(int *)(param_4 + 2) = local_ac[0];
      *(int *)(param_4 + 1) = iVar6;
      *(undefined4 *)((long)param_4 + 0xc) = local_b8;
      if (*(char *)((long)param_4 + 0x2b) != '\0') {
        FUN_0103f75c(param_4);
      }
      goto LAB_0103ecf4;
    }
LAB_0103ebbc:
    iVar6 = FUN_0103f8c4(pbVar22,param_4);
    if (iVar6 == 0) goto LAB_0103ecf4;
    bVar1 = *pbVar22;
    pbVar24 = pbVar22;
    if (bVar1 != 0) {
      pbVar12 = &DAT_002a979a;
      pbVar17 = pbVar22;
      do {
        pbVar17 = pbVar17 + 1;
        cVar20 = (&DAT_002fed8a)[bVar1];
        cVar2 = (&DAT_002fed8a)[*pbVar12];
        if (cVar20 != cVar2) goto LAB_0103ec1c;
        bVar1 = *pbVar17;
        pbVar12 = pbVar12 + 1;
      } while (bVar1 != 0);
      cVar20 = '\0';
      cVar2 = (&DAT_002fed8a)[*pbVar12];
LAB_0103ec1c:
      if (cVar20 == cVar2) {
        plVar23 = (long *)(param_1[3] + 0xc0);
        lVar8 = *plVar23;
        if (lVar8 == 0) {
          piVar10 = (int *)**(undefined8 **)(*param_1 + 0x28);
          if ((*piVar10 < 2) || (*(code **)(piVar10 + 0x22) == (code *)0x0)) {
            iVar6 = (**(code **)(piVar10 + 0x1e))(piVar10,&local_110);
            *plVar23 = (long)(local_110 * 86400000.0);
          }
          else {
            iVar6 = (**(code **)(piVar10 + 0x22))(piVar10,plVar23);
          }
          if (iVar6 != 0) {
            *plVar23 = 0;
            *param_4 = 0;
            return 1;
          }
          lVar8 = *plVar23;
        }
        *param_4 = lVar8;
        if (lVar8 < 1) {
          return 1;
        }
        *(undefined1 *)((long)param_4 + 0x2a) = 1;
        goto LAB_0103ecf4;
      }
      do {
        pbVar24 = pbVar24 + 1;
      } while (*pbVar24 != 0);
    }
    iVar6 = FUN_00fdbb0c(pbVar22,local_d8,(int)pbVar24 - (int)pbVar22 & 0x3fffffff,1);
    if (iVar6 == 0) {
      return 1;
    }
    dVar26 = (double)CONCAT44(uStack_d4,CONCAT22(uStack_d6,CONCAT11(local_d8[1],local_d8[0])));
    *(undefined1 *)((long)param_4 + 0x2a) = 1;
  }
  *param_4 = (long)(dVar26 * 86400000.0 + 0.5);
LAB_0103ecf4:
  if (1 < (int)param_2) {
    uVar21 = 1;
    do {
      lVar8 = param_3[uVar21];
      if (lVar8 == 0) {
        return 1;
      }
      if ((((*(ushort *)(lVar8 + 8) ^ 0xffff) & 0x202) == 0) && (*(char *)(lVar8 + 10) == '\x01')) {
        lVar8 = *(long *)(lVar8 + 0x10);
      }
      else {
        if ((*(ushort *)(lVar8 + 8) & 1) != 0) {
          return 1;
        }
        lVar8 = FUN_00fdc388(lVar8,1);
      }
      if (lVar8 == 0) {
        return 1;
      }
      uVar13 = 0;
      local_ac[0] = 1;
      do {
        if ((ulong)*(byte *)(lVar8 + uVar13) == 0) break;
        local_d8[uVar13] = (&DAT_002fed8a)[*(byte *)(lVar8 + uVar13)];
        uVar13 = uVar13 + 1;
      } while (uVar13 != 0x1d);
      local_d8[uVar13 & 0xffffffff] = 0;
      switch(local_d8[0]) {
      case 0x2b:
      case 0x2d:
      case 0x30:
      case 0x31:
      case 0x32:
      case 0x33:
      case 0x34:
      case 0x35:
      case 0x36:
      case 0x37:
      case 0x38:
      case 0x39:
        uVar13 = 1;
        bVar1 = local_d8[1];
        while (((bVar1 != 0 && (bVar1 != 0x3a)) && (((&DAT_002feeb6)[bVar1] & 1) == 0))) {
          uVar13 = uVar13 + 1;
          bVar1 = local_d8[uVar13];
        }
        iVar6 = FUN_00fdbb0c(local_d8,&local_b8,uVar13 & 0xffffffff,1);
        if (iVar6 == 0) {
          return 1;
        }
        pbVar22 = local_d8 + (uVar13 & 0xffffffff);
        uVar13 = (ulong)*pbVar22;
        if (*pbVar22 == 0x3a) {
          uStack_108 = 0;
          local_110 = 0.0;
          uStack_f8 = 0;
          uStack_100 = 0;
          uStack_e8 = 0;
          local_f0 = 0.0;
          pbVar22 = (byte *)((ulong)local_d8 | 1);
          if (0xfffffffffffffff5 < (ulong)local_d8[0] - 0x3a) {
            pbVar22 = local_d8;
          }
          iVar6 = FUN_0103f8c4(pbVar22,&local_110);
          if (iVar6 == 0) {
            if (uStack_e8._2_1_ == '\0') {
              iVar6 = 3;
              if ((char)uStack_e8 != '\0') {
                iVar19 = uStack_108._4_4_;
                iVar6 = (int)uStack_100 + 2;
              }
              else {
                iVar19 = 1;
              }
              iVar15 = 2000;
              if ((char)uStack_e8 != '\0') {
                iVar15 = (int)uStack_108;
              }
              iVar11 = iVar19 + 0xc;
              if (2 < iVar19) {
                iVar11 = iVar19;
              }
              iVar15 = iVar15 - (uint)(iVar19 < 3);
              iVar19 = (int)((ulong)((long)iVar15 * -0x51eb851f) >> 0x20);
              dVar26 = (double)(long)(((double)(((iVar19 >> 5) - (iVar19 >> 0x1f)) + iVar6 +
                                                iVar15 / 400 + (iVar11 * 0x4ab51 + 0x4ab51) / 10000
                                               + (iVar15 * 0x8ead + 0xa445afc) / 100) + -1524.5) *
                                     86400000.0);
              if (uStack_e8._1_1_ != '\0') {
                dVar26 = (double)((long)(local_f0 * 1000.0) + (long)dVar26 +
                                 (long)uStack_100._4_4_ * 3600000 + (long)(int)uStack_f8 * 60000);
                if (uStack_e8._3_1_ != '\0') {
                  dVar26 = (double)((long)dVar26 + (long)uStack_f8._4_4_ * -60000);
                }
              }
            }
            else {
              dVar26 = local_110;
            }
            lVar9 = ((long)dVar26 + -43200000) % 86400000;
            lVar8 = -lVar9;
            if (local_d8[0] != 0x2d) {
              lVar8 = lVar9;
            }
            FUN_0103f75c(param_4);
            *(undefined2 *)(param_4 + 5) = 0;
            *(undefined1 *)((long)param_4 + 0x2b) = 0;
            local_ac[0] = 0;
            *param_4 = *param_4 + lVar8;
          }
          break;
        }
        bVar1 = (&DAT_002feeb6)[uVar13];
        while ((bVar1 & 1) != 0) {
          pbVar22 = pbVar22 + 1;
          uVar13 = (ulong)*pbVar22;
          bVar1 = (&DAT_002feeb6)[uVar13];
        }
        pbVar24 = pbVar22;
        if ((int)uVar13 != 0) {
          do {
            pbVar24 = pbVar24 + 1;
          } while (*pbVar24 != 0);
        }
        uVar25 = (int)pbVar24 - (int)pbVar22 & 0x3fffffff;
        if (uVar25 - 0xb < 0xfffffff8) break;
        uVar5 = uVar25 - 1;
        if (pbVar22[uVar5] == 0x73) {
          pbVar22[uVar5] = 0;
          uVar25 = uVar5;
        }
        FUN_0103f75c(param_4);
        dVar26 = (double)CONCAT44(uStack_b4,local_b8);
        local_ac[0] = 0;
        dVar28 = -0.5;
        if (0.0 <= dVar26) {
          dVar28 = 0.5;
        }
        switch(uVar25) {
        case 3:
          iVar6 = strcmp((char *)pbVar22,"day");
          if (iVar6 != 0) goto switchD_0103ef58_default;
          dVar14 = 86400000.0;
          goto LAB_0103f560;
        case 4:
          iVar6 = strcmp((char *)pbVar22,"hour");
          if (iVar6 == 0) {
            dVar14 = 3600000.0;
            goto LAB_0103f560;
          }
          iVar6 = strcmp((char *)pbVar22,"year");
          if (iVar6 != 0) goto switchD_0103ef58_default;
          FUN_01040080(param_4);
          *(undefined1 *)((long)param_4 + 0x2a) = 0;
          *(int *)(param_4 + 1) = (int)param_4[1] + (int)dVar26;
          FUN_0103f75c(param_4);
          dVar14 = (double)(int)dVar26;
          if (dVar26 != dVar14) {
            dVar27 = 365.0;
            goto LAB_0103f4a8;
          }
          break;
        case 5:
          iVar6 = strcmp((char *)pbVar22,"month");
          if (iVar6 != 0) goto switchD_0103ef58_default;
          FUN_01040080(param_4);
          *(undefined1 *)((long)param_4 + 0x2a) = 0;
          iVar6 = *(int *)((long)param_4 + 0xc) + (int)dVar26;
          iVar19 = -0xc;
          if (0 < iVar6) {
            iVar19 = -1;
          }
          iVar19 = (iVar19 + iVar6) / 0xc;
          *(int *)(param_4 + 1) = iVar19 + (int)param_4[1];
          *(int *)((long)param_4 + 0xc) = iVar6 + iVar19 * -0xc;
          FUN_0103f75c(param_4);
          dVar14 = (double)(int)dVar26;
          if (dVar26 == dVar14) break;
          dVar27 = 30.0;
LAB_0103f4a8:
          dVar14 = (dVar26 - dVar14) * dVar27 * 86400000.0;
          goto LAB_0103f568;
        case 6:
          iVar6 = strcmp((char *)pbVar22,"minute");
          if (iVar6 == 0) {
            dVar14 = 60000.0;
          }
          else {
            iVar6 = strcmp((char *)pbVar22,"second");
            if (iVar6 != 0) goto switchD_0103ef58_default;
            dVar14 = 1000.0;
          }
LAB_0103f560:
          dVar14 = dVar14 * dVar26;
LAB_0103f568:
          *param_4 = *param_4 + (long)(dVar28 + dVar14);
          break;
        default:
switchD_0103ef58_default:
          local_ac[0] = 1;
        }
        *(undefined2 *)(param_4 + 5) = 0;
        *(undefined1 *)((long)param_4 + 0x2b) = 0;
        break;
      case 0x6c:
        if (CONCAT44(uStack_d4,CONCAT22(uStack_d6,CONCAT11(local_d8[1],local_d8[0]))) ==
            0x6d69746c61636f6c && CONCAT11((undefined1)iStack_cf,local_d0) == 0x65) {
          FUN_0103f75c(param_4);
          lVar8 = FUN_0103fc8c(param_4,param_1,local_ac);
          *(undefined2 *)(param_4 + 5) = 0;
          *(undefined1 *)((long)param_4 + 0x2b) = 0;
          *param_4 = *param_4 + lVar8;
        }
        break;
      case 0x73:
        if (CONCAT44(uStack_d4,CONCAT22(uStack_d6,CONCAT11(local_d8[1],local_d8[0]))) !=
            0x666f207472617473 || local_d0 != ' ') break;
        if ((char)param_4[5] == '\0') {
          if (*(char *)((long)param_4 + 0x2a) == '\0') {
            iVar19 = 1;
            iVar15 = 2000;
            iVar6 = 1;
          }
          else {
            auVar4 = SEXT816(*param_4 + 43200000) * SEXT816(0x636ba875fd33dc87);
            iVar6 = (int)(auVar4._8_8_ >> 0x19) - (auVar4._12_4_ >> 0x1f);
            iVar15 = (int)(((double)iVar6 + -1867216.25) / 36524.25);
            iVar19 = iVar15 + 3;
            if (-1 < iVar15) {
              iVar19 = iVar15;
            }
            iVar6 = ((iVar6 + iVar15) - (iVar19 >> 2)) + 0x5f5;
            iVar16 = (int)(((double)iVar6 + -122.1) / 365.25);
            iVar19 = (int)((ulong)((long)(iVar16 * 0x8ead) * -0x51eb851f) >> 0x20);
            iVar6 = ((iVar19 >> 5) - (iVar19 >> 0x1f)) + iVar6;
            iVar11 = (int)((double)iVar6 / 30.6001);
            iVar19 = -0xd;
            if (iVar11 < 0xe) {
              iVar19 = -1;
            }
            iVar19 = iVar19 + iVar11;
            iVar15 = -0x126c;
            if (iVar19 < 3) {
              iVar15 = -0x126b;
            }
            iVar15 = iVar15 + iVar16;
            iVar6 = iVar6 - (int)((double)iVar11 * 30.6001);
          }
          *(int *)(param_4 + 1) = iVar15;
          *(int *)((long)param_4 + 0xc) = iVar19;
          *(int *)(param_4 + 2) = iVar6;
          *(undefined1 *)(param_4 + 5) = 1;
        }
        *(undefined2 *)((long)param_4 + 0x29) = 1;
        *(undefined4 *)((long)param_4 + 0x14) = 0;
        *(undefined4 *)(param_4 + 3) = 0;
        param_4[4] = 0;
        *(undefined1 *)((long)param_4 + 0x2b) = 0;
        if (iStack_cf == 0x746e6f6d && local_cb == 0x68) {
          *(undefined4 *)(param_4 + 2) = 1;
        }
        else if (iStack_cf == 0x72616579 && (char)local_cb == '\0') {
          *(undefined8 *)((long)param_4 + 0xc) = 0x100000001;
        }
        else if (iStack_cf != 0x796164) break;
        goto LAB_0103f588;
      case 0x75:
        if ((CONCAT44(uStack_d4,CONCAT22(uStack_d6,CONCAT11(local_d8[1],local_d8[0]))) ==
             0x636f706578696e75 && CONCAT11((undefined1)iStack_cf,local_d0) == 0x68) &&
           (*(char *)((long)param_4 + 0x2a) != '\0')) {
          lVar8 = (*param_4 + 0xa8c0) / 0x15180 + 0xbfc83e532200;
LAB_0103f530:
          *(undefined2 *)(param_4 + 5) = 0;
          *param_4 = lVar8;
          *(undefined1 *)((long)param_4 + 0x2b) = 0;
          goto LAB_0103f588;
        }
        if (CONCAT22(uStack_d6,CONCAT11(local_d8[1],local_d8[0])) == 0x637475) {
          FUN_0103f75c(param_4);
          lVar8 = FUN_0103fc8c(param_4,param_1,local_ac);
          if (local_ac[0] != 0) {
            return 1;
          }
          *(undefined2 *)(param_4 + 5) = 0;
          *(undefined1 *)((long)param_4 + 0x2b) = 0;
          *param_4 = *param_4 - lVar8;
          lVar9 = FUN_0103fc8c(param_4,param_1,local_ac);
          *param_4 = (lVar8 - lVar9) + *param_4;
        }
        break;
      case 0x77:
        if (CONCAT44(uStack_d4,CONCAT22(uStack_d6,CONCAT11(local_d8[1],local_d8[0]))) ==
            0x207961646b656577) {
          uVar25 = 0xffffffff;
          pcVar18 = &local_d0;
          do {
            cVar20 = *pcVar18;
            uVar25 = uVar25 + 1;
            pcVar18 = pcVar18 + 1;
          } while (cVar20 != '\0');
          iVar6 = FUN_00fdbb0c(&local_d0,&local_b8,uVar25 & 0x3fffffff,1);
          if ((iVar6 != 0) && (dVar26 = (double)CONCAT44(uStack_b4,local_b8), dVar26 < 7.0)) {
            uVar25 = (uint)dVar26;
            if ((-1 < (int)uVar25) && (dVar26 == (double)(int)uVar25)) {
              FUN_01040080(param_4);
              *(undefined2 *)((long)param_4 + 0x2a) = 0;
              FUN_0103f75c(param_4);
              lVar8 = ((*param_4 + 0x7b98a00) / 86400000) % 7;
              lVar9 = lVar8 + -7;
              if (lVar8 <= (long)(ulong)uVar25) {
                lVar9 = lVar8;
              }
              lVar8 = *param_4 + ((ulong)uVar25 - lVar9) * 86400000;
              goto LAB_0103f530;
            }
          }
        }
      }
      if (local_ac[0] != 0) {
        return 1;
      }
LAB_0103f588:
      uVar21 = uVar21 + 1;
    } while (uVar21 != param_2);
  }
  return 0;
}

