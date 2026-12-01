// rea decompile_all
// name: FUN_003d7fec
// address: 0x3d7fec
// body: available
// range: 0x3d7fec-0x3d83bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3d83bc to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003d7fec(long *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  void *pvVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  ulong uVar9;
  undefined2 uVar10;
  undefined8 uVar11;
  
  if (param_2 - 1 == 0) {
    param_2 = 2;
  }
  else if ((param_2 & param_2 - 1) != 0) {
    param_2 = FUN_004659a0(param_2);
  }
  uVar9 = param_1[1];
  if (param_2 <= uVar9) {
    if (param_2 < uVar9) {
      uVar6 = (ulong)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
      if ((uVar9 < 3) ||
         (uVar11 = CONCAT17(POPCOUNT((char)(uVar9 >> 0x38)),
                            CONCAT16(POPCOUNT((char)(uVar9 >> 0x30)),
                                     CONCAT15(POPCOUNT((char)(uVar9 >> 0x28)),
                                              CONCAT14(POPCOUNT((char)(uVar9 >> 0x20)),
                                                       CONCAT13(POPCOUNT((char)(uVar9 >> 0x18)),
                                                                CONCAT12(POPCOUNT((char)(uVar9 >> 
                                                  0x10)),CONCAT11(POPCOUNT((char)(uVar9 >> 8)),
                                                                  POPCOUNT((char)uVar9)))))))),
         uVar10 = NEON_uaddlv(uVar11,1),
         1 < (CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff))) {
        uVar6 = FUN_004659a0();
        if (uVar6 <= param_2) {
          uVar6 = param_2;
        }
      }
      else {
        if (1 < uVar6) {
          uVar6 = 1L << (-LZCOUNT(uVar6 - 1) & 0x3fU);
        }
        if (uVar6 <= param_2) {
          uVar6 = param_2;
        }
      }
      param_2 = uVar6;
      if (param_2 < uVar9) goto LAB_003d80d4;
    }
    return;
  }
LAB_003d80d4:
  if (param_2 == 0) {
    pvVar3 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar3 != (void *)0x0) {
      free(pvVar3);
    }
    param_1[1] = 0;
  }
  else {
    if (param_2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar2 = FUN_004855e0(param_2 << 3);
    pvVar3 = (void *)*param_1;
    *param_1 = lVar2;
    if (pvVar3 != (void *)0x0) {
      free(pvVar3);
    }
    uVar9 = 0;
    param_1[1] = param_2;
    do {
      *(undefined8 *)(*param_1 + uVar9 * 8) = 0;
      uVar9 = uVar9 + 1;
    } while (uVar9 < param_2);
    plVar4 = (long *)param_1[2];
    if (plVar4 != (long *)0x0) {
      uVar9 = plVar4[1];
      uVar11 = CONCAT17(POPCOUNT((char)(param_2 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(param_2 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(param_2 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(param_2 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(param_2 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(param_2 >> 0x10
                                                                                    )),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  param_2 >> 8)),POPCOUNT((char)param_2))))))));
      uVar10 = NEON_uaddlv(uVar11,1);
      uVar6 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
      if (uVar6 < 2) {
        uVar9 = uVar9 & param_2 - 1;
      }
      else if (param_2 <= uVar9) {
        uVar1 = 0;
        if (param_2 != 0) {
          uVar1 = uVar9 / param_2;
        }
        uVar9 = uVar9 - uVar1 * param_2;
      }
      *(long **)(*param_1 + uVar9 * 8) = param_1 + 2;
      plVar5 = (long *)*plVar4;
      if (plVar5 != (long *)0x0) {
        if (uVar6 < 2) {
          do {
            uVar6 = plVar5[1] & param_2 - 1;
            if (uVar6 != uVar9) {
              plVar8 = plVar5;
              if (*(long *)(*param_1 + uVar6 * 8) == 0) {
                *(long **)(*param_1 + uVar6 * 8) = plVar4;
                uVar9 = uVar6;
              }
              else {
                do {
                  plVar7 = plVar8;
                  plVar8 = (long *)*plVar7;
                  if ((((((plVar8 == (long *)0x0) || (plVar5[2] != plVar8[2])) ||
                        (*(int *)((long)plVar5 + 0x1c) != *(int *)((long)plVar8 + 0x1c))) ||
                       (((int)plVar5[3] != (int)plVar8[3] || ((int)plVar5[4] != (int)plVar8[4]))))
                      || ((*(char *)((long)plVar5 + 0x24) != *(char *)((long)plVar8 + 0x24) ||
                          ((*(char *)((long)plVar5 + 0x26) != *(char *)((long)plVar8 + 0x26) ||
                           (*(char *)((long)plVar5 + 0x27) != *(char *)((long)plVar8 + 0x27)))))))
                     || (*(char *)((long)plVar5 + 0x25) != *(char *)((long)plVar8 + 0x25))) break;
                } while ((int)plVar5[5] == (int)plVar8[5]);
                *plVar4 = (long)plVar8;
                *plVar7 = **(long **)(*param_1 + uVar6 * 8);
                **(undefined8 **)(*param_1 + uVar6 * 8) = plVar5;
                plVar5 = plVar4;
              }
            }
            plVar8 = (long *)*plVar5;
            plVar4 = plVar5;
            plVar5 = plVar8;
          } while (plVar8 != (long *)0x0);
        }
        else {
          do {
            uVar6 = plVar5[1];
            if (param_2 <= uVar6) {
              uVar1 = 0;
              if (param_2 != 0) {
                uVar1 = uVar6 / param_2;
              }
              uVar6 = uVar6 - uVar1 * param_2;
            }
            if (uVar6 != uVar9) {
              plVar8 = plVar5;
              if (*(long *)(*param_1 + uVar6 * 8) == 0) {
                *(long **)(*param_1 + uVar6 * 8) = plVar4;
                uVar9 = uVar6;
              }
              else {
                while( true ) {
                  plVar7 = plVar8;
                  plVar8 = (long *)*plVar7;
                  if ((((plVar8 == (long *)0x0) || (plVar5[2] != plVar8[2])) ||
                      (*(int *)((long)plVar5 + 0x1c) != *(int *)((long)plVar8 + 0x1c))) ||
                     ((((int)plVar5[3] != (int)plVar8[3] || ((int)plVar5[4] != (int)plVar8[4])) ||
                      ((*(char *)((long)plVar5 + 0x24) != *(char *)((long)plVar8 + 0x24) ||
                       ((*(char *)((long)plVar5 + 0x26) != *(char *)((long)plVar8 + 0x26) ||
                        (*(char *)((long)plVar5 + 0x27) != *(char *)((long)plVar8 + 0x27)))))))))
                  break;
                  if ((*(char *)((long)plVar5 + 0x25) != *(char *)((long)plVar8 + 0x25)) ||
                     ((int)plVar5[5] != (int)plVar8[5])) break;
                }
                *plVar4 = (long)plVar8;
                *plVar7 = **(long **)(*param_1 + uVar6 * 8);
                **(undefined8 **)(*param_1 + uVar6 * 8) = plVar5;
                plVar5 = plVar4;
              }
            }
            plVar8 = (long *)*plVar5;
            plVar4 = plVar5;
            plVar5 = plVar8;
          } while (plVar8 != (long *)0x0);
        }
      }
    }
  }
  return;
}

