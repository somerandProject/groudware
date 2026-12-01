// rea decompile_all
// name: FUN_003382e4
// address: 0x3382e4
// body: available
// range: 0x3382e4-0x338a2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_003382e4(long param_1,int *param_2,long param_3,int *param_4,long param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  undefined2 uVar20;
  undefined2 uVar21;
  undefined2 uVar22;
  undefined2 uVar23;
  undefined1 uVar24;
  undefined1 uVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  int iVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  int *piVar38;
  int *piVar39;
  bool bVar40;
  uint uVar41;
  long lVar42;
  int *piVar43;
  int iVar44;
  byte *pbVar45;
  int iVar46;
  ulong uVar47;
  int *piVar48;
  undefined8 *puVar49;
  byte *pbVar50;
  byte *pbVar51;
  int *piVar52;
  long lVar53;
  int iVar54;
  int iVar55;
  long lVar56;
  byte bVar58;
  undefined2 uVar57;
  undefined2 uVar59;
  undefined2 uVar60;
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined8 uVar65;
  undefined2 uVar66;
  int local_508;
  int iStack_504;
  int local_48c;
  int local_484;
  int local_460 [4];
  int local_450 [4];
  undefined8 local_440 [124];
  
  iVar14 = *param_2;
  piVar48 = *(int **)(param_2 + 2);
  piVar52 = *(int **)(param_4 + 2);
  piVar43 = piVar48 + 1;
  if (iVar14 < 6) {
    piVar43 = param_2 + 3;
  }
  piVar5 = piVar52 + 2;
  piVar38 = piVar52 + 3;
  piVar39 = piVar52 + 1;
  if (*param_4 < 6) {
    piVar5 = param_4 + 4;
    piVar38 = param_4 + 5;
    piVar52 = param_4 + 2;
    piVar39 = param_4 + 3;
  }
  piVar6 = piVar48;
  if (iVar14 < 6) {
    piVar6 = param_2 + 2;
  }
  piVar7 = piVar48 + 3;
  if (iVar14 < 6) {
    piVar7 = param_2 + 5;
  }
  piVar48 = piVar48 + 2;
  if (iVar14 < 6) {
    piVar48 = param_2 + 4;
  }
  iVar14 = *piVar52;
  if (*piVar6 <= *piVar52) {
    iVar14 = *piVar6;
  }
  iVar4 = *piVar38;
  if (*piVar7 <= *piVar38) {
    iVar4 = *piVar7;
  }
  if (iVar14 < 1) {
    bVar40 = false;
  }
  else {
    iVar8 = *piVar43;
    iVar15 = *piVar48;
    local_48c = 0;
    iVar9 = *piVar39;
    iVar10 = *piVar5;
    lVar53 = (long)iVar4;
    iVar11 = *(int *)(param_1 + 0xc);
    iVar12 = *(int *)(param_1 + 0x10);
    bVar40 = true;
    do {
      if (0 < iVar4) {
        lVar56 = 0;
        do {
          iVar55 = (int)lVar56;
          uVar41 = iVar4 - iVar55;
          if (0xff < (int)uVar41) {
            uVar41 = 0x100;
          }
          if (0 < iVar9) {
            iVar18 = uVar41 - 8;
            local_484 = 0;
            local_508 = 0;
            iStack_504 = 0;
            do {
              if (0 < iVar10) {
                iVar54 = 0;
                do {
                  iVar46 = (int)*(short *)(param_1 + 4);
                  iVar44 = local_484 * iVar11 - iVar46;
                  iVar16 = iVar54 * iVar12 - (int)*(short *)(param_1 + 2);
                  iVar19 = iVar8 - iVar44;
                  iVar13 = iVar15 - iVar16;
                  if (*(int *)(param_1 + 0x18) <= iVar15 - iVar16) {
                    iVar13 = *(int *)(param_1 + 0x18);
                  }
                  uVar2 = -iVar44 & iVar44 >> 0x1f;
                  uVar3 = -iVar16 & iVar16 >> 0x1f;
                  if (*(int *)(param_1 + 0x14) <= iVar19) {
                    iVar19 = *(int *)(param_1 + 0x14);
                  }
                  uVar17 = (iVar19 - uVar2) * (iVar13 - uVar3);
                  if (uVar17 == 0) goto LAB_00338a08;
                  memset(local_460,0,
                         -(ulong)(uVar41 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar41 << 2);
                  if ((int)uVar2 < iVar19) {
                    lVar42 = (long)(int)(local_508 +
                                         (iStack_504 - iVar46 &
                                         (iStack_504 - iVar46 >> 0x1f ^ 0xffffffffU)) + iVar46);
                    do {
                      if ((int)uVar3 < iVar13) {
                        pbVar45 = (byte *)(param_3 + lVar56 +
                                           (iVar16 + (iVar44 + local_48c * iVar8) * iVar15) * lVar53
                                          + ((long)(int)uVar3 + lVar42 * iVar15) * lVar53);
                        uVar2 = uVar3;
                        do {
                          if ((int)uVar41 < 0x10) {
                            uVar47 = 0;
                            pbVar51 = pbVar45;
                            if (-1 < iVar18) goto LAB_00338668;
                          }
                          else {
                            uVar47 = 0;
                            puVar49 = local_440;
                            do {
                              pbVar51 = pbVar45 + uVar47;
                              bVar58 = *pbVar51;
                              bVar30 = pbVar51[1];
                              bVar31 = pbVar51[4];
                              bVar32 = pbVar51[5];
                              bVar33 = pbVar51[6];
                              bVar34 = pbVar51[8];
                              bVar35 = pbVar51[9];
                              bVar36 = pbVar51[10];
                              bVar37 = pbVar51[0xb];
                              uVar47 = uVar47 + 0x10;
                              iVar46 = (int)((ulong)puVar49[-2] >> 0x20) + (uint)bVar32;
                              iVar29 = (int)((ulong)puVar49[-1] >> 0x20) + (uint)pbVar51[7];
                              auVar63._0_8_ =
                                   CONCAT44((int)((ulong)puVar49[2] >> 0x20) + (uint)pbVar51[0xd],
                                            (int)puVar49[2] + (uint)pbVar51[0xc]);
                              auVar63._8_4_ = (int)puVar49[3] + (uint)pbVar51[0xe];
                              auVar63._12_4_ = (int)((ulong)puVar49[3] >> 0x20) + (uint)pbVar51[0xf]
                              ;
                              puVar49[-3] = CONCAT44((int)((ulong)puVar49[-3] >> 0x20) +
                                                     (uint)pbVar51[3],
                                                     (int)puVar49[-3] + (uint)pbVar51[2]);
                              puVar49[-4] = CONCAT44((int)((ulong)puVar49[-4] >> 0x20) +
                                                     (uint)bVar30,(int)puVar49[-4] + (uint)bVar58);
                              puVar49[-1] = CONCAT26((short)((uint)iVar29 >> 0x10),
                                                     CONCAT24((short)iVar29,
                                                              (int)puVar49[-1] + (uint)bVar33));
                              puVar49[-2] = CONCAT26((short)((uint)iVar46 >> 0x10),
                                                     CONCAT24((short)iVar46,
                                                              (int)puVar49[-2] +
                                                              (CONCAT12(bVar32,(ushort)bVar31) &
                                                              0xffff)));
                              puVar49[1] = CONCAT44((int)((ulong)puVar49[1] >> 0x20) + (uint)bVar37,
                                                    (int)puVar49[1] + (uint)bVar36);
                              *puVar49 = CONCAT44((int)((ulong)*puVar49 >> 0x20) + (uint)bVar35,
                                                  (int)*puVar49 +
                                                  (CONCAT12(bVar35,(ushort)bVar34) & 0xffff));
                              puVar49[3] = auVar63._8_8_;
                              puVar49[2] = auVar63._0_8_;
                              puVar49 = puVar49 + 8;
                            } while ((long)uVar47 <= (long)(int)(uVar41 - 0x10));
                            pbVar51 = pbVar45 + uVar47;
                            if ((int)uVar47 <= iVar18) {
LAB_00338668:
                              piVar43 = local_450 + (uVar47 & 0xffffffff);
                              pbVar50 = pbVar51;
                              do {
                                uVar65 = *(undefined8 *)pbVar50;
                                uVar1 = (int)uVar47 + 8;
                                uVar47 = (ulong)uVar1;
                                bVar58 = (byte)((ulong)uVar65 >> 8);
                                auVar61._0_8_ =
                                     CONCAT44((int)((ulong)*(undefined8 *)piVar43 >> 0x20) +
                                              (uint)(byte)((ulong)uVar65 >> 0x28),
                                              (int)*(undefined8 *)piVar43 +
                                              (uint)(byte)((ulong)uVar65 >> 0x20));
                                auVar61._8_4_ =
                                     (int)*(undefined8 *)(piVar43 + 2) +
                                     (uint)(byte)((ulong)uVar65 >> 0x30);
                                auVar61._12_4_ =
                                     (int)((ulong)*(undefined8 *)(piVar43 + 2) >> 0x20) +
                                     (uint)(byte)((ulong)uVar65 >> 0x38);
                                *(ulong *)(piVar43 + -2) =
                                     CONCAT44((int)((ulong)*(undefined8 *)(piVar43 + -2) >> 0x20) +
                                              (uint)(byte)((ulong)uVar65 >> 0x18),
                                              (int)*(undefined8 *)(piVar43 + -2) +
                                              (uint)(byte)((ulong)uVar65 >> 0x10));
                                *(ulong *)(piVar43 + -4) =
                                     CONCAT44((int)((ulong)*(undefined8 *)(piVar43 + -4) >> 0x20) +
                                              (uint)bVar58,
                                              (int)*(undefined8 *)(piVar43 + -4) +
                                              (CONCAT12(bVar58,(ushort)(byte)uVar65) & 0xffff));
                                *(long *)(piVar43 + 2) = auVar61._8_8_;
                                *(undefined8 *)piVar43 = auVar61._0_8_;
                                piVar43 = piVar43 + 8;
                                pbVar51 = pbVar50 + 8;
                                pbVar50 = pbVar50 + 8;
                              } while ((int)uVar1 <= iVar18);
                            }
                          }
                          if ((int)uVar47 < (int)uVar41) {
                            piVar43 = local_460 + (uVar47 & 0xffffffff);
                            do {
                              uVar1 = (int)uVar47 + 1;
                              uVar47 = (ulong)uVar1;
                              *piVar43 = *piVar43 + (uint)*pbVar51;
                              pbVar51 = pbVar51 + 1;
                              piVar43 = piVar43 + 1;
                            } while ((int)uVar1 < (int)uVar41);
                          }
                          uVar2 = uVar2 + 1;
                          pbVar45 = pbVar45 + lVar53;
                        } while ((int)uVar2 < iVar13);
                      }
                      lVar42 = lVar42 + 1;
                    } while (lVar42 < iVar19);
                  }
                  iVar13 = param_4[5];
                  lVar42 = 0;
                  iVar44 = 0;
                  iVar19 = param_4[4];
                  iVar16 = local_484 + local_48c * param_4[3];
                  if (uVar17 == 9) {
                    if (7 < (int)uVar41) {
                      lVar42 = 0;
                      piVar43 = local_450 + 3;
                      do {
                        auVar62._0_8_ = CONCAT44(piVar43[-5] + 4,piVar43[-6] + 4);
                        auVar62._8_4_ = piVar43[-4] + 4;
                        auVar62._12_4_ = piVar43[-3] + 4;
                        auVar63 = NEON_umull(auVar62._0_8_,0x38e38e3938e38e39,4);
                        uVar66 = (undefined2)((piVar43[-7] + 4U) / 9);
                        uVar57 = (undefined2)(auVar63._4_4_ >> 1);
                        uVar59 = (undefined2)(auVar63._12_4_ >> 1);
                        uVar60 = (undefined2)((auVar62._8_8_ & 0xffffffff) / 9);
                        uVar24 = *(undefined1 *)(param_1 + 0x20);
                        uVar25 = *(undefined1 *)(param_1 + 0x1c);
                        auVar26._2_2_ = uVar57;
                        auVar26._0_2_ = uVar66;
                        auVar26._4_2_ = uVar59;
                        auVar26._6_2_ = uVar60;
                        auVar26._8_2_ = (short)(auVar62._8_8_ / 0x900000000);
                        auVar26._10_2_ = (short)((ulong)(piVar43[-2] + 4) / 9);
                        auVar26._12_2_ = (short)((ulong)(piVar43[-1] + 4) / 9);
                        auVar26._14_2_ = (short)((ulong)(*piVar43 + 4) / 9);
                        uVar65 = NEON_uqxtn(CONCAT26(uVar60,CONCAT24(uVar59,CONCAT22(uVar57,uVar66))
                                                    ),auVar26,2);
                        uVar65 = NEON_umin(uVar65,CONCAT17(uVar24,CONCAT16(uVar24,CONCAT15(uVar24,
                                                  CONCAT14(uVar24,CONCAT13(uVar24,CONCAT12(uVar24,
                                                  CONCAT11(uVar24,uVar24))))))),1);
                        uVar65 = NEON_umax(uVar65,CONCAT17(uVar25,CONCAT16(uVar25,CONCAT15(uVar25,
                                                  CONCAT14(uVar25,CONCAT13(uVar25,CONCAT12(uVar25,
                                                  CONCAT11(uVar25,uVar25))))))),1);
                        *(undefined8 *)
                         (param_5 + (iVar55 + iVar13 * (iVar54 + iVar19 * iVar16)) + lVar42) =
                             uVar65;
                        lVar42 = lVar42 + 8;
                        piVar43 = piVar43 + 8;
                      } while (lVar42 <= iVar18);
                    }
                    iVar44 = (int)lVar42;
                  }
                  else if ((uVar17 == 0xf) && (iVar44 = 0, -1 < iVar18)) {
                    lVar42 = 0;
                    piVar43 = local_450 + 3;
                    do {
                      auVar64._0_8_ = CONCAT44(piVar43[-5] + 7,piVar43[-6] + 7);
                      auVar64._8_4_ = piVar43[-4] + 7;
                      auVar64._12_4_ = piVar43[-3] + 7;
                      auVar63 = NEON_umull(auVar64._0_8_,0x8888888988888889,4);
                      uVar66 = (undefined2)((piVar43[-7] + 7U) / 0xf);
                      uVar57 = (undefined2)(auVar63._4_4_ >> 3);
                      uVar59 = (undefined2)(auVar63._12_4_ >> 3);
                      uVar60 = (undefined2)((auVar64._8_8_ & 0xffffffff) / 0xf);
                      uVar24 = *(undefined1 *)(param_1 + 0x20);
                      uVar25 = *(undefined1 *)(param_1 + 0x1c);
                      auVar27._2_2_ = uVar57;
                      auVar27._0_2_ = uVar66;
                      auVar27._4_2_ = uVar59;
                      auVar27._6_2_ = uVar60;
                      auVar27._8_2_ = (short)(auVar64._8_8_ / 0xf00000000);
                      auVar27._10_2_ = (short)((ulong)(piVar43[-2] + 7) / 0xf);
                      auVar27._12_2_ = (short)((ulong)(piVar43[-1] + 7) / 0xf);
                      auVar27._14_2_ = (short)((ulong)(*piVar43 + 7) / 0xf);
                      uVar65 = NEON_uqxtn(CONCAT26(uVar60,CONCAT24(uVar59,CONCAT22(uVar57,uVar66))),
                                          auVar27,2);
                      uVar65 = NEON_umin(uVar65,CONCAT17(uVar24,CONCAT16(uVar24,CONCAT15(uVar24,
                                                  CONCAT14(uVar24,CONCAT13(uVar24,CONCAT12(uVar24,
                                                  CONCAT11(uVar24,uVar24))))))),1);
                      uVar65 = NEON_umax(uVar65,CONCAT17(uVar25,CONCAT16(uVar25,CONCAT15(uVar25,
                                                  CONCAT14(uVar25,CONCAT13(uVar25,CONCAT12(uVar25,
                                                  CONCAT11(uVar25,uVar25))))))),1);
                      *(undefined8 *)
                       (param_5 + (iVar55 + iVar13 * (iVar54 + iVar19 * iVar16)) + lVar42) = uVar65;
                      lVar42 = lVar42 + 8;
                      iVar44 = (int)lVar42;
                      piVar43 = piVar43 + 8;
                    } while (iVar44 <= iVar18);
                  }
                  if (iVar44 <= iVar18) {
                    uVar2 = uVar17;
                    if ((int)uVar17 < 0) {
                      uVar2 = uVar17 + 1;
                    }
                    lVar42 = (long)iVar44;
                    iVar46 = (int)uVar2 >> 1;
                    piVar43 = local_450 + iVar44;
                    do {
                      uVar57 = 0;
                      if (uVar17 != 0) {
                        uVar57 = (undefined2)((uint)(piVar43[-4] + iVar46) / uVar17);
                      }
                      uVar24 = *(undefined1 *)(param_1 + 0x20);
                      uVar25 = *(undefined1 *)(param_1 + 0x1c);
                      uVar59 = 0;
                      if (uVar17 != 0) {
                        uVar59 = (undefined2)((uint)(piVar43[-3] + iVar46) / uVar17);
                      }
                      uVar60 = 0;
                      if (uVar17 != 0) {
                        uVar60 = (undefined2)((uint)(piVar43[-2] + iVar46) / uVar17);
                      }
                      uVar66 = 0;
                      if (uVar17 != 0) {
                        uVar66 = (undefined2)((uint)(piVar43[-1] + iVar46) / uVar17);
                      }
                      uVar20 = 0;
                      if (uVar17 != 0) {
                        uVar20 = (undefined2)((uint)(*piVar43 + iVar46) / uVar17);
                      }
                      uVar21 = 0;
                      if (uVar17 != 0) {
                        uVar21 = (undefined2)((uint)(piVar43[1] + iVar46) / uVar17);
                      }
                      uVar22 = 0;
                      if (uVar17 != 0) {
                        uVar22 = (undefined2)((uint)(piVar43[2] + iVar46) / uVar17);
                      }
                      uVar23 = 0;
                      if (uVar17 != 0) {
                        uVar23 = (undefined2)((uint)(piVar43[3] + iVar46) / uVar17);
                      }
                      auVar28._2_2_ = uVar59;
                      auVar28._0_2_ = uVar57;
                      auVar28._4_2_ = uVar60;
                      auVar28._6_2_ = uVar66;
                      auVar28._8_2_ = uVar20;
                      auVar28._10_2_ = uVar21;
                      auVar28._12_2_ = uVar22;
                      auVar28._14_2_ = uVar23;
                      uVar65 = NEON_uqxtn(CONCAT26(uVar66,CONCAT24(uVar60,CONCAT22(uVar59,uVar57))),
                                          auVar28,2);
                      uVar65 = NEON_umin(uVar65,CONCAT17(uVar24,CONCAT16(uVar24,CONCAT15(uVar24,
                                                  CONCAT14(uVar24,CONCAT13(uVar24,CONCAT12(uVar24,
                                                  CONCAT11(uVar24,uVar24))))))),1);
                      uVar65 = NEON_umax(uVar65,CONCAT17(uVar25,CONCAT16(uVar25,CONCAT15(uVar25,
                                                  CONCAT14(uVar25,CONCAT13(uVar25,CONCAT12(uVar25,
                                                  CONCAT11(uVar25,uVar25))))))),1);
                      *(undefined8 *)
                       (param_5 + (iVar55 + iVar13 * (iVar54 + iVar19 * iVar16)) + lVar42) = uVar65;
                      lVar42 = lVar42 + 8;
                      piVar43 = piVar43 + 8;
                    } while (lVar42 <= iVar18);
                    iVar44 = (int)lVar42;
                  }
                  if (iVar44 < (int)uVar41) {
                    uVar2 = uVar17;
                    if ((int)uVar17 < 0) {
                      uVar2 = uVar17 + 1;
                    }
                    lVar42 = (long)iVar44;
                    do {
                      uVar3 = 0;
                      if (uVar17 != 0) {
                        uVar3 = (uint)(local_460[lVar42] + ((int)uVar2 >> 1)) / uVar17;
                      }
                      uVar1 = (uint)*(ushort *)(param_1 + 0x1c);
                      if ((uint)*(ushort *)(param_1 + 0x1c) <= (uVar3 & 0xffff)) {
                        uVar1 = uVar3;
                      }
                      uVar3 = *(uint *)(param_1 + 0x20);
                      if ((uVar1 & 0xffff) <= (*(uint *)(param_1 + 0x20) & 0xffff)) {
                        uVar3 = uVar1;
                      }
                      *(char *)(param_5 + (iVar55 + iVar13 * (iVar54 + iVar19 * iVar16)) + lVar42) =
                           (char)uVar3;
                      lVar42 = lVar42 + 1;
                    } while (lVar42 < (int)uVar41);
                  }
                  iVar54 = iVar54 + 1;
                } while (iVar54 != iVar10);
              }
              local_508 = local_508 - iVar11;
              local_484 = local_484 + 1;
              iStack_504 = iStack_504 + iVar11;
            } while (local_484 != iVar9);
          }
          lVar56 = lVar56 + 0x100;
        } while ((int)lVar56 < iVar4);
      }
      local_48c = local_48c + 1;
      bVar40 = local_48c < iVar14;
    } while (local_48c != iVar14);
  }
LAB_00338a08:
  return ~bVar40 & 1;
}

