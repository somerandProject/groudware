// rea decompile_all
// name: FUN_00ff8ad0
// address: 0xff8ad0
// body: available
// range: 0xff8ad0-0xff925f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xff8bf4 to 0xfbc9d8 FUN_00fbc9d8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ff8ad0(long *param_1,long *param_2,long *param_3,uint param_4,ulong param_5)

{
  bool bVar1;
  char *pcVar2;
  char *pcVar3;
  byte bVar4;
  ushort uVar5;
  ushort uVar6;
  int iVar7;
  ulong uVar8;
  undefined8 uVar9;
  uint uVar10;
  ulong uVar11;
  uint uVar12;
  long *plVar13;
  byte *pbVar14;
  ulong uVar15;
  short sVar16;
  int iVar17;
  long lVar18;
  ulong uVar19;
  ushort *puVar20;
  undefined8 *puVar21;
  long lVar22;
  long lVar23;
  int *piVar24;
  long *plVar25;
  long lVar26;
  ulong local_130;
  long *local_128;
  undefined8 *puStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 *local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  
  lVar22 = *param_1;
  if ((param_3 == (long *)0x0) && (param_5 == 0)) {
    return;
  }
  if (*(char *)(lVar22 + 0x51) != '\0') {
    return;
  }
  puVar21 = (undefined8 *)param_1[0x44];
  if (puVar21 == (undefined8 *)0x0) {
    return;
  }
  if (*(char *)(lVar22 + 0xa1) != '\0') {
    *(undefined4 *)(puVar21 + 7) = *(undefined4 *)(lVar22 + 0x9c);
  }
  plVar25 = param_3;
  uVar11 = param_5;
  if (((param_4 & 0xff) >> 5 & 1) != 0) {
    bVar4 = *(byte *)((long)puVar21 + 0x46);
    if ((bVar4 >> 3 & 1) != 0) {
      FUN_00fbc9d8(param_1,"AUTOINCREMENT not allowed on WITHOUT ROWID tables");
      return;
    }
    if ((bVar4 >> 2 & 1) == 0) {
      plVar25 = (long *)*puVar21;
      FUN_00fbc9d8(param_1,"PRIMARY KEY missing on table %s");
    }
    else {
      *(byte *)((long)puVar21 + 0x46) = bVar4 | 0x20;
      FUN_01013778(param_1,puVar21);
    }
  }
  if (puVar21[0xd] == 0) {
    local_130 = 0xfff0bdc0;
  }
  else {
    uVar12 = *(uint *)(lVar22 + 0x28);
    if ((int)uVar12 < 1) {
      local_130 = 0;
    }
    else {
      local_130 = 0;
      plVar13 = (long *)(*(long *)(lVar22 + 0x20) + 0x18);
      do {
        if (*plVar13 == puVar21[0xd]) goto LAB_00ff8c04;
        local_130 = local_130 + 1;
        plVar13 = plVar13 + 4;
      } while (uVar12 != local_130);
      local_130 = (ulong)uVar12;
    }
  }
LAB_00ff8c04:
  piVar24 = (int *)puVar21[6];
  if (piVar24 != (int *)0x0) {
    local_80 = 0;
    uStack_98 = 0;
    local_a0 = 0;
    uStack_88 = 0;
    uStack_90 = 0;
    uStack_e8 = 0;
    uStack_100 = 0;
    local_108 = 0;
    local_f0 = 1;
    puStack_120 = &local_f0;
    uStack_110 = 0;
    local_118 = 0;
    uStack_b8 = 0;
    local_c0 = 0;
    uStack_b0 = 0;
    local_e0 = 0;
    uStack_d0 = 0;
    uStack_d8 = *puVar21;
    local_a8 = 0xffffffff;
    local_f8 = 4;
    local_128 = param_1;
    local_c8 = puVar21;
    if (0 < *piVar24) {
      lVar26 = 0;
      lVar23 = 0;
      do {
        iVar7 = FUN_01014628(&local_128,*(undefined8 *)(*(long *)(piVar24 + 2) + lVar26));
        if (iVar7 != 0) break;
        lVar23 = lVar23 + 1;
        lVar26 = lVar26 + 0x20;
      } while (lVar23 < *piVar24);
    }
  }
  if ((short)*(ushort *)((long)puVar21 + 0x3e) < 1) {
    iVar7 = 0;
  }
  else {
    uVar12 = (uint)*(ushort *)((long)puVar21 + 0x3e);
    lVar23 = puVar21[1];
    iVar7 = 0;
    if (uVar12 - 1 != 0) {
      uVar15 = (ulong)(uVar12 - 1) + 1;
      uVar19 = uVar15 & 0x1fffffffe;
      iVar17 = 0;
      uVar12 = uVar12 - (int)uVar19;
      pbVar14 = (byte *)(lVar23 + 0x5a);
      uVar8 = uVar19;
      do {
        uVar8 = uVar8 - 2;
        iVar7 = iVar7 + (uint)pbVar14[-0x30];
        iVar17 = iVar17 + (uint)*pbVar14;
        pbVar14 = pbVar14 + 0x60;
      } while (uVar8 != 0);
      iVar7 = iVar17 + iVar7;
      lVar23 = lVar23 + uVar19 * 0x30;
      if (uVar15 == uVar19) goto LAB_00ff8d2c;
    }
    uVar12 = uVar12 + 1;
    pbVar14 = (byte *)(lVar23 + 0x2a);
    do {
      uVar12 = uVar12 - 1;
      iVar7 = iVar7 + (uint)*pbVar14;
      pbVar14 = pbVar14 + 0x30;
    } while (1 < uVar12);
  }
LAB_00ff8d2c:
  uVar12 = (iVar7 + (uint)(*(ushort *)((long)puVar21 + 0x3c) >> 0xf)) * 4;
  uVar15 = (ulong)uVar12;
  if (uVar12 < 8) {
    sVar16 = 0;
    if (uVar12 == 0) goto LAB_00ff8db0;
    uVar15 = 0;
    sVar16 = 0x1e;
  }
  else {
    sVar16 = 0x28;
    if (0xff < uVar12) {
      uVar8 = uVar15;
      do {
        uVar15 = uVar8 >> 4;
        sVar16 = sVar16 + 0x28;
        bVar1 = 0xfff < uVar8;
        uVar8 = uVar15;
      } while (bVar1);
    }
    uVar8 = uVar15;
    if (0xf < uVar15) {
      do {
        uVar15 = uVar8 >> 1;
        sVar16 = sVar16 + 10;
        bVar1 = 0x1f < uVar8;
        uVar8 = uVar15;
      } while (bVar1);
    }
  }
  sVar16 = sVar16 + (&DAT_002cf740)[uVar15 & 7] + -10;
LAB_00ff8db0:
  lVar23 = puVar21[2];
  *(short *)((long)puVar21 + 0x44) = sVar16;
  do {
    if (lVar23 == 0) {
      if (*(char *)(lVar22 + 0xa1) == '\0') {
        plVar25 = (long *)param_1[2];
        if (plVar25 == (long *)0x0) {
          lVar23 = *param_1;
          plVar25 = (long *)FUN_00fb9b4c(lVar23,0x128);
          if (plVar25 == (long *)0x0) {
            param_1[2] = 0;
          }
          else {
            *plVar25 = lVar23;
            lVar26 = *(long *)(lVar23 + 8);
            if (lVar26 != 0) {
              *(long **)(lVar26 + 0x50) = plVar25;
            }
            plVar25[10] = 0;
            plVar25[0xb] = lVar26;
            *(long **)(lVar23 + 8) = plVar25;
            *(undefined4 *)((long)plVar25 + 0x44) = 0x26bceaa5;
            plVar25[6] = (long)param_1;
            param_1[2] = (long)plVar25;
            FUN_00ff4408(plVar25,0x9b,0,0,0);
          }
          if ((param_1[0x38] == 0) && ((*(ushort *)(*param_1 + 0x4c) >> 3 & 1) == 0)) {
            *(undefined1 *)((long)param_1 + 0x23) = 1;
          }
          if (plVar25 == (long *)0x0) {
            return;
          }
        }
        FUN_00ff4408(plVar25,0x3d,0,0,0);
        pcVar2 = "TABLE";
        if (puVar21[3] != 0) {
          pcVar2 = "VIEW";
        }
        pcVar3 = "table";
        if (puVar21[3] != 0) {
          pcVar3 = "view";
        }
        if (param_5 == 0) {
          plVar13 = param_3;
          if ((param_4 & 0xff) != 0) {
            plVar13 = param_1 + 0x49;
          }
          iVar7 = (int)(char *)*plVar13 - (int)param_1[0x47];
          if (*(char *)*plVar13 != ';') {
            iVar7 = (int)plVar13[1] + iVar7;
          }
          uVar9 = FUN_00fbcaf4(lVar22,"CREATE %s %.*s",pcVar2,iVar7);
        }
        else {
          FUN_00ff4408(plVar25,0x37,1,*(undefined4 *)((long)param_1 + 0x1a4),local_130 & 0xffffffff)
          ;
          if (plVar25[1] != 0) {
            *(undefined1 *)(plVar25[1] + (long)*(int *)((long)plVar25 + 0x3c) * 0x18 + -0x15) = 4;
          }
          uStack_e8 = 0;
          *(undefined4 *)(param_1 + 10) = 2;
          local_f0 = CONCAT62(local_f0._2_6_,0xe);
          local_f0 = CONCAT44(1,(undefined4)local_f0);
          FUN_00ffc494(param_1,param_5,&local_f0);
          FUN_00ff4408(plVar25,0x3d,1,0,0);
          if (*(int *)((long)param_1 + 0x4c) == 0) {
            lVar23 = FUN_01013dd4(param_1,param_5);
            if (lVar23 == 0) {
              return;
            }
            *(undefined2 *)((long)puVar21 + 0x3e) = *(undefined2 *)(lVar23 + 0x3e);
            puVar21[1] = *(undefined8 *)(lVar23 + 8);
            *(undefined2 *)(lVar23 + 0x3e) = 0;
            *(undefined8 *)(lVar23 + 8) = 0;
            FUN_00faebac(lVar22,lVar23);
          }
          uVar9 = FUN_01013ea8(lVar22,puVar21);
        }
        iVar7 = (int)local_130;
        pcVar2 = "sqlite_temp_master";
        if (iVar7 != 1) {
          pcVar2 = "sqlite_master";
        }
        FUN_01014110(param_1,
                     "UPDATE %Q.%s SET type=\'%s\', name=%Q, tbl_name=%Q, rootpage=#%d, sql=%Q WHERE rowid=#%d"
                     ,*(undefined8 *)
                       (*(long *)(lVar22 + 0x20) +
                       (-(local_130 >> 0x1f & 1) & 0xffffffe000000000 |
                       (local_130 & 0xffffffff) << 5)),pcVar2,pcVar3,*puVar21,*puVar21,
                     *(undefined4 *)((long)param_1 + 0x1a4),uVar9,(int)param_1[0x34]);
        FUN_00faf0e0(lVar22,uVar9);
        FUN_010142a8(param_1,local_130 & 0xffffffff);
        if ((*(byte *)((long)puVar21 + 0x46) >> 3 & 1) != 0) {
          if (*(long *)(*(long *)(*(long *)(lVar22 + 0x20) + (long)iVar7 * 0x20 + 0x18) + 0x68) == 0
             ) {
            FUN_01014110(param_1,"CREATE TABLE %Q.sqlite_sequence(name,seq)",
                         *(undefined8 *)(*(long *)(lVar22 + 0x20) + (long)iVar7 * 0x20));
          }
        }
        uVar9 = FUN_00fbcaf4(lVar22,"tbl_name=\'%q\' AND type!=\'trigger\'",*puVar21);
        FUN_01014434(plVar25,local_130 & 0xffffffff,uVar9);
        if (*(char *)(lVar22 + 0xa1) == '\0') {
          return;
        }
      }
      lVar23 = FUN_00ff1158(puVar21[0xd] + 8,*puVar21,puVar21);
      if (lVar23 == 0) {
        param_1[0x44] = 0;
        *(uint *)(lVar22 + 0x2c) = *(uint *)(lVar22 + 0x2c) | 2;
        if (puVar21[3] == 0) {
          if (*param_2 != 0) {
            param_3 = param_2;
          }
          iVar7 = FUN_00ff5328(param_1[0x47],(int)*param_3 - (int)param_1[0x47]);
          *(int *)(puVar21 + 9) = iVar7 + 0xd;
        }
      }
      else {
        *(undefined1 *)(lVar22 + 0x51) = 1;
      }
      return;
    }
    uVar5 = *(ushort *)(lVar23 + 0x58);
    uVar15 = (ulong)uVar5;
    if (uVar5 == 0) {
LAB_00ff8dc4:
      sVar16 = 0;
    }
    else {
      lVar26 = *(long *)(*(long *)(lVar23 + 0x18) + 8);
      if (uVar5 == 1) {
        uVar19 = 0;
        iVar17 = 0;
LAB_00ff8e98:
        lVar18 = uVar15 - uVar19;
        puVar20 = (ushort *)(*(long *)(lVar23 + 8) + uVar19 * 2);
        do {
          if ((short)*puVar20 < 0) {
            uVar12 = 1;
          }
          else {
            uVar12 = (uint)*(byte *)(lVar26 + (ulong)*puVar20 * 0x30 + 0x2a);
          }
          iVar17 = uVar12 + iVar17;
          lVar18 = lVar18 + -1;
          puVar20 = puVar20 + 1;
        } while (lVar18 != 0);
      }
      else {
        uVar19 = uVar15 & 0xfffe;
        iVar7 = 0;
        iVar17 = 0;
        puVar20 = (ushort *)(*(long *)(lVar23 + 8) + 2);
        uVar8 = uVar19;
        do {
          uVar10 = (uint)uVar11;
          uVar12 = (uint)plVar25;
          uVar5 = puVar20[-1];
          if (-1 < (short)uVar5) {
            uVar12 = (uint)*(byte *)(lVar26 + (ulong)uVar5 * 0x30 + 0x2a);
          }
          uVar6 = *puVar20;
          if (-1 < (short)uVar6) {
            uVar10 = (uint)*(byte *)(lVar26 + (ulong)uVar6 * 0x30 + 0x2a);
          }
          uVar12 = uVar12 & 0xff;
          uVar10 = uVar10 & 0xff;
          uVar11 = (ulong)uVar10;
          if ((short)uVar5 < 0) {
            uVar12 = 1;
          }
          iVar7 = uVar12 + iVar7;
          if ((short)uVar6 < 0) {
            uVar10 = 1;
          }
          plVar25 = (long *)(ulong)uVar10;
          puVar20 = puVar20 + 2;
          iVar17 = uVar10 + iVar17;
          uVar8 = uVar8 - 2;
        } while (uVar8 != 0);
        iVar17 = iVar17 + iVar7;
        if (uVar19 != uVar15) goto LAB_00ff8e98;
      }
      uVar12 = iVar17 << 2;
      uVar15 = (ulong)uVar12;
      if (uVar12 < 8) {
        if (uVar12 == 0) goto LAB_00ff8dc4;
        uVar15 = 0;
        sVar16 = 0x1e;
      }
      else {
        sVar16 = 0x28;
        if (0xff < uVar12) {
          uVar8 = uVar15;
          do {
            uVar15 = uVar8 >> 4;
            sVar16 = sVar16 + 0x28;
            bVar1 = 0xfff < uVar8;
            uVar8 = uVar15;
          } while (bVar1);
        }
        uVar8 = uVar15;
        if (0xf < uVar15) {
          do {
            uVar15 = uVar8 >> 1;
            sVar16 = sVar16 + 10;
            bVar1 = 0x1f < uVar8;
            uVar8 = uVar15;
          } while (bVar1);
        }
      }
      sVar16 = sVar16 + (&DAT_002cf740)[uVar15 & 7] + -10;
    }
    *(short *)(lVar23 + 0x54) = sVar16;
    lVar23 = *(long *)(lVar23 + 0x28);
  } while( true );
}

