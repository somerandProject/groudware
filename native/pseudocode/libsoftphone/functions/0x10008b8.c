// rea decompile_all
// name: FUN_010008b8
// address: 0x10008b8
// body: available
// range: 0x10008b8-0x1001e97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010008b8(long *param_1,long param_2,undefined8 *param_3,long *param_4,uint param_5)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined8 *puVar14;
  long *plVar15;
  long lVar16;
  undefined8 uVar17;
  uint uVar18;
  byte *pbVar19;
  ulong uVar20;
  ushort uVar21;
  undefined8 *puVar22;
  ulong uVar23;
  long lVar24;
  ulong uVar25;
  char *pcVar26;
  bool bVar27;
  undefined4 *puVar28;
  int *piVar29;
  uint *puVar30;
  byte bVar31;
  byte *pbVar32;
  ulong uVar33;
  ulong uVar34;
  ulong uVar35;
  byte *pbVar36;
  byte *pbVar37;
  byte *pbVar38;
  byte *pbVar39;
  byte *pbVar40;
  long lVar41;
  long lVar42;
  long lVar43;
  uint *puVar44;
  int *piVar45;
  long *plVar46;
  int iVar47;
  int iVar48;
  int iVar49;
  int iVar50;
  int iVar51;
  int iVar52;
  int iVar53;
  byte bVar54;
  undefined8 local_150;
  int local_140;
  int local_13c;
  int local_138;
  uint local_114;
  int local_c4;
  long *local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  
  lVar41 = *param_1;
  local_78 = 0;
  local_70 = 0;
  local_88 = 0;
  local_80 = 0;
  if ((*(int *)((long)param_1 + 0x4c) == 0) && (*(char *)(lVar41 + 0x51) == '\0')) {
    if ((param_3 == (undefined8 *)0x0) ||
       (((*(ushort *)((long)param_3 + 10) >> 7 & 1) == 0 || (param_3[10] != 0)))) {
      puVar44 = (uint *)0x0;
      lVar43 = *(long *)(param_2 + 0x18);
    }
    else {
      puVar44 = (uint *)*param_3;
      *param_3 = 0;
      FUN_00ff1740(lVar41,param_3,1);
      param_3 = (undefined8 *)0x0;
      lVar43 = *(long *)(param_2 + 0x18);
    }
    if (lVar43 != 0) {
      puVar14 = (undefined8 *)FUN_010181c0(param_1,0,param_2 + 8);
      FUN_00faebac(*param_1,*(undefined8 *)(param_2 + 0x28));
      *(undefined8 **)(param_2 + 0x28) = puVar14;
      if (puVar14 != (undefined8 *)0x0) {
        *(short *)(puVar14 + 8) = *(short *)(puVar14 + 8) + 1;
        pbVar19 = *(byte **)(param_2 + 0x68);
        if (pbVar19 != (byte *)0x0) {
          for (puVar22 = (undefined8 *)puVar14[2]; puVar22 != (undefined8 *)0x0;
              puVar22 = (undefined8 *)puVar22[5]) {
            pbVar32 = (byte *)*puVar22;
            if (pbVar32 != (byte *)0x0) {
              uVar34 = (ulong)*pbVar32;
              pbVar40 = pbVar19;
              if (*pbVar32 != 0) {
                do {
                  pbVar32 = pbVar32 + 1;
                  if ((&DAT_002fed8a)[uVar34] != (&DAT_002fed8a)[*pbVar40]) break;
                  uVar34 = (ulong)*pbVar32;
                  pbVar40 = pbVar40 + 1;
                } while (*pbVar32 != 0);
              }
              if ((&DAT_002fed8a)[uVar34] == (&DAT_002fed8a)[*pbVar40]) {
                *(undefined8 **)(param_2 + 0x70) = puVar22;
                goto LAB_01000adc;
              }
            }
          }
          FUN_00fbc9d8(param_1,"no such index: %s",pbVar19,0);
          piVar45 = (int *)0x0;
          *(undefined1 *)((long)param_1 + 0x1d) = 1;
          goto LAB_01000908;
        }
LAB_01000adc:
        if (puVar14[0xd] == 0) {
          uVar34 = 0xfff0bdc0;
        }
        else {
          uVar34 = (ulong)*(uint *)(lVar41 + 0x28);
          if ((int)*(uint *)(lVar41 + 0x28) < 1) {
            uVar34 = 0;
          }
          else {
            uVar33 = 0;
            plVar15 = (long *)(*(long *)(lVar41 + 0x20) + 0x18);
            do {
              if (*plVar15 == puVar14[0xd]) {
                uVar34 = uVar33 & 0xffffffff;
                break;
              }
              uVar33 = uVar33 + 1;
              plVar15 = plVar15 + 4;
            } while (uVar34 != uVar33);
          }
        }
        lVar43 = *param_1;
        if (((*(char *)(lVar43 + 0xa1) == '\0') && (*(char *)((long)param_1 + 499) == '\0')) &&
           (*(code **)(lVar43 + 0x180) != (code *)0x0)) {
          uVar7 = (**(code **)(lVar43 + 0x180))
                            (*(undefined8 *)(lVar43 + 0x188),0x12,*puVar14,0,
                             *(undefined8 *)
                              (*(long *)(lVar41 + 0x20) +
                              (-(uVar34 >> 0x1f) & 0xffffffe000000000 | uVar34 << 5)),param_1[0x46])
          ;
          if (uVar7 == 1) {
            uVar10 = 0x17;
            pcVar26 = "not authorized";
          }
          else {
            if ((uVar7 & 0xfffffffd) == 0) {
              if (uVar7 != 0) goto LAB_01000904;
              lVar43 = *param_1;
              goto LAB_01000b4c;
            }
            uVar10 = 1;
            pcVar26 = "authorizer malfunction";
          }
          FUN_00fbc9d8(param_1,pcVar26);
          piVar45 = (int *)0x0;
          *(undefined4 *)(param_1 + 3) = uVar10;
          goto LAB_01000908;
        }
LAB_01000b4c:
        bVar2 = *(byte *)((long)puVar14 + 0x46);
        if ((*(char *)(lVar43 + 0x2e) < '\0') &&
           (lVar43 = FUN_0101a910(param_1,puVar14), lVar43 != 0)) {
          bVar31 = 0;
          lVar42 = lVar43;
          do {
            if (*(char *)(lVar42 + 0x10) == 'l') {
              bVar31 = bVar31 | *(byte *)(lVar42 + 0x11);
            }
            lVar42 = *(long *)(lVar42 + 0x40);
          } while (lVar42 != 0);
          if (bVar31 == 0) goto LAB_01000b98;
        }
        else {
LAB_01000b98:
          bVar31 = 0;
          lVar43 = 0;
        }
        lVar42 = puVar14[3];
        iVar5 = FUN_010182f4(param_1,puVar14);
        if ((iVar5 != 0) || (iVar5 = FUN_0102e25c(param_1,puVar14,bVar31), iVar5 != 0))
        goto LAB_01000904;
        plVar15 = (long *)FUN_0100a3c8(param_1);
        piVar45 = (int *)0x0;
        if (plVar15 == (long *)0x0) goto LAB_01000908;
        if (*(char *)((long)param_1 + 0x1e) == '\0') {
          *(ushort *)((long)plVar15 + 0x8c) = *(ushort *)((long)plVar15 + 0x8c) | 4;
        }
        FUN_01013434(param_1,param_3 != (undefined8 *)0x0 || lVar43 != 0,uVar34);
        if ((param_4 == (long *)0x0) &&
           (iVar5 = FUN_01034188(param_1,puVar14,param_3,param_5,uVar34), iVar5 != 0)) {
          local_140 = 0;
          piVar45 = (int *)0x0;
LAB_01001c14:
          if ((*(char *)((long)param_1 + 0x1e) == '\0') && (param_1[0x39] == 0)) {
            FUN_0102edf4(param_1);
          }
          if (((*(char *)(lVar41 + 0x2c) < '\0') && (*(char *)((long)param_1 + 0x1e) == '\0')) &&
             (param_1[0x39] == 0)) {
            FUN_00ff4408(plVar15,0x23,local_140,1,0);
            FUN_00ff5194(plVar15,1);
            if (*(char *)(*plVar15 + 0x51) == '\0') {
              FUN_00fb8048(plVar15[4],"rows inserted",0xffffffff,1,0);
            }
          }
          goto LAB_01000908;
        }
        iVar6 = FUN_01034a88(param_1,uVar34,puVar14);
        iVar9 = *(int *)((long)param_1 + 0x54);
        sVar4 = *(short *)((long)puVar14 + 0x3e);
        uVar7 = iVar9 + 1;
        iVar5 = uVar7 + (int)sVar4;
        *(int *)((long)param_1 + 0x54) = iVar5;
        bVar54 = *(byte *)((long)puVar14 + 0x46);
        local_114 = uVar7;
        if ((bVar54 >> 4 & 1) != 0) {
          iVar5 = iVar5 + 1;
          local_114 = iVar9 + 2;
          *(int *)((long)param_1 + 0x54) = iVar5;
        }
        bVar54 = (bVar54 >> 6 ^ 0xff) & 1;
        if (param_4 == (long *)0x0) {
LAB_01000d0c:
          uVar18 = 0xffffffff;
        }
        else {
          uVar18 = *(uint *)(param_4 + 1);
          uVar33 = (ulong)uVar18;
          if ((int)uVar18 < 1) goto LAB_01000d0c;
          lVar16 = *param_4;
          if (uVar18 == 1) {
            uVar23 = 0;
LAB_01000f1c:
            lVar24 = uVar33 - uVar23;
            puVar28 = (undefined4 *)(lVar16 + uVar23 * 0x10 + 8);
            do {
              lVar24 = lVar24 + -1;
              *puVar28 = 0xffffffff;
              puVar28 = puVar28 + 4;
            } while (lVar24 != 0);
          }
          else {
            uVar23 = uVar33 & 0xfffffffe;
            puVar28 = (undefined4 *)(lVar16 + 0x18);
            uVar20 = uVar23;
            do {
              uVar20 = uVar20 - 2;
              puVar28[-4] = 0xffffffff;
              *puVar28 = 0xffffffff;
              puVar28 = puVar28 + 8;
            } while (uVar20 != 0);
            if (uVar23 != uVar33) goto LAB_01000f1c;
          }
          uVar20 = 0;
          uVar23 = 0xffffffff;
          do {
            pbVar19 = *(byte **)(lVar16 + uVar20 * 0x10);
            if (0 < sVar4) {
              uVar25 = 0;
              bVar27 = true;
              do {
                pbVar32 = *(byte **)(puVar14[1] + uVar25 * 0x30);
                if (pbVar19 == (byte *)0x0) {
                  if (pbVar32 == (byte *)0x0) {
LAB_0100100c:
                    if (uVar20 != (uVar25 & 0xffffffff)) {
                      bVar54 = 0;
                    }
                    *(int *)(lVar16 + uVar20 * 0x10 + 8) = (int)uVar25;
                    uVar18 = (uint)uVar20;
                    if ((int)uVar25 != (int)*(short *)((long)puVar14 + 0x3c)) {
                      uVar18 = (uint)uVar23;
                    }
                    uVar23 = (ulong)uVar18;
                    if (bVar27) goto LAB_01000f5c;
                    break;
                  }
                }
                else if (pbVar32 != (byte *)0x0) {
                  uVar35 = (ulong)*pbVar19;
                  if (*pbVar19 != 0) {
                    pbVar40 = pbVar19;
                    do {
                      pbVar40 = pbVar40 + 1;
                      if ((&DAT_002fed8a)[uVar35] != (&DAT_002fed8a)[*pbVar32]) break;
                      uVar35 = (ulong)*pbVar40;
                      pbVar32 = pbVar32 + 1;
                    } while (*pbVar40 != 0);
                  }
                  if ((&DAT_002fed8a)[uVar35] == (&DAT_002fed8a)[*pbVar32]) goto LAB_0100100c;
                }
                uVar25 = uVar25 + 1;
                bVar27 = (long)uVar25 < (long)(int)sVar4;
              } while (uVar25 != (long)sVar4);
            }
            iVar9 = FUN_00fc58dc(pbVar19);
            if (iVar9 == 0 || (bVar2 >> 5 & 1) != 0) {
              FUN_00fbc9d8(param_1,"table %S has no column named %s",param_2,0,pbVar19);
              piVar45 = (int *)0x0;
              *(undefined1 *)((long)param_1 + 0x1d) = 1;
              goto LAB_01000908;
            }
            bVar54 = 0;
            uVar23 = uVar20 & 0xffffffff;
LAB_01000f5c:
            uVar18 = (uint)uVar23;
            uVar20 = uVar20 + 1;
          } while (uVar20 != uVar33);
        }
        iVar9 = local_114 + 1;
        if (param_3 == (undefined8 *)0x0) {
          uStack_90 = 0;
          local_98 = 0;
          uStack_a0 = 0;
          local_a8 = 0;
          uStack_b0 = 0;
          local_b8 = 0;
          local_c0 = param_1;
          if (puVar44 == (uint *)0x0) {
            uVar33 = 0;
          }
          else {
            uVar33 = (ulong)*puVar44;
            if (0 < (int)*puVar44) {
              lVar16 = 0;
              do {
                iVar5 = FUN_01014628(&local_c0,*(undefined8 *)(*(long *)(puVar44 + 2) + lVar16));
                if (iVar5 != 0) {
                  piVar45 = (int *)0x0;
                  param_3 = (undefined8 *)0x0;
                  goto LAB_01000908;
                }
                lVar16 = lVar16 + 0x20;
              } while (uVar33 * 0x20 != lVar16);
            }
          }
          local_13c = 0;
          bVar27 = false;
          local_138 = -1;
        }
        else {
          iVar5 = iVar5 + 1;
          *(int *)((long)param_1 + 0x54) = iVar5;
          uVar11 = *(uint *)((long)plVar15 + 0x3c);
          FUN_00ff4408(plVar15,0x14,iVar5,0,uVar11 + 1);
          iVar8 = 0;
          if (bVar54 != 0) {
            iVar8 = iVar9;
          }
          local_88 = CONCAT62(local_88._2_6_,0xd);
          local_88 = CONCAT44(iVar5,(undefined4)local_88);
          local_80 = CONCAT44((int)*(short *)((long)puVar14 + 0x3e),iVar8);
          iVar8 = FUN_00ffc494(param_1,param_3,&local_88);
          if (((iVar8 != 0) || (*(char *)(lVar41 + 0x51) != '\0')) ||
             (*(int *)((long)param_1 + 0x4c) != 0)) goto LAB_01000904;
          local_13c = (int)local_80;
          FUN_00ff4408(plVar15,0x15,iVar5,0,0);
          uVar13 = *(uint *)((long)plVar15 + 0x3c);
          if (uVar11 < uVar13) {
            *(uint *)(plVar15[1] + (ulong)uVar11 * 0x18 + 8) = uVar13;
          }
          *(uint *)(plVar15[6] + 100) = uVar13 - 1;
          uVar33 = (ulong)*(uint *)*param_3;
          if ((lVar43 == 0) && (iVar5 = FUN_01034bb0(param_1,uVar34,puVar14), iVar5 == 0)) {
            bVar27 = false;
            local_138 = 0;
            goto joined_r0x010010d8;
          }
          local_138 = (int)param_1[10];
          cVar3 = *(char *)((long)param_1 + 0x1f);
          *(int *)(param_1 + 10) = local_138 + 1;
          if (cVar3 == '\0') {
            iVar5 = *(int *)((long)param_1 + 0x54) + 1;
            iVar8 = iVar5;
LAB_01001cd4:
            iVar8 = iVar8 + 1;
            *(int *)((long)param_1 + 0x54) = iVar8;
          }
          else {
            *(byte *)((long)param_1 + 0x1f) = cVar3 - 1U;
            iVar5 = *(int *)((long)param_1 + (ulong)(byte)(cVar3 - 1U) * 4 + 0x24);
            if (cVar3 == '\x01') {
              iVar8 = *(int *)((long)param_1 + 0x54);
              goto LAB_01001cd4;
            }
            *(byte *)((long)param_1 + 0x1f) = cVar3 - 2U;
            iVar8 = *(int *)((long)param_1 + (ulong)(byte)(cVar3 - 2U) * 4 + 0x24);
          }
          FUN_00ff4408(plVar15,0x39,local_138,uVar33,0);
          uVar13 = FUN_00ff4408(plVar15,0x16,local_88._4_4_,0,0);
          FUN_00ff4408(plVar15,0x31,local_13c,uVar33,iVar5);
          FUN_00ff4408(plVar15,0x4a,local_138,iVar8,0);
          FUN_00ff4408(plVar15,0x4b,local_138,iVar5,iVar8);
          FUN_00ff4408(plVar15,0x10,0,(ulong)uVar13,0);
          uVar11 = *(uint *)((long)plVar15 + 0x3c);
          if (uVar13 < uVar11) {
            *(uint *)(plVar15[1] + (ulong)uVar13 * 0x18 + 8) = uVar11;
          }
          *(uint *)(plVar15[6] + 100) = uVar11 - 1;
          FUN_0100f4a0(param_1,iVar5);
          FUN_0100f4a0(param_1,iVar8);
          bVar27 = true;
        }
joined_r0x010010d8:
        iVar5 = (int)uVar33;
        if ((param_4 == (long *)0x0) && (0 < iVar5)) {
          uVar18 = (uint)*(short *)((long)puVar14 + 0x3c);
        }
        if (((*(byte *)((long)puVar14 + 0x46) >> 4 & 1) == 0) ||
           (uVar21 = *(ushort *)((long)puVar14 + 0x3e), (short)uVar21 < 1)) {
          iVar8 = 0;
        }
        else {
          uVar34 = (ulong)uVar21;
          if (uVar21 < 8) {
            uVar23 = 0;
            iVar8 = 0;
          }
          else {
            uVar23 = uVar34 & 0xfff8;
            iVar8 = 0;
            iVar47 = 0;
            iVar48 = 0;
            iVar49 = 0;
            pbVar19 = (byte *)(puVar14[1] + 0xeb);
            iVar50 = 0;
            iVar51 = 0;
            iVar52 = 0;
            iVar53 = 0;
            uVar20 = uVar23;
            do {
              pbVar36 = pbVar19 + -0xc0;
              bVar54 = *pbVar19;
              pbVar32 = pbVar19 + 0x30;
              uVar20 = uVar20 - 8;
              pbVar37 = pbVar19 + -0x90;
              pbVar40 = pbVar19 + 0x60;
              pbVar38 = pbVar19 + -0x60;
              pbVar1 = pbVar19 + 0x90;
              pbVar39 = pbVar19 + -0x30;
              pbVar19 = pbVar19 + 0x180;
              uVar35 = (ulong)CONCAT16(*pbVar1 >> 1,
                                       (uint6)CONCAT14(*pbVar40 >> 1,
                                                       (uint)CONCAT12(*pbVar32 >> 1,
                                                                      (ushort)(bVar54 >> 1)))) &
                       0x1000100010001;
              uVar25 = (ulong)CONCAT16(*pbVar39 >> 1,
                                       (uint6)CONCAT14(*pbVar38 >> 1,
                                                       (uint)CONCAT12(*pbVar37 >> 1,
                                                                      (ushort)(*pbVar36 >> 1)))) &
                       0x1000100010001;
              iVar50 = iVar50 + (uint)(ushort)uVar35;
              iVar51 = iVar51 + (uint)(ushort)(uVar35 >> 0x10);
              iVar52 = iVar52 + (uint)(ushort)(uVar35 >> 0x20);
              iVar53 = iVar53 + (uint)(ushort)(uVar35 >> 0x30);
              iVar8 = iVar8 + (uint)(ushort)uVar25;
              iVar47 = iVar47 + (uint)(ushort)(uVar25 >> 0x10);
              iVar48 = iVar48 + (uint)(ushort)(uVar25 >> 0x20);
              iVar49 = iVar49 + (uint)(ushort)(uVar25 >> 0x30);
            } while (uVar20 != 0);
            iVar8 = iVar50 + iVar8 + iVar51 + iVar47 + iVar52 + iVar48 + iVar53 + iVar49;
            if (uVar23 == uVar34) goto LAB_010011e4;
          }
          lVar16 = uVar34 - uVar23;
          pbVar19 = (byte *)(puVar14[1] + uVar23 * 0x30 + 0x2b);
          do {
            lVar16 = lVar16 + -1;
            iVar8 = iVar8 + (*pbVar19 >> 1 & 1);
            pbVar19 = pbVar19 + 0x30;
          } while (lVar16 != 0);
        }
LAB_010011e4:
        if (((param_4 == (long *)0x0) && (iVar5 != 0)) &&
           (iVar5 != *(short *)((long)puVar14 + 0x3e) - iVar8)) {
          FUN_00fbc9d8(param_1,"table %S has %d columns but %d values were supplied",param_2,0);
        }
        else {
          if ((param_4 == (long *)0x0) || (iVar5 == (int)param_4[1])) {
            if (*(char *)(lVar41 + 0x2c) < '\0') {
              local_140 = *(int *)((long)param_1 + 0x54) + 1;
              *(int *)((long)param_1 + 0x54) = local_140;
              FUN_00ff4408(plVar15,0x19,0,local_140,0);
            }
            else {
              local_140 = 0;
            }
            if (lVar42 == 0) {
              uVar11 = FUN_0102e55c(param_1,puVar14,0x37,0xffffffff,0,(long)&local_70 + 4,&local_70)
              ;
              uVar34 = (ulong)uVar11;
              piVar45 = (int *)FUN_00fbc850(lVar41,-(ulong)(uVar11 + 1 >> 0x1f) & 0xfffffffc00000000
                                                   | (ulong)(uVar11 + 1) << 2);
              if (piVar45 == (int *)0x0) goto LAB_01000908;
              if (0 < (int)uVar11) {
                piVar29 = piVar45;
                do {
                  uVar34 = uVar34 - 1;
                  iVar8 = *(int *)((long)param_1 + 0x54) + 1;
                  *(int *)((long)param_1 + 0x54) = iVar8;
                  *piVar29 = iVar8;
                  piVar29 = piVar29 + 1;
                } while (uVar34 != 0);
              }
            }
            else {
              piVar45 = (int *)0x0;
            }
            if (bVar27) {
              uVar10 = FUN_00ff4408(plVar15,0x6c,local_138,0,0);
              local_150 = CONCAT44(uVar10,*(undefined4 *)((long)plVar15 + 0x3c));
            }
            else if (param_3 == (undefined8 *)0x0) {
              local_150 = 0;
            }
            else {
              uVar10 = FUN_00ff4408(plVar15,0x16,local_88._4_4_,0,0);
              local_150 = CONCAT44(uVar10,uVar10);
            }
            uVar11 = FUN_0100d69c(plVar15);
            if ((bVar31 & 1) != 0) {
              sVar4 = *(short *)((long)puVar14 + 0x3e);
              iVar47 = *(int *)((long)param_1 + 0x44);
              iVar8 = sVar4 + 1;
              if (iVar47 == sVar4 || iVar47 < sVar4) {
                local_c4 = *(int *)((long)param_1 + 0x54) + 1;
                *(int *)((long)param_1 + 0x54) = *(int *)((long)param_1 + 0x54) + iVar8;
              }
              else {
                local_c4 = (int)param_1[9];
                *(int *)((long)param_1 + 0x44) = iVar47 - iVar8;
                *(int *)(param_1 + 9) = iVar8 + local_c4;
              }
              if ((int)uVar18 < 0) {
                uVar17 = 0x19;
                iVar47 = -1;
                iVar8 = local_c4;
              }
              else {
                if (bVar27) {
                  FUN_00ff4408(plVar15,0x2f,local_138,uVar18,local_c4);
                }
                else {
                  FUN_0100a838(param_1,*(undefined8 *)
                                        (*(long *)(puVar44 + 2) + (ulong)uVar18 * 0x20),local_c4);
                }
                uVar12 = FUN_00ff4408(plVar15,0x4d,local_c4,0,0);
                FUN_00ff4408(plVar15,0x19,0xffffffff,local_c4,0);
                uVar13 = *(uint *)((long)plVar15 + 0x3c);
                if (uVar12 < uVar13) {
                  *(uint *)(plVar15[1] + (ulong)uVar12 * 0x18 + 8) = uVar13;
                }
                uVar17 = 0x26;
                *(uint *)(plVar15[6] + 100) = uVar13 - 1;
                iVar8 = 0;
                iVar47 = local_c4;
              }
              FUN_00ff4408(plVar15,uVar17,iVar47,iVar8,0);
              iVar8 = local_c4 + 1;
              uVar21 = *(ushort *)((long)puVar14 + 0x3e);
              if (0 < (short)uVar21) {
                uVar34 = 0;
                do {
                  iVar47 = (int)uVar34;
                  if (param_4 == (long *)0x0) {
                    uVar33 = uVar34 & 0xffffffff;
                    if (!bVar27 && puVar44 == (uint *)0x0) goto LAB_010014c8;
LAB_01001558:
                    if (bVar27) {
                      FUN_00ff4408(plVar15,0x2f,local_138,uVar33,iVar8 + iVar47);
                    }
                    else {
                      FUN_01034d58(param_1,*(undefined8 *)
                                            (*(long *)(puVar44 + 2) + (uVar33 & 0xffffffff) * 0x20),
                                   iVar8 + iVar47);
                    }
                  }
                  else {
                    uVar13 = *(uint *)(param_4 + 1);
                    if ((int)uVar13 < 1) {
                      uVar33 = 0;
LAB_01001548:
                      if ((bool)((bVar27 | puVar44 != (uint *)0x0) & (int)uVar33 < (int)uVar13))
                      goto LAB_01001558;
                    }
                    else {
                      uVar33 = 0;
                      puVar30 = (uint *)(*param_4 + 8);
                      do {
                        if (uVar34 == *puVar30) goto LAB_01001548;
                        uVar33 = uVar33 + 1;
                        puVar30 = puVar30 + 4;
                      } while (uVar13 != uVar33);
                    }
LAB_010014c8:
                    FUN_0100a838(param_1,*(undefined8 *)(puVar14[1] + uVar34 * 0x30 + 8),
                                 iVar8 + iVar47);
                  }
                  uVar21 = *(ushort *)((long)puVar14 + 0x3e);
                  uVar34 = uVar34 + 1;
                } while ((long)uVar34 < (long)(short)uVar21);
              }
              if (lVar42 == 0) {
                FUN_01032aa4(plVar15,puVar14,iVar8);
                uVar21 = *(ushort *)((long)puVar14 + 0x3e);
              }
              FUN_0102f594(param_1,lVar43,0x6c,0,1,puVar14,local_c4 + (short)~uVar21,param_5,uVar11)
              ;
              FUN_0100dde0(param_1,local_c4,*(short *)((long)puVar14 + 0x3e) + 1);
            }
            if (lVar42 == 0) {
              if ((*(byte *)((long)puVar14 + 0x46) >> 4 & 1) != 0) {
                FUN_00ff4408(plVar15,0x1c,0,uVar7,0);
              }
              if ((int)uVar18 < 0) {
                if ((*(byte *)((long)puVar14 + 0x46) & 0x10) != 0 || (bVar2 >> 5 & 1) != 0) {
                  uVar17 = 0x1c;
                  uVar12 = 0;
                  uVar13 = local_114;
                  goto LAB_01001764;
                }
                FUN_00ff4408(plVar15,0x4a,local_70._4_4_,local_114,iVar6);
                local_c4 = 1;
              }
              else {
                if (bVar27) {
                  uVar17 = 0x2f;
                  iVar8 = local_138;
                  uVar13 = uVar18;
                  uVar12 = local_114;
LAB_010016b4:
                  FUN_00ff4408(plVar15,uVar17,iVar8,uVar13,uVar12);
                }
                else {
                  if (param_3 != (undefined8 *)0x0) {
                    uVar17 = 0x21;
                    uVar12 = 0;
                    iVar8 = uVar18 + local_13c;
                    uVar13 = local_114;
                    goto LAB_010016b4;
                  }
                  FUN_0100a838(param_1,*(undefined8 *)
                                        (*(long *)(puVar44 + 2) + (ulong)uVar18 * 0x20),local_114);
                  if (*(char *)(*plVar15 + 0x51) == '\0') {
                    if (plVar15[1] != 0) {
                      pcVar26 = (char *)(plVar15[1] + (long)*(int *)((long)plVar15 + 0x3c) * 0x18 +
                                        -0x18);
                      goto LAB_01001e58;
                    }
                  }
                  else {
                    pcVar26 = &DAT_0146b9e0;
LAB_01001e58:
                    if ((*pcVar26 == '\x1c') && ((*(byte *)((long)puVar14 + 0x46) >> 4 & 1) == 0)) {
                      *pcVar26 = 'J';
                      local_c4 = 1;
                      *(int *)(pcVar26 + 4) = local_70._4_4_;
                      *(uint *)(pcVar26 + 8) = local_114;
                      *(int *)(pcVar26 + 0xc) = iVar6;
                      goto LAB_01001770;
                    }
                  }
                }
                if ((*(byte *)((long)puVar14 + 0x46) >> 4 & 1) == 0) {
                  uVar12 = FUN_00ff4408(plVar15,0x4d,local_114,0,0);
                  FUN_00ff4408(plVar15,0x4a,local_70._4_4_,local_114,iVar6);
                  uVar13 = *(uint *)((long)plVar15 + 0x3c);
                  if (uVar12 < uVar13) {
                    *(uint *)(plVar15[1] + (ulong)uVar12 * 0x18 + 8) = uVar13;
                  }
                  *(uint *)(plVar15[6] + 100) = uVar13 - 1;
                }
                else {
                  FUN_00ff4408(plVar15,0x4c,local_114,*(int *)((long)plVar15 + 0x3c) + 2,0);
                }
                uVar17 = 0x26;
                uVar13 = 0;
                uVar12 = local_114;
LAB_01001764:
                FUN_00ff4408(plVar15,uVar17,uVar12,uVar13,0);
                local_c4 = 0;
              }
LAB_01001770:
              if (0 < iVar6) {
                FUN_00ff4408(param_1[2],0x88,iVar6,local_114,0);
              }
              if (0 < *(short *)((long)puVar14 + 0x3e)) {
                uVar34 = 0;
                iVar6 = 0;
                do {
                  iVar8 = iVar9 + (int)uVar34;
                  if (uVar34 == ((long)*(short *)((long)puVar14 + 0x3c) & 0xffffffffU)) {
                    uVar17 = 0x1d;
                    iVar47 = iVar8;
                    iVar8 = 0;
LAB_0100180c:
                    FUN_00ff4408(plVar15,uVar17,iVar47,iVar8,0);
                  }
                  else {
                    if (param_4 == (long *)0x0) {
                      if ((*(byte *)(puVar14[1] + uVar34 * 0x30 + 0x2b) >> 1 & 1) == 0) {
                        uVar13 = (int)uVar34 - iVar6;
                        uVar33 = (ulong)uVar13;
                        if ((-1 < (int)uVar13) && (iVar5 != 0)) goto LAB_01001890;
                      }
                      else {
                        iVar6 = iVar6 + 1;
                      }
                    }
                    else {
                      uVar13 = *(uint *)(param_4 + 1);
                      if ((int)uVar13 < 1) {
                        uVar33 = 0;
LAB_01001880:
                        if (iVar5 != 0 && (int)uVar33 < (int)uVar13) {
LAB_01001890:
                          if (bVar27) {
                            FUN_00ff4408(plVar15,0x2f,local_138);
                          }
                          else if (param_3 == (undefined8 *)0x0) {
                            FUN_0100a838(param_1,*(undefined8 *)
                                                  (*(long *)(puVar44 + 2) +
                                                  (-(uVar33 >> 0x1f & 1) & 0xffffffe000000000 |
                                                  (uVar33 & 0xffffffff) << 5)),iVar8);
                          }
                          else if (local_13c != iVar9) {
                            uVar17 = 0x22;
                            iVar47 = (int)uVar33 + local_13c;
                            goto LAB_0100180c;
                          }
                          goto LAB_010017d8;
                        }
                      }
                      else {
                        uVar33 = 0;
                        puVar30 = (uint *)(*param_4 + 8);
                        do {
                          if (uVar34 == *puVar30) goto LAB_01001880;
                          uVar33 = uVar33 + 1;
                          puVar30 = puVar30 + 4;
                        } while (uVar13 != uVar33);
                      }
                    }
                    FUN_01034e28(param_1,*(undefined8 *)(puVar14[1] + uVar34 * 0x30 + 8),iVar8);
                  }
LAB_010017d8:
                  uVar34 = uVar34 + 1;
                } while ((long)uVar34 < (long)*(short *)((long)puVar14 + 0x3e));
              }
              if ((*(byte *)((long)puVar14 + 0x46) >> 4 & 1) == 0) {
                FUN_01032bc8(param_1,puVar14,piVar45,local_70._4_4_,local_70 & 0xffffffff,uVar7,0,
                             ~uVar18 >> 0x1f,param_5 & 0xff,uVar11,&local_c0);
                FUN_0102f70c(param_1,puVar14,0,uVar7,0,0);
                FUN_01033d94(param_1,puVar14,local_70._4_4_,local_70 & 0xffffffff,uVar7,piVar45,0,
                             local_c4,(int)local_c0 == 0);
              }
              else {
                for (plVar46 = (long *)puVar14[0xb];
                    (plVar46 != (long *)0x0 && (*plVar46 != lVar41)); plVar46 = (long *)plVar46[5])
                {
                }
                FUN_0102e7b0(param_1,puVar14);
                uVar10 = FUN_00ff4408(plVar15,0xf,1,*(short *)((long)puVar14 + 0x3e) + 2,uVar7);
                FUN_00fbcdd4(plVar15,uVar10,plVar46,0xfffffff6);
                if (plVar15[1] != 0) {
                  uVar7 = 2;
                  if (param_5 != 10) {
                    uVar7 = param_5;
                  }
                  *(char *)(plVar15[1] + (long)*(int *)((long)plVar15 + 0x3c) * 0x18 + -0x15) =
                       (char)uVar7;
                }
                plVar46 = param_1;
                if ((long *)param_1[0x38] != (long *)0x0) {
                  plVar46 = (long *)param_1[0x38];
                }
                *(undefined1 *)((long)plVar46 + 0x21) = 1;
              }
              cVar3 = *(char *)(lVar41 + 0x2c);
            }
            else {
              cVar3 = *(char *)(lVar41 + 0x2c);
            }
            if (cVar3 < '\0') {
              FUN_00ff4408(plVar15,0x25,local_140,1,0);
            }
            if (lVar43 != 0) {
              uVar21 = *(ushort *)((long)puVar14 + 0x3e);
              do {
                if ((*(char *)(lVar43 + 0x10) == 'l') && (*(char *)(lVar43 + 0x11) == '\x02')) {
                  FUN_01030b5c(param_1,lVar43,puVar14,local_114 + (int)(short)~uVar21,param_5,uVar11
                              );
                }
                lVar43 = *(long *)(lVar43 + 0x40);
              } while (lVar43 != 0);
            }
            lVar43 = plVar15[6];
            if (((int)uVar11 < 0) && (lVar16 = *(long *)(lVar43 + 0x80), lVar16 != 0)) {
              *(undefined4 *)(lVar16 + (long)(int)~uVar11 * 4) =
                   *(undefined4 *)((long)plVar15 + 0x3c);
            }
            *(int *)(lVar43 + 100) = *(int *)((long)plVar15 + 0x3c) + -1;
            if (bVar27) {
              FUN_00ff4408(plVar15,9,local_138,local_150 & 0xffffffff,0);
              uVar7 = *(uint *)((long)plVar15 + 0x3c);
              if (local_150._4_4_ < uVar7) {
                *(uint *)(plVar15[1] + (ulong)local_150._4_4_ * 0x18 + 8) = uVar7;
              }
              *(uint *)(plVar15[6] + 100) = uVar7 - 1;
              FUN_00ff4408(plVar15,0x3d,local_138,0,0);
            }
            else if (param_3 != (undefined8 *)0x0) {
              FUN_00ff4408(plVar15,0x10,0,local_150 & 0xffffffff,0);
              uVar7 = *(uint *)((long)plVar15 + 0x3c);
              if (local_150._4_4_ < uVar7) {
                *(uint *)(plVar15[1] + (ulong)local_150._4_4_ * 0x18 + 8) = uVar7;
              }
              *(uint *)(plVar15[6] + 100) = uVar7 - 1;
            }
            if (((*(byte *)((long)puVar14 + 0x46) >> 4 & 1) == 0) && (lVar42 == 0)) {
              if (local_70._4_4_ < (int)local_70) {
                FUN_00ff4408(plVar15,0x3d,local_70._4_4_,0,0);
              }
              lVar43 = puVar14[2];
              if (lVar43 != 0) {
                iVar5 = 0;
                do {
                  FUN_00ff4408(plVar15,0x3d,iVar5 + (int)local_70,0,0);
                  lVar43 = *(long *)(lVar43 + 0x28);
                  iVar5 = iVar5 + 1;
                } while (lVar43 != 0);
              }
            }
            goto LAB_01001c14;
          }
          FUN_00fbc9d8(param_1,"%d values for %d columns",uVar33);
        }
      }
    }
  }
  else {
    puVar44 = (uint *)0x0;
  }
LAB_01000904:
  piVar45 = (int *)0x0;
LAB_01000908:
  FUN_00ff1a08(lVar41,param_2);
  FUN_00ff16ac(lVar41,puVar44);
  FUN_00ff1740(lVar41,param_3,1);
  if (param_4 != (long *)0x0) {
    if (0 < (int)param_4[1]) {
      lVar42 = 0;
      lVar43 = 0;
      do {
        FUN_00faf0e0(lVar41,*(undefined8 *)(*param_4 + lVar42));
        lVar43 = lVar43 + 1;
        lVar42 = lVar42 + 0x10;
      } while (lVar43 < (int)param_4[1]);
    }
    FUN_00faf0e0(lVar41,*param_4);
    FUN_00faf0e0(lVar41,param_4);
  }
  FUN_00faf0e0(lVar41,piVar45);
  return;
}

