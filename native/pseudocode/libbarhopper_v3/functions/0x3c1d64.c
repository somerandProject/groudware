// rea decompile_all
// name: FUN_003c1d64
// address: 0x3c1d64
// body: available
// range: 0x3c1d64-0x3c303f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3c302c to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3c3034 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3c303c to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_003c1d64(ulong *param_1,undefined8 *param_2)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  char *pcVar8;
  uint uVar9;
  undefined4 uVar10;
  int *piVar11;
  uint *puVar12;
  uint *puVar13;
  int *piVar14;
  ulong uVar15;
  long lVar16;
  long *plVar17;
  ulong uVar18;
  ulong uVar19;
  int *piVar20;
  long *plVar21;
  ulong uVar22;
  ulong uVar23;
  long lVar24;
  int *piVar25;
  long *plVar26;
  undefined8 *puVar27;
  code *pcVar28;
  void *pvVar29;
  void *pvVar30;
  undefined8 *puVar31;
  long lVar32;
  size_t __n;
  int *piVar33;
  long lVar34;
  undefined2 uVar35;
  undefined8 uVar36;
  undefined8 local_178;
  long *local_170;
  long *plStack_168;
  long *local_160;
  undefined8 uStack_158;
  undefined4 local_150;
  void *local_140;
  void *local_138;
  void *local_130;
  int *local_128;
  int *local_120;
  int *local_118;
  long local_110;
  undefined1 auStack_108 [8];
  void *local_100;
  undefined8 uStack_f8;
  undefined8 *local_f0;
  undefined8 uStack_e8;
  undefined4 local_e0;
  void *local_d0;
  ulong uStack_c8;
  undefined8 *local_c0;
  undefined8 uStack_b8;
  undefined4 local_b0;
  void *local_a0;
  ulong uStack_98;
  undefined8 *local_90;
  undefined8 uStack_88;
  undefined4 local_80;
  undefined4 local_74;
  undefined1 auStack_70 [8];
  undefined4 *local_68;
  
  piVar14 = (int *)param_2[2];
  lVar32 = *(long *)*param_2;
  uStack_98 = 0;
  local_a0 = (void *)0x0;
  uStack_88 = 0;
  local_90 = (undefined8 *)0x0;
  local_80 = 0x3f800000;
  if (*piVar14 != 0) {
    lVar34 = (long)*piVar14 << 2;
    do {
      piVar14 = piVar14 + 1;
      FUN_003bfd94(&local_a0,piVar14,piVar14);
      lVar34 = lVar34 + -4;
    } while (lVar34 != 0);
  }
  uStack_c8 = 0;
  local_d0 = (void *)0x0;
  uStack_b8 = 0;
  local_c0 = (undefined8 *)0x0;
  local_b0 = 0x3f800000;
  piVar14 = (int *)param_2[3];
  if (0 < *piVar14) {
    lVar34 = 0;
    do {
      iVar5 = piVar14[lVar34 + 1];
      uVar15 = (ulong)iVar5;
      local_100 = (void *)CONCAT44(local_100._4_4_,iVar5);
      uVar19 = *(ulong *)(lVar32 + 0x50);
      if (uVar19 != 0) {
        uVar7 = CONCAT17(POPCOUNT((char)(uVar19 >> 0x38)),
                         CONCAT16(POPCOUNT((char)(uVar19 >> 0x30)),
                                  CONCAT15(POPCOUNT((char)(uVar19 >> 0x28)),
                                           CONCAT14(POPCOUNT((char)(uVar19 >> 0x20)),
                                                    CONCAT13(POPCOUNT((char)(uVar19 >> 0x18)),
                                                             CONCAT12(POPCOUNT((char)(uVar19 >> 0x10
                                                                                     )),
                                                                      CONCAT11(POPCOUNT((char)(
                                                  uVar19 >> 8)),POPCOUNT((char)uVar19))))))));
        uVar35 = NEON_uaddlv(uVar7,1);
        uVar22 = CONCAT62((int6)((ulong)uVar7 >> 0x10),uVar35) & 0xffffffff;
        if (uVar22 < 2) {
          uVar18 = uVar19 - 1 & uVar15;
        }
        else {
          uVar18 = uVar15;
          if (uVar19 <= uVar15) {
            uVar18 = 0;
            if (uVar19 != 0) {
              uVar18 = uVar15 / uVar19;
            }
            uVar18 = uVar15 - uVar18 * uVar19;
          }
        }
        plVar21 = *(long **)(*(long *)(lVar32 + 0x48) + uVar18 * 8);
        if ((plVar21 != (long *)0x0) && (plVar21 = (long *)*plVar21, plVar21 != (long *)0x0)) {
          if (uVar22 < 2) {
            do {
              if (plVar21[1] == uVar15) {
                if ((int)plVar21[2] == iVar5) goto LAB_003c1ee0;
              }
              else if ((plVar21[1] & uVar19 - 1) != uVar18) break;
              plVar21 = (long *)*plVar21;
            } while (plVar21 != (long *)0x0);
          }
          else {
            do {
              uVar22 = plVar21[1];
              if (uVar22 == uVar15) {
                if ((int)plVar21[2] == iVar5) goto LAB_003c1ee0;
              }
              else {
                if (uVar19 <= uVar22) {
                  uVar23 = 0;
                  if (uVar19 != 0) {
                    uVar23 = uVar22 / uVar19;
                  }
                  uVar22 = uVar22 - uVar23 * uVar19;
                }
                if (uVar22 != uVar18) break;
              }
              plVar21 = (long *)*plVar21;
            } while (plVar21 != (long *)0x0);
          }
        }
      }
      FUN_003bfd94(&local_d0,&local_100,&local_100);
      piVar14 = (int *)param_2[3];
LAB_003c1ee0:
      lVar34 = lVar34 + 1;
    } while (lVar34 < *piVar14);
  }
  uStack_e8 = 0;
  local_f0 = (undefined8 *)0x0;
  uStack_f8 = 0;
  local_100 = (void *)0x0;
  local_e0 = local_b0;
  FUN_002502e4(&local_100,uStack_c8);
  for (plVar21 = local_c0; plVar21 != (long *)0x0; plVar21 = (long *)*plVar21) {
    FUN_003bfd94(&local_100,plVar21 + 2,plVar21 + 2);
  }
  iVar5 = (*(code *)param_1[1])(param_1,auStack_108);
  if (iVar5 == 0) {
    local_110 = 0;
    iVar5 = FUN_003dc7e0((int)*param_1,0,&local_110);
    lVar34 = local_110;
    if (iVar5 == 0) {
      uVar15 = *param_1;
      local_128 = (int *)0x0;
      local_120 = (int *)0x0;
      local_118 = (int *)0x0;
      if (uVar15 == 0) {
        piVar14 = (int *)0x0;
        piVar11 = (int *)param_2[1];
        iVar5 = *piVar11;
        piVar25 = local_120;
      }
      else {
        if (uVar15 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00488a90(&local_128);
        }
        piVar14 = (int *)FUN_004855e0(uVar15 * 4);
        piVar25 = piVar14 + uVar15;
        local_128 = piVar14;
        local_118 = piVar25;
        memset(piVar14,0xff,uVar15 * 4);
        piVar11 = (int *)param_2[1];
        iVar5 = *piVar11;
      }
      local_120 = piVar25;
      if (iVar5 < 1) {
        bVar4 = false;
        if (piVar14 != piVar25) goto LAB_003c236c;
      }
      else {
        lVar24 = 0;
        bVar4 = false;
        do {
          iVar5 = piVar11[lVar24 + 1];
          local_170 = (long *)0x0;
          local_140 = (void *)0x0;
          iVar6 = (*(code *)param_1[7])(param_1,iVar5,&local_170,&local_140);
          if (iVar6 != 0) {
            puVar31 = (undefined8 *)0x0;
            goto LAB_003c2f70;
          }
          if (bVar4) {
            bVar4 = true;
          }
          else {
            puVar12 = (uint *)*local_170;
            uVar9 = *puVar12;
            if (((int)uVar9 < 1) || (uVar15 = *(ulong *)(lVar32 + 0xa0), uVar15 == 0)) {
              bVar4 = false;
            }
            else {
              uVar19 = uVar15 - 1;
              if ((int)uVar9 < 2) {
                uVar9 = 1;
              }
              if ((uVar15 & uVar19) == 0) {
                uVar15 = 0;
                bVar4 = false;
                do {
                  uVar2 = puVar12[uVar15 + 1];
                  uVar22 = uVar19 & (long)(int)uVar2;
                  plVar21 = *(long **)(*(long *)(lVar32 + 0x98) + uVar22 * 8);
                  if (plVar21 == (long *)0x0) {
                    plVar21 = (long *)0x0;
                  }
                  else {
                    do {
                      while( true ) {
                        plVar21 = (long *)*plVar21;
                        if (plVar21 == (long *)0x0) goto LAB_003c2088;
                        if (plVar21[1] != (long)(int)uVar2) break;
                        if (*(uint *)(plVar21 + 2) == uVar2) goto LAB_003c2088;
                      }
                    } while ((plVar21[1] & uVar19) == uVar22);
                    plVar21 = (long *)0x0;
                  }
LAB_003c2088:
                  uVar15 = uVar15 + 1;
                  bVar4 = (bool)(bVar4 | plVar21 != (long *)0x0);
                } while (uVar15 != uVar9);
              }
              else {
                uVar19 = 0;
                bVar4 = false;
                do {
                  uVar18 = (ulong)(int)puVar12[uVar19 + 1];
                  uVar22 = uVar18;
                  if (uVar15 <= uVar18) {
                    uVar22 = 0;
                    if (uVar15 != 0) {
                      uVar22 = uVar18 / uVar15;
                    }
                    uVar22 = uVar18 - uVar22 * uVar15;
                  }
                  plVar21 = *(long **)(*(long *)(lVar32 + 0x98) + uVar22 * 8);
                  if (plVar21 == (long *)0x0) {
                    plVar21 = (long *)0x0;
                  }
                  else {
                    do {
                      while( true ) {
                        plVar21 = (long *)*plVar21;
                        if (plVar21 == (long *)0x0) goto LAB_003c22b0;
                        uVar23 = plVar21[1];
                        if (uVar23 != uVar18) break;
                        if (*(uint *)(plVar21 + 2) == puVar12[uVar19 + 1]) goto LAB_003c22b0;
                      }
                      if (uVar15 <= uVar23) {
                        uVar3 = 0;
                        if (uVar15 != 0) {
                          uVar3 = uVar23 / uVar15;
                        }
                        uVar23 = uVar23 - uVar3 * uVar15;
                      }
                    } while (uVar23 == uVar22);
                    plVar21 = (long *)0x0;
                  }
LAB_003c22b0:
                  uVar19 = uVar19 + 1;
                  bVar4 = (bool)(bVar4 | plVar21 != (long *)0x0);
                } while (uVar19 != uVar9);
              }
            }
          }
          uVar15 = *(ulong *)(lVar32 + 0x78);
          if (uVar15 != 0) {
            uVar7 = CONCAT17(POPCOUNT((char)(uVar15 >> 0x38)),
                             CONCAT16(POPCOUNT((char)(uVar15 >> 0x30)),
                                      CONCAT15(POPCOUNT((char)(uVar15 >> 0x28)),
                                               CONCAT14(POPCOUNT((char)(uVar15 >> 0x20)),
                                                        CONCAT13(POPCOUNT((char)(uVar15 >> 0x18)),
                                                                 CONCAT12(POPCOUNT((char)(uVar15 >>
                                                                                         0x10)),
                                                                          CONCAT11(POPCOUNT((char)(
                                                  uVar15 >> 8)),POPCOUNT((char)uVar15))))))));
            uVar35 = NEON_uaddlv(uVar7,1);
            uVar22 = CONCAT62((int6)((ulong)uVar7 >> 0x10),uVar35) & 0xffffffff;
            uVar19 = (ulong)iVar5;
            if (uVar22 < 2) {
              uVar18 = uVar15 - 1 & uVar19;
            }
            else {
              uVar18 = uVar19;
              if (uVar15 <= uVar19) {
                uVar18 = 0;
                if (uVar15 != 0) {
                  uVar18 = uVar19 / uVar15;
                }
                uVar18 = uVar19 - uVar18 * uVar15;
              }
            }
            plVar21 = *(long **)(*(long *)(lVar32 + 0x70) + uVar18 * 8);
            if ((plVar21 != (long *)0x0) && (plVar21 = (long *)*plVar21, plVar21 != (long *)0x0)) {
              if (uVar22 < 2) {
                do {
                  if (plVar21[1] == uVar19) {
                    if ((int)plVar21[2] == iVar5) goto LAB_003c1ff8;
                  }
                  else if ((plVar21[1] & uVar15 - 1) != uVar18) break;
                  plVar21 = (long *)*plVar21;
                } while (plVar21 != (long *)0x0);
              }
              else {
                do {
                  uVar22 = plVar21[1];
                  if (uVar22 == uVar19) {
                    if ((int)plVar21[2] == iVar5) goto LAB_003c1ff8;
                  }
                  else {
                    if (uVar15 <= uVar22) {
                      uVar23 = 0;
                      if (uVar15 != 0) {
                        uVar23 = uVar22 / uVar15;
                      }
                      uVar22 = uVar22 - uVar23 * uVar15;
                    }
                    if (uVar22 != uVar18) break;
                  }
                  plVar21 = (long *)*plVar21;
                } while (plVar21 != (long *)0x0);
              }
            }
          }
          uVar9 = *(uint *)((long)local_140 + 0x28);
          if ((uVar9 < 0x29) && ((1L << ((ulong)uVar9 & 0x3f) & 0x10400c00000U) != 0)) {
            local_128[*(int *)(*local_170 + 4)] = *(int *)(*local_170 + 4);
          }
          else {
            piVar14 = (int *)*local_170;
            if (0 < *piVar14) {
              lVar16 = 1;
              if (uVar9 == 0x43) goto LAB_003c2270;
              do {
                uVar9 = piVar14[lVar16];
                if (-1 < (int)uVar9) {
                  local_128[uVar9] = uVar9;
                }
                do {
                  piVar14 = (int *)*local_170;
                  if (*piVar14 <= lVar16) goto LAB_003c21f0;
                  lVar16 = lVar16 + 1;
                  if (*(int *)((long)local_140 + 0x28) != 0x43) break;
LAB_003c2270:
                } while (lVar16 == 1);
              } while( true );
            }
          }
LAB_003c21f0:
          piVar14 = (int *)local_170[1];
          if (0 < *piVar14) {
            lVar16 = 0;
            do {
              uVar9 = piVar14[lVar16 + 1];
              if (-1 < (int)uVar9) {
                local_128[uVar9] = uVar9;
              }
              piVar14 = (int *)local_170[1];
              lVar16 = lVar16 + 1;
            } while (lVar16 < *piVar14);
          }
LAB_003c1ff8:
          piVar11 = (int *)param_2[1];
          lVar24 = lVar24 + 1;
        } while (lVar24 < *piVar11);
        piVar25 = local_120;
        piVar14 = local_128;
        if (local_128 != local_120) {
LAB_003c236c:
          if (-1 < *piVar14) goto code_r0x003c2374;
          if ((piVar25 != piVar14) && (piVar25 + -1 != piVar14)) {
            piVar11 = piVar14 + 1;
            piVar33 = piVar14;
            do {
              piVar14 = piVar33;
              if (-1 < *piVar11) {
                piVar14 = piVar33 + 1;
                *piVar33 = *piVar11;
              }
              piVar11 = piVar11 + 1;
              piVar33 = piVar14;
            } while (piVar25 != piVar11);
            piVar25 = local_120;
          }
          if (piVar14 != piVar25) {
            piVar25 = piVar14;
            local_120 = piVar14;
          }
        }
      }
LAB_003c23d0:
      FUN_00464f44(local_128,piVar25,&local_170);
      piVar14 = local_120;
      iVar5 = local_120[-1];
      local_138 = (void *)0x0;
      local_130 = (void *)0x0;
      local_140 = (void *)0x0;
      if (iVar5 != -1) {
        if (iVar5 < -1) {
                    /* WARNING: Subroutine does not return */
          FUN_00488a90(&local_140);
        }
        __n = (long)(iVar5 + 1) * 4;
        local_140 = (void *)FUN_004855e0(__n);
        pvVar30 = (void *)((long)local_140 + __n);
        local_130 = pvVar30;
        memset(local_140,0,__n);
        local_138 = pvVar30;
      }
      piVar25 = local_128;
      if (local_128 != piVar14) {
LAB_003c2448:
        iVar5 = *piVar25;
        local_68 = (undefined4 *)CONCAT44(local_68._4_4_,iVar5);
        uVar15 = param_1[2];
        iVar6 = *(int *)(uVar15 + (long)iVar5 * 0x70);
        if (8 < iVar6 - 1U) {
switchD_003c2480_caseD_4:
          pcVar28 = (code *)param_1[5];
          uVar7 = FUN_004436ec(iVar6);
          (*pcVar28)(param_1,"unsupported datatype (%s) of tensor %d in XNNPACK delegate",uVar7,
                     (ulong)local_68 & 0xffffffff);
          goto LAB_003c2f5c;
        }
        uVar19 = (ulong)iVar5;
        switch(iVar6) {
        case 1:
          goto switchD_003c2480_caseD_1;
        case 2:
          uVar9 = *(uint *)(uVar15 + uVar19 * 0x70 + 0x50);
          if (uVar9 != 1) {
            pcVar28 = (code *)param_1[5];
            pcVar8 = "unsupported quantization type %d for INT32 tensor %d in XNNPACK delegate";
            goto LAB_003c2f34;
          }
          puVar27 = *(undefined8 **)(uVar15 + uVar19 * 0x70 + 0x58);
          if ((uint *)*puVar27 == (uint *)0x0) {
            pcVar28 = (code *)param_1[5];
            pcVar8 = "missing scale quantization parameters for INT32 tensor %d in XNNPACK delegate"
            ;
LAB_003c2eac:
            (*pcVar28)(param_1,pcVar8,iVar5);
          }
          else {
            puVar12 = (uint *)puVar27[1];
            if (puVar12 == (uint *)0x0) {
              pcVar28 = (code *)param_1[5];
              pcVar8 = 
              "missing zero point quantization parameters for INT32 tensor %d in XNNPACK delegate";
              goto LAB_003c2eac;
            }
            uVar2 = *(uint *)*puVar27;
            uVar22 = (ulong)uVar2;
            uVar9 = *puVar12;
            if (uVar2 != uVar9) {
              pcVar28 = (code *)param_1[5];
              pcVar8 = 
              "mismatching number of scale (%d) and zero point (%d) quantization parameters for INT32 tensor %d in XNNPACK delegate"
              ;
              goto LAB_003c2f50;
            }
            if (*(int *)(puVar27 + 2) == 0) {
              if (uVar2 == 1) {
                uVar9 = puVar12[1];
                if (uVar9 != 0) {
                  pcVar28 = (code *)param_1[5];
                  pcVar8 = "unsupported zero-point value %d for INT32 tensor %d in XNNPACK delegate"
                  ;
                  goto LAB_003c2f34;
                }
                iVar6 = 5;
              }
              else {
                piVar11 = *(int **)(uVar15 + uVar19 * 0x70 + 0x10);
                uVar9 = piVar11[1];
                if ((*piVar11 < 1) || (uVar2 != uVar9)) {
                  pcVar28 = (code *)param_1[5];
                  goto LAB_003c2f48;
                }
                if (0 < (int)uVar2) {
                  uVar18 = 0;
                  do {
                    if (puVar12[uVar18 + 1] != 0) {
                      (*(code *)param_1[5])
                                (param_1,
                                 "unsupported zero-point value %d in channel %d of INT32 tensor %d in XNNPACK delegate"
                                 ,puVar12[uVar18 + 1],uVar18,iVar5);
                      goto LAB_003c2f5c;
                    }
                    uVar18 = uVar18 + 1;
                  } while (uVar22 != uVar18);
                }
                iVar6 = 7;
              }
              goto switchD_003c2480_caseD_1;
            }
            (*(code *)param_1[5])
                      (param_1,
                       "unsupported quantized dimension %d for INT32 tensor %d in XNNPACK delegate",
                       *(int *)(puVar27 + 2),iVar5);
          }
          break;
        case 3:
          uVar9 = *(uint *)(uVar15 + uVar19 * 0x70 + 0x50);
          if (uVar9 == 1) {
            puVar27 = *(undefined8 **)(uVar15 + uVar19 * 0x70 + 0x58);
            puVar12 = (uint *)*puVar27;
            if (puVar12 == (uint *)0x0) {
              pcVar28 = (code *)param_1[5];
              pcVar8 = 
              "missing scale quantization parameters for UINT8 tensor %d in XNNPACK delegate";
            }
            else {
              puVar13 = (uint *)puVar27[1];
              if (puVar13 != (uint *)0x0) {
                uVar9 = *puVar12;
                if (uVar9 == 1) {
                  uVar9 = *puVar13;
                  if (uVar9 == 1) {
                    iVar6 = 4;
                    goto switchD_003c2480_caseD_1;
                  }
                  pcVar28 = (code *)param_1[5];
                  pcVar8 = 
                  "unsupported number (%d) of zero point quantization parameters for UINT8 tensor %d in XNNPACK delegate"
                  ;
                }
                else {
                  pcVar28 = (code *)param_1[5];
                  pcVar8 = 
                  "unsupported number (%d) of scale quantization parameters for UINT8 tensor %d in XNNPACK delegate"
                  ;
                }
                goto LAB_003c2f34;
              }
              pcVar28 = (code *)param_1[5];
              pcVar8 = 
              "missing zero point quantization parameters for UINT8 tensor %d in XNNPACK delegate";
            }
            goto LAB_003c2eac;
          }
          pcVar28 = (code *)param_1[5];
          pcVar8 = "unsupported quantization type %d for UINT8 tensor %d in XNNPACK delegate";
LAB_003c2f34:
          (*pcVar28)(param_1,pcVar8,uVar9,iVar5);
          break;
        default:
          goto switchD_003c2480_caseD_4;
        case 9:
          uVar9 = *(uint *)(uVar15 + uVar19 * 0x70 + 0x50);
          if (uVar9 != 1) {
            pcVar28 = (code *)param_1[5];
            pcVar8 = "unsupported quantization type %d for INT8 tensor %d in XNNPACK delegate";
            goto LAB_003c2f34;
          }
          puVar27 = *(undefined8 **)(uVar15 + uVar19 * 0x70 + 0x58);
          if ((uint *)*puVar27 == (uint *)0x0) {
            pcVar28 = (code *)param_1[5];
            pcVar8 = "missing scale quantization parameters for INT8 tensor %d in XNNPACK delegate";
            goto LAB_003c2eac;
          }
          puVar12 = (uint *)puVar27[1];
          if (puVar12 == (uint *)0x0) {
            pcVar28 = (code *)param_1[5];
            pcVar8 = 
            "missing zero point quantization parameters for INT8 tensor %d in XNNPACK delegate";
            goto LAB_003c2eac;
          }
          uVar2 = *(uint *)*puVar27;
          uVar22 = (ulong)uVar2;
          uVar9 = *puVar12;
          if (uVar2 != uVar9) {
            pcVar28 = (code *)param_1[5];
            pcVar8 = 
            "mismatching number of scale (%d) and zero point (%d) quantization parameters for INT8 tensor %d in XNNPACK delegate"
            ;
LAB_003c2f50:
            (*pcVar28)(param_1,pcVar8,uVar22,uVar9,iVar5);
            break;
          }
          if (uVar2 == 1) {
            iVar6 = 3;
          }
          else {
            piVar11 = *(int **)(uVar15 + uVar19 * 0x70 + 0x10);
            if ((*piVar11 < 1) || (uVar2 != piVar11[(long)*(int *)(puVar27 + 2) + 1])) {
              pcVar28 = (code *)param_1[5];
              uVar9 = piVar11[1];
LAB_003c2f48:
              pcVar8 = 
              "mismatching number of quantization parameters %d and outer dimension %d for INT8 tensor %d in XNNPACK delegate"
              ;
              goto LAB_003c2f50;
            }
            if (0 < (int)uVar2) {
              uVar18 = 0;
              do {
                if (puVar12[uVar18 + 1] != 0) {
                  (*(code *)param_1[5])
                            (param_1,
                             "unsupported zero-point value %d in channel %d of INT8 tensor %d in XNNPACK delegate"
                             ,puVar12[uVar18],uVar18,iVar5);
                  goto LAB_003c2f5c;
                }
                uVar18 = uVar18 + 1;
              } while (uVar22 != uVar18);
            }
            iVar6 = 6;
          }
switchD_003c2480_caseD_1:
          if (*(int *)(uVar15 + uVar19 * 0x70 + 0x20) == 1) {
            lVar24 = *(long *)(uVar15 + uVar19 * 0x70 + 8);
          }
          else {
            uVar15 = *(ulong *)(lVar32 + 0x50);
            if (uVar15 != 0) {
              uVar7 = CONCAT17(POPCOUNT((char)(uVar15 >> 0x38)),
                               CONCAT16(POPCOUNT((char)(uVar15 >> 0x30)),
                                        CONCAT15(POPCOUNT((char)(uVar15 >> 0x28)),
                                                 CONCAT14(POPCOUNT((char)(uVar15 >> 0x20)),
                                                          CONCAT13(POPCOUNT((char)(uVar15 >> 0x18)),
                                                                   CONCAT12(POPCOUNT((char)(uVar15 
                                                  >> 0x10)),
                                                  CONCAT11(POPCOUNT((char)(uVar15 >> 8)),
                                                           POPCOUNT((char)uVar15))))))));
              uVar35 = NEON_uaddlv(uVar7,1);
              uVar22 = CONCAT62((int6)((ulong)uVar7 >> 0x10),uVar35) & 0xffffffff;
              if (uVar22 < 2) {
                uVar18 = uVar15 - 1 & uVar19;
              }
              else {
                uVar18 = uVar19;
                if (uVar15 <= uVar19) {
                  uVar18 = 0;
                  if (uVar15 != 0) {
                    uVar18 = uVar19 / uVar15;
                  }
                  uVar18 = uVar19 - uVar18 * uVar15;
                }
              }
              plVar21 = *(long **)(*(long *)(lVar32 + 0x48) + uVar18 * 8);
              if ((plVar21 != (long *)0x0) && (plVar21 = (long *)*plVar21, plVar21 != (long *)0x0))
              {
                if (uVar22 < 2) {
                  do {
                    if (plVar21[1] == uVar19) {
                      if ((int)plVar21[2] == iVar5) goto LAB_003c27e8;
                    }
                    else if ((plVar21[1] & uVar15 - 1) != uVar18) break;
                    plVar21 = (long *)*plVar21;
                  } while (plVar21 != (long *)0x0);
                }
                else {
                  do {
                    uVar22 = plVar21[1];
                    if (uVar22 == uVar19) {
                      if ((int)plVar21[2] == iVar5) goto LAB_003c27e8;
                    }
                    else {
                      if (uVar15 <= uVar22) {
                        uVar23 = 0;
                        if (uVar15 != 0) {
                          uVar23 = uVar22 / uVar15;
                        }
                        uVar22 = uVar22 - uVar23 * uVar15;
                      }
                      if (uVar22 != uVar18) break;
                    }
                    plVar21 = (long *)*plVar21;
                  } while (plVar21 != (long *)0x0);
                }
              }
            }
            lVar24 = 0;
          }
          goto joined_r0x003c27f8;
        }
        goto LAB_003c2f5c;
      }
LAB_003c2b58:
      plStack_168 = (long *)0x0;
      local_170 = (long *)0x0;
      uStack_158 = 0;
      local_160 = (long *)0x0;
      local_150 = 0x3f800000;
      for (plVar21 = *(long **)(lVar32 + 0x58); plVar21 != (long *)0x0; plVar21 = (long *)*plVar21)
      {
        FUN_003bfd94(&local_170,plVar21 + 2,plVar21 + 2);
      }
      piVar14 = (int *)param_2[1];
      if (0 < *piVar14) {
        lVar24 = 0;
        do {
          uVar15 = *(ulong *)(lVar32 + 0x78);
          iVar5 = piVar14[lVar24 + 1];
          uVar19 = (ulong)iVar5;
          if (uVar15 != 0) {
            uVar7 = CONCAT17(POPCOUNT((char)(uVar15 >> 0x38)),
                             CONCAT16(POPCOUNT((char)(uVar15 >> 0x30)),
                                      CONCAT15(POPCOUNT((char)(uVar15 >> 0x28)),
                                               CONCAT14(POPCOUNT((char)(uVar15 >> 0x20)),
                                                        CONCAT13(POPCOUNT((char)(uVar15 >> 0x18)),
                                                                 CONCAT12(POPCOUNT((char)(uVar15 >>
                                                                                         0x10)),
                                                                          CONCAT11(POPCOUNT((char)(
                                                  uVar15 >> 8)),POPCOUNT((char)uVar15))))))));
            uVar35 = NEON_uaddlv(uVar7,1);
            uVar22 = CONCAT62((int6)((ulong)uVar7 >> 0x10),uVar35) & 0xffffffff;
            if (uVar22 < 2) {
              uVar18 = uVar15 - 1 & uVar19;
            }
            else {
              uVar18 = uVar19;
              if (uVar15 <= uVar19) {
                uVar18 = 0;
                if (uVar15 != 0) {
                  uVar18 = uVar19 / uVar15;
                }
                uVar18 = uVar19 - uVar18 * uVar15;
              }
            }
            plVar21 = *(long **)(*(long *)(lVar32 + 0x70) + uVar18 * 8);
            if ((plVar21 != (long *)0x0) && (plVar21 = (long *)*plVar21, plVar21 != (long *)0x0)) {
              if (uVar22 < 2) {
                do {
                  if (plVar21[1] == uVar19) {
                    if ((int)plVar21[2] == iVar5) goto LAB_003c2cc0;
                  }
                  else if ((plVar21[1] & uVar15 - 1) != uVar18) break;
                  plVar21 = (long *)*plVar21;
                } while (plVar21 != (long *)0x0);
              }
              else {
                do {
                  uVar22 = plVar21[1];
                  if (uVar22 == uVar19) {
                    if ((int)plVar21[2] == iVar5) goto LAB_003c2cc0;
                  }
                  else {
                    if (uVar15 <= uVar22) {
                      uVar23 = 0;
                      if (uVar15 != 0) {
                        uVar23 = uVar22 / uVar15;
                      }
                      uVar22 = uVar22 - uVar23 * uVar15;
                    }
                    if (uVar22 != uVar18) break;
                  }
                  plVar21 = (long *)*plVar21;
                } while (plVar21 != (long *)0x0);
              }
            }
          }
          local_68 = (undefined4 *)0x0;
          local_178 = 0;
          iVar6 = (*(code *)param_1[7])(param_1,iVar5,&local_68,&local_178);
          if ((iVar6 != 0) ||
             (iVar5 = FUN_003ba230(lVar34,lVar32,param_1,local_178,local_68,iVar5,&local_170,
                                   &local_140), iVar5 != 0)) goto LAB_003c2d08;
          piVar14 = (int *)param_2[1];
LAB_003c2cc0:
          lVar24 = lVar24 + 1;
        } while (lVar24 < *piVar14);
      }
      local_178 = 0;
      uVar10 = 0x10;
      if (bVar4) {
        uVar10 = 0x11;
      }
      iVar5 = FUN_003dc1bc(lVar34,*(undefined8 *)(lVar32 + 0xc0),uVar10,&local_178);
      if (iVar5 == 0) {
        puVar31 = (undefined8 *)FUN_004855e0(0x40);
        *puVar31 = local_178;
        puVar31[1] = FUN_003dc5e8;
        puVar31[3] = 0;
        puVar31[2] = 0;
        puVar31[5] = 0;
        puVar31[4] = 0;
        *(undefined4 *)(puVar31 + 6) = 0x3f800000;
        *(undefined1 *)(puVar31 + 7) = 0;
        plVar21 = local_170;
        plVar17 = local_160;
        if (local_f0 != (undefined8 *)0x0) {
          puVar27 = local_f0;
          do {
            local_74 = *(undefined4 *)(puVar27 + 2);
            local_68 = &local_74;
            lVar32 = FUN_003c1b10(puVar31 + 2,&local_74,&DAT_001469ea,&local_68,auStack_70);
            *(undefined8 *)(lVar32 + 0x18) = 0;
            puVar27 = (undefined8 *)*puVar27;
            plVar21 = local_170;
            plVar17 = local_160;
          } while (puVar27 != (undefined8 *)0x0);
        }
      }
      else {
        (*(code *)param_1[5])(param_1,"failed to create XNNPACK runtime");
LAB_003c2d08:
        puVar31 = (undefined8 *)0x0;
        plVar21 = local_170;
        plVar17 = local_160;
      }
      while (plVar17 != (long *)0x0) {
        plVar26 = (long *)*plVar17;
        local_170 = plVar21;
        free(plVar17);
        plVar21 = local_170;
        plVar17 = plVar26;
      }
      local_170 = (long *)0x0;
      if (plVar21 != (long *)0x0) {
        free(plVar21);
      }
LAB_003c2f60:
      if (local_140 != (void *)0x0) {
        local_138 = local_140;
        free(local_140);
      }
LAB_003c2f70:
      if (local_128 != (int *)0x0) {
        local_120 = local_128;
        free(local_128);
      }
      pvVar30 = local_100;
      puVar27 = local_f0;
      if (lVar34 != 0) {
        FUN_003dc934(lVar34);
        pvVar30 = local_100;
        puVar27 = local_f0;
      }
    }
    else {
      (*(code *)param_1[5])(param_1,"failed to create XNNPACK subgraph");
      puVar31 = (undefined8 *)0x0;
      pvVar30 = local_100;
      puVar27 = local_f0;
    }
  }
  else {
    puVar31 = (undefined8 *)0x0;
    pvVar30 = local_100;
    puVar27 = local_f0;
  }
  while (puVar27 != (void *)0x0) {
    pvVar29 = (void *)*puVar27;
    local_100 = pvVar30;
    free(puVar27);
    pvVar30 = local_100;
    puVar27 = pvVar29;
  }
  local_100 = (void *)0x0;
  pvVar29 = local_d0;
  puVar27 = local_c0;
  if (pvVar30 != (void *)0x0) {
    free(pvVar30);
    pvVar29 = local_d0;
    puVar27 = local_c0;
  }
  while (puVar27 != (void *)0x0) {
    pvVar30 = (void *)*puVar27;
    local_d0 = pvVar29;
    free(puVar27);
    pvVar29 = local_d0;
    puVar27 = pvVar30;
  }
  local_d0 = (void *)0x0;
  pvVar30 = local_a0;
  puVar27 = local_90;
  if (pvVar29 != (void *)0x0) {
    free(pvVar29);
    pvVar30 = local_a0;
    puVar27 = local_90;
  }
  while (puVar27 != (void *)0x0) {
    pvVar29 = (void *)*puVar27;
    local_a0 = pvVar30;
    free(puVar27);
    pvVar30 = local_a0;
    puVar27 = pvVar29;
  }
  local_a0 = (void *)0x0;
  if (pvVar30 != (void *)0x0) {
    free(pvVar30);
  }
  return puVar31;
