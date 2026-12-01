// rea decompile_all
// name: FUN_003b8ecc
// address: 0x3b8ecc
// body: available
// range: 0x3b8ecc-0x3ba22f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3ba218 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3ba220 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3ba228 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3ba22c to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_003b8ecc(long param_1,long *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 ******__ptr;
  bool bVar6;
  int iVar7;
  undefined4 uVar8;
  int *__ptr_00;
  void *pvVar9;
  undefined4 *__s;
  undefined8 *******pppppppuVar10;
  long *plVar11;
  char *pcVar12;
  long lVar13;
  ulong uVar14;
  int *piVar15;
  ulong uVar16;
  undefined1 *puVar17;
  long *plVar18;
  long lVar19;
  undefined8 ***pppuVar20;
  undefined8 *puVar21;
  ulong uVar22;
  long *plVar23;
  long lVar24;
  undefined1 *puVar25;
  undefined8 ***pppuVar26;
  long *plVar27;
  undefined8 ****ppppuVar28;
  undefined8 ***pppuVar29;
  long *plVar30;
  void *pvVar31;
  code *pcVar32;
  undefined8 *puVar33;
  long *plVar34;
  uint *puVar35;
  undefined8 uVar36;
  long lVar37;
  size_t __n;
  ulong uVar38;
  undefined1 *__n_00;
  undefined2 uVar39;
  code *local_250;
  code *pcStack_248;
  undefined1 *puStack_240;
  undefined1 *puStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  char *pcStack_220;
  undefined8 uStack_218;
  undefined4 *local_208;
  undefined4 *local_200;
  undefined4 *local_1f8;
  long local_1f0;
  undefined8 *local_1e8;
  undefined1 local_1dc [4];
  long *local_1d8;
  long *local_1d0;
  long local_1c8;
  void *local_1c0;
  undefined8 uStack_1b8;
  undefined8 *local_1b0;
  undefined8 uStack_1a8;
  undefined4 local_1a0;
  void *local_190;
  ulong uStack_188;
  undefined8 *local_180;
  undefined8 uStack_178;
  undefined4 local_170;
  undefined8 ******local_160;
  undefined8 ***pppuStack_158;
  undefined8 *local_150;
  undefined8 uStack_148;
  undefined4 local_140;
  int *local_138;
  undefined8 *******local_130;
  undefined8 *******local_128;
  undefined8 local_120;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  lVar37 = *param_2;
  plVar18 = (long *)(lVar37 + 0x48);
  if (*(long *)(lVar37 + 0x60) != 0) {
    puVar33 = *(void **)(lVar37 + 0x58);
    while (puVar33 != (void *)0x0) {
      pvVar31 = (void *)*puVar33;
      free(puVar33);
      puVar33 = pvVar31;
    }
    lVar13 = *(long *)(lVar37 + 0x50);
    *(undefined8 *)(lVar37 + 0x58) = 0;
    if (lVar13 != 0) {
      lVar19 = 0;
      do {
        *(undefined8 *)(*plVar18 + lVar19 * 8) = 0;
        lVar19 = lVar19 + 1;
      } while (lVar13 != lVar19);
    }
    *(undefined8 *)(lVar37 + 0x60) = 0;
  }
  plVar23 = (long *)(lVar37 + 0x30);
  plVar11 = (long *)(lVar37 + 0x70);
  *(long *)(lVar37 + 0x38) = *plVar23;
  if (*(long *)(lVar37 + 0x88) != 0) {
    puVar33 = *(void **)(lVar37 + 0x80);
    while (puVar33 != (void *)0x0) {
      pvVar31 = (void *)*puVar33;
      free(puVar33);
      puVar33 = pvVar31;
    }
    lVar13 = *(long *)(lVar37 + 0x78);
    *(undefined8 *)(lVar37 + 0x80) = 0;
    if (lVar13 != 0) {
      lVar19 = 0;
      do {
        *(undefined8 *)(*plVar11 + lVar19 * 8) = 0;
        lVar19 = lVar19 + 1;
      } while (lVar13 != lVar19);
    }
    *(undefined8 *)(lVar37 + 0x88) = 0;
  }
  plVar34 = (long *)(lVar37 + 0x98);
  if (*(long *)(lVar37 + 0xb0) != 0) {
    puVar33 = *(void **)(lVar37 + 0xa8);
    while (puVar33 != (void *)0x0) {
      pvVar31 = (void *)*puVar33;
      free(puVar33);
      puVar33 = pvVar31;
    }
    lVar13 = *(long *)(lVar37 + 0xa0);
    *(undefined8 *)(lVar37 + 0xa8) = 0;
    if (lVar13 != 0) {
      lVar19 = 0;
      do {
        *(undefined8 *)(*plVar34 + lVar19 * 8) = 0;
        lVar19 = lVar19 + 1;
      } while (lVar13 != lVar19);
    }
    *(undefined8 *)(lVar37 + 0xb0) = 0;
  }
  local_138 = (int *)0x0;
  iVar7 = (**(code **)(param_1 + 8))(param_1,&local_138);
  if (iVar7 == 0) {
    pppuStack_158 = (undefined8 ***)0x0;
    local_160 = (undefined8 ******)0x0;
    uStack_148 = 0;
    local_150 = (undefined8 *)0x0;
    local_140 = 0x3f800000;
    uStack_188 = 0;
    local_190 = (void *)0x0;
    uStack_178 = 0;
    local_180 = (undefined8 *)0x0;
    local_170 = 0x3f800000;
    uStack_1b8 = 0;
    local_1c0 = (void *)0x0;
    uStack_1a8 = 0;
    local_1b0 = (undefined8 *)0x0;
    local_1a0 = 0x3f800000;
    __ptr_00 = (int *)FUN_00443298(*local_138);
    *__ptr_00 = 0;
    if (0 < *local_138) {
      lVar13 = 0;
      do {
        local_1d8 = (long *)0x0;
        local_208 = (undefined4 *)0x0;
        local_1e8 = (undefined8 *)CONCAT44(local_1e8._4_4_,local_138[lVar13 + 1]);
        iVar7 = (**(code **)(param_1 + 0x38))(param_1,local_138[lVar13 + 1],&local_1d8,&local_208);
        if (iVar7 == 0) {
          if (local_208[10] == 6) {
            if ((*(int *)*local_1d8 == 1) && (*(int *)local_1d8[1] == 1)) {
              iVar2 = ((int *)*local_1d8)[1];
              uVar14 = (ulong)iVar2;
              lVar19 = *(long *)(param_1 + 0x10);
              iVar7 = *(int *)(lVar19 + uVar14 * 0x70);
              if (iVar7 == 9) {
                bVar6 = *(long *)(lVar19 + uVar14 * 0x70 + 0x58) != 0;
                lVar24 = *(long *)(lVar19 + uVar14 * 0x70 + 0x60);
              }
              else {
                bVar6 = false;
                lVar24 = *(long *)(lVar19 + uVar14 * 0x70 + 0x60);
              }
              if (lVar24 == 0) {
                piVar15 = (int *)(lVar19 + uVar14 * 0x70 + 0x20);
                if (*piVar15 == 1) {
LAB_003b95e4:
                  if ((!(bool)(iVar7 != 10 & (bVar6 ^ 1U))) &&
                     (*(int *)(lVar19 + (long)((int *)local_1d8[1])[1] * 0x70) == 1)) {
                    FUN_003bfd94(plVar11,&local_1e8,&local_1e8);
                    uVar8 = (int)local_1e8;
                    local_130 = (undefined8 *******)(local_1d8[1] + 4);
                    lVar19 = FUN_00250094(&local_160,local_130,&DAT_001469ea,&local_130,&local_1f0);
                    *(undefined4 *)(lVar19 + 0x14) = uVar8;
                    FUN_003bfd94(&local_190,local_1d8[1] + 4,local_1d8[1] + 4);
                    if (*piVar15 != 1) {
                      FUN_003bfd94(&local_1c0,*local_1d8 + 4,*local_1d8 + 4);
                    }
                    uVar14 = *(ulong *)(lVar37 + 0xa0);
                    if (uVar14 != 0) {
                      uVar36 = CONCAT17(POPCOUNT((char)(uVar14 >> 0x38)),
                                        CONCAT16(POPCOUNT((char)(uVar14 >> 0x30)),
                                                 CONCAT15(POPCOUNT((char)(uVar14 >> 0x28)),
                                                          CONCAT14(POPCOUNT((char)(uVar14 >> 0x20)),
                                                                   CONCAT13(POPCOUNT((char)(uVar14 
                                                  >> 0x18)),
                                                  CONCAT12(POPCOUNT((char)(uVar14 >> 0x10)),
                                                           CONCAT11(POPCOUNT((char)(uVar14 >> 8)),
                                                                    POPCOUNT((char)uVar14))))))));
                      uVar39 = NEON_uaddlv(uVar36,1);
                      uVar16 = CONCAT62((int6)((ulong)uVar36 >> 0x10),uVar39) & 0xffffffff;
                      iVar7 = *(int *)(*local_1d8 + 4);
                      uVar38 = (ulong)iVar7;
                      if (uVar16 < 2) {
                        uVar22 = uVar14 - 1 & uVar38;
                      }
                      else {
                        uVar22 = uVar38;
                        if (uVar14 <= uVar38) {
                          uVar22 = 0;
                          if (uVar14 != 0) {
                            uVar22 = uVar38 / uVar14;
                          }
                          uVar22 = uVar38 - uVar22 * uVar14;
                        }
                      }
                      plVar27 = *(long **)(*plVar34 + uVar22 * 8);
                      if ((plVar27 != (long *)0x0) &&
                         (plVar27 = (long *)*plVar27, plVar27 != (long *)0x0)) {
                        if (uVar16 < 2) {
                          do {
                            if (plVar27[1] == uVar38) {
                              if ((int)plVar27[2] == iVar7) goto LAB_003b91dc;
                            }
                            else if ((plVar27[1] & uVar14 - 1) != uVar22) break;
                            plVar27 = (long *)*plVar27;
                          } while (plVar27 != (long *)0x0);
                        }
                        else {
                          do {
                            uVar16 = plVar27[1];
                            if (uVar16 == uVar38) {
                              if ((int)plVar27[2] == iVar7) goto LAB_003b91dc;
                            }
                            else {
                              if (uVar14 <= uVar16) {
                                uVar4 = 0;
                                if (uVar14 != 0) {
                                  uVar4 = uVar16 / uVar14;
                                }
                                uVar16 = uVar16 - uVar4 * uVar14;
                              }
                              if (uVar16 != uVar22) break;
                            }
                            plVar27 = (long *)*plVar27;
                          } while (plVar27 != (long *)0x0);
                        }
                      }
                    }
                    goto LAB_003b90a8;
                  }
                }
                else if (uStack_188 != 0) {
                  uVar36 = CONCAT17(POPCOUNT((char)(uStack_188 >> 0x38)),
                                    CONCAT16(POPCOUNT((char)(uStack_188 >> 0x30)),
                                             CONCAT15(POPCOUNT((char)(uStack_188 >> 0x28)),
                                                      CONCAT14(POPCOUNT((char)(uStack_188 >> 0x20)),
                                                               CONCAT13(POPCOUNT((char)(uStack_188
                                                                                       >> 0x18)),
                                                                        CONCAT12(POPCOUNT((char)(
                                                  uStack_188 >> 0x10)),
                                                  CONCAT11(POPCOUNT((char)(uStack_188 >> 8)),
                                                           POPCOUNT((char)uStack_188))))))));
                  uVar39 = NEON_uaddlv(uVar36,1);
                  uVar38 = CONCAT62((int6)((ulong)uVar36 >> 0x10),uVar39) & 0xffffffff;
                  if (uVar38 < 2) {
                    uVar16 = uStack_188 - 1 & uVar14;
                  }
                  else {
                    uVar16 = uVar14;
                    if (uStack_188 <= uVar14) {
                      uVar16 = 0;
                      if (uStack_188 != 0) {
                        uVar16 = uVar14 / uStack_188;
                      }
                      uVar16 = uVar14 - uVar16 * uStack_188;
                    }
                  }
                  plVar27 = *(long **)((long)local_190 + uVar16 * 8);
                  if ((plVar27 != (long *)0x0) &&
                     (plVar27 = (long *)*plVar27, plVar27 != (long *)0x0)) {
                    if (uVar38 < 2) {
                      do {
                        if (plVar27[1] == uVar14) {
                          if ((int)plVar27[2] == iVar2) goto LAB_003b95e4;
                        }
                        else if ((plVar27[1] & uStack_188 - 1) != uVar16) break;
                        plVar27 = (long *)*plVar27;
                      } while (plVar27 != (long *)0x0);
                    }
                    else {
                      do {
                        uVar38 = plVar27[1];
                        if (uVar38 == uVar14) {
                          if ((int)plVar27[2] == iVar2) goto LAB_003b95e4;
                        }
                        else {
                          if (uStack_188 <= uVar38) {
                            uVar22 = 0;
                            if (uStack_188 != 0) {
                              uVar22 = uVar38 / uStack_188;
                            }
                            uVar38 = uVar38 - uVar22 * uStack_188;
                          }
                          if (uVar38 != uVar16) break;
                        }
                        plVar27 = (long *)*plVar27;
                      } while (plVar27 != (long *)0x0);
                    }
                  }
                }
              }
            }
          }
          else if (((local_208[10] == 0x7c) && (*(int *)*local_1d8 == 1)) &&
                  (*(int *)local_1d8[1] == 1)) {
            lVar24 = (long)((int *)*local_1d8)[1];
            lVar19 = *(long *)(param_1 + 0x10);
            if (((*(int *)(lVar19 + lVar24 * 0x70 + 0x20) == 1) &&
                (*(long *)(lVar19 + lVar24 * 0x70 + 0x60) != 0)) &&
               ((uVar3 = *(uint *)(lVar19 + lVar24 * 0x70), uVar3 < 0xb &&
                (((1 << (ulong)(uVar3 & 0x1f) & 0x602U) != 0 &&
                 (*(uint *)(lVar19 + (long)((int *)local_1d8[1])[1] * 0x70) == uVar3)))))) {
              FUN_003bfd94(plVar11,&local_1e8,&local_1e8);
              uVar8 = (int)local_1e8;
              local_130 = (undefined8 *******)(local_1d8[1] + 4);
              lVar19 = FUN_00250094(&local_160,local_130,&DAT_001469ea,&local_130,&local_1f0);
              *(undefined4 *)(lVar19 + 0x14) = uVar8;
              FUN_003bfd94(&local_190,local_1d8[1] + 4,local_1d8[1] + 4);
LAB_003b91dc:
              FUN_003bfd94(plVar34,local_1d8[1] + 4,local_1d8[1] + 4);
              goto LAB_003b90a8;
            }
          }
          local_130 = (undefined8 *******)0x0;
          local_128 = (undefined8 *******)0x0;
          local_120 = 0;
          iVar7 = FUN_003ba230(0,lVar37,param_1,local_208,local_1d8,(ulong)local_1e8 & 0xffffffff,
                               &local_190,&local_130);
          if (local_130 != (undefined8 *******)0x0) {
            local_128 = local_130;
            free(local_130);
          }
          piVar15 = (int *)*local_1d8;
          if (iVar7 == 0) {
            if (0 < *piVar15) {
              lVar19 = 0;
              plVar27 = local_1d8;
LAB_003b92e4:
              piVar15 = piVar15 + lVar19 + 1;
              iVar7 = *piVar15;
              uVar14 = (ulong)iVar7;
              if (uStack_188 != 0) {
                uVar36 = CONCAT17(POPCOUNT((char)(uStack_188 >> 0x38)),
                                  CONCAT16(POPCOUNT((char)(uStack_188 >> 0x30)),
                                           CONCAT15(POPCOUNT((char)(uStack_188 >> 0x28)),
                                                    CONCAT14(POPCOUNT((char)(uStack_188 >> 0x20)),
                                                             CONCAT13(POPCOUNT((char)(uStack_188 >>
                                                                                     0x18)),
                                                                      CONCAT12(POPCOUNT((char)(
                                                  uStack_188 >> 0x10)),
                                                  CONCAT11(POPCOUNT((char)(uStack_188 >> 8)),
                                                           POPCOUNT((char)uStack_188))))))));
                uVar39 = NEON_uaddlv(uVar36,1);
                uVar38 = CONCAT62((int6)((ulong)uVar36 >> 0x10),uVar39) & 0xffffffff;
                if (uVar38 < 2) {
                  uVar16 = uStack_188 - 1 & uVar14;
                }
                else {
                  uVar16 = uVar14;
                  if (uStack_188 <= uVar14) {
                    uVar16 = 0;
                    if (uStack_188 != 0) {
                      uVar16 = uVar14 / uStack_188;
                    }
                    uVar16 = uVar14 - uVar16 * uStack_188;
                  }
                }
                plVar30 = *(long **)((long)local_190 + uVar16 * 8);
                if (plVar30 != (long *)0x0) {
                  plVar30 = (long *)*plVar30;
                  if (plVar30 != (long *)0x0) {
                    if (uVar38 < 2) {
                      do {
                        if (plVar30[1] == uVar14) {
                          if ((int)plVar30[2] == iVar7) goto LAB_003b92c0;
                        }
                        else if ((plVar30[1] & uStack_188 - 1) != uVar16) break;
                        plVar30 = (long *)*plVar30;
                      } while (plVar30 != (long *)0x0);
                    }
                    else {
                      do {
                        uVar38 = plVar30[1];
                        if (uVar38 == uVar14) {
                          if ((int)plVar30[2] == iVar7) goto LAB_003b92c0;
                        }
                        else {
                          if (uStack_188 <= uVar38) {
                            uVar22 = 0;
                            if (uStack_188 != 0) {
                              uVar22 = uVar38 / uStack_188;
                            }
                            uVar38 = uVar38 - uVar22 * uStack_188;
                          }
                          if (uVar38 != uVar16) break;
                        }
                        plVar30 = (long *)*plVar30;
                      } while (plVar30 != (long *)0x0);
                    }
                  }
                }
              }
              goto LAB_003b92d0;
            }
LAB_003b93bc:
            iVar7 = *__ptr_00;
            *__ptr_00 = iVar7 + 1;
            __ptr_00[(long)iVar7 + 1] = (int)local_1e8;
          }
          else if (0 < *piVar15) {
            lVar19 = 0;
            plVar27 = local_1d8;
LAB_003b93f4:
            if (pppuStack_158 != (undefined8 ***)0x0) {
              uVar36 = CONCAT17(POPCOUNT((char)((ulong)pppuStack_158 >> 0x38)),
                                CONCAT16(POPCOUNT((char)((ulong)pppuStack_158 >> 0x30)),
                                         CONCAT15(POPCOUNT((char)((ulong)pppuStack_158 >> 0x28)),
                                                  CONCAT14(POPCOUNT((char)((ulong)pppuStack_158 >>
                                                                          0x20)),
                                                           CONCAT13(POPCOUNT((char)((ulong)
                                                  pppuStack_158 >> 0x18)),
                                                  CONCAT12(POPCOUNT((char)((ulong)pppuStack_158 >>
                                                                          0x10)),
                                                           CONCAT11(POPCOUNT((char)((ulong)
                                                  pppuStack_158 >> 8)),POPCOUNT((char)pppuStack_158)
                                                  )))))));
              iVar7 = piVar15[lVar19 + 1];
              pppuVar20 = (undefined8 ***)(long)iVar7;
              uVar39 = NEON_uaddlv(uVar36,1);
              uVar14 = CONCAT62((int6)((ulong)uVar36 >> 0x10),uVar39) & 0xffffffff;
              if (uVar14 < 2) {
                pppuVar26 = (undefined8 ***)((long)pppuStack_158 - 1U & (ulong)pppuVar20);
              }
              else {
                pppuVar26 = pppuVar20;
                if (pppuStack_158 <= pppuVar20) {
                  uVar38 = 0;
                  if (pppuStack_158 != (undefined8 ***)0x0) {
                    uVar38 = (ulong)pppuVar20 / (ulong)pppuStack_158;
                  }
                  pppuVar26 = (undefined8 ***)((long)pppuVar20 - uVar38 * (long)pppuStack_158);
                }
              }
              if (local_160[(long)pppuVar26] != (undefined8 *****)0x0) {
                ppppuVar28 = *local_160[(long)pppuVar26];
                if (ppppuVar28 != (undefined8 ****)0x0) {
                  if (uVar14 < 2) {
                    do {
                      if (ppppuVar28[1] == pppuVar20) {
                        if (*(int *)(ppppuVar28 + 2) == iVar7) goto LAB_003b94cc;
                      }
                      else if ((undefined8 ***)((ulong)ppppuVar28[1] & (long)pppuStack_158 - 1U) !=
                               pppuVar26) break;
                      ppppuVar28 = (undefined8 ****)*ppppuVar28;
                    } while (ppppuVar28 != (undefined8 ****)0x0);
                  }
                  else {
                    do {
                      pppuVar29 = ppppuVar28[1];
                      if (pppuVar29 == pppuVar20) {
                        if (*(int *)(ppppuVar28 + 2) == iVar7) goto LAB_003b94cc;
                      }
                      else {
                        if (pppuStack_158 <= pppuVar29) {
                          uVar14 = 0;
                          if (pppuStack_158 != (undefined8 ***)0x0) {
                            uVar14 = (ulong)pppuVar29 / (ulong)pppuStack_158;
                          }
                          pppuVar29 = (undefined8 ***)
                                      ((long)pppuVar29 - uVar14 * (long)pppuStack_158);
                        }
                        if (pppuVar29 != pppuVar26) break;
                      }
                      ppppuVar28 = (undefined8 ****)*ppppuVar28;
                    } while (ppppuVar28 != (undefined8 ****)0x0);
                  }
                }
              }
            }
            goto LAB_003b93e0;
          }
        }
        else {
          (**(code **)(param_1 + 0x28))
                    (param_1,"Unable to get node and registration for node %d.",
                     (ulong)local_1e8 & 0xffffffff);
        }
LAB_003b90a8:
        lVar13 = lVar13 + 1;
      } while (lVar13 < *local_138);
    }
    puVar33 = local_1b0;
    local_1d0 = (long *)0x0;
    local_1c8 = 0;
    local_1d8 = (long *)0x0;
    if (local_1b0 != (undefined8 *)0x0) {
      lVar13 = 0;
      uVar14 = 0xffffffffffffffff;
      puVar21 = local_1b0;
      do {
        puVar21 = (undefined8 *)*puVar21;
        uVar14 = uVar14 + 1;
        lVar13 = lVar13 + 4;
      } while (puVar21 != (undefined8 *)0x0);
      if (0x3ffffffffffffffe < uVar14) {
                    /* WARNING: Subroutine does not return */
        FUN_00488a90(&local_1d8);
      }
      local_1d8 = (long *)FUN_004855e0(lVar13);
      local_1c8 = (long)local_1d8 + lVar13;
      plVar11 = local_1d8;
      do {
        local_1d0 = (long *)((long)plVar11 + 4);
        *(int *)plVar11 = *(int *)(puVar33 + 2);
        puVar33 = (undefined8 *)*puVar33;
        plVar11 = local_1d0;
      } while (puVar33 != (undefined8 *)0x0);
    }
    local_130 = &local_160;
    FUN_003c0a50(local_1d8,local_1d0,&local_130);
    plVar11 = local_1d0;
    if (local_1d8 != local_1d0) {
      plVar34 = local_1d8;
      do {
        local_130 = (undefined8 *******)local_1dc;
        local_1dc = SUB84(*plVar34,0);
        lVar13 = FUN_00250094(&local_160,local_1dc,&DAT_001469ea,&local_130,&local_208);
        uVar8 = *(undefined4 *)(lVar13 + 0x14);
        local_1f0 = 0;
        local_1e8 = (undefined8 *)0x0;
        iVar7 = (**(code **)(param_1 + 0x38))(param_1,uVar8,&local_1e8,&local_1f0);
        if (iVar7 != 0) {
          (**(code **)(param_1 + 0x28))
                    (param_1,"Unable to get node and registration for node %d.",uVar8);
LAB_003ba108:
          free(__ptr_00);
          __ptr_00 = (int *)0x0;
          goto joined_r0x003ba118;
        }
        iVar7 = *(int *)*local_1e8;
        if (iVar7 != 1) {
          pcVar12 = "unexpected number of inputs (%d) in node %d";
LAB_003ba084:
          (**(code **)(param_1 + 0x28))(param_1,pcVar12,iVar7,uVar8);
          goto LAB_003ba108;
        }
        iVar7 = *(int *)local_1e8[1];
        if (iVar7 != 1) {
          pcVar12 = "unexpected number of outputs (%d) in node %d";
          goto LAB_003ba084;
        }
        iVar7 = ((int *)*local_1e8)[1];
        uVar38 = (ulong)iVar7;
        lVar13 = *(long *)(param_1 + 0x10);
        uVar14 = *(ulong *)(lVar37 + 0x50);
        if (uVar14 != 0) {
          uVar36 = CONCAT17(POPCOUNT((char)(uVar14 >> 0x38)),
                            CONCAT16(POPCOUNT((char)(uVar14 >> 0x30)),
                                     CONCAT15(POPCOUNT((char)(uVar14 >> 0x28)),
                                              CONCAT14(POPCOUNT((char)(uVar14 >> 0x20)),
                                                       CONCAT13(POPCOUNT((char)(uVar14 >> 0x18)),
                                                                CONCAT12(POPCOUNT((char)(uVar14 >>
                                                                                        0x10)),
                                                                         CONCAT11(POPCOUNT((char)(
                                                  uVar14 >> 8)),POPCOUNT((char)uVar14))))))));
          uVar39 = NEON_uaddlv(uVar36,1);
          uVar16 = CONCAT62((int6)((ulong)uVar36 >> 0x10),uVar39) & 0xffffffff;
          if (uVar16 < 2) {
            uVar22 = uVar14 - 1 & uVar38;
          }
          else {
            uVar22 = uVar38;
            if (uVar14 <= uVar38) {
              uVar22 = 0;
              if (uVar14 != 0) {
                uVar22 = uVar38 / uVar14;
              }
              uVar22 = uVar38 - uVar22 * uVar14;
            }
          }
          plVar27 = *(long **)(*plVar18 + uVar22 * 8);
          if ((plVar27 != (long *)0x0) && (plVar27 = (long *)*plVar27, plVar27 != (long *)0x0)) {
            if (uVar16 < 2) {
              do {
                if (plVar27[1] == uVar38) {
                  if ((int)plVar27[2] == iVar7) goto LAB_003b9ae4;
                }
                else if ((plVar27[1] & uVar14 - 1) != uVar22) break;
                plVar27 = (long *)*plVar27;
              } while (plVar27 != (long *)0x0);
            }
            else {
              do {
                uVar16 = plVar27[1];
                if (uVar16 == uVar38) {
                  if ((int)plVar27[2] == iVar7) goto LAB_003b9ae4;
                }
                else {
                  if (uVar14 <= uVar16) {
                    uVar4 = 0;
                    if (uVar14 != 0) {
                      uVar4 = uVar16 / uVar14;
                    }
                    uVar16 = uVar16 - uVar4 * uVar14;
                  }
                  if (uVar16 != uVar22) break;
                }
                plVar27 = (long *)*plVar27;
              } while (plVar27 != (long *)0x0);
            }
          }
        }
        iVar2 = *(int *)(lVar13 + uVar38 * 0x70 + 0x20);
        if (iVar2 != 1) {
          (**(code **)(param_1 + 0x28))
                    (param_1,"unexpected allocation type (%d) in tensor %d in node %d (%d)",iVar2,
                     iVar7,uVar8,*(undefined4 *)(local_1f0 + 0x28));
          goto LAB_003ba108;
        }
        plVar27 = (long *)0x0;
LAB_003b9ae4:
        lVar19 = (long)(int)local_1dc;
        piVar15 = (int *)(lVar13 + lVar19 * 0x70);
        iVar7 = *piVar15;
        uVar14 = *(ulong *)(piVar15 + 10);
        if (iVar7 == 10) {
          uVar16 = uVar14 >> 1;
        }
        else {
          uVar16 = uVar14;
          if (iVar7 != 9) {
            if (iVar7 != 1) {
              pcVar32 = *(code **)(param_1 + 0x28);
              uVar36 = FUN_004436ec();
              (*pcVar32)(param_1,"unexpected datatype (%s) in tensor %d in node %d",uVar36,
                         *(undefined4 *)(local_1e8[1] + 4),uVar8);
              goto LAB_003ba108;
            }
            uVar16 = uVar14 >> 2;
          }
        }
        pvVar31 = *(void **)(lVar37 + 0x30);
        puVar25 = *(undefined1 **)(lVar37 + 0x38);
        __n_00 = puVar25 + -(long)pvVar31;
        puVar17 = puVar25;
        if (((ulong)__n_00 & 0xf) == 0) {
          puVar17 = __n_00 + uVar14;
          bVar6 = __n_00 == puVar17;
          if (puVar17 <= __n_00) goto LAB_003b9c7c;
LAB_003b9b54:
          if ((ulong)(*(long *)(lVar37 + 0x40) - (long)puVar25) < uVar14) {
            if ((long)puVar17 < 0) {
LAB_003ba214:
                    /* WARNING: Subroutine does not return */
              FUN_00488a90(plVar23);
            }
            uVar22 = *(long *)(lVar37 + 0x40) - (long)pvVar31;
            puVar25 = (undefined1 *)(uVar22 * 2);
            if (puVar17 <= puVar25) {
              puVar17 = puVar25;
            }
            if (0x3ffffffffffffffe < uVar22) {
              puVar17 = (undefined1 *)0x7fffffffffffffff;
            }
            if (puVar17 == (undefined1 *)0x0) {
              pvVar9 = (void *)0x0;
            }
            else {
              pvVar9 = (void *)FUN_004855e0(puVar17);
            }
            memset((undefined1 *)((long)pvVar9 + (long)__n_00),0,uVar14);
            if (0 < (long)__n_00) {
              memcpy(pvVar9,pvVar31,(size_t)__n_00);
            }
            *(void **)(lVar37 + 0x30) = pvVar9;
            *(undefined1 **)(lVar37 + 0x38) = (undefined1 *)((long)pvVar9 + (long)__n_00) + uVar14;
            *(undefined1 **)(lVar37 + 0x40) = (undefined1 *)((long)pvVar9 + (long)puVar17);
            if (pvVar31 != (void *)0x0) {
              free(pvVar31);
            }
          }
          else {
            puVar17 = puVar25;
            if (uVar14 != 0) {
              puVar17 = puVar25 + uVar14;
              memset(puVar25,0,uVar14);
            }
            *(undefined1 **)(lVar37 + 0x38) = puVar17;
          }
        }
        else {
          do {
            if (puVar17 < *(undefined1 **)(lVar37 + 0x40)) {
              puVar25 = puVar17 + 1;
              *puVar17 = 0;
              *(undefined1 **)(lVar37 + 0x38) = puVar25;
            }
            else {
              puVar17 = __n_00 + 1;
              if ((long)puVar17 < 0) goto LAB_003ba214;
              uVar14 = (long)*(undefined1 **)(lVar37 + 0x40) - (long)pvVar31;
              puVar25 = (undefined1 *)(uVar14 * 2);
              if (puVar17 <= puVar25) {
                puVar17 = puVar25;
              }
              if (0x3ffffffffffffffe < uVar14) {
                puVar17 = (undefined1 *)0x7fffffffffffffff;
              }
              if (puVar17 == (undefined1 *)0x0) {
                pvVar9 = (void *)0x0;
                *__n_00 = 0;
                puVar25 = __n_00;
              }
              else {
                pvVar9 = (void *)FUN_004855e0(puVar17);
                puVar25 = (undefined1 *)((long)pvVar9 + (long)__n_00);
                *puVar25 = 0;
              }
              puVar25 = puVar25 + 1;
              if (0 < (long)__n_00) {
                memcpy(pvVar9,pvVar31,(size_t)__n_00);
              }
              *(void **)(lVar37 + 0x30) = pvVar9;
              *(undefined1 **)(lVar37 + 0x38) = puVar25;
              *(undefined1 **)(lVar37 + 0x40) = (undefined1 *)((long)pvVar9 + (long)puVar17);
              if (pvVar31 != (void *)0x0) {
                free(pvVar31);
                puVar25 = *(undefined1 **)(lVar37 + 0x38);
              }
            }
            pvVar31 = (void *)*plVar23;
            __n_00 = puVar25 + -(long)pvVar31;
            puVar17 = puVar25;
          } while (((ulong)__n_00 & 0xf) != 0);
          uVar14 = *(ulong *)(*(long *)(param_1 + 0x10) + (long)(int)local_1dc * 0x70 + 0x28);
          puVar17 = __n_00 + uVar14;
          bVar6 = __n_00 == puVar17;
          if (__n_00 < puVar17) goto LAB_003b9b54;
LAB_003b9c7c:
          if (!bVar6) {
            *(undefined1 **)(lVar37 + 0x38) = (undefined1 *)((long)pvVar31 + (long)puVar17);
          }
        }
        if (plVar27 == (long *)0x0) {
          lVar24 = *(long *)(lVar13 + uVar38 * 0x70 + 8);
        }
        else {
          lVar24 = *plVar23 + plVar27[3];
        }
        piVar15 = (int *)(lVar13 + uVar38 * 0x70);
        puVar25 = __n_00 + *plVar23;
        iVar7 = *(int *)(local_1f0 + 0x28);
        if (iVar7 == 0x7c) {
          plVar27 = (long *)(lVar13 + lVar19 * 0x70 + 0x10);
          uVar3 = *(uint *)*plVar27;
          local_208 = (undefined4 *)0x0;
          local_200 = (undefined4 *)0x0;
          local_1f8 = (undefined4 *)0x0;
          if (uVar3 != 0) {
            if ((int)uVar3 < 0) {
                    /* WARNING: Subroutine does not return */
              FUN_00488a90(&local_208);
            }
            __n = (long)(int)uVar3 * 4;
            __s = (undefined4 *)FUN_004855e0(__n);
            puVar1 = __s + (int)uVar3;
            local_208 = __s;
            local_1f8 = puVar1;
            memset(__s,0,__n);
            *__s = *(undefined4 *)(*plVar27 + 4);
            local_200 = puVar1;
            if ((uVar3 != 1) && (__s[1] = *(undefined4 *)(*plVar27 + 8), uVar3 != 2)) {
              lVar19 = 0;
              do {
                lVar24 = lVar19 + 1;
                local_208[lVar19 + 2] = *(undefined4 *)(*plVar27 + lVar19 * 4 + 0xc);
                lVar19 = lVar24;
              } while ((ulong)uVar3 - 2 != lVar24);
            }
          }
          iVar7 = *piVar15;
          puVar33 = (undefined8 *)(lVar13 + uVar38 * 0x70 + 0x60);
          if (iVar7 == 1) {
            uVar14 = *(ulong *)(*(long *)(param_1 + 0x10) + (long)(int)local_1dc * 0x70 + 0x28);
            FUN_0042cedc(&local_130,&local_208,*puVar33);
            FUN_0042de9c(&local_130,*(undefined8 *)(lVar13 + uVar38 * 0x70 + 8),uVar14 >> 2,puVar25,
                         param_1);
            FUN_002471c8(&local_130);
          }
          else if (iVar7 == 9) {
            uVar36 = *(undefined8 *)(*(long *)(param_1 + 0x10) + (long)(int)local_1dc * 0x70 + 0x28)
            ;
            FUN_0042cedc(&local_130,&local_208,*puVar33);
            FUN_0042d92c(&local_130,*(undefined8 *)(lVar13 + uVar38 * 0x70 + 8),uVar36,puVar25,
                         param_1);
            FUN_002471c8(&local_130);
          }
          else if (iVar7 == 10) {
            uVar14 = *(ulong *)(*(long *)(param_1 + 0x10) + (long)(int)local_1dc * 0x70 + 0x28);
            FUN_0042cedc(&local_130,&local_208,*puVar33);
            FUN_0042e400(&local_130,*(undefined8 *)(lVar13 + uVar38 * 0x70 + 8),uVar14 >> 1,puVar25,
                         param_1);
            FUN_002471c8(&local_130);
          }
          if (local_208 != (undefined4 *)0x0) {
            local_200 = local_208;
            free(local_208);
          }
        }
        else {
          if (iVar7 != 6) {
            (**(code **)(param_1 + 0x28))
                      (param_1,"unexpected op registration %d at node %d",iVar7,uVar8);
            goto LAB_003ba108;
          }
          iVar7 = *piVar15;
          if (iVar7 == 9) {
            plVar27 = *(long **)(lVar13 + uVar38 * 0x70 + 0x58);
            if (*(int *)*plVar27 == 1) {
              puVar35 = *(uint **)(lVar13 + uVar38 * 0x70 + 0x10);
              uVar3 = *puVar35;
              local_130 = (undefined8 *******)CONCAT44(local_130._4_4_,uVar3);
              pppppppuVar10 = &local_128;
              if (5 < (int)uVar3) {
                pppppppuVar10 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar3 << 2);
                local_128 = pppppppuVar10;
              }
              memcpy(pppppppuVar10,puVar35 + 1,(long)(int)uVar3 << 2);
              lVar13 = lVar13 + uVar38 * 0x70;
              FUN_003c3444((double)*(float *)(lVar13 + 0x18),lVar24,puVar25,&local_130,
                           *(undefined4 *)(lVar13 + 0x1c));
            }
            else {
              puVar35 = *(uint **)(lVar13 + uVar38 * 0x70 + 0x10);
              uVar3 = *puVar35;
              local_130 = (undefined8 *******)CONCAT44(local_130._4_4_,uVar3);
              pppppppuVar10 = &local_128;
              if (5 < (int)uVar3) {
                pppppppuVar10 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar3 << 2);
                local_128 = pppppppuVar10;
              }
              memcpy(pppppppuVar10,puVar35 + 1,(long)(int)uVar3 << 2);
              FUN_003c35a0(lVar24,puVar25,&local_130,plVar27[1] + 4,*plVar27 + 4,(int)plVar27[2]);
            }
            if ((5 < (int)local_130) && (local_128 != (undefined8 *******)0x0)) {
              free(local_128);
            }
          }
          else if (iVar7 == 10) {
            FUN_003c3330(lVar24,puVar25,uVar16);
          }
        }
        local_130 = (undefined8 *******)local_1dc;
        lVar13 = FUN_003c1b10(plVar18,local_1dc,&DAT_001469ea,&local_130,&local_208);
        *(undefined1 **)(lVar13 + 0x18) = __n_00;
        plVar34 = (long *)((long)plVar34 + 4);
      } while (plVar34 != plVar11);
    }
    for (plVar18 = *(long **)(lVar37 + 0x80); plVar18 != (long *)0x0; plVar18 = (long *)*plVar18) {
      iVar2 = *__ptr_00;
      iVar7 = *(int *)(plVar18 + 2);
      *__ptr_00 = iVar2 + 1;
      __ptr_00[(long)iVar2 + 1] = iVar7;
    }
    FUN_00464f44(__ptr_00 + 1,__ptr_00 + 1 + *__ptr_00,&local_130);
