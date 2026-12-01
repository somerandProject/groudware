// rea decompile_all
// name: FUN_0033a704
// address: 0x33a704
// body: available
// range: 0x33a704-0x33aedb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x33aed8 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0033a704(long param_1,int *param_2,long param_3,int *param_4,long param_5)

{
  long lVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int __c;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  undefined1 uVar23;
  long lVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  char cVar31;
  int *piVar32;
  int *piVar33;
  ulong uVar34;
  ulong uVar35;
  long lVar36;
  char *pcVar37;
  int iVar38;
  undefined8 *puVar39;
  undefined1 (*pauVar40) [16];
  ulong uVar41;
  int iVar42;
  char *pcVar43;
  int iVar44;
  int iVar45;
  long lVar46;
  int iVar47;
  undefined1 uVar48;
  char *pcVar49;
  uint uVar50;
  uint uVar51;
  int *piVar52;
  ulong uVar53;
  int iVar54;
  uint uVar55;
  int *piVar56;
  int iVar57;
  long lVar58;
  int iVar59;
  long lVar60;
  ulong uVar61;
  undefined8 uVar62;
  undefined1 auVar63 [16];
  int local_210;
  int local_1f4;
  int local_1f0;
  undefined1 local_170 [16] [16];
  long local_68;
  
  lVar24 = tpidr_el0;
  local_68 = *(long *)(lVar24 + 0x28);
  iVar9 = *param_2;
  piVar52 = *(int **)(param_2 + 2);
  piVar56 = *(int **)(param_4 + 2);
  piVar5 = piVar52 + 1;
  if (iVar9 < 6) {
    piVar5 = param_2 + 3;
  }
  piVar6 = piVar56 + 2;
  piVar32 = piVar56 + 3;
  piVar33 = piVar56 + 1;
  if (*param_4 < 6) {
    piVar6 = param_4 + 4;
    piVar32 = param_4 + 5;
    piVar56 = param_4 + 2;
    piVar33 = param_4 + 3;
  }
  piVar7 = piVar52;
  if (iVar9 < 6) {
    piVar7 = param_2 + 2;
  }
  piVar8 = piVar52 + 3;
  if (iVar9 < 6) {
    piVar8 = param_2 + 5;
  }
  piVar52 = piVar52 + 2;
  if (iVar9 < 6) {
    piVar52 = param_2 + 4;
  }
  iVar9 = *piVar56;
  if (*piVar7 <= *piVar56) {
    iVar9 = *piVar7;
  }
  iVar4 = *piVar32;
  if (*piVar8 <= *piVar32) {
    iVar4 = *piVar8;
  }
  if (0 < iVar9) {
    iVar10 = *piVar5;
    iVar16 = *piVar52;
    iVar11 = *piVar33;
    iVar12 = *piVar6;
    iVar54 = 0;
    uVar61 = (ulong)local_170 | 1;
    iVar13 = *(int *)(param_1 + 0xc);
    iVar14 = *(int *)(param_1 + 0x10);
    lVar60 = (long)iVar4;
    do {
      if (0 < iVar4) {
        lVar58 = 0;
        local_210 = 0;
        iVar44 = iVar4;
        do {
          iVar22 = iVar44 + -0x100;
          if (0xff < iVar44) {
            iVar44 = 0x100;
          }
          iVar57 = (int)lVar58;
          iVar45 = iVar4 - iVar57;
          if (0xff < iVar45) {
            iVar45 = 0x100;
          }
          if (0 < iVar11) {
            iVar18 = iVar45 + -8;
            iVar59 = 0;
            iVar42 = iVar4 + local_210 * -0x100;
            local_1f4 = 0;
            local_1f0 = 0;
            if (0xff < iVar42) {
              iVar42 = 0x100;
            }
            iVar19 = iVar44 + -1;
            do {
              if (0 < iVar12) {
                iVar38 = 0;
                do {
                  __c = *(int *)(param_1 + 0x1c);
                  iVar47 = (int)*(short *)(param_1 + 4);
                  iVar20 = iVar59 * iVar13 - iVar47;
                  iVar17 = iVar38 * iVar14 - (int)*(short *)(param_1 + 2);
                  iVar15 = iVar16 - iVar17;
                  if (*(int *)(param_1 + 0x18) <= iVar16 - iVar17) {
                    iVar15 = *(int *)(param_1 + 0x18);
                  }
                  iVar21 = iVar10 - iVar20;
                  if (*(int *)(param_1 + 0x14) <= iVar21) {
                    iVar21 = *(int *)(param_1 + 0x14);
                  }
                  memset(local_170,__c,(long)iVar45);
                  if (((-iVar20 & iVar20 >> 0x1f) < iVar21) &&
                     (uVar2 = -iVar17 & iVar17 >> 0x1f, (int)uVar2 < iVar15)) {
                    lVar46 = (long)(int)(local_1f4 +
                                         (local_1f0 - iVar47 &
                                         (local_1f0 - iVar47 >> 0x1f ^ 0xffffffffU)) + iVar47);
                    do {
                      pcVar49 = (char *)(param_3 + lVar58 +
                                         (iVar17 + (iVar20 + iVar54 * iVar10) * iVar16) * lVar60 +
                                        ((long)(int)uVar2 + lVar46 * iVar16) * lVar60);
                      uVar51 = uVar2;
                      if (iVar45 < 0x10) {
                        do {
                          if (iVar45 < 8) {
                            uVar53 = 0;
                            pcVar43 = pcVar49;
                            if (0 < iVar45) {
LAB_0033aaa8:
                              uVar50 = (uint)uVar53;
                              uVar55 = iVar42 + ~uVar50;
                              uVar34 = (ulong)uVar55;
                              uVar53 = uVar53 & 0xffffffff;
                              if ((6 < uVar55) &&
                                 ((pcVar43 + uVar34 + 1 <= local_170[0] + uVar53 ||
                                  ((char *)(uVar61 + uVar53 + uVar34) <= pcVar43)))) {
                                if (uVar55 < 0xf) {
                                  uVar35 = 0;
                                }
                                else {
                                  uVar34 = uVar34 + 1;
                                  uVar35 = uVar34 & 0x1fffffff0;
                                  uVar41 = (ulong)(iVar19 - uVar50) + 1 & 0x1fffffff0;
                                  pauVar40 = (undefined1 (*) [16])(local_170[0] + uVar53);
                                  pcVar37 = pcVar43;
                                  do {
                                    uVar62 = *(undefined8 *)(pcVar37 + 8);
                                    uVar41 = uVar41 - 0x10;
                                    auVar27[9] = (char)((ulong)uVar62 >> 8);
                                    auVar27._0_9_ = *(unkbyte9 *)pcVar37;
                                    auVar27[10] = (char)((ulong)uVar62 >> 0x10);
                                    auVar27[0xb] = (char)((ulong)uVar62 >> 0x18);
                                    auVar27[0xc] = (char)((ulong)uVar62 >> 0x20);
                                    auVar27[0xd] = (char)((ulong)uVar62 >> 0x28);
                                    auVar27[0xe] = (char)((ulong)uVar62 >> 0x30);
                                    auVar27[0xf] = (char)((ulong)uVar62 >> 0x38);
                                    auVar63 = NEON_smax(*pauVar40,auVar27,1);
                                    *(long *)(*pauVar40 + 8) = auVar63._8_8_;
                                    *(long *)*pauVar40 = auVar63._0_8_;
                                    pauVar40 = pauVar40 + 1;
                                    pcVar37 = pcVar37 + 0x10;
                                  } while (uVar41 != 0);
                                  if (uVar34 == uVar35) goto LAB_0033aa50;
                                  if (((uint)uVar34 >> 3 & 1) == 0) {
                                    uVar50 = uVar50 + (int)uVar35;
                                    pcVar43 = pcVar43 + uVar35;
                                    uVar53 = uVar35 + uVar53;
                                    goto LAB_0033aae0;
                                  }
                                }
                                lVar1 = uVar35 + uVar53;
                                uVar55 = iVar19 - uVar50;
                                uVar34 = (ulong)(iVar42 + ~uVar50) + 1;
                                uVar41 = uVar34 & 0x1fffffff8;
                                pcVar37 = pcVar43 + uVar35;
                                uVar53 = uVar41 + uVar53;
                                pcVar43 = pcVar43 + uVar41;
                                uVar50 = uVar50 + (int)uVar41;
                                lVar36 = uVar35 - ((ulong)uVar55 + 1 & 0x1fffffff8);
                                puVar39 = (undefined8 *)(local_170[0] + lVar1);
                                do {
                                  lVar36 = lVar36 + 8;
                                  uVar62 = NEON_smax(*puVar39,*(undefined8 *)pcVar37,1);
                                  *puVar39 = uVar62;
                                  pcVar37 = pcVar37 + 8;
                                  puVar39 = puVar39 + 1;
                                } while (lVar36 != 0);
                                if (uVar34 == uVar41) goto LAB_0033aa50;
                              }
LAB_0033aae0:
                              iVar47 = iVar44 - uVar50;
                              pcVar37 = local_170[0] + uVar53;
                              do {
                                cVar31 = *pcVar43;
                                if (*pcVar43 <= *pcVar37) {
                                  cVar31 = *pcVar37;
                                }
                                iVar47 = iVar47 + -1;
                                *pcVar37 = cVar31;
                                pcVar43 = pcVar43 + 1;
                                pcVar37 = pcVar37 + 1;
                              } while (iVar47 != 0);
                            }
                          }
                          else {
                            uVar53 = 0;
                            do {
                              uVar62 = NEON_smax(*(undefined8 *)(local_170[0] + uVar53),
                                                 *(undefined8 *)(pcVar49 + uVar53),1);
                              *(undefined8 *)(local_170[0] + uVar53) = uVar62;
                              uVar53 = uVar53 + 8;
                            } while ((long)uVar53 <= (long)iVar18);
                            pcVar43 = pcVar49 + uVar53;
                            if ((int)uVar53 < iVar45) goto LAB_0033aaa8;
                          }
LAB_0033aa50:
                          uVar51 = uVar51 + 1;
                          pcVar49 = pcVar49 + lVar60;
                        } while ((int)uVar51 < iVar15);
                      }
                      else {
                        do {
                          uVar53 = 0;
                          do {
                            uVar62 = *(undefined8 *)(pcVar49 + uVar53 + 8);
                            auVar63[9] = (char)((ulong)uVar62 >> 8);
                            auVar63._0_9_ = *(unkbyte9 *)(pcVar49 + uVar53);
                            auVar63[10] = (char)((ulong)uVar62 >> 0x10);
                            auVar63[0xb] = (char)((ulong)uVar62 >> 0x18);
                            auVar63[0xc] = (char)((ulong)uVar62 >> 0x20);
                            auVar63[0xd] = (char)((ulong)uVar62 >> 0x28);
                            auVar63[0xe] = (char)((ulong)uVar62 >> 0x30);
                            auVar63[0xf] = (char)((ulong)uVar62 >> 0x38);
                            auVar63 = NEON_smax(*(undefined1 (*) [16])(local_170[0] + uVar53),
                                                auVar63,1);
                            *(long *)(local_170[0] + uVar53 + 8) = auVar63._8_8_;
                            *(long *)(local_170[0] + uVar53) = auVar63._0_8_;
                            uVar53 = uVar53 + 0x10;
                          } while ((long)uVar53 <= (long)(iVar45 + -0x10));
                          iVar47 = (int)uVar53;
                          pcVar43 = pcVar49 + uVar53;
                          while (iVar47 <= iVar18) {
                            uVar62 = NEON_smax(*(undefined8 *)(local_170[0] + uVar53),
                                               *(undefined8 *)pcVar43,1);
                            *(undefined8 *)(local_170[0] + uVar53) = uVar62;
                            uVar53 = uVar53 + 8;
                            pcVar43 = pcVar43 + 8;
                            iVar47 = (int)uVar53;
                          }
                          uVar55 = (uint)uVar53;
                          if ((int)uVar55 < iVar45) {
                            uVar50 = iVar42 + ~uVar55;
                            uVar53 = uVar53 & 0xffffffff;
                            if ((6 < uVar50) &&
                               ((uVar34 = (ulong)(iVar42 + ~uVar55),
                                pcVar43 + uVar34 + 1 <= local_170[0] + uVar53 ||
                                ((char *)(uVar61 + uVar53 + uVar34) <= pcVar43)))) {
                              if (uVar50 < 0xf) {
                                uVar35 = 0;
                              }
                              else {
                                uVar34 = (ulong)uVar50 + 1;
                                uVar35 = uVar34 & 0x1fffffff0;
                                uVar41 = (ulong)(iVar19 - uVar55) + 1 & 0x1fffffff0;
                                pauVar40 = (undefined1 (*) [16])(local_170[0] + uVar53);
                                pcVar37 = pcVar43;
                                do {
                                  uVar62 = *(undefined8 *)(pcVar37 + 8);
                                  uVar41 = uVar41 - 0x10;
                                  auVar28[9] = (char)((ulong)uVar62 >> 8);
                                  auVar28._0_9_ = *(unkbyte9 *)pcVar37;
                                  auVar28[10] = (char)((ulong)uVar62 >> 0x10);
                                  auVar28[0xb] = (char)((ulong)uVar62 >> 0x18);
                                  auVar28[0xc] = (char)((ulong)uVar62 >> 0x20);
                                  auVar28[0xd] = (char)((ulong)uVar62 >> 0x28);
                                  auVar28[0xe] = (char)((ulong)uVar62 >> 0x30);
                                  auVar28[0xf] = (char)((ulong)uVar62 >> 0x38);
                                  auVar63 = NEON_smax(*pauVar40,auVar28,1);
                                  *(long *)(*pauVar40 + 8) = auVar63._8_8_;
                                  *(long *)*pauVar40 = auVar63._0_8_;
                                  pauVar40 = pauVar40 + 1;
                                  pcVar37 = pcVar37 + 0x10;
                                } while (uVar41 != 0);
                                if (uVar34 == uVar35) goto LAB_0033abc0;
                                if (((uint)uVar34 >> 3 & 1) == 0) {
                                  uVar55 = uVar55 + (int)uVar35;
                                  pcVar43 = pcVar43 + uVar35;
                                  uVar53 = uVar35 + uVar53;
                                  goto LAB_0033ac5c;
                                }
                              }
                              lVar1 = uVar35 + uVar53;
                              uVar50 = iVar19 - uVar55;
                              uVar34 = (ulong)(iVar42 + ~uVar55) + 1;
                              uVar41 = uVar34 & 0x1fffffff8;
                              pcVar37 = pcVar43 + uVar35;
                              uVar53 = uVar41 + uVar53;
                              pcVar43 = pcVar43 + uVar41;
                              uVar55 = uVar55 + (int)uVar41;
                              lVar36 = uVar35 - ((ulong)uVar50 + 1 & 0x1fffffff8);
                              puVar39 = (undefined8 *)(local_170[0] + lVar1);
                              do {
                                lVar36 = lVar36 + 8;
                                uVar62 = NEON_smax(*puVar39,*(undefined8 *)pcVar37,1);
                                *puVar39 = uVar62;
                                pcVar37 = pcVar37 + 8;
                                puVar39 = puVar39 + 1;
                              } while (lVar36 != 0);
                              if (uVar34 == uVar41) goto LAB_0033abc0;
                            }
LAB_0033ac5c:
                            iVar47 = iVar44 - uVar55;
                            pcVar37 = local_170[0] + uVar53;
                            do {
                              cVar31 = *pcVar43;
                              if (*pcVar43 <= *pcVar37) {
                                cVar31 = *pcVar37;
                              }
                              iVar47 = iVar47 + -1;
                              *pcVar37 = cVar31;
                              pcVar43 = pcVar43 + 1;
                              pcVar37 = pcVar37 + 1;
                            } while (iVar47 != 0);
                          }
LAB_0033abc0:
                          uVar51 = uVar51 + 1;
                          pcVar49 = pcVar49 + lVar60;
                        } while ((int)uVar51 < iVar15);
                      }
                      lVar46 = lVar46 + 1;
                    } while (lVar46 < iVar21);
                  }
                  iVar15 = param_4[3];
                  iVar17 = param_4[4];
                  iVar20 = param_4[5];
                  if (iVar45 < 0x10) {
                    uVar53 = 0;
                  }
                  else {
                    uVar23 = *(undefined1 *)(param_1 + 0x20);
                    uVar48 = (undefined1)__c;
                    auVar29[1] = uVar23;
                    auVar29[0] = uVar23;
                    auVar29[2] = uVar23;
                    auVar29[3] = uVar23;
                    auVar29[4] = uVar23;
                    auVar29[5] = uVar23;
                    auVar29[6] = uVar23;
                    auVar29[7] = uVar23;
                    auVar29[8] = uVar23;
                    auVar29[9] = uVar23;
                    auVar29[10] = uVar23;
                    auVar29[0xb] = uVar23;
                    auVar29[0xc] = uVar23;
                    auVar29[0xd] = uVar23;
                    auVar29[0xe] = uVar23;
                    auVar29[0xf] = uVar23;
                    auVar63 = NEON_smin(local_170[0],auVar29,1);
                    auVar25[1] = uVar48;
                    auVar25[0] = uVar48;
                    auVar25[2] = uVar48;
                    auVar25[3] = uVar48;
                    auVar25[4] = uVar48;
                    auVar25[5] = uVar48;
                    auVar25[6] = uVar48;
                    auVar25[7] = uVar48;
                    auVar25[8] = uVar48;
                    auVar25[9] = uVar48;
                    auVar25[10] = uVar48;
                    auVar25[0xb] = uVar48;
                    auVar25[0xc] = uVar48;
                    auVar25[0xd] = uVar48;
                    auVar25[0xe] = uVar48;
                    auVar25[0xf] = uVar48;
                    auVar63 = NEON_smax(auVar63,auVar25,1);
                    puVar39 = (undefined8 *)
                              (param_5 +
                              (iVar57 + (iVar38 + (iVar59 + iVar15 * iVar54) * iVar17) * iVar20));
                    puVar39[1] = auVar63._8_8_;
                    *puVar39 = auVar63._0_8_;
                    if (iVar45 < 0x20) {
                      uVar53 = 0x10;
                    }
                    else {
                      uVar53 = 0x10;
                      do {
                        uVar23 = *(undefined1 *)(param_1 + 0x20);
                        uVar48 = *(undefined1 *)(param_1 + 0x1c);
                        auVar26[1] = uVar23;
                        auVar26[0] = uVar23;
                        auVar26[2] = uVar23;
                        auVar26[3] = uVar23;
                        auVar26[4] = uVar23;
                        auVar26[5] = uVar23;
                        auVar26[6] = uVar23;
                        auVar26[7] = uVar23;
                        auVar26[8] = uVar23;
                        auVar26[9] = uVar23;
                        auVar26[10] = uVar23;
                        auVar26[0xb] = uVar23;
                        auVar26[0xc] = uVar23;
                        auVar26[0xd] = uVar23;
                        auVar26[0xe] = uVar23;
                        auVar26[0xf] = uVar23;
                        auVar63 = NEON_smin(*(undefined1 (*) [16])(local_170[0] + uVar53),auVar26,1)
                        ;
                        auVar30[1] = uVar48;
                        auVar30[0] = uVar48;
                        auVar30[2] = uVar48;
                        auVar30[3] = uVar48;
                        auVar30[4] = uVar48;
                        auVar30[5] = uVar48;
                        auVar30[6] = uVar48;
                        auVar30[7] = uVar48;
                        auVar30[8] = uVar48;
                        auVar30[9] = uVar48;
                        auVar30[10] = uVar48;
                        auVar30[0xb] = uVar48;
                        auVar30[0xc] = uVar48;
                        auVar30[0xd] = uVar48;
                        auVar30[0xe] = uVar48;
                        auVar30[0xf] = uVar48;
                        auVar63 = NEON_smax(auVar63,auVar30,1);
                        puVar39 = (undefined8 *)
                                  (param_5 + (iVar57 + iVar20 * (iVar38 + iVar17 * (iVar59 + iVar54 
                                                  * iVar15))) + uVar53);
                        puVar39[1] = auVar63._8_8_;
                        *puVar39 = auVar63._0_8_;
                        uVar53 = uVar53 + 0x10;
                      } while ((long)uVar53 <= (long)(iVar45 + -0x10));
                    }
                  }
                  if ((int)uVar53 <= iVar18) {
                    uVar53 = uVar53 & 0xffffffff;
                    do {
                      uVar23 = *(undefined1 *)(param_1 + 0x20);
                      uVar48 = *(undefined1 *)(param_1 + 0x1c);
                      uVar62 = NEON_smin(*(undefined8 *)(local_170[0] + uVar53),
                                         CONCAT17(uVar23,CONCAT16(uVar23,CONCAT15(uVar23,CONCAT14(
                                                  uVar23,CONCAT13(uVar23,CONCAT12(uVar23,CONCAT11(
                                                  uVar23,uVar23))))))),1);
                      uVar62 = NEON_smax(uVar62,CONCAT17(uVar48,CONCAT16(uVar48,CONCAT15(uVar48,
                                                  CONCAT14(uVar48,CONCAT13(uVar48,CONCAT12(uVar48,
                                                  CONCAT11(uVar48,uVar48))))))),1);
                      *(undefined8 *)
                       (param_5 + (iVar57 + iVar20 * (iVar38 + iVar17 * (iVar59 + iVar54 * iVar15)))
                       + uVar53) = uVar62;
                      uVar53 = uVar53 + 8;
                    } while ((int)uVar53 <= iVar18);
                  }
                  if ((int)uVar53 < iVar45) {
                    pcVar49 = (char *)(param_5 +
                                      (uVar53 & 0xffffffff) +
                                      (long)(iVar57 + iVar20 * (iVar38 + iVar17 * (iVar59 + iVar54 *
                                                                                            iVar15))
                                            ));
                    pcVar43 = local_170[0] + (uVar53 & 0xffffffff);
                    do {
                      uVar2 = (int)uVar53 + 1;
                      uVar53 = (ulong)uVar2;
                      cVar31 = *(char *)(param_1 + 0x1c);
                      if (*(char *)(param_1 + 0x1c) <= *pcVar43) {
                        cVar31 = *pcVar43;
                      }
                      cVar3 = *(char *)(param_1 + 0x20);
                      if (cVar31 <= *(char *)(param_1 + 0x20)) {
                        cVar3 = cVar31;
                      }
                      *pcVar49 = cVar3;
                      pcVar49 = pcVar49 + 1;
                      pcVar43 = pcVar43 + 1;
                    } while ((int)uVar2 < iVar45);
                  }
                  iVar38 = iVar38 + 1;
                } while (iVar38 != iVar12);
              }
              iVar59 = iVar59 + 1;
              local_1f4 = local_1f4 - iVar13;
              local_1f0 = local_1f0 + iVar13;
            } while (iVar59 != iVar11);
          }
          lVar58 = lVar58 + 0x100;
          local_210 = local_210 + 1;
          iVar44 = iVar22;
        } while (lVar58 < lVar60);
      }
      iVar54 = iVar54 + 1;
    } while (iVar54 != iVar9);
  }
  if (*(long *)(lVar24 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