code_r0x003c2374:
  piVar14 = piVar14 + 1;
  if (piVar25 == piVar14) goto LAB_003c23d0;
  goto LAB_003c236c;
LAB_003c27e8:
  lVar24 = *(long *)(lVar32 + 0x30) + plVar21[3];
joined_r0x003c27f8:
  if (uStack_98 != 0) {
    uVar7 = CONCAT17(POPCOUNT((char)(uStack_98 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uStack_98 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uStack_98 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uStack_98 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uStack_98 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uStack_98 >> 0x10)
                                                                          ),
                                                                  CONCAT11(POPCOUNT((char)(uStack_98
                                                                                          >> 8)),
                                                                           POPCOUNT((char)uStack_98)
                                                                          )))))));
    uVar35 = NEON_uaddlv(uVar7,1);
    uVar15 = CONCAT62((int6)((ulong)uVar7 >> 0x10),uVar35) & 0xffffffff;
    if (uVar15 < 2) {
      uVar22 = uStack_98 - 1 & uVar19;
    }
    else {
      uVar22 = uVar19;
      if (uStack_98 <= uVar19) {
        uVar22 = 0;
        if (uStack_98 != 0) {
          uVar22 = uVar19 / uStack_98;
        }
        uVar22 = uVar19 - uVar22 * uStack_98;
      }
    }
    plVar21 = *(long **)((long)local_a0 + uVar22 * 8);
    if ((plVar21 != (long *)0x0) && (plVar21 = (long *)*plVar21, plVar21 != (long *)0x0)) {
      if (uVar15 < 2) {
        do {
          if (plVar21[1] == uVar19) {
            if ((int)plVar21[2] == iVar5) goto LAB_003c27d4;
          }
          else if ((plVar21[1] & uStack_98 - 1) != uVar22) break;
          plVar21 = (long *)*plVar21;
        } while (plVar21 != (long *)0x0);
      }
      else {
        do {
          uVar15 = plVar21[1];
          if (uVar15 == uVar19) {
            if ((int)plVar21[2] == iVar5) goto LAB_003c27d4;
          }
          else {
            if (uStack_98 <= uVar15) {
              uVar18 = 0;
              if (uStack_98 != 0) {
                uVar18 = uVar15 / uStack_98;
              }
              uVar15 = uVar15 - uVar18 * uStack_98;
            }
            if (uVar15 != uVar22) break;
          }
          plVar21 = (long *)*plVar21;
        } while (plVar21 != (long *)0x0);
      }
    }
  }
  uVar9 = 0;
