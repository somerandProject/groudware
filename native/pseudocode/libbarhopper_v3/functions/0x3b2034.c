// rea decompile_all
// name: FUN_003b2034
// address: 0x3b2034
// body: available
// range: 0x3b2034-0x3b280b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3b2448 to 0x4856b4 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3b27fc to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3b2800 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3b2804 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3b2808 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b2034(long *param_1,ulong param_2)

{
  long lVar1;
  size_t sVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 *__ptr;
  void *__ptr_00;
  undefined8 *puVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 *puVar15;
  ulong uVar16;
  undefined8 *puVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  undefined8 *puVar22;
  ulong uVar23;
  undefined8 *puVar24;
  undefined8 *__dest;
  undefined8 *puVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 local_68;
  
  lVar8 = param_1[1];
  lVar1 = param_1[2];
  lVar9 = lVar1 - lVar8;
  if (lVar9 == 0) {
    param_2 = param_2 + 1;
  }
  uVar18 = param_2 >> 9;
  if ((param_2 & 0x1ff) != 0) {
    uVar18 = uVar18 + 1;
  }
  lVar12 = 0;
  if (lVar9 != 0) {
    lVar12 = lVar9 * 0x40 + -1;
  }
  uVar16 = (ulong)(lVar12 - (param_1[5] + param_1[4])) >> 9;
  uVar10 = uVar18;
  if (uVar16 <= uVar18) {
    uVar10 = uVar16;
  }
  uVar16 = uVar18 - uVar10;
  if (uVar16 == 0) {
    param_1[4] = param_1[4] + uVar10 * 0x200;
    if (uVar10 != 0) {
      local_68 = *(undefined8 *)(lVar1 + -8);
      param_1[2] = lVar1 + -8;
      FUN_00328df8(param_1,&local_68);
      if (uVar10 != 1) {
        lVar8 = -uVar10;
        do {
          lVar8 = lVar8 + 1;
          local_68 = *(undefined8 *)(param_1[2] + -8);
          param_1[2] = param_1[2] + -8;
          FUN_00328df8(param_1,&local_68);
        } while (lVar8 != -1);
      }
    }
  }
  else {
    lVar12 = param_1[3] - *param_1;
    if ((ulong)((lVar12 >> 3) - (lVar9 >> 3)) < uVar16) {
      uVar7 = lVar12 >> 2;
      uVar23 = uVar16 + (lVar9 >> 3);
      if (uVar23 <= uVar7) {
        uVar23 = uVar7;
      }
      if (uVar23 == 0) {
        puVar4 = (undefined8 *)0x0;
      }
      else {
        if (uVar23 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        puVar4 = (undefined8 *)FUN_004855e0(uVar23 << 3);
      }
      puVar15 = puVar4 + uVar23;
      puVar24 = puVar4;
      puVar25 = puVar4;
      do {
        uVar5 = FUN_004855e0(0x1000);
        __dest = puVar4;
        __ptr = puVar24;
        if (puVar25 == puVar15) {
          if (puVar4 < puVar24 || (long)puVar4 - (long)puVar24 == 0) {
            uVar23 = (long)puVar15 - (long)puVar24 >> 2;
            if ((long)puVar15 - (long)puVar24 == 0) {
              uVar23 = 1;
            }
            if (uVar23 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar11 = uVar23 >> 2;
            __ptr = (undefined8 *)FUN_004855e0();
            __dest = __ptr + uVar11;
            uVar7 = (long)puVar15 - (long)puVar4;
            puVar25 = __dest;
            if (uVar7 != 0) {
              uVar14 = uVar7;
              if ((long)uVar7 < 0) {
                uVar14 = 0xffffffffffffffff;
              }
              uVar13 = (long)puVar4 - (long)puVar15;
              if (0 < (long)uVar14) {
                uVar14 = 1;
              }
              uVar21 = uVar13;
              if ((long)uVar13 <= (long)uVar7) {
                uVar21 = uVar7;
              }
              uVar21 = uVar14 * (uVar21 >> 3) * 8 - 8;
              puVar25 = (undefined8 *)((long)__dest + uVar7);
              if (uVar21 < 0x18) {
LAB_003b2354:
                puVar15 = __dest;
              }
              else {
                uVar20 = uVar7;
                if ((long)uVar7 < 0) {
                  uVar20 = 0xffffffffffffffff;
                }
                if (0 < (long)uVar20) {
                  uVar20 = 1;
                }
                uVar19 = uVar13;
                if ((long)uVar13 <= (long)uVar7) {
                  uVar19 = uVar7;
                }
                lVar9 = uVar20 * (uVar19 >> 3);
                if ((__ptr + uVar11 < puVar4 + lVar9) && (puVar4 < __ptr + lVar9 + uVar11))
                goto LAB_003b2354;
                uVar21 = (uVar21 >> 3) + 1;
                uVar19 = uVar21 & 0x3ffffffffffffffc;
                puVar6 = puVar4 + 2;
                puVar15 = __dest + uVar19;
                puVar4 = puVar4 + uVar19;
                puVar17 = __ptr + uVar11 + 2;
                uVar20 = uVar19;
                do {
                  puVar22 = puVar6 + -1;
                  uVar26 = puVar6[-2];
                  uVar28 = puVar6[1];
                  uVar27 = *puVar6;
                  puVar6 = puVar6 + 4;
                  uVar20 = uVar20 - 4;
                  puVar17[-1] = *puVar22;
                  puVar17[-2] = uVar26;
                  puVar17[1] = uVar28;
                  *puVar17 = uVar27;
                  puVar17 = puVar17 + 4;
                } while (uVar20 != 0);
                if (uVar21 == uVar19) goto LAB_003b2384;
              }
              if ((long)uVar13 <= (long)uVar7) {
                uVar13 = uVar7;
              }
              do {
                puVar6 = puVar15 + 1;
                *puVar15 = *puVar4;
                puVar15 = puVar6;
                puVar4 = puVar4 + 1;
              } while (__ptr + uVar11 + uVar14 * (uVar13 >> 3) != puVar6);
            }
LAB_003b2384:
            puVar15 = __ptr + uVar23;
            if (puVar24 != (undefined8 *)0x0) {
              free(puVar24);
            }
          }
          else {
            lVar9 = (long)puVar4 - (long)puVar24 >> 3;
            uVar23 = lVar9 + 2;
            if (-1 < lVar9 + 1) {
              uVar23 = lVar9 + 1;
            }
            sVar2 = (long)puVar15 - (long)puVar4;
            __dest = (undefined8 *)((long)puVar4 + (uVar23 & 0x3ffffffffffffffe) * -4);
            if (sVar2 != 0) {
              memmove(__dest,puVar4,sVar2);
            }
            puVar25 = (undefined8 *)((long)__dest + sVar2);
          }
        }
        uVar16 = uVar16 - 1;
        puVar6 = puVar25 + 1;
        *puVar25 = uVar5;
        puVar4 = __dest;
        puVar24 = __ptr;
        puVar25 = puVar6;
      } while (uVar16 != 0);
      puVar25 = (undefined8 *)param_1[2];
      puVar4 = puVar6;
      if (uVar10 != 0) {
        do {
          if (puVar4 == puVar15) {
            if (__dest < __ptr || (long)__dest - (long)__ptr == 0) {
              uVar16 = (long)puVar15 - (long)__ptr >> 2;
              if ((long)puVar15 - (long)__ptr == 0) {
                uVar16 = 1;
              }
              if (uVar16 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
              uVar7 = uVar16 >> 2;
              puVar6 = (undefined8 *)FUN_004855e0(uVar16 * 8);
              puVar24 = puVar6 + uVar7;
              uVar23 = (long)puVar15 - (long)__dest;
              puVar4 = puVar24;
              if (uVar23 != 0) {
                uVar11 = uVar23;
                if ((long)uVar23 < 0) {
                  uVar11 = 0xffffffffffffffff;
                }
                uVar14 = (long)__dest - (long)puVar15;
                if (0 < (long)uVar11) {
                  uVar11 = 1;
                }
                uVar13 = uVar14;
                if ((long)uVar14 <= (long)uVar23) {
                  uVar13 = uVar23;
                }
                uVar13 = uVar11 * (uVar13 >> 3) * 8 - 8;
                puVar4 = (undefined8 *)((long)puVar24 + uVar23);
                if (uVar13 < 0x18) {
LAB_003b2584:
                  puVar15 = puVar24;
                }
                else {
                  uVar21 = uVar23;
                  if ((long)uVar23 < 0) {
                    uVar21 = 0xffffffffffffffff;
                  }
                  if (0 < (long)uVar21) {
                    uVar21 = 1;
                  }
                  uVar20 = uVar14;
                  if ((long)uVar14 <= (long)uVar23) {
                    uVar20 = uVar23;
                  }
                  lVar9 = uVar21 * (uVar20 >> 3);
                  if ((puVar6 + uVar7 < __dest + lVar9) && (__dest < puVar6 + lVar9 + uVar7))
                  goto LAB_003b2584;
                  uVar13 = (uVar13 >> 3) + 1;
                  uVar20 = uVar13 & 0x3ffffffffffffffc;
                  puVar17 = __dest + 2;
                  puVar15 = puVar24 + uVar20;
                  __dest = __dest + uVar20;
                  puVar22 = puVar6 + uVar7 + 2;
                  uVar21 = uVar20;
                  do {
                    puVar3 = puVar17 + -1;
                    uVar5 = puVar17[-2];
                    uVar27 = puVar17[1];
                    uVar26 = *puVar17;
                    puVar17 = puVar17 + 4;
                    uVar21 = uVar21 - 4;
                    puVar22[-1] = *puVar3;
                    puVar22[-2] = uVar5;
                    puVar22[1] = uVar27;
                    *puVar22 = uVar26;
                    puVar22 = puVar22 + 4;
                  } while (uVar21 != 0);
                  if (uVar13 == uVar20) goto LAB_003b25b4;
                }
                if ((long)uVar14 <= (long)uVar23) {
                  uVar14 = uVar23;
                }
                do {
                  puVar17 = puVar15 + 1;
                  *puVar15 = *__dest;
                  puVar15 = puVar17;
                  __dest = __dest + 1;
                } while (puVar6 + uVar7 + uVar11 * (uVar14 >> 3) != puVar17);
              }
LAB_003b25b4:
              puVar15 = puVar6 + uVar16;
              if (__ptr != (undefined8 *)0x0) {
                free(__ptr);
              }
              __dest = puVar24;
              __ptr = puVar6;
            }
            else {
              lVar9 = (long)__dest - (long)__ptr >> 3;
              uVar16 = lVar9 + 2;
              if (-1 < lVar9 + 1) {
                uVar16 = lVar9 + 1;
              }
              sVar2 = (long)puVar15 - (long)__dest;
              puVar24 = (undefined8 *)((long)__dest + (uVar16 & 0x3ffffffffffffffe) * -4);
              if (sVar2 != 0) {
                memmove(puVar24,__dest,sVar2);
              }
              puVar4 = (undefined8 *)((long)puVar24 + sVar2);
              __dest = puVar24;
            }
          }
          uVar10 = uVar10 - 1;
          puVar6 = puVar4 + 1;
          *puVar4 = puVar25[-1];
          puVar25 = (undefined8 *)(param_1[2] + -8);
          param_1[2] = (long)puVar25;
          puVar4 = puVar6;
        } while (uVar10 != 0);
      }
      puVar24 = (undefined8 *)param_1[1];
      puVar4 = puVar6;
      if ((undefined8 *)param_1[1] != puVar25) {
        do {
          if (puVar4 == puVar15) {
            if (__dest < __ptr || (long)__dest - (long)__ptr == 0) {
              uVar10 = (long)puVar15 - (long)__ptr >> 2;
              if ((long)puVar15 - (long)__ptr == 0) {
                uVar10 = 1;
              }
              if (uVar10 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
              uVar23 = uVar10 >> 2;
              puVar6 = (undefined8 *)FUN_004855e0(uVar10 * 8);
              puVar25 = puVar6 + uVar23;
              uVar16 = (long)puVar15 - (long)__dest;
              puVar4 = puVar25;
              if (uVar16 != 0) {
                uVar7 = uVar16;
                if ((long)uVar16 < 0) {
                  uVar7 = 0xffffffffffffffff;
                }
                uVar11 = (long)__dest - (long)puVar15;
                if (0 < (long)uVar7) {
                  uVar7 = 1;
                }
                uVar14 = uVar11;
                if ((long)uVar11 <= (long)uVar16) {
                  uVar14 = uVar16;
                }
                uVar14 = uVar7 * (uVar14 >> 3) * 8 - 8;
                puVar4 = (undefined8 *)((long)puVar25 + uVar16);
                if (uVar14 < 0x18) {
LAB_003b2748:
                  puVar15 = puVar25;
                }
                else {
                  uVar13 = uVar16;
                  if ((long)uVar16 < 0) {
                    uVar13 = 0xffffffffffffffff;
                  }
                  if (0 < (long)uVar13) {
                    uVar13 = 1;
                  }
                  uVar21 = uVar11;
                  if ((long)uVar11 <= (long)uVar16) {
                    uVar21 = uVar16;
                  }
                  lVar9 = uVar13 * (uVar21 >> 3);
                  if ((puVar6 + uVar23 < __dest + lVar9) && (__dest < puVar6 + lVar9 + uVar23))
                  goto LAB_003b2748;
                  uVar14 = (uVar14 >> 3) + 1;
                  uVar21 = uVar14 & 0x3ffffffffffffffc;
                  puVar17 = __dest + 2;
                  puVar15 = puVar25 + uVar21;
                  __dest = __dest + uVar21;
                  puVar22 = puVar6 + uVar23 + 2;
                  uVar13 = uVar21;
                  do {
                    puVar3 = puVar17 + -1;
                    uVar5 = puVar17[-2];
                    uVar27 = puVar17[1];
                    uVar26 = *puVar17;
                    puVar17 = puVar17 + 4;
                    uVar13 = uVar13 - 4;
                    puVar22[-1] = *puVar3;
                    puVar22[-2] = uVar5;
                    puVar22[1] = uVar27;
                    *puVar22 = uVar26;
                    puVar22 = puVar22 + 4;
                  } while (uVar13 != 0);
                  if (uVar14 == uVar21) goto LAB_003b2778;
                }
                if ((long)uVar11 <= (long)uVar16) {
                  uVar11 = uVar16;
                }
                do {
                  puVar17 = puVar15 + 1;
                  *puVar15 = *__dest;
                  puVar15 = puVar17;
                  __dest = __dest + 1;
                } while (puVar6 + uVar23 + uVar7 * (uVar11 >> 3) != puVar17);
              }
LAB_003b2778:
              puVar15 = puVar6 + uVar10;
              if (__ptr != (undefined8 *)0x0) {
                free(__ptr);
              }
              __dest = puVar25;
              __ptr = puVar6;
            }
            else {
              lVar9 = (long)__dest - (long)__ptr >> 3;
              uVar10 = lVar9 + 2;
              if (-1 < lVar9 + 1) {
                uVar10 = lVar9 + 1;
              }
              sVar2 = (long)puVar15 - (long)__dest;
              puVar25 = (undefined8 *)((long)__dest + (uVar10 & 0x3ffffffffffffffe) * -4);
              if (sVar2 != 0) {
                memmove(puVar25,__dest,sVar2);
              }
              puVar4 = (undefined8 *)((long)puVar25 + sVar2);
              __dest = puVar25;
            }
          }
          puVar25 = puVar24 + 1;
          puVar6 = puVar4 + 1;
          *puVar4 = *puVar24;
          puVar24 = puVar25;
          puVar4 = puVar6;
        } while (puVar25 != (undefined8 *)param_1[2]);
      }
      __ptr_00 = (void *)*param_1;
      *param_1 = (long)__ptr;
      param_1[1] = (long)__dest;
      param_1[2] = (long)puVar6;
      param_1[3] = (long)puVar15;
      param_1[4] = (uVar18 * 0x200 - (ulong)(lVar1 == lVar8)) + param_1[4];
      if (__ptr_00 != (void *)0x0) {
        free(__ptr_00);
        return;
      }
    }
    else {
      if (lVar8 != *param_1) {
        do {
          local_68 = FUN_004855e0(0x1000);
          FUN_00328df8(param_1,&local_68);
          lVar8 = 0x1ff;
          if (param_1[2] - param_1[1] != 8) {
            lVar8 = 0x200;
          }
          uVar16 = uVar16 - 1;
          lVar8 = lVar8 + param_1[4];
          param_1[4] = lVar8;
          if (uVar16 == 0) goto LAB_003b21cc;
        } while (param_1[1] != *param_1);
      }
      uVar18 = uVar16;
      do {
        local_68 = FUN_004855e0(0x1000);
        FUN_00328bfc(param_1,&local_68);
        uVar18 = uVar18 - 1;
      } while (uVar18 != 0);
      lVar8 = param_1[4];
      uVar10 = uVar16 + uVar10;
LAB_003b21cc:
      param_1[4] = lVar8 + uVar10 * 0x200;
      for (; uVar10 != 0; uVar10 = uVar10 - 1) {
        local_68 = *(undefined8 *)(param_1[2] + -8);
        param_1[2] = param_1[2] + -8;
        FUN_00328df8(param_1,&local_68);
      }
    }
  }
  return;
}

