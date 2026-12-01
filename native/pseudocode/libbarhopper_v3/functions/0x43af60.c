// rea decompile_all
// name: FUN_0043af60
// address: 0x43af60
// body: available
// range: 0x43af60-0x43b367 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x43b364 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043af60(long *param_1,ulong param_2)

{
  size_t __n;
  size_t sVar1;
  byte bVar2;
  byte bVar3;
  long *plVar4;
  bool bVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  void *pvVar9;
  byte *__s2;
  byte *pbVar10;
  char *pcVar11;
  char *pcVar12;
  ulong uVar13;
  ulong uVar14;
  long *plVar15;
  long *plVar16;
  long *plVar17;
  long *plVar18;
  ulong uVar19;
  long *plVar20;
  undefined2 uVar21;
  undefined8 uVar22;
  
  if (param_2 - 1 == 0) {
    param_2 = 2;
  }
  else if ((param_2 & param_2 - 1) != 0) {
    param_2 = FUN_004659a0(param_2);
  }
  uVar14 = param_1[1];
  if (param_2 <= uVar14) {
    if (param_2 < uVar14) {
      uVar7 = (ulong)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
      if ((uVar14 < 3) ||
         (uVar22 = CONCAT17(POPCOUNT((char)(uVar14 >> 0x38)),
                            CONCAT16(POPCOUNT((char)(uVar14 >> 0x30)),
                                     CONCAT15(POPCOUNT((char)(uVar14 >> 0x28)),
                                              CONCAT14(POPCOUNT((char)(uVar14 >> 0x20)),
                                                       CONCAT13(POPCOUNT((char)(uVar14 >> 0x18)),
                                                                CONCAT12(POPCOUNT((char)(uVar14 >>
                                                                                        0x10)),
                                                                         CONCAT11(POPCOUNT((char)(
                                                  uVar14 >> 8)),POPCOUNT((char)uVar14)))))))),
         uVar21 = NEON_uaddlv(uVar22,1),
         1 < (CONCAT62((int6)((ulong)uVar22 >> 0x10),uVar21) & 0xffffffff))) {
        uVar7 = FUN_004659a0();
        if (uVar7 <= param_2) {
          uVar7 = param_2;
        }
      }
      else {
        if (1 < uVar7) {
          uVar7 = 1L << (-LZCOUNT(uVar7 - 1) & 0x3fU);
        }
        if (uVar7 <= param_2) {
          uVar7 = param_2;
        }
      }
      param_2 = uVar7;
      if (param_2 < uVar14) goto LAB_0043b048;
    }
    return;
  }
LAB_0043b048:
  if (param_2 == 0) {
    pvVar9 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar9 != (void *)0x0) {
      free(pvVar9);
    }
    param_1[1] = 0;
  }
  else {
    if (param_2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar8 = FUN_004855e0(param_2 << 3);
    pvVar9 = (void *)*param_1;
    *param_1 = lVar8;
    if (pvVar9 != (void *)0x0) {
      free(pvVar9);
    }
    uVar14 = 0;
    param_1[1] = param_2;
    do {
      *(undefined8 *)(*param_1 + uVar14 * 8) = 0;
      uVar14 = uVar14 + 1;
    } while (uVar14 < param_2);
    plVar15 = (long *)param_1[2];
    if (plVar15 != (long *)0x0) {
      uVar14 = plVar15[1];
      uVar22 = CONCAT17(POPCOUNT((char)(param_2 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(param_2 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(param_2 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(param_2 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(param_2 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(param_2 >> 0x10
                                                                                    )),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  param_2 >> 8)),POPCOUNT((char)param_2))))))));
      uVar21 = NEON_uaddlv(uVar22,1);
      uVar7 = CONCAT62((int6)((ulong)uVar22 >> 0x10),uVar21) & 0xffffffff;
      if (uVar7 < 2) {
        uVar14 = uVar14 & param_2 - 1;
      }
      else if (param_2 <= uVar14) {
        uVar19 = 0;
        if (param_2 != 0) {
          uVar19 = uVar14 / param_2;
        }
        uVar14 = uVar14 - uVar19 * param_2;
      }
      *(long **)(*param_1 + uVar14 * 8) = param_1 + 2;
      if ((long *)*plVar15 != (long *)0x0) {
        plVar16 = (long *)*plVar15;
LAB_0043b134:
        uVar19 = plVar16[1];
        if (uVar7 < 2) {
          uVar19 = uVar19 & param_2 - 1;
        }
        else if (param_2 <= uVar19) {
          uVar13 = 0;
          if (param_2 != 0) {
            uVar13 = uVar19 / param_2;
          }
          uVar19 = uVar19 - uVar13 * param_2;
        }
        if (uVar19 != uVar14) {
          if (*(long *)(*param_1 + uVar19 * 8) == 0) {
            *(long **)(*param_1 + uVar19 * 8) = plVar15;
            uVar14 = uVar19;
            goto LAB_0043b12c;
          }
          plVar20 = (long *)*plVar16;
          if (plVar20 == (long *)0x0) {
            plVar20 = (long *)0x0;
            plVar18 = plVar16;
          }
          else {
            bVar3 = *(byte *)(plVar16 + 2);
            __n = (ulong)(bVar3 >> 1);
            if ((bVar3 & 1) != 0) {
              __n = plVar16[3];
            }
            plVar17 = plVar16;
            if ((bVar3 & 1) == 0) {
              plVar4 = plVar20;
              do {
                plVar18 = plVar4;
                bVar2 = *(byte *)(plVar18 + 2);
                sVar1 = (ulong)(bVar2 >> 1);
                if ((bVar2 & 1) != 0) {
                  sVar1 = plVar18[3];
                }
                plVar20 = plVar18;
                if (__n != sVar1) goto LAB_0043b2cc;
                if (__n != 0) {
                  pcVar12 = (char *)plVar18[4];
                  if ((bVar2 & 1) == 0) {
                    pcVar12 = (char *)((long)plVar18 + 0x11);
                  }
                  pcVar11 = (char *)((long)plVar16 + 0x11);
                  uVar13 = (ulong)(bVar3 >> 1);
                  do {
                    if (*pcVar11 != *pcVar12) goto LAB_0043b2cc;
                    uVar13 = uVar13 - 1;
                    pcVar11 = pcVar11 + 1;
                    pcVar12 = pcVar12 + 1;
                  } while (uVar13 != 0);
                }
                if ((int)plVar16[5] != (int)plVar18[5]) goto LAB_0043b2cc;
                plVar20 = (long *)0x0;
                plVar17 = plVar18;
                plVar4 = (long *)*plVar18;
              } while ((long *)*plVar18 != (long *)0x0);
            }
            else {
              pbVar10 = (byte *)(plVar20 + 2);
              bVar5 = (*pbVar10 & 1) == 0;
              sVar1 = (ulong)(*pbVar10 >> 1);
              if (!bVar5) {
                sVar1 = plVar20[3];
              }
              if (__n == 0) {
                if (sVar1 != 0) goto LAB_0043b2c8;
                do {
                  plVar18 = plVar20;
                  plVar20 = plVar18;
                  if ((int)plVar16[5] != (int)plVar18[5]) goto LAB_0043b2cc;
                  plVar20 = (long *)*plVar18;
                  if (plVar20 == (long *)0x0) goto LAB_0043b33c;
                  uVar13 = (ulong)(*(byte *)(plVar20 + 2) >> 1);
                  if ((*(byte *)(plVar20 + 2) & 1) != 0) {
                    uVar13 = plVar20[3];
                  }
                  plVar17 = plVar18;
                } while (uVar13 == 0);
              }
              else if (__n == sVar1) {
                pvVar9 = (void *)plVar16[4];
                lVar8 = plVar16[5];
                do {
                  plVar18 = plVar20;
                  __s2 = (byte *)plVar18[4];
                  if (bVar5) {
                    __s2 = pbVar10 + 1;
                  }
                  iVar6 = memcmp(pvVar9,__s2,__n);
                  plVar20 = plVar18;
                  if ((iVar6 != 0) || ((int)lVar8 != (int)plVar18[5])) goto LAB_0043b2cc;
                  plVar20 = (long *)*plVar18;
                  if (plVar20 == (long *)0x0) goto LAB_0043b33c;
                  pbVar10 = (byte *)(plVar20 + 2);
                  bVar5 = (*pbVar10 & 1) == 0;
                  sVar1 = (ulong)(*pbVar10 >> 1);
                  if (!bVar5) {
                    sVar1 = plVar20[3];
                  }
                  plVar17 = plVar18;
                } while (__n == sVar1);
              }
              else {
LAB_0043b2c8:
LAB_0043b2cc:
                plVar18 = plVar17;
              }
            }
          }
          goto LAB_0043b2d0;
        }
        goto LAB_0043b12c;
      }
    }
  }
  return;
LAB_0043b33c:
LAB_0043b2d0:
  *plVar15 = (long)plVar20;
  *plVar18 = **(long **)(*param_1 + uVar19 * 8);
  **(undefined8 **)(*param_1 + uVar19 * 8) = plVar16;
  plVar16 = plVar15;
LAB_0043b12c:
  plVar20 = (long *)*plVar16;
  plVar15 = plVar16;
  plVar16 = plVar20;
  if (plVar20 == (long *)0x0) {
    return;
  }
  goto LAB_0043b134;
}