joined_r0x003ba118:
    pvVar31 = local_1c0;
    puVar33 = local_1b0;
    if (local_1d8 != (long *)0x0) {
      local_1d0 = local_1d8;
      free(local_1d8);
      pvVar31 = local_1c0;
      puVar33 = local_1b0;
    }
    while (puVar33 != (void *)0x0) {
      pvVar9 = (void *)*puVar33;
      local_1c0 = pvVar31;
      free(puVar33);
      pvVar31 = local_1c0;
      puVar33 = pvVar9;
    }
    local_1c0 = (void *)0x0;
    pvVar9 = local_190;
    puVar33 = local_180;
    if (pvVar31 != (void *)0x0) {
      free(pvVar31);
      pvVar9 = local_190;
      puVar33 = local_180;
    }
    while (puVar33 != (void *)0x0) {
      pvVar31 = (void *)*puVar33;
      local_190 = pvVar9;
      free(puVar33);
      pvVar9 = local_190;
      puVar33 = pvVar31;
    }
    local_190 = (void *)0x0;
    __ptr = local_160;
    puVar33 = local_150;
    if (pvVar9 != (void *)0x0) {
      free(pvVar9);
      __ptr = local_160;
      puVar33 = local_150;
    }
    while (puVar33 != (void *)0x0) {
      pvVar31 = (void *)*puVar33;
      local_160 = __ptr;
      free(puVar33);
      __ptr = local_160;
      puVar33 = pvVar31;
    }
    local_160 = (undefined8 ******)0x0;
    if (__ptr != (undefined8 ******)0x0) {
      free(__ptr);
    }
    if (__ptr_00 != (int *)0x0) {
      pcStack_248 = FUN_003c3040;
      local_250 = FUN_003c1d64;
      puStack_238 = &LAB_003c30b0;
      puStack_240 = &LAB_003c30a0;
      uStack_228 = 0;
      local_230 = 0;
      uStack_218 = 2;
      pcStack_220 = "TfLiteXNNPackDelegate";
      uVar8 = (**(code **)(param_1 + 0x40))(param_1,&local_250,__ptr_00,param_2);
      free(__ptr_00);
      goto LAB_003ba1dc;
    }
  }
  else {
    (**(code **)(param_1 + 0x28))(param_1,"Unable to get graph execution plan.");
  }
  uVar8 = 1;