joined_r0x003c2904:
  if (uStack_c8 == 0) goto LAB_003c2908;
LAB_003c2808:
  uVar7 = CONCAT17(POPCOUNT((char)(uStack_c8 >> 0x38)),
                   CONCAT16(POPCOUNT((char)(uStack_c8 >> 0x30)),
                            CONCAT15(POPCOUNT((char)(uStack_c8 >> 0x28)),
                                     CONCAT14(POPCOUNT((char)(uStack_c8 >> 0x20)),
                                              CONCAT13(POPCOUNT((char)(uStack_c8 >> 0x18)),
                                                       CONCAT12(POPCOUNT((char)(uStack_c8 >> 0x10)),
                                                                CONCAT11(POPCOUNT((char)(uStack_c8
                                                                                        >> 8)),
                                                                         POPCOUNT((char)uStack_c8)))
                                                      )))));
  uVar35 = NEON_uaddlv(uVar7,1);
  uVar15 = CONCAT62((int6)((ulong)uVar7 >> 0x10),uVar35) & 0xffffffff;
  if (uVar15 < 2) {
    uVar22 = uStack_c8 - 1 & uVar19;
  }
  else {
    uVar22 = uVar19;
    if (uStack_c8 <= uVar19) {
      uVar22 = 0;
      if (uStack_c8 != 0) {
        uVar22 = uVar19 / uStack_c8;
      }
      uVar22 = uVar19 - uVar22 * uStack_c8;
    }
  }
  plVar17 = *(long **)((long)local_d0 + uVar22 * 8);
  plVar21 = (long *)0x0;
  if ((plVar17 != (long *)0x0) && (plVar21 = (long *)*plVar17, plVar21 != (long *)0x0)) {
    if (uVar15 < 2) {
      do {
        if (plVar21[1] == uVar19) {
          if ((int)plVar21[2] == iVar5) break;
        }
        else if ((plVar21[1] & uStack_c8 - 1) != uVar22) goto LAB_003c2908;
        plVar21 = (long *)*plVar21;
      } while (plVar21 != (long *)0x0);
    }
    else {
      do {
        uVar15 = plVar21[1];
        if (uVar15 == uVar19) {
          if ((int)plVar21[2] == iVar5) break;
        }
        else {
          if (uStack_c8 <= uVar15) {
            uVar18 = 0;
            if (uStack_c8 != 0) {
              uVar18 = uVar15 / uStack_c8;
            }
            uVar15 = uVar15 - uVar18 * uStack_c8;
          }
          if (uVar15 != uVar22) goto LAB_003c2908;
        }
        plVar21 = (long *)*plVar21;
      } while (plVar21 != (long *)0x0);
    }
  }
