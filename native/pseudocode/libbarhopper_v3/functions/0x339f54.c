// rea decompile_all
// name: FUN_00339f54
// address: 0x339f54
// body: available
// range: 0x339f54-0x33a703 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x33a700 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00339f54(long param_1,int *param_2,long param_3,int *param_4,long param_5)

{
  long lVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  undefined8 *puVar24;
  undefined1 uVar25;
  undefined1 uVar26;
  long lVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  int *piVar32;
  int *piVar33;
  ulong uVar34;
  ulong uVar35;
  long lVar36;
  byte *pbVar37;
  byte *pbVar38;
  undefined1 (*pauVar39) [16];
  ulong uVar40;
  int iVar41;
  byte *pbVar42;
  int iVar43;
  int iVar44;
  long lVar45;
  int iVar46;
  byte *pbVar47;
  uint uVar48;
  uint uVar49;
  int *piVar50;
  ulong uVar51;
  int iVar52;
  uint uVar53;
  int *piVar54;
  long lVar55;
  int iVar56;
  long lVar57;
  ulong uVar58;
  undefined8 uVar59;
  undefined1 auVar60 [16];
  int local_200;
  int local_1e4;
  int local_1e0;
  int local_188;
  int local_184;
  byte local_168 [8];
  undefined8 auStack_160 [31];
  long local_68;
  
  lVar27 = tpidr_el0;
  local_68 = *(long *)(lVar27 + 0x28);
  iVar10 = *param_2;
  piVar50 = *(int **)(param_2 + 2);
  piVar54 = *(int **)(param_4 + 2);
  piVar6 = piVar50 + 1;
  if (iVar10 < 6) {
    piVar6 = param_2 + 3;
  }
  piVar7 = piVar54 + 2;
  piVar32 = piVar54 + 3;
  piVar33 = piVar54 + 1;
  if (*param_4 < 6) {
    piVar7 = param_4 + 4;
    piVar32 = param_4 + 5;
    piVar54 = param_4 + 2;
    piVar33 = param_4 + 3;
  }
  piVar8 = piVar50;
  if (iVar10 < 6) {
    piVar8 = param_2 + 2;
  }
  piVar9 = piVar50 + 3;
  if (iVar10 < 6) {
    piVar9 = param_2 + 5;
  }
  piVar50 = piVar50 + 2;
  if (iVar10 < 6) {
    piVar50 = param_2 + 4;
  }
  iVar10 = *piVar54;
  if (*piVar8 <= *piVar54) {
    iVar10 = *piVar8;
  }
  iVar5 = *piVar32;
  if (*piVar9 <= *piVar32) {
    iVar5 = *piVar9;
  }
  if (0 < iVar10) {
    iVar11 = *piVar6;
    iVar17 = *piVar50;
    iVar12 = *piVar33;
    iVar13 = *piVar7;
    uVar58 = (ulong)local_168 | 1;
    local_188 = 0;
    iVar14 = *(int *)(param_1 + 0xc);
    iVar15 = *(int *)(param_1 + 0x10);
    lVar57 = (long)iVar5;
    do {
      if (0 < iVar5) {
        lVar55 = 0;
        local_200 = 0;
        iVar43 = iVar5;
        do {
          iVar23 = iVar43 + -0x100;
          if (0xff < iVar43) {
            iVar43 = 0x100;
          }
          iVar52 = (int)lVar55;
          iVar44 = iVar5 - iVar52;
          if (0xff < iVar44) {
            iVar44 = 0x100;
          }
          if (0 < iVar12) {
            iVar19 = iVar44 + -8;
            local_1e4 = 0;
            local_1e0 = 0;
            iVar41 = iVar5 + local_200 * -0x100;
            local_184 = 0;
            if (0xff < iVar41) {
              iVar41 = 0x100;
            }
            iVar20 = iVar43 + -1;
            do {
              if (0 < iVar13) {
                iVar56 = 0;
                do {
                  iVar46 = (int)*(short *)(param_1 + 4);
                  iVar21 = local_184 * iVar14 - iVar46;
                  iVar18 = iVar56 * iVar15 - (int)*(short *)(param_1 + 2);
                  iVar22 = iVar11 - iVar21;
                  iVar16 = iVar17 - iVar18;
                  if (*(int *)(param_1 + 0x18) <= iVar17 - iVar18) {
                    iVar16 = *(int *)(param_1 + 0x18);
                  }
                  if (*(int *)(param_1 + 0x14) <= iVar22) {
                    iVar22 = *(int *)(param_1 + 0x14);
                  }
                  memset(local_168,0,(long)iVar44);
                  if (((-iVar21 & iVar21 >> 0x1f) < iVar22) &&
                     (uVar2 = -iVar18 & iVar18 >> 0x1f, (int)uVar2 < iVar16)) {
                    lVar45 = (long)(int)(local_1e4 +
                                         (local_1e0 - iVar46 &
                                         (local_1e0 - iVar46 >> 0x1f ^ 0xffffffffU)) + iVar46);
                    do {
                      pbVar47 = (byte *)(param_3 + lVar55 +
                                         (iVar18 + (iVar21 + local_188 * iVar11) * iVar17) * lVar57
                                        + ((long)(int)uVar2 + lVar45 * iVar17) * lVar57);
                      uVar49 = uVar2;
                      if (iVar44 < 0x10) {
                        do {
                          if (iVar44 < 8) {
                            uVar51 = 0;
                            pbVar42 = pbVar47;
                            if (0 < iVar44) {
LAB_0033a310:
                              uVar48 = (uint)uVar51;
                              uVar53 = iVar41 + ~uVar48;
                              uVar34 = (ulong)uVar53;
                              uVar51 = uVar51 & 0xffffffff;
                              if ((6 < uVar53) &&
                                 ((pbVar42 + uVar34 + 1 <= local_168 + uVar51 ||
                                  ((byte *)(uVar58 + uVar51 + uVar34) <= pbVar42)))) {
                                if (uVar53 < 0xf) {
                                  uVar35 = 0;
                                }
                                else {
                                  uVar34 = uVar34 + 1;
                                  uVar35 = uVar34 & 0x1fffffff0;
                                  uVar40 = (ulong)(iVar20 - uVar48) + 1 & 0x1fffffff0;
                                  pauVar39 = (undefined1 (*) [16])(local_168 + uVar51);
                                  pbVar37 = pbVar42;
                                  do {
                                    uVar59 = *(undefined8 *)(pbVar37 + 8);
                                    uVar40 = uVar40 - 0x10;
                                    auVar29[9] = (char)((ulong)uVar59 >> 8);
                                    auVar29._0_9_ = *(unkbyte9 *)pbVar37;
                                    auVar29[10] = (char)((ulong)uVar59 >> 0x10);
                                    auVar29[0xb] = (char)((ulong)uVar59 >> 0x18);
                                    auVar29[0xc] = (char)((ulong)uVar59 >> 0x20);
                                    auVar29[0xd] = (char)((ulong)uVar59 >> 0x28);
                                    auVar29[0xe] = (char)((ulong)uVar59 >> 0x30);
                                    auVar29[0xf] = (char)((ulong)uVar59 >> 0x38);
                                    auVar60 = NEON_umax(*pauVar39,auVar29,1);
                                    *(long *)(*pauVar39 + 8) = auVar60._8_8_;
                                    *(long *)*pauVar39 = auVar60._0_8_;
                                    pauVar39 = pauVar39 + 1;
                                    pbVar37 = pbVar37 + 0x10;
                                  } while (uVar40 != 0);
                                  if (uVar34 == uVar35) goto LAB_0033a2b8;
                                  if (((uint)uVar34 >> 3 & 1) == 0) {
                                    uVar48 = uVar48 + (int)uVar35;
                                    pbVar42 = pbVar42 + uVar35;
                                    uVar51 = uVar35 + uVar51;
                                    goto LAB_0033a348;
                                  }
                                }
                                lVar1 = uVar35 + uVar51;
                                uVar53 = iVar20 - uVar48;
                                uVar34 = (ulong)(iVar41 + ~uVar48) + 1;
                                uVar40 = uVar34 & 0x1fffffff8;
                                pbVar37 = pbVar42 + uVar35;
                                uVar51 = uVar40 + uVar51;
                                pbVar42 = pbVar42 + uVar40;
                                uVar48 = uVar48 + (int)uVar40;
                                lVar36 = uVar35 - ((ulong)uVar53 + 1 & 0x1fffffff8);
                                pbVar38 = local_168 + lVar1;
                                do {
                                  lVar36 = lVar36 + 8;
                                  uVar59 = NEON_umax(*(undefined8 *)pbVar38,*(undefined8 *)pbVar37,1
                                                    );
                                  *(undefined8 *)pbVar38 = uVar59;
                                  pbVar37 = pbVar37 + 8;
                                  pbVar38 = pbVar38 + 8;
                                } while (lVar36 != 0);
                                if (uVar34 == uVar40) goto LAB_0033a2b8;
                              }
LAB_0033a348:
                              iVar46 = iVar43 - uVar48;
                              pbVar37 = local_168 + uVar51;
                              do {
                                bVar3 = *pbVar42;
                                if (*pbVar42 <= *pbVar37) {
                                  bVar3 = *pbVar37;
                                }
                                iVar46 = iVar46 + -1;
                                *pbVar37 = bVar3;
                                pbVar42 = pbVar42 + 1;
                                pbVar37 = pbVar37 + 1;
                              } while (iVar46 != 0);
                            }
                          }
                          else {
                            uVar51 = 0;
                            do {
                              uVar59 = NEON_umax(*(undefined8 *)(local_168 + uVar51),
                                                 *(undefined8 *)(pbVar47 + uVar51),1);
                              *(undefined8 *)(local_168 + uVar51) = uVar59;
                              uVar51 = uVar51 + 8;
                            } while ((long)uVar51 <= (long)iVar19);
                            pbVar42 = pbVar47 + uVar51;
                            if ((int)uVar51 < iVar44) goto LAB_0033a310;
                          }
LAB_0033a2b8:
                          uVar49 = uVar49 + 1;
                          pbVar47 = pbVar47 + lVar57;
                        } while ((int)uVar49 < iVar16);
                      }
                      else {
                        do {
                          uVar51 = 0;
                          do {
                            uVar59 = *(undefined8 *)(pbVar47 + uVar51 + 8);
                            auVar60[9] = (char)((ulong)uVar59 >> 8);
                            auVar60._0_9_ = *(unkbyte9 *)(pbVar47 + uVar51);
                            auVar60[10] = (char)((ulong)uVar59 >> 0x10);
                            auVar60[0xb] = (char)((ulong)uVar59 >> 0x18);
                            auVar60[0xc] = (char)((ulong)uVar59 >> 0x20);
                            auVar60[0xd] = (char)((ulong)uVar59 >> 0x28);
                            auVar60[0xe] = (char)((ulong)uVar59 >> 0x30);
                            auVar60[0xf] = (char)((ulong)uVar59 >> 0x38);
                            auVar60 = NEON_umax(*(undefined1 (*) [16])(local_168 + uVar51),auVar60,1
                                               );
                            *(long *)((long)auStack_160 + uVar51) = auVar60._8_8_;
                            *(long *)(local_168 + uVar51) = auVar60._0_8_;
                            uVar51 = uVar51 + 0x10;
                          } while ((long)uVar51 <= (long)(iVar44 + -0x10));
                          iVar46 = (int)uVar51;
                          pbVar42 = pbVar47 + uVar51;
                          while (iVar46 <= iVar19) {
                            uVar59 = NEON_umax(*(undefined8 *)(local_168 + uVar51),
                                               *(undefined8 *)pbVar42,1);
                            *(undefined8 *)(local_168 + uVar51) = uVar59;
                            uVar51 = uVar51 + 8;
                            pbVar42 = pbVar42 + 8;
                            iVar46 = (int)uVar51;
                          }
                          uVar53 = (uint)uVar51;
                          if ((int)uVar53 < iVar44) {
                            uVar48 = iVar41 + ~uVar53;
                            uVar51 = uVar51 & 0xffffffff;
                            if ((6 < uVar48) &&
                               ((uVar34 = (ulong)(iVar41 + ~uVar53),
                                pbVar42 + uVar34 + 1 <= local_168 + uVar51 ||
                                ((byte *)(uVar58 + uVar51 + uVar34) <= pbVar42)))) {
                              if (uVar48 < 0xf) {
                                uVar35 = 0;
                              }
                              else {
                                uVar34 = (ulong)uVar48 + 1;
                                uVar35 = uVar34 & 0x1fffffff0;
                                uVar40 = (ulong)(iVar20 - uVar53) + 1 & 0x1fffffff0;
                                pauVar39 = (undefined1 (*) [16])(local_168 + uVar51);
                                pbVar37 = pbVar42;
                                do {
                                  uVar59 = *(undefined8 *)(pbVar37 + 8);
                                  uVar40 = uVar40 - 0x10;
                                  auVar30[9] = (char)((ulong)uVar59 >> 8);
                                  auVar30._0_9_ = *(unkbyte9 *)pbVar37;
                                  auVar30[10] = (char)((ulong)uVar59 >> 0x10);
                                  auVar30[0xb] = (char)((ulong)uVar59 >> 0x18);
                                  auVar30[0xc] = (char)((ulong)uVar59 >> 0x20);
                                  auVar30[0xd] = (char)((ulong)uVar59 >> 0x28);
                                  auVar30[0xe] = (char)((ulong)uVar59 >> 0x30);
                                  auVar30[0xf] = (char)((ulong)uVar59 >> 0x38);
                                  auVar60 = NEON_umax(*pauVar39,auVar30,1);
                                  *(long *)(*pauVar39 + 8) = auVar60._8_8_;
                                  *(long *)*pauVar39 = auVar60._0_8_;
                                  pauVar39 = pauVar39 + 1;
                                  pbVar37 = pbVar37 + 0x10;
                                } while (uVar40 != 0);
                                if (uVar34 == uVar35) goto LAB_0033a428;
                                if (((uint)uVar34 >> 3 & 1) == 0) {
                                  uVar53 = uVar53 + (int)uVar35;
                                  pbVar42 = pbVar42 + uVar35;
                                  uVar51 = uVar35 + uVar51;
                                  goto LAB_0033a4c4;
                                }
                              }
                              lVar1 = uVar35 + uVar51;
                              uVar48 = iVar20 - uVar53;
                              uVar34 = (ulong)(iVar41 + ~uVar53) + 1;
                              uVar40 = uVar34 & 0x1fffffff8;
                              pbVar37 = pbVar42 + uVar35;
                              uVar51 = uVar40 + uVar51;
                              pbVar42 = pbVar42 + uVar40;
                              uVar53 = uVar53 + (int)uVar40;
                              lVar36 = uVar35 - ((ulong)uVar48 + 1 & 0x1fffffff8);
                              pbVar38 = local_168 + lVar1;
                              do {
                                lVar36 = lVar36 + 8;
                                uVar59 = NEON_umax(*(undefined8 *)pbVar38,*(undefined8 *)pbVar37,1);
                                *(undefined8 *)pbVar38 = uVar59;
                                pbVar37 = pbVar37 + 8;
                                pbVar38 = pbVar38 + 8;
                              } while (lVar36 != 0);
                              if (uVar34 == uVar40) goto LAB_0033a428;
                            }
LAB_0033a4c4:
                            iVar46 = iVar43 - uVar53;
                            pbVar37 = local_168 + uVar51;
                            do {
                              bVar3 = *pbVar42;
                              if (*pbVar42 <= *pbVar37) {
                                bVar3 = *pbVar37;
                              }
                              iVar46 = iVar46 + -1;
                              *pbVar37 = bVar3;
                              pbVar42 = pbVar42 + 1;
                              pbVar37 = pbVar37 + 1;
                            } while (iVar46 != 0);
                          }
LAB_0033a428:
                          uVar49 = uVar49 + 1;
                          pbVar47 = pbVar47 + lVar57;
                        } while ((int)uVar49 < iVar16);
                      }
                      lVar45 = lVar45 + 1;
                    } while (lVar45 < iVar22);
                  }
                  iVar16 = param_4[3];
                  iVar22 = param_4[4];
                  iVar18 = param_4[5];
                  if (iVar44 < 0x10) {
                    uVar51 = 0;
                  }
                  else {
                    uVar51 = 0;
                    do {
                      uVar25 = *(undefined1 *)(param_1 + 0x20);
                      uVar26 = *(undefined1 *)(param_1 + 0x1c);
                      auVar28[1] = uVar25;
                      auVar28[0] = uVar25;
                      auVar28[2] = uVar25;
                      auVar28[3] = uVar25;
                      auVar28[4] = uVar25;
                      auVar28[5] = uVar25;
                      auVar28[6] = uVar25;
                      auVar28[7] = uVar25;
                      auVar28[8] = uVar25;
                      auVar28[9] = uVar25;
                      auVar28[10] = uVar25;
                      auVar28[0xb] = uVar25;
                      auVar28[0xc] = uVar25;
                      auVar28[0xd] = uVar25;
                      auVar28[0xe] = uVar25;
                      auVar28[0xf] = uVar25;
                      auVar60 = NEON_umin(*(undefined1 (*) [16])(local_168 + uVar51),auVar28,1);
                      auVar31[1] = uVar26;
                      auVar31[0] = uVar26;
                      auVar31[2] = uVar26;
                      auVar31[3] = uVar26;
                      auVar31[4] = uVar26;
                      auVar31[5] = uVar26;
                      auVar31[6] = uVar26;
                      auVar31[7] = uVar26;
                      auVar31[8] = uVar26;
                      auVar31[9] = uVar26;
                      auVar31[10] = uVar26;
                      auVar31[0xb] = uVar26;
                      auVar31[0xc] = uVar26;
                      auVar31[0xd] = uVar26;
                      auVar31[0xe] = uVar26;
                      auVar31[0xf] = uVar26;
                      auVar60 = NEON_umax(auVar60,auVar31,1);
                      puVar24 = (undefined8 *)
                                (param_5 + (iVar52 + iVar18 * (iVar56 + iVar22 * (local_184 +
                                                                                 local_188 * iVar16)
                                                              )) + uVar51);
                      puVar24[1] = auVar60._8_8_;
                      *puVar24 = auVar60._0_8_;
                      uVar51 = uVar51 + 0x10;
                    } while ((long)uVar51 <= (long)(iVar44 + -0x10));
                  }
                  if ((int)uVar51 <= iVar19) {
                    uVar51 = uVar51 & 0xffffffff;
                    do {
                      uVar25 = *(undefined1 *)(param_1 + 0x20);
                      uVar26 = *(undefined1 *)(param_1 + 0x1c);
                      uVar59 = NEON_umin(*(undefined8 *)(local_168 + uVar51),
                                         CONCAT17(uVar25,CONCAT16(uVar25,CONCAT15(uVar25,CONCAT14(
                                                  uVar25,CONCAT13(uVar25,CONCAT12(uVar25,CONCAT11(
                                                  uVar25,uVar25))))))),1);
                      uVar59 = NEON_umax(uVar59,CONCAT17(uVar26,CONCAT16(uVar26,CONCAT15(uVar26,
                                                  CONCAT14(uVar26,CONCAT13(uVar26,CONCAT12(uVar26,
                                                  CONCAT11(uVar26,uVar26))))))),1);
                      *(undefined8 *)
                       (param_5 + (iVar52 + iVar18 * (iVar56 + iVar22 * (local_184 +
                                                                        local_188 * iVar16))) +
                       uVar51) = uVar59;
                      uVar51 = uVar51 + 8;
                    } while ((int)uVar51 <= iVar19);
                  }
                  if ((int)uVar51 < iVar44) {
                    pbVar47 = (byte *)(param_5 +
                                      (uVar51 & 0xffffffff) +
                                      (long)(iVar52 + iVar18 * (iVar56 + iVar22 * (local_184 +
                                                                                  local_188 * iVar16
                                                                                  ))));
                    pbVar42 = local_168 + (uVar51 & 0xffffffff);
                    do {
                      uVar2 = (int)uVar51 + 1;
                      uVar51 = (ulong)uVar2;
                      bVar3 = *(byte *)(param_1 + 0x1c);
                      if (*(byte *)(param_1 + 0x1c) <= *pbVar42) {
                        bVar3 = *pbVar42;
                      }
                      bVar4 = *(byte *)(param_1 + 0x20);
                      if (bVar3 <= *(byte *)(param_1 + 0x20)) {
                        bVar4 = bVar3;
                      }
                      *pbVar47 = bVar4;
                      pbVar47 = pbVar47 + 1;
                      pbVar42 = pbVar42 + 1;
                    } while ((int)uVar2 < iVar44);
                  }
                  iVar56 = iVar56 + 1;
                } while (iVar56 != iVar13);
              }
              local_1e4 = local_1e4 - iVar14;
              local_184 = local_184 + 1;
              local_1e0 = local_1e0 + iVar14;
            } while (local_184 != iVar12);
          }
          lVar55 = lVar55 + 0x100;
          local_200 = local_200 + 1;
          iVar43 = iVar23;
        } while (lVar55 < lVar57);
      }
      local_188 = local_188 + 1;
    } while (local_188 != iVar10);
  }
  if (*(long *)(lVar27 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