LAB_003ba1dc:
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar8;
LAB_003b92c0:
  FUN_003bfd94(&local_1c0,piVar15,piVar15);
  plVar27 = local_1d8;
LAB_003b92d0:
  piVar15 = (int *)*plVar27;
  lVar19 = lVar19 + 1;
  if (*piVar15 <= lVar19) goto LAB_003b93bc;
  goto LAB_003b92e4;
LAB_003b94cc:
  uVar14 = *(ulong *)(lVar37 + 0x78);
  if (uVar14 != 0) {
    iVar7 = *(int *)((long)ppppuVar28 + 0x14);
    uVar38 = (ulong)iVar7;
    uVar36 = CONCAT17(POPCOUNT((char)(uVar14 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar14 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar14 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar14 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar14 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar14 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar14 
                                                  >> 8)),POPCOUNT((char)uVar14))))))));
    uVar39 = NEON_uaddlv(uVar36,1);
    uVar16 = CONCAT62((int6)((ulong)uVar36 >> 0x10),uVar39) & 0xffffffff;
    if (uVar16 < 2) {
      uVar22 = uVar14 - 1 & uVar38;
    }
    else {
      uVar22 = uVar38;
      if (uVar14 <= uVar38) {
        uVar22 = 0;
        if (uVar14 != 0) {
          uVar22 = uVar38 / uVar14;
        }
        uVar22 = uVar38 - uVar22 * uVar14;
      }
    }
    plVar30 = *(long **)(*plVar11 + uVar22 * 8);
    if (plVar30 != (long *)0x0) {
      plVar30 = (long *)*plVar30;
      if (plVar30 != (long *)0x0) {
        if (uVar16 < 2) {
          do {
            if (plVar30[1] == uVar38) {
              if ((int)plVar30[2] == iVar7) goto LAB_003b95a0;
            }
            else if ((plVar30[1] & uVar14 - 1) != uVar22) break;
            plVar30 = (long *)*plVar30;
          } while (plVar30 != (long *)0x0);
        }
        else {
          do {
            uVar16 = plVar30[1];
            if (uVar16 == uVar38) {
              if ((int)plVar30[2] == iVar7) goto LAB_003b95a0;
            }
            else {
              if (uVar14 <= uVar16) {
                uVar4 = 0;
                if (uVar14 != 0) {
                  uVar4 = uVar16 / uVar14;
                }
                uVar16 = uVar16 - uVar4 * uVar14;
              }
              if (uVar16 != uVar22) break;
            }
            plVar30 = (long *)*plVar30;
          } while (plVar30 != (long *)0x0);
        }
      }
    }
  }
LAB_003b93e0:
  piVar15 = (int *)*plVar27;
  lVar19 = lVar19 + 1;
  if (*piVar15 <= lVar19) goto LAB_003b90a8;
  goto LAB_003b93f4;
LAB_003b95a0:
  FUN_0024ce00(&local_130,plVar11);
  pppppppuVar10 = local_130;
  local_130 = (undefined8 *******)0x0;
  if (pppppppuVar10 != (undefined8 *******)0x0) {
    free(pppppppuVar10);
  }
  plVar27 = local_1d8;
  goto LAB_003b93e0;
}