LAB_003c290c:
  uVar15 = param_1[2];
  piVar11 = *(int **)(uVar15 + uVar19 * 0x70 + 0x10);
  if (plVar21 != (long *)0x0) {
    uVar9 = uVar9 | 2;
  }
  piVar33 = piVar11 + 1;
  iVar1 = *piVar11;
  lVar16 = (long)iVar1;
  local_170 = (long *)0x0;
  plStack_168 = (long *)0x0;
  local_160 = (long *)0x0;
  if (iVar1 != 0) {
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00488a90(&local_170);
    }
    local_170 = (long *)FUN_004855e0(lVar16 << 3);
    uVar22 = lVar16 * 4 - 4;
    local_160 = local_170 + lVar16;
    plStack_168 = local_170;
    if ((0xb < uVar22) &&
       ((piVar11 + lVar16 + 1 <= local_170 || (local_170 + lVar16 <= piVar11 + 1)))) {
      uVar22 = (uVar22 >> 2) + 1;
      uVar23 = uVar22 & 0x7ffffffffffffffc;
      piVar20 = piVar11 + 3;
      plStack_168 = local_170 + uVar23;
      piVar33 = piVar11 + uVar23 + 1;
      plVar21 = local_170 + 2;
      uVar18 = uVar23;
      do {
        uVar7 = *(undefined8 *)(piVar20 + -2);
        uVar36 = *(undefined8 *)piVar20;
        piVar20 = piVar20 + 4;
        uVar18 = uVar18 - 4;
        plVar21[-1] = (long)(int)((ulong)uVar7 >> 0x20);
        plVar21[-2] = (long)(int)uVar7;
        plVar21[1] = (long)(int)((ulong)uVar36 >> 0x20);
        *plVar21 = (long)(int)uVar36;
        plVar21 = plVar21 + 4;
      } while (uVar18 != 0);
      if (uVar22 == uVar23) goto LAB_003c2a2c;
    }
    plVar21 = plStack_168;
    do {
      piVar20 = piVar33 + 1;
      plStack_168 = plVar21 + 1;
      *plVar21 = (long)*piVar33;
      plVar21 = plStack_168;
      piVar33 = piVar20;
    } while (piVar11 + lVar16 + 1 != piVar20);
  }
