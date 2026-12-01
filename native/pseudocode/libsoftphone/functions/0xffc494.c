// rea decompile_all
// name: FUN_00ffc494
// address: 0xffc494
// body: available
// range: 0xffc494-0xffdbeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00ffc494(long *param_1,undefined8 *param_2,byte *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  byte bVar11;
  ushort uVar12;
  char cVar13;
  undefined2 uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  undefined4 uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  undefined4 uVar23;
  long *plVar24;
  undefined8 uVar25;
  ulong uVar26;
  undefined8 *puVar27;
  char *pcVar28;
  int iVar29;
  int iVar30;
  undefined1 *puVar31;
  ushort uVar32;
  undefined2 *puVar33;
  int *piVar34;
  long lVar35;
  int iVar36;
  long *plVar37;
  ulong uVar38;
  ulong uVar39;
  undefined4 uVar40;
  int iVar41;
  int *piVar42;
  int *piVar43;
  int *piVar44;
  int iVar45;
  long lVar46;
  int iVar47;
  long lVar48;
  code *pcVar49;
  long lVar50;
  code *pcVar51;
  long lVar52;
  undefined4 local_1e4;
  int *local_170;
  undefined8 local_148;
  int *local_140;
  undefined8 local_138;
  undefined8 *puStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  ulong local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  int *local_f8;
  long local_f0;
  undefined8 uStack_e8;
  long local_e0;
  ulong local_d8;
  int *local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  ulong local_b0;
  byte local_a8;
  char local_a7;
  int local_a4;
  undefined4 local_a0;
  code *local_98;
  undefined1 *puStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 *local_70;
  
  uVar40 = (undefined4)param_1[0x40];
  *(int *)(param_1 + 0x40) = *(int *)((long)param_1 + 0x204);
  *(int *)((long)param_1 + 0x204) = *(int *)((long)param_1 + 0x204) + 1;
  if (((param_2 == (undefined8 *)0x0) || (lVar50 = *param_1, *(char *)(lVar50 + 0x51) != '\0')) ||
     (*(int *)((long)param_1 + 0x4c) != 0)) {
    return 1;
  }
  if (((*(char *)(lVar50 + 0xa1) == '\0') && (*(char *)((long)param_1 + 499) == '\0')) &&
     (*(code **)(lVar50 + 0x180) != (code *)0x0)) {
    uVar17 = (**(code **)(lVar50 + 0x180))(*(undefined8 *)(lVar50 + 0x188),0x15,0,0,0,param_1[0x46])
    ;
    if (uVar17 == 1) {
      uVar40 = 0x17;
      pcVar28 = "not authorized";
LAB_00ffc660:
      FUN_00fbc9d8(param_1,pcVar28);
      *(undefined4 *)(param_1 + 3) = uVar40;
      return 1;
    }
    if ((uVar17 & 0xfffffffd) != 0) {
      uVar40 = 1;
      pcVar28 = "authorizer malfunction";
      goto LAB_00ffc660;
    }
    if (uVar17 != 0) {
      return 1;
    }
  }
  uStack_e8 = 0;
  local_f0 = 0;
  local_d8 = 0;
  local_e0 = 0;
  uStack_108 = 0;
  local_110 = 0;
  local_f8 = (int *)0x0;
  local_100 = 0;
  if (*param_3 < 9) {
    FUN_00ff16ac(lVar50,param_2[9]);
    param_2[9] = 0;
    *(ushort *)((long)param_2 + 10) = *(ushort *)((long)param_2 + 10) & 0xfffe;
  }
  FUN_01016148(param_1,param_2,0);
  local_c8 = (int *)param_2[9];
  local_b8 = 0;
  local_b0 = 0;
  local_c0 = 0;
  if ((*(int *)((long)param_1 + 0x4c) == 0) && (*(char *)(lVar50 + 0x51) == '\0')) {
    piVar43 = (int *)param_2[5];
    piVar42 = (int *)*param_2;
    uVar32 = *(ushort *)((long)param_2 + 10);
    plVar24 = (long *)FUN_0100a3c8(param_1);
    if (plVar24 != (long *)0x0) {
      if ((*piVar42 < 2) || ((*param_3 & 0xfe) != 10)) {
        uVar32 = uVar32 >> 2 & 1;
        if (param_2[10] == 0) {
          iVar16 = 0;
          do {
            iVar29 = iVar16;
            iVar41 = *piVar43;
            if (iVar41 <= iVar29) break;
            lVar48 = *(long *)(piVar43 + (long)iVar29 * 0x1c + 0xc);
            iVar16 = iVar29;
            if (lVar48 != 0) {
              lVar35 = (long)iVar29;
              piVar42 = piVar43 + lVar35 * 0x1c + 0xe;
              if (*piVar42 == 0) {
                local_98 = (code *)((ulong)local_98 & 0xffffffff00000000);
                FUN_01018b74(param_2,&local_98);
                *(int *)((long)param_1 + 0x1fc) = *(int *)((long)param_1 + 0x1fc) + (int)local_98;
                uVar12 = *(ushort *)(lVar48 + 10);
                iVar15 = FUN_0101b088(param_1,param_2,iVar29,uVar32,uVar12 >> 2 & 1);
                if (iVar15 == 0) {
                  if ((*piVar43 == 1) && ((*(ushort *)(lVar50 + 0x4c) >> 8 & 1) == 0)) {
                    uVar17 = *(uint *)((long)plVar24 + 0x3c);
                    iVar15 = *(int *)((long)param_1 + 0x54) + 1;
                    *(int *)((long)param_1 + 0x54) = iVar15;
                    piVar43[lVar35 * 0x1c + 0xf] = iVar15;
                    FUN_00ff4408(plVar24,0x14,iVar15,0,uVar17 + 1);
                    *piVar42 = uVar17 + 1;
                    local_148 = (long *)CONCAT62(local_148._2_6_,0xd);
                    local_140 = (int *)0x0;
                    local_148 = (long *)CONCAT44(piVar43[lVar35 * 0x1c + 0xf],(undefined4)local_148)
                    ;
                    *(char *)((long)piVar43 + lVar35 * 0x70 + 0x46) =
                         (char)*(undefined4 *)((long)param_1 + 0x204);
                    FUN_00ffc494(param_1,lVar48,&local_148);
                    uVar14 = FUN_00ff10c0(*(undefined8 *)(lVar48 + 0x20));
                    *(undefined2 *)(*(long *)(piVar43 + lVar35 * 0x1c + 10) + 0x42) = uVar14;
                    iVar15 = piVar43[lVar35 * 0x1c + 0xf];
                    *(byte *)((long)piVar43 + lVar35 * 0x70 + 0x45) =
                         *(byte *)((long)piVar43 + lVar35 * 0x70 + 0x45) | 4;
                    piVar43[lVar35 * 0x1c + 0x10] = (int)local_140;
                    FUN_00ff4408(plVar24,0x15,iVar15,0,0);
                    uVar18 = *(uint *)((long)plVar24 + 0x3c);
                    if (uVar17 < uVar18) {
                      *(uint *)(plVar24[1] + (ulong)uVar17 * 0x18 + 8) = uVar18;
                    }
                    *(uint *)(plVar24[6] + 100) = uVar18 - 1;
                  }
                  else {
                    iVar15 = *(int *)((long)param_1 + 0x54) + 1;
                    *(int *)((long)param_1 + 0x54) = iVar15;
                    piVar43[lVar35 * 0x1c + 0xf] = iVar15;
                    uVar17 = FUN_00ff4408(plVar24,0x19,0,iVar15,0);
                    bVar11 = *(byte *)((long)piVar43 + lVar35 * 0x70 + 0x45);
                    uVar18 = 0;
                    *piVar42 = uVar17 + 1;
                    if ((bVar11 >> 1 & 1) == 0) {
                      uVar18 = FUN_01011e94(param_1);
                    }
                    local_148 = (long *)CONCAT62(local_148._2_6_,0xc);
                    local_140 = (int *)0x0;
                    local_148 = (long *)CONCAT44(piVar43[lVar35 * 0x1c + 0x12],(undefined4)local_148
                                                );
                    *(char *)((long)piVar43 + lVar35 * 0x70 + 0x46) =
                         (char)*(undefined4 *)((long)param_1 + 0x204);
                    FUN_00ffc494(param_1,lVar48,&local_148);
                    uVar14 = FUN_00ff10c0(*(undefined8 *)(lVar48 + 0x20));
                    *(undefined2 *)(*(long *)(piVar43 + lVar35 * 0x1c + 10) + 0x42) = uVar14;
                    if (uVar18 != 0) {
                      uVar20 = *(uint *)((long)plVar24 + 0x3c);
                      if (uVar18 < uVar20) {
                        *(uint *)(plVar24[1] + (ulong)uVar18 * 0x18 + 8) = uVar20;
                      }
                      *(uint *)(plVar24[6] + 100) = uVar20 - 1;
                    }
                    uVar23 = FUN_00ff4408(plVar24,0x12,piVar43[lVar35 * 0x1c + 0xf],0,0);
                    if (uVar17 < *(uint *)((long)plVar24 + 0x3c)) {
                      *(undefined4 *)(plVar24[1] + (ulong)uVar17 * 0x18 + 4) = uVar23;
                    }
                  }
                  *(undefined1 *)((long)param_1 + 0x1f) = 0;
                  *(undefined4 *)((long)param_1 + 0x44) = 0;
                }
                else if ((uVar12 >> 2 & 1) == 0) {
                  iVar16 = -1;
                }
                else {
                  uVar32 = 1;
                  *(ushort *)((long)param_2 + 10) = *(ushort *)((long)param_2 + 10) | 4;
                  iVar16 = -1;
                }
                if (*(char *)(lVar50 + 0x51) != '\0') goto LAB_00ffc584;
                local_98 = (code *)((ulong)local_98 & 0xffffffff00000000);
                FUN_01018b74(param_2,&local_98);
                *(int *)((long)param_1 + 0x1fc) = *(int *)((long)param_1 + 0x1fc) - (int)local_98;
                piVar43 = (int *)param_2[5];
                if (8 < *param_3) {
                  local_c8 = (int *)param_2[9];
                }
              }
              else if ((*(byte *)((long)piVar43 + lVar35 * 0x70 + 0x45) >> 2 & 1) == 0) {
                FUN_00ff4408(plVar24,0x11,piVar43[lVar35 * 0x1c + 0xf],*piVar42,0);
              }
            }
            iVar16 = iVar16 + 1;
          } while (param_2[10] == 0);
          bVar1 = iVar41 <= iVar29;
        }
        else {
          bVar1 = false;
        }
        piVar42 = local_c8;
        uVar5 = param_2[6];
        local_170 = (int *)param_2[7];
        uVar12 = *(ushort *)((long)param_2 + 10);
        piVar44 = (int *)*param_2;
        lVar48 = param_2[8];
        local_a8 = (byte)uVar12 & 1;
        if (!bVar1) {
          uVar23 = FUN_0101b888(param_1,param_2,param_3);
          *(undefined4 *)(param_1 + 0x40) = uVar40;
          return uVar23;
        }
        if (((uVar12 & 5) == 1) && (iVar16 = FUN_01010e0c(local_c8,piVar44,0xffffffff), iVar16 == 0)
           ) {
          *(ushort *)((long)param_2 + 10) = uVar12 & 0xfffe;
          local_170 = (int *)FUN_01011564(lVar50,piVar44,0);
          param_2[7] = local_170;
        }
        if (piVar42 == (int *)0x0) {
          uVar17 = 0xffffffff;
        }
        else {
          uVar25 = FUN_0101c3d4(param_1,piVar42,0,*piVar44);
          iVar16 = (int)param_1[10];
          local_c0 = CONCAT44(iVar16,(int)local_c0);
          *(int *)(param_1 + 10) = iVar16 + 1;
          uVar17 = FUN_00ff4408(plVar24,0x39,iVar16,*piVar42 + *piVar44 + 1,0);
          FUN_00fbcdd4(plVar24,uVar17,uVar25,0xfffffffa);
        }
        local_b0 = CONCAT44(local_b0._4_4_,uVar17);
        if (*param_3 == 0xc) {
          FUN_00ff4408(plVar24,0x39,*(undefined4 *)(param_3 + 4),*piVar44,0);
          uVar17 = (uint)local_b0;
        }
        uVar18 = FUN_0100d69c(plVar24);
        param_2[4] = 0x7fffffffffffffff;
        FUN_0101c4e0(param_1,param_2,uVar18);
        if ((*(int *)((long)param_2 + 0xc) == 0) && (-1 < (int)uVar17)) {
          if (*(char *)(*plVar24 + 0x51) == '\0') {
            puVar31 = (undefined1 *)(plVar24[1] + (ulong)uVar17 * 0x18);
          }
          else {
            puVar31 = &DAT_0146b9e0;
          }
          *puVar31 = 0x3a;
          local_b0 = local_b0 | 0x100000000;
        }
        if ((*(ushort *)((long)param_2 + 10) & 1) == 0) {
          local_a7 = '\0';
        }
        else {
          iVar16 = (int)param_1[10];
          *(int *)(param_1 + 10) = iVar16 + 1;
          local_a4 = iVar16;
          uVar25 = FUN_0101c3d4(param_1,*param_2,0,0);
          uVar23 = FUN_00ff4408(plVar24,0x39,iVar16,0,0);
          FUN_00fbcdd4(plVar24,uVar23,uVar25,0xfffffffa);
          local_a0 = uVar23;
          if (plVar24[1] == 0) {
            local_a7 = '\x03';
          }
          else {
            local_a7 = '\x03';
            *(undefined1 *)(plVar24[1] + (long)*(int *)((long)plVar24 + 0x3c) * 0x18 + -0x15) = 8;
          }
        }
        bVar11 = local_a8;
        piVar42 = local_c8;
        if ((uVar32 == 0) && (local_170 == (int *)0x0)) {
          lVar48 = FUN_0101c84c(param_1,piVar43,uVar5,local_c8,*param_2,(ulong)(local_a8 != 0) << 10
                                ,0);
          if (lVar48 == 0) goto LAB_00ffc584;
          uVar26 = FUN_0101d9d0();
          if (uVar26 < (ulong)param_2[4]) {
            param_2[4] = uVar26;
          }
          if (bVar11 != 0) {
            if (*(char *)(lVar48 + 0x38) != '\0') {
              local_a7 = *(char *)(lVar48 + 0x38);
            }
          }
          if (piVar42 == (int *)0x0) {
LAB_00ffcca8:
            if (-1 < (int)(uint)local_b0) {
              FUN_00fbcf04(plVar24);
            }
          }
          else {
            local_c0 = CONCAT44(local_c0._4_4_,(int)*(char *)(lVar48 + 0x34));
            if (*piVar42 == (int)*(char *)(lVar48 + 0x34)) {
              local_c8 = (int *)0x0;
              goto LAB_00ffcca8;
            }
          }
          FUN_0101da54(param_1,param_2,piVar44,0xffffffff,&local_c8,&local_a8,param_3,
                       *(undefined4 *)(lVar48 + 0x40),*(undefined4 *)(lVar48 + 0x44));
          FUN_0101eb0c(lVar48);
        }
        else {
          if (local_170 == (int *)0x0) {
            uVar25 = 1;
LAB_00ffcdec:
            param_2[4] = uVar25;
          }
          else {
            iVar16 = *(int *)*param_2;
            if (0 < iVar16) {
              lVar35 = *(long *)((int *)*param_2 + 2);
              if (iVar16 - 1U != 0) {
                uVar26 = (ulong)(iVar16 - 1U) + 1;
                uVar38 = uVar26 & 0x1fffffffe;
                iVar16 = iVar16 - (int)uVar38;
                puVar33 = (undefined2 *)(lVar35 + 0x3e);
                uVar39 = uVar38;
                do {
                  uVar39 = uVar39 - 2;
                  puVar33[-0x10] = 0;
                  *puVar33 = 0;
                  puVar33 = puVar33 + 0x20;
                } while (uVar39 != 0);
                lVar35 = lVar35 + uVar38 * 0x20;
                if (uVar26 == uVar38) goto LAB_00ffcd70;
              }
              uVar17 = iVar16 + 1;
              puVar33 = (undefined2 *)(lVar35 + 0x1e);
              do {
                uVar17 = uVar17 - 1;
                *puVar33 = 0;
                puVar33 = puVar33 + 0x10;
              } while (1 < uVar17);
            }
LAB_00ffcd70:
            iVar16 = *local_170;
            if (0 < iVar16) {
              lVar35 = *(long *)(local_170 + 2);
              if (iVar16 - 1U != 0) {
                uVar26 = (ulong)(iVar16 - 1U) + 1;
                uVar38 = uVar26 & 0x1fffffffe;
                iVar16 = iVar16 - (int)uVar38;
                puVar33 = (undefined2 *)(lVar35 + 0x3e);
                uVar39 = uVar38;
                do {
                  uVar39 = uVar39 - 2;
                  puVar33[-0x10] = 0;
                  *puVar33 = 0;
                  puVar33 = puVar33 + 0x20;
                } while (uVar39 != 0);
                lVar35 = lVar35 + uVar38 * 0x20;
                if (uVar26 == uVar38) goto LAB_00ffcddc;
              }
              uVar17 = iVar16 + 1;
              puVar33 = (undefined2 *)(lVar35 + 0x1e);
              do {
                uVar17 = uVar17 - 1;
                *puVar33 = 0;
                puVar33 = puVar33 + 0x10;
              } while (1 < uVar17);
            }
LAB_00ffcddc:
            if (100 < (ulong)param_2[4]) {
              uVar25 = 100;
              goto LAB_00ffcdec;
            }
          }
          iVar16 = FUN_01010e0c(local_170,local_c8,0xffffffff);
          uVar17 = FUN_0100d69c(plVar24);
          puStack_130 = &local_110;
          local_118 = 0;
          local_138 = 0;
          uStack_120 = 0;
          local_128 = 0;
          local_100 = CONCAT44(local_100._4_4_,*(int *)((long)param_1 + 0x54) + 1);
          if (local_170 == (int *)0x0) {
            iVar41 = 0;
          }
          else {
            iVar41 = *local_170;
          }
          uStack_108 = CONCAT44(iVar41,(undefined4)uStack_108);
          local_f8 = local_170;
          local_148 = param_1;
          local_140 = piVar43;
          FUN_0101f264(&local_148,piVar44);
          FUN_0101f264(&local_148,piVar42);
          if (lVar48 != 0) {
            local_88 = 0;
            uStack_80 = 0;
            local_98 = FUN_0102deb8;
            puStack_90 = &LAB_0102e254;
            local_78 = 0;
            local_70 = &local_148;
            FUN_01010b24(&local_98);
          }
          uVar26 = local_d8 & 0xffffffff;
          uStack_e8 = CONCAT44((int)uStack_e8,(int)uStack_e8);
          if (0 < (int)local_d8) {
            lVar35 = 0;
            uVar32 = (ushort)local_118;
            do {
              uVar32 = uVar32 | 8;
              piVar42 = *(int **)(*(long *)(local_e0 + lVar35 * 0x18) + 0x20);
              local_118._0_2_ = uVar32;
              if ((piVar42 != (int *)0x0) && (0 < *piVar42)) {
                iVar41 = 0;
                puVar27 = *(undefined8 **)(piVar42 + 2);
                do {
                  local_88 = 0;
                  uStack_80 = 0;
                  local_78 = 0;
                  local_98 = FUN_0102deb8;
                  puStack_90 = &LAB_0102e254;
                  local_70 = &local_148;
                  FUN_01010b24(&local_98,*puVar27);
                  iVar41 = iVar41 + 1;
                  puVar27 = puVar27 + 4;
                } while (iVar41 < *piVar42);
                uVar26 = local_d8 & 0xffffffff;
              }
              uVar32 = (ushort)local_118 & 0xfff7;
              lVar35 = lVar35 + 1;
              local_118 = CONCAT62(local_118._2_6_,(ushort)local_118) & 0xfffffffffffffff7;
            } while (lVar35 < (int)uVar26);
          }
          local_100 = CONCAT44(*(undefined4 *)((long)param_1 + 0x54),(undefined4)local_100);
          if (*(char *)(lVar50 + 0x51) != '\0') goto LAB_00ffc584;
          if (local_170 == (int *)0x0) {
            puVar27 = (undefined8 *)FUN_0101fdec(param_2,&local_110);
            if (puVar27 == (undefined8 *)0x0) {
              local_98 = (code *)0x0;
              if ((param_2[8] == 0) && (cVar13 = FUN_0101ff94(&local_110,&local_98), cVar13 != '\0')
                 ) {
                pcVar49 = (code *)FUN_01011564(lVar50,local_98,0);
                pcVar51 = pcVar49;
                if (pcVar49 == (code *)0x0) goto LAB_00ffd22c;
                if (*(char *)(lVar50 + 0x51) == '\0') {
                  puVar27 = *(undefined8 **)(pcVar49 + 8);
                  *(bool *)(puVar27 + 3) = cVar13 != '\x01';
                  *(undefined1 *)*puVar27 = 0x9a;
                }
              }
              else {
                cVar13 = '\0';
                pcVar51 = local_98;
LAB_00ffd22c:
                pcVar49 = (code *)0x0;
              }
              FUN_0101fbe4(param_1,&local_110);
              lVar35 = FUN_0101c84c(param_1,piVar43,uVar5,pcVar51,0,cVar13,0);
              if (lVar35 == 0) {
                FUN_00ff16ac(lVar50,pcVar49);
                goto LAB_00ffc584;
              }
              FUN_0101f4c4(param_1,&local_110);
              if ('\0' < *(char *)(lVar35 + 0x34)) {
                FUN_00ff4408(plVar24,0x10,0,*(undefined4 *)(lVar35 + 0x44),0);
              }
              FUN_0101eb0c(lVar35);
              FUN_0101fadc(param_1,&local_110);
            }
            else {
              if (puVar27[0xd] == 0) {
                uVar26 = 0xfff0bdc0;
              }
              else {
                uVar20 = *(uint *)(*param_1 + 0x28);
                if ((int)uVar20 < 1) {
                  uVar26 = 0;
                }
                else {
                  uVar26 = 0;
                  plVar37 = (long *)(*(long *)(*param_1 + 0x20) + 0x18);
                  do {
                    if (*plVar37 == puVar27[0xd]) goto LAB_00ffd87c;
                    uVar26 = uVar26 + 1;
                    plVar37 = plVar37 + 4;
                  } while (uVar20 != uVar26);
                  uVar26 = (ulong)uVar20;
                }
              }
LAB_00ffd87c:
              iVar16 = (int)param_1[10];
              *(int *)(param_1 + 10) = iVar16 + 1;
              uVar23 = *(undefined4 *)(puVar27 + 7);
              FUN_01012794(param_1,uVar26 & 0xffffffff);
              FUN_0100aa64(param_1,uVar26 & 0xffffffff,*(undefined4 *)(puVar27 + 7),0,*puVar27);
              lVar35 = puVar27[2];
              if ((*(byte *)((long)puVar27 + 0x46) >> 5 & 1) == 0) {
                lVar46 = 0;
joined_r0x00ffd8e4:
                for (; lVar35 != 0; lVar35 = *(long *)(lVar35 + 0x28)) {
                  if ((*(byte *)(lVar35 + 0x5b) >> 2 & 1) == 0) {
                    if (((*(short *)(lVar35 + 0x54) < *(short *)((long)puVar27 + 0x44)) &&
                        (*(long *)(lVar35 + 0x48) == 0)) &&
                       ((lVar46 == 0 || (*(short *)(lVar35 + 0x54) < *(short *)(lVar46 + 0x54))))) {
                      lVar46 = lVar35;
                    }
                  }
                }
                if (lVar46 == 0) goto LAB_00ffd97c;
                uVar23 = *(undefined4 *)(lVar46 + 0x50);
                lVar35 = FUN_0100ac9c(param_1,lVar46);
                FUN_00fbcbc4(plVar24,0x36,iVar16,uVar23,uVar26 & 0xffffffff,1);
                if (lVar35 != 0) {
                  FUN_00fbcdd4(plVar24,0xffffffff,lVar35,0xfffffffa);
                }
              }
              else {
                if (lVar35 != 0) {
                  lVar46 = lVar35;
                  do {
                    if ((*(byte *)(lVar46 + 0x5b) & 3) == 2) break;
                    lVar46 = *(long *)(lVar46 + 0x28);
                  } while (lVar46 != 0);
                  goto joined_r0x00ffd8e4;
                }
LAB_00ffd97c:
                FUN_00fbcbc4(plVar24,0x36,iVar16,uVar23,uVar26 & 0xffffffff,1);
                lVar46 = 0;
              }
              FUN_00ff4408(plVar24,0x32,iVar16,*(undefined4 *)(local_e0 + 0x10),0);
              FUN_00ff4408(plVar24,0x3d,iVar16,0,0);
              FUN_0101fe6c(param_1,puVar27,lVar46);
              pcVar49 = (code *)0x0;
            }
            local_c8 = (int *)0x0;
            FUN_0100f594(param_1,lVar48,uVar17,0x10);
            FUN_0101da54(param_1,param_2,*param_2,0xffffffff,0,0,param_3,uVar17,uVar17);
            FUN_00ff16ac(lVar50,pcVar49);
          }
          else {
            local_110 = CONCAT44((int)param_1[10],(undefined4)local_110);
            *(int *)(param_1 + 10) = (int)param_1[10] + 1;
            piVar42 = (int *)FUN_0101c3d4(param_1,local_170,0,uStack_e8 & 0xffffffff);
            uVar19 = FUN_00ff4408(plVar24,0x3a,local_110._4_4_,uStack_108._4_4_,0);
            FUN_00fbcdd4(plVar24,uVar19,piVar42,0xfffffffa);
            iVar15 = *(int *)((long)param_1 + 0x54);
            iVar41 = iVar15 + 3;
            iVar29 = iVar15 + 1;
            iVar15 = iVar15 + 2;
            *(int *)((long)param_1 + 0x54) = iVar41;
            uVar20 = FUN_0100d69c(plVar24);
            iVar2 = *(int *)((long)param_1 + 0x54) + 1;
            *(int *)((long)param_1 + 0x54) = iVar2;
            uVar21 = FUN_0100d69c(plVar24);
            iVar6 = *(int *)((long)param_1 + 0x54);
            iVar7 = *local_170;
            iVar3 = iVar6 + 1;
            *(int *)((long)param_1 + 0x54) = iVar7 + iVar6 + iVar7;
            FUN_00ff4408(plVar24,0x19,0,iVar15,0);
            FUN_00ff4408(plVar24,0x19,0,iVar29,0);
            FUN_00ff4408(plVar24,0x1c,0,iVar3,*local_170 + iVar6);
            FUN_00ff4408(plVar24,0x11,iVar2,uVar21,0);
            uVar23 = 0x900;
            if (iVar16 != 0) {
              uVar23 = 0x100;
            }
            lVar35 = FUN_0101c84c(param_1,piVar43,uVar5,local_170,0,uVar23,0);
            if (lVar35 == 0) goto LAB_00ffc584;
            iVar8 = *local_170;
            iVar30 = (int)*(char *)(lVar35 + 0x34);
            if (iVar8 == iVar30) {
              iVar36 = 0;
              iVar45 = 0;
            }
            else {
              pcVar28 = "GROUP BY";
              if ((local_a8 != 0) &&
                 (pcVar28 = "DISTINCT", (*(ushort *)((long)param_2 + 10) & 1) != 0)) {
                pcVar28 = "GROUP BY";
              }
              FUN_0101f300(param_1,pcVar28);
              iVar45 = *local_170;
              uVar26 = uStack_e8 & 0xffffffff;
              iVar47 = iVar45;
              if (0 < (int)uStack_e8) {
                piVar34 = (int *)(local_f0 + 0x10);
                iVar36 = iVar45;
                do {
                  if (iVar36 <= *piVar34) {
                    iVar47 = iVar47 + 1;
                    iVar36 = iVar36 + 1;
                  }
                  uVar26 = uVar26 - 1;
                  piVar34 = piVar34 + 8;
                } while (uVar26 != 0);
              }
              if (*(int *)((long)param_1 + 0x44) < iVar47) {
                iVar36 = *(int *)((long)param_1 + 0x54) + 1;
                *(int *)((long)param_1 + 0x54) = *(int *)((long)param_1 + 0x54) + iVar47;
              }
              else {
                iVar36 = (int)param_1[9];
                *(int *)((long)param_1 + 0x44) = *(int *)((long)param_1 + 0x44) - iVar47;
                *(int *)(param_1 + 9) = iVar36 + iVar47;
              }
              FUN_0101f3d0(param_1);
              FUN_0100da6c(param_1,local_170,iVar36,0);
              uVar26 = uStack_e8 & 0xffffffff;
              if (0 < (int)uStack_e8) {
                lVar52 = 0;
                lVar46 = 0;
                do {
                  puVar27 = (undefined8 *)(local_f0 + lVar52);
                  if (iVar45 <= *(int *)(puVar27 + 2)) {
                    iVar4 = iVar45 + iVar36;
                    iVar22 = FUN_0100c864(param_1,*puVar27,*(undefined4 *)((long)puVar27 + 0xc),
                                          *(undefined4 *)(puVar27 + 1),iVar4,0);
                    if (iVar4 != iVar22) {
                      FUN_00ff4408(plVar24,0x22,iVar22,iVar4,0);
                    }
                    iVar45 = iVar45 + 1;
                    uVar26 = uStack_e8 & 0xffffffff;
                  }
                  lVar46 = lVar46 + 1;
                  lVar52 = lVar52 + 0x20;
                } while (lVar46 < (int)uVar26);
              }
              if (*(char *)((long)param_1 + 0x1f) == '\0') {
                iVar45 = *(int *)((long)param_1 + 0x54) + 1;
                *(int *)((long)param_1 + 0x54) = iVar45;
              }
              else {
                bVar11 = *(char *)((long)param_1 + 0x1f) - 1;
                *(byte *)((long)param_1 + 0x1f) = bVar11;
                iVar45 = *(int *)((long)param_1 + (ulong)bVar11 * 4 + 0x24);
              }
              FUN_00ff4408(plVar24,0x31,iVar36,iVar47,iVar45);
              FUN_00ff4408(plVar24,0x6d,local_110._4_4_,iVar45,0);
              FUN_0100f4a0(param_1,iVar45);
              FUN_0100dde0(param_1,iVar36,iVar47);
              FUN_0101eb0c(lVar35);
              iVar45 = (int)param_1[10];
              uStack_108 = CONCAT44(uStack_108._4_4_,iVar45);
              *(int *)(param_1 + 10) = iVar45 + 1;
              if (*(char *)((long)param_1 + 0x1f) == '\0') {
                iVar36 = *(int *)((long)param_1 + 0x54) + 1;
                *(int *)((long)param_1 + 0x54) = iVar36;
              }
              else {
                bVar11 = *(char *)((long)param_1 + 0x1f) - 1;
                *(byte *)((long)param_1 + 0x1f) = bVar11;
                iVar36 = *(int *)((long)param_1 + (ulong)bVar11 * 4 + 0x24);
              }
              FUN_00ff4408(plVar24,0x3c,iVar45,iVar36,iVar47);
              FUN_00ff4408(plVar24,0x6a,local_110._4_4_,uVar17,0);
              local_110._0_2_ = CONCAT11(1,(undefined1)local_110);
              FUN_0101f3d0(param_1);
            }
            if ((iVar16 == 0) && ((*(ushort *)(lVar50 + 0x4c) >> 2 & 1) == 0)) {
              if ((iVar8 != iVar30) || (*(char *)(lVar35 + 0x35) != '\0')) {
                local_c8 = (int *)0x0;
                FUN_00fbcf04(plVar24,local_b0 & 0xffffffff);
                goto LAB_00ffd4ac;
              }
              local_1e4 = *(undefined4 *)((long)plVar24 + 0x3c);
              FUN_0101f3d0(param_1);
            }
            else {
LAB_00ffd4ac:
              local_1e4 = *(undefined4 *)((long)plVar24 + 0x3c);
              FUN_0101f3d0(param_1);
              if (iVar8 != iVar30) {
                FUN_00ff4408(plVar24,100,local_110._4_4_,iVar36,iVar45);
              }
            }
            iVar16 = iVar7 + iVar6 + 1;
            if (0 < *local_170) {
              lVar46 = 0;
              uVar26 = 0;
              iVar6 = iVar6 + iVar7 + 1;
              do {
                if (iVar8 == iVar30) {
                  local_110 = CONCAT71(local_110._1_7_,1);
                  FUN_0100a838(param_1,*(undefined8 *)(*(long *)(local_170 + 2) + lVar46),
                               iVar6 + (int)uVar26);
                }
                else {
                  FUN_00ff4408(plVar24,0x2f,iVar45,uVar26 & 0xffffffff,iVar6 + (int)uVar26);
                }
                uVar26 = uVar26 + 1;
                lVar46 = lVar46 + 0x20;
              } while ((long)uVar26 < (long)*local_170);
            }
            if (piVar42 != (int *)0x0) {
              *piVar42 = *piVar42 + 1;
            }
            uVar23 = FUN_00ff4408(plVar24,0x2a,iVar3,iVar16);
            FUN_00fbcdd4(plVar24,uVar23,piVar42,0xfffffffa);
            uVar9 = *(uint *)((long)plVar24 + 0x3c);
            FUN_00ff4408(plVar24,0x2b,uVar9 + 1,0,uVar9 + 1);
            FUN_0101f424(param_1,iVar16,iVar3,*local_170);
            FUN_00ff4408(plVar24,0x11,iVar41,uVar20,0);
            FUN_00ff4408(plVar24,0x89,iVar15,uVar17,0);
            FUN_00ff4408(plVar24,0x11,iVar2,uVar21,0);
            uVar10 = *(uint *)((long)plVar24 + 0x3c);
            if (uVar9 < uVar10) {
              *(uint *)(plVar24[1] + (ulong)uVar9 * 0x18 + 8) = uVar10;
            }
            *(uint *)(plVar24[6] + 100) = uVar10 - 1;
            FUN_0101f4c4(param_1,&local_110);
            FUN_00ff4408(plVar24,0x19,1,iVar29,0);
            if (iVar8 == iVar30) {
              FUN_0101eb0c(lVar35);
              FUN_00fbcf04(plVar24,uVar19);
            }
            else {
              FUN_00ff4408(plVar24,5,local_110._4_4_,local_1e4,0);
            }
            FUN_00ff4408(plVar24,0x11,iVar41,uVar20,0);
            FUN_00ff4408(plVar24,0x10,0,uVar17,0);
            uVar23 = *(undefined4 *)((long)plVar24 + 0x3c);
            FUN_00ff4408(plVar24,0x19,1,iVar15,0);
            FUN_00ff4408(plVar24,0x12,iVar41,0,0);
            lVar35 = plVar24[6];
            if (((int)uVar20 < 0) && (lVar46 = *(long *)(lVar35 + 0x80), lVar46 != 0)) {
              *(undefined4 *)(lVar46 + (long)(int)~uVar20 * 4) =
                   *(undefined4 *)((long)plVar24 + 0x3c);
            }
            iVar16 = *(int *)((long)plVar24 + 0x3c);
            *(int *)(lVar35 + 100) = iVar16 + -1;
            FUN_00ff4408(plVar24,0x89,iVar29,iVar16 + 2,0);
            FUN_00ff4408(plVar24,0x12,iVar41,0,0);
            FUN_0101fadc(param_1,&local_110);
            FUN_0100f594(param_1,lVar48,iVar16 + 1,0x10);
            FUN_0101da54(param_1,param_2,*param_2,0xffffffff,&local_c8,&local_a8,param_3,iVar16 + 1,
                         uVar23);
            FUN_00ff4408(plVar24,0x12,iVar41,0,0);
            lVar48 = plVar24[6];
            if (((int)uVar21 < 0) && (lVar35 = *(long *)(lVar48 + 0x80), lVar35 != 0)) {
              *(undefined4 *)(lVar35 + (long)(int)~uVar21 * 4) =
                   *(undefined4 *)((long)plVar24 + 0x3c);
            }
            *(int *)(lVar48 + 100) = *(int *)((long)plVar24 + 0x3c) + -1;
            FUN_0101fbe4(param_1,&local_110);
            FUN_00ff4408(plVar24,0x12,iVar2,0,0);
          }
          lVar48 = plVar24[6];
          if (((int)uVar17 < 0) && (lVar35 = *(long *)(lVar48 + 0x80), lVar35 != 0)) {
            *(undefined4 *)(lVar35 + (long)(int)~uVar17 * 4) = *(undefined4 *)((long)plVar24 + 0x3c)
            ;
          }
          *(int *)(lVar48 + 100) = *(int *)((long)plVar24 + 0x3c) + -1;
        }
        if (local_a7 == '\x03') {
          FUN_0101f300(param_1,"DISTINCT");
        }
        if (local_c8 != (int *)0x0) {
          pcVar28 = "RIGHT PART OF ORDER BY";
          if ((int)local_c0 < 1) {
            pcVar28 = "ORDER BY";
          }
          FUN_0101f300(param_1,pcVar28);
          FUN_010200b0(param_1,param_2,&local_c8,*piVar44,param_3);
        }
        lVar48 = plVar24[6];
        if (((int)uVar18 < 0) && (lVar35 = *(long *)(lVar48 + 0x80), lVar35 != 0)) {
          *(undefined4 *)(lVar35 + (long)(int)~uVar18 * 4) = *(undefined4 *)((long)plVar24 + 0x3c);
        }
        *(int *)(lVar48 + 100) = *(int *)((long)plVar24 + 0x3c) + -1;
        *(undefined4 *)(param_1 + 0x40) = uVar40;
        if (*(int *)((long)param_1 + 0x4c) < 1) {
          if (*param_3 == 9) {
            FUN_01020a4c(param_1,piVar43,piVar44);
          }
          uVar23 = 0;
        }
        else {
          uVar23 = 1;
        }
        goto LAB_00ffc58c;
      }
      FUN_00fbc9d8(param_1,"only a single result allowed for a SELECT that is part of an expression"
                  );
    }
  }
LAB_00ffc584:
  uVar23 = 1;
  *(undefined4 *)(param_1 + 0x40) = uVar40;
LAB_00ffc58c:
  FUN_00faf0e0(lVar50,local_f0);
  FUN_00faf0e0(lVar50,local_e0);
  return uVar23;
}