LAB_003c2a2c:
  if (iVar6 - 3U < 3) {
    plVar21 = *(long **)(uVar15 + uVar19 * 0x70 + 0x58);
    iVar5 = FUN_003dd980(*(undefined4 *)(*plVar21 + 4),lVar34,iVar6,*(undefined4 *)(plVar21[1] + 4),
                         (long)plStack_168 - (long)local_170 >> 3,local_170,lVar24,iVar5,uVar9,
                         (void *)((long)local_140 + uVar19 * 4));
  }
  else if (iVar6 - 6U < 2) {
    plVar21 = *(long **)(uVar15 + uVar19 * 0x70 + 0x58);
    iVar5 = FUN_003ddaf4(lVar34,iVar6,*plVar21 + 4,(long)plStack_168 - (long)local_170 >> 3,
                         (long)(int)plVar21[2],local_170,lVar24,iVar5,uVar9,
                         (void *)((long)local_140 + uVar19 * 4));
  }
  else {
    iVar5 = FUN_003dd898(lVar34,iVar6,(long)plStack_168 - (long)local_170 >> 3,local_170,lVar24,
                         iVar5,uVar9,(void *)((long)local_140 + uVar19 * 4));
  }
  if (iVar5 != 0) {
    (*(code *)param_1[5])
              (param_1,"failed to create XNNPACK Value for tensor %d",(ulong)local_68 & 0xffffffff);
  }
  if (local_170 != (long *)0x0) {
    plStack_168 = local_170;
    free(local_170);
  }
  if (iVar5 != 0) {
LAB_003c2f5c:
    puVar31 = (undefined8 *)0x0;
    goto LAB_003c2f60;
  }
  piVar25 = piVar25 + 1;
  if (piVar25 == piVar14) goto LAB_003c2b58;
  goto LAB_003c2448;
LAB_003c27d4:
  if (lVar24 == 0) {
    FUN_003bfd94(&local_100,&local_68,&local_68);
    uVar9 = 1;
    uVar19 = (ulong)(int)local_68;
    iVar5 = (int)local_68;
    goto joined_r0x003c2904;
  }
  uVar9 = 1;
  if (uStack_c8 != 0) goto LAB_003c2808;
LAB_003c2908:
  plVar21 = (long *)0x0;
  goto LAB_003c290c;
}

