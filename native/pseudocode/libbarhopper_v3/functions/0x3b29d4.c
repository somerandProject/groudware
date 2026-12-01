// rea decompile_all
// name: FUN_003b29d4
// address: 0x3b29d4
// body: available
// range: 0x3b29d4-0x3b34fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3b2f28 to 0x4856b4 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3b34e4 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3b34e8 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3b34ec to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3b34f0 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3b34f4 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3b34f8 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b29d4(long *param_1,ulong param_2)

{
  size_t sVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  void *__ptr;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  undefined8 *puVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  undefined8 *puVar19;
  ulong uVar20;
  undefined8 *puVar21;
  long lVar22;
  undefined8 *puVar23;
  undefined8 *puVar24;
  ulong uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 local_68;
  
  puVar3 = (undefined8 *)param_1[1];
  puVar24 = (undefined8 *)param_1[2];
  if ((long)puVar24 - (long)puVar3 == 0) {
    param_2 = param_2 + 1;
  }
  uVar11 = param_2 >> 9;
  if ((param_2 & 0x1ff) != 0) {
    uVar11 = uVar11 + 1;
  }
  uVar12 = (ulong)param_1[4] >> 9;
  uVar25 = uVar11;
  if (uVar12 <= uVar11) {
    uVar25 = uVar12;
  }
  uVar11 = uVar11 - uVar25;
  if (uVar11 == 0) {
    param_1[4] = param_1[4] + uVar25 * -0x200;
    if (uVar25 != 0) {
      do {
        puVar21 = puVar3 + 1;
        uVar4 = *puVar3;
        param_1[1] = (long)puVar21;
        puVar7 = puVar24;
        if (puVar24 == (undefined8 *)param_1[3]) {
          puVar23 = (undefined8 *)*param_1;
          if (puVar21 < puVar23 || (long)puVar21 - (long)puVar23 == 0) {
            uVar11 = (long)puVar24 - (long)puVar23 >> 2;
            if ((long)puVar24 - (long)puVar23 == 0) {
              uVar11 = 1;
            }
            if (uVar11 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar8 = uVar11 >> 2;
            lVar9 = FUN_004855e0(uVar11 * 8);
            puVar5 = (undefined8 *)(lVar9 + uVar8 * 8);
            uVar12 = (long)puVar24 - (long)puVar21;
            puVar7 = puVar5;
            if (uVar12 != 0) {
              uVar10 = uVar12;
              if ((long)uVar12 < 0) {
                uVar10 = 0xffffffffffffffff;
              }
              uVar16 = (long)puVar21 - (long)puVar24;
              if (0 < (long)uVar10) {
                uVar10 = 1;
              }
              uVar13 = uVar12;
              if ((long)uVar12 <= (long)uVar16) {
                uVar13 = uVar16;
              }
              lVar22 = uVar10 * (uVar13 >> 3) * 8;
              uVar10 = lVar22 - 8;
              puVar7 = (undefined8 *)((long)puVar5 + uVar12);
              puVar24 = puVar5;
              if (0x17 < uVar10) {
                uVar13 = uVar12;
                if ((long)uVar12 < 0) {
                  uVar13 = 0xffffffffffffffff;
                }
                if (0 < (long)uVar13) {
                  uVar13 = 1;
                }
                if ((long)uVar12 <= (long)uVar16) {
                  uVar12 = uVar16;
                }
                lVar14 = uVar13 * (uVar12 >> 3);
                if ((puVar3 + lVar14 + 1 <= (undefined8 *)(lVar9 + uVar8 * 8)) ||
                   ((undefined8 *)(lVar9 + uVar8 * 8 + lVar14 * 8) <= puVar21)) {
                  uVar12 = (uVar10 >> 3) + 1;
                  uVar16 = uVar12 & 0x3ffffffffffffffc;
                  puVar3 = puVar3 + 3;
                  puVar24 = puVar5 + uVar16;
                  puVar21 = puVar21 + uVar16;
                  puVar6 = (undefined8 *)(lVar9 + uVar8 * 8 + 0x10);
                  uVar10 = uVar16;
                  do {
                    puVar15 = puVar3 + -1;
                    uVar26 = puVar3[-2];
                    uVar28 = puVar3[1];
                    uVar27 = *puVar3;
                    puVar3 = puVar3 + 4;
                    uVar10 = uVar10 - 4;
                    puVar6[-1] = *puVar15;
                    puVar6[-2] = uVar26;
                    puVar6[1] = uVar28;
                    *puVar6 = uVar27;
                    puVar6 = puVar6 + 4;
                  } while (uVar10 != 0);
                  if (uVar12 == uVar16) goto LAB_003b2c18;
                }
              }
              do {
                puVar3 = puVar24 + 1;
                *puVar24 = *puVar21;
                puVar24 = puVar3;
                puVar21 = puVar21 + 1;
              } while ((undefined8 *)(lVar9 + lVar22 + uVar8 * 8) != puVar3);
            }
LAB_003b2c18:
            *param_1 = lVar9;
            param_1[1] = (long)puVar5;
            param_1[2] = (long)puVar7;
            param_1[3] = lVar9 + uVar11 * 8;
            if (puVar23 != (undefined8 *)0x0) {
              free(puVar23);
              puVar7 = (undefined8 *)param_1[2];
            }
          }
          else {
            lVar22 = (long)puVar21 - (long)puVar23 >> 3;
            lVar9 = lVar22 + 2;
            if (-1 < lVar22 + 1) {
              lVar9 = lVar22 + 1;
            }
            sVar1 = (long)puVar24 - (long)puVar21;
            puVar7 = puVar21 + -(lVar9 >> 1);
            if (sVar1 != 0) {
              memmove(puVar7,puVar21,sVar1);
              puVar21 = (undefined8 *)param_1[1];
            }
            puVar7 = (undefined8 *)((long)puVar7 + sVar1);
            param_1[1] = (long)(puVar21 + -(lVar9 >> 1));
            param_1[2] = (long)puVar7;
          }
        }
        *puVar7 = uVar4;
        uVar25 = uVar25 - 1;
        puVar24 = (undefined8 *)(param_1[2] + 8);
        param_1[2] = (long)puVar24;
        if (uVar25 == 0) {
          return;
        }
        puVar3 = (undefined8 *)param_1[1];
      } while( true );
    }
  }
  else {
    lVar22 = (long)puVar24 - (long)puVar3 >> 3;
    lVar9 = param_1[3] - *param_1;
    if ((ulong)((lVar9 >> 3) - lVar22) < uVar11) {
      uVar8 = lVar9 >> 2;
      uVar12 = uVar11 + lVar22;
      if (uVar11 + lVar22 <= uVar8) {
        uVar12 = uVar8;
      }
      if (uVar12 == 0) {
        puVar3 = (undefined8 *)0x0;
      }
      else {
        if (uVar12 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        puVar3 = (undefined8 *)FUN_004855e0(uVar12 << 3);
      }
      lVar9 = uVar25 * -0x200;
      puVar21 = puVar3 + uVar12;
      puVar7 = puVar3 + (lVar22 - uVar25);
      puVar24 = puVar3 + (lVar22 - uVar25);
      do {
        uVar4 = FUN_004855e0(0x1000);
        puVar5 = puVar3;
        puVar23 = puVar7;
        if (puVar24 == puVar21) {
          if (puVar7 < puVar3 || (long)puVar7 - (long)puVar3 == 0) {
            uVar12 = (long)puVar21 - (long)puVar3 >> 2;
            if ((long)puVar21 - (long)puVar3 == 0) {
              uVar12 = 1;
            }
            if (uVar12 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar10 = uVar12 >> 2;
            puVar5 = (undefined8 *)FUN_004855e0();
            puVar23 = puVar5 + uVar10;
            uVar8 = (long)puVar21 - (long)puVar7;
            puVar24 = puVar23;
            if (uVar8 != 0) {
              uVar16 = uVar8;
              if ((long)uVar8 < 0) {
                uVar16 = 0xffffffffffffffff;
              }
              uVar13 = (long)puVar7 - (long)puVar21;
              if (0 < (long)uVar16) {
                uVar16 = 1;
              }
              uVar20 = uVar13;
              if ((long)uVar13 <= (long)uVar8) {
                uVar20 = uVar8;
              }
              uVar20 = uVar16 * (uVar20 >> 3) * 8 - 8;
              puVar24 = (undefined8 *)((long)puVar23 + uVar8);
              if (uVar20 < 0x18) {
LAB_003b2e34:
                puVar21 = puVar23;
              }
              else {
                uVar18 = uVar8;
                if ((long)uVar8 < 0) {
                  uVar18 = 0xffffffffffffffff;
                }
                if (0 < (long)uVar18) {
                  uVar18 = 1;
                }
                uVar17 = uVar13;
                if ((long)uVar13 <= (long)uVar8) {
                  uVar17 = uVar8;
                }
                lVar22 = uVar18 * (uVar17 >> 3);
                if ((puVar5 + uVar10 < puVar7 + lVar22) && (puVar7 < puVar5 + lVar22 + uVar10))
                goto LAB_003b2e34;
                uVar20 = (uVar20 >> 3) + 1;
                uVar17 = uVar20 & 0x3ffffffffffffffc;
                puVar6 = puVar7 + 2;
                puVar21 = puVar23 + uVar17;
                puVar7 = puVar7 + uVar17;
                puVar15 = puVar5 + uVar10 + 2;
                uVar18 = uVar17;
                do {
                  puVar19 = puVar6 + -1;
                  uVar26 = puVar6[-2];
                  uVar28 = puVar6[1];
                  uVar27 = *puVar6;
                  puVar6 = puVar6 + 4;
                  uVar18 = uVar18 - 4;
                  puVar15[-1] = *puVar19;
                  puVar15[-2] = uVar26;
                  puVar15[1] = uVar28;
                  *puVar15 = uVar27;
                  puVar15 = puVar15 + 4;
                } while (uVar18 != 0);
                if (uVar20 == uVar17) goto LAB_003b2e64;
              }
              if ((long)uVar13 <= (long)uVar8) {
                uVar13 = uVar8;
              }
              do {
                puVar6 = puVar21 + 1;
                *puVar21 = *puVar7;
                puVar21 = puVar6;
                puVar7 = puVar7 + 1;
              } while (puVar5 + uVar10 + uVar16 * (uVar13 >> 3) != puVar6);
            }
LAB_003b2e64:
            puVar21 = puVar5 + uVar12;
            if (puVar3 != (undefined8 *)0x0) {
              free(puVar3);
            }
          }
          else {
            lVar22 = (long)puVar7 - (long)puVar3 >> 3;
            uVar12 = lVar22 + 2;
            if (-1 < lVar22 + 1) {
              uVar12 = lVar22 + 1;
            }
            sVar1 = (long)puVar21 - (long)puVar7;
            puVar23 = (undefined8 *)((long)puVar7 + (uVar12 & 0x3ffffffffffffffe) * -4);
            if (sVar1 != 0) {
              memmove(puVar23,puVar7,sVar1);
            }
            puVar24 = (undefined8 *)((long)puVar23 + sVar1);
          }
        }
        uVar11 = uVar11 - 1;
        puVar6 = puVar24 + 1;
        *puVar24 = uVar4;
        puVar3 = puVar5;
        puVar7 = puVar23;
        puVar24 = puVar6;
      } while (uVar11 != 0);
      puVar3 = (undefined8 *)param_1[1];
      if (uVar25 != 0) {
        do {
          if (puVar24 == puVar21) {
            if (puVar23 < puVar5 || (long)puVar23 - (long)puVar5 == 0) {
              uVar11 = (long)puVar21 - (long)puVar5 >> 2;
              if ((long)puVar21 - (long)puVar5 == 0) {
                uVar11 = 1;
              }
              if (uVar11 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
              uVar8 = uVar11 >> 2;
              puVar6 = (undefined8 *)FUN_004855e0(uVar11 * 8);
              puVar7 = puVar6 + uVar8;
              uVar12 = (long)puVar21 - (long)puVar23;
              puVar24 = puVar7;
              if (uVar12 != 0) {
                uVar10 = uVar12;
                if ((long)uVar12 < 0) {
                  uVar10 = 0xffffffffffffffff;
                }
                uVar16 = (long)puVar23 - (long)puVar21;
                if (0 < (long)uVar10) {
                  uVar10 = 1;
                }
                uVar13 = uVar16;
                if ((long)uVar16 <= (long)uVar12) {
                  uVar13 = uVar12;
                }
                uVar13 = uVar10 * (uVar13 >> 3) * 8 - 8;
                puVar24 = (undefined8 *)((long)puVar7 + uVar12);
                if (uVar13 < 0x18) {
LAB_003b3064:
                  puVar21 = puVar7;
                }
                else {
                  uVar20 = uVar12;
                  if ((long)uVar12 < 0) {
                    uVar20 = 0xffffffffffffffff;
                  }
                  if (0 < (long)uVar20) {
                    uVar20 = 1;
                  }
                  uVar18 = uVar16;
                  if ((long)uVar16 <= (long)uVar12) {
                    uVar18 = uVar12;
                  }
                  lVar22 = uVar20 * (uVar18 >> 3);
                  if ((puVar6 + uVar8 < puVar23 + lVar22) && (puVar23 < puVar6 + lVar22 + uVar8))
                  goto LAB_003b3064;
                  uVar13 = (uVar13 >> 3) + 1;
                  uVar18 = uVar13 & 0x3ffffffffffffffc;
                  puVar15 = puVar23 + 2;
                  puVar21 = puVar7 + uVar18;
                  puVar23 = puVar23 + uVar18;
                  puVar19 = puVar6 + uVar8 + 2;
                  uVar20 = uVar18;
                  do {
                    puVar2 = puVar15 + -1;
                    uVar4 = puVar15[-2];
                    uVar27 = puVar15[1];
                    uVar26 = *puVar15;
                    puVar15 = puVar15 + 4;
                    uVar20 = uVar20 - 4;
                    puVar19[-1] = *puVar2;
                    puVar19[-2] = uVar4;
                    puVar19[1] = uVar27;
                    *puVar19 = uVar26;
                    puVar19 = puVar19 + 4;
                  } while (uVar20 != 0);
                  if (uVar13 == uVar18) goto LAB_003b3094;
                }
                if ((long)uVar16 <= (long)uVar12) {
                  uVar16 = uVar12;
                }
                do {
                  puVar15 = puVar21 + 1;
                  *puVar21 = *puVar23;
                  puVar21 = puVar15;
                  puVar23 = puVar23 + 1;
                } while (puVar6 + uVar8 + uVar10 * (uVar16 >> 3) != puVar15);
              }
LAB_003b3094:
              puVar21 = puVar6 + uVar11;
              if (puVar5 != (undefined8 *)0x0) {
                free(puVar5);
              }
              puVar5 = puVar6;
              puVar23 = puVar7;
            }
            else {
              lVar22 = (long)puVar23 - (long)puVar5 >> 3;
              uVar11 = lVar22 + 2;
              if (-1 < lVar22 + 1) {
                uVar11 = lVar22 + 1;
              }
              sVar1 = (long)puVar21 - (long)puVar23;
              puVar7 = (undefined8 *)((long)puVar23 + (uVar11 & 0x3ffffffffffffffe) * -4);
              if (sVar1 != 0) {
                memmove(puVar7,puVar23,sVar1);
              }
              puVar24 = (undefined8 *)((long)puVar7 + sVar1);
              puVar23 = puVar7;
            }
          }
          uVar25 = uVar25 - 1;
          puVar6 = puVar24 + 1;
          *puVar24 = *puVar3;
          puVar3 = (undefined8 *)(param_1[1] + 8);
          param_1[1] = (long)puVar3;
          puVar24 = puVar6;
        } while (uVar25 != 0);
      }
      puVar24 = (undefined8 *)param_1[2];
      if (puVar24 != puVar3) {
        do {
          if (puVar23 == puVar5) {
            if (puVar6 < puVar21) {
              lVar22 = (long)puVar21 - (long)puVar6 >> 3;
              uVar11 = lVar22 + 2;
              if (-1 < lVar22 + 1) {
                uVar11 = lVar22 + 1;
              }
              sVar1 = (long)puVar6 - (long)puVar5;
              puVar6 = (undefined8 *)((long)puVar6 + (uVar11 & 0x3ffffffffffffffe) * 4);
              if (sVar1 == 0) {
                puVar23 = puVar6;
              }
              else {
                memmove((undefined8 *)((long)puVar6 - sVar1),puVar5,sVar1);
                puVar23 = (undefined8 *)((long)puVar6 - sVar1);
              }
            }
            else {
              uVar11 = (long)puVar21 - (long)puVar5 >> 2;
              if ((long)puVar21 - (long)puVar5 == 0) {
                uVar11 = 1;
              }
              if (uVar11 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
              uVar12 = uVar11 + 3 >> 2;
              puVar7 = (undefined8 *)FUN_004855e0(uVar11 * 8);
              puVar23 = puVar7 + uVar12;
              uVar25 = (long)puVar6 - (long)puVar5;
              puVar3 = puVar23;
              if (uVar25 != 0) {
                uVar8 = uVar25;
                if ((long)uVar25 < 0) {
                  uVar8 = 0xffffffffffffffff;
                }
                uVar10 = (long)puVar5 - (long)puVar6;
                if (0 < (long)uVar8) {
                  uVar8 = 1;
                }
                uVar16 = uVar10;
                if ((long)uVar10 <= (long)uVar25) {
                  uVar16 = uVar25;
                }
                uVar16 = uVar8 * (uVar16 >> 3) * 8 - 8;
                puVar3 = (undefined8 *)((long)puVar23 + uVar25);
                puVar21 = puVar23;
                puVar6 = puVar5;
                if (0x17 < uVar16) {
                  uVar13 = uVar25;
                  if ((long)uVar25 < 0) {
                    uVar13 = 0xffffffffffffffff;
                  }
                  if (0 < (long)uVar13) {
                    uVar13 = 1;
                  }
                  uVar20 = uVar10;
                  if ((long)uVar10 <= (long)uVar25) {
                    uVar20 = uVar25;
                  }
                  lVar22 = uVar13 * (uVar20 >> 3);
                  if ((puVar5 + lVar22 <= puVar7 + uVar12) || (puVar7 + uVar12 + lVar22 <= puVar5))
                  {
                    uVar16 = (uVar16 >> 3) + 1;
                    uVar20 = uVar16 & 0x3ffffffffffffffc;
                    puVar15 = puVar5 + 2;
                    puVar21 = puVar23 + uVar20;
                    puVar6 = puVar5 + uVar20;
                    puVar19 = puVar7 + uVar12 + 2;
                    uVar13 = uVar20;
                    do {
                      puVar2 = puVar15 + -1;
                      uVar4 = puVar15[-2];
                      uVar27 = puVar15[1];
                      uVar26 = *puVar15;
                      puVar15 = puVar15 + 4;
                      uVar13 = uVar13 - 4;
                      puVar19[-1] = *puVar2;
                      puVar19[-2] = uVar4;
                      puVar19[1] = uVar27;
                      *puVar19 = uVar26;
                      puVar19 = puVar19 + 4;
                    } while (uVar13 != 0);
                    if (uVar16 == uVar20) goto LAB_003b32b0;
                  }
                }
                if ((long)uVar10 <= (long)uVar25) {
                  uVar10 = uVar25;
                }
                do {
                  puVar15 = puVar21 + 1;
                  *puVar21 = *puVar6;
                  puVar21 = puVar15;
                  puVar6 = puVar6 + 1;
                } while (puVar7 + uVar12 + uVar8 * (uVar10 >> 3) != puVar15);
              }
LAB_003b32b0:
              puVar21 = puVar7 + uVar11;
              if (puVar5 != (undefined8 *)0x0) {
                free(puVar5);
              }
              puVar5 = puVar7;
              puVar6 = puVar3;
            }
          }
          puVar24 = puVar24 + -1;
          puVar23 = puVar23 + -1;
          *puVar23 = *puVar24;
        } while (puVar24 != (undefined8 *)param_1[1]);
      }
      __ptr = (void *)*param_1;
      *param_1 = (long)puVar5;
      param_1[1] = (long)puVar23;
      param_1[2] = (long)puVar6;
      param_1[3] = (long)puVar21;
      param_1[4] = param_1[4] + lVar9;
      if (__ptr != (void *)0x0) {
        free(__ptr);
        return;
      }
    }
    else {
      if ((undefined8 *)param_1[3] != puVar24) {
        do {
          local_68 = FUN_004855e0(0x1000);
          FUN_00328bfc(param_1,&local_68);
          uVar11 = uVar11 - 1;
          if (uVar11 == 0) {
            param_1[4] = param_1[4] + uVar25 * -0x200;
            if (uVar25 == 0) {
              return;
            }
            goto LAB_003b32e0;
          }
        } while (param_1[3] != param_1[2]);
      }
      uVar12 = uVar11;
      do {
        local_68 = FUN_004855e0(0x1000);
        FUN_00328df8(param_1,&local_68);
        lVar22 = param_1[4];
        uVar12 = uVar12 - 1;
        lVar9 = 0x1ff;
        if (param_1[2] - param_1[1] != 8) {
          lVar9 = 0x200;
        }
        param_1[4] = lVar9 + lVar22;
      } while (uVar12 != 0);
      uVar25 = uVar11 + uVar25;
      param_1[4] = lVar9 + lVar22 + uVar25 * -0x200;
      if (uVar25 != 0) {
LAB_003b32e0:
        puVar3 = (undefined8 *)param_1[2];
        do {
          puVar24 = (undefined8 *)param_1[1];
          puVar21 = puVar24 + 1;
          uVar4 = *puVar24;
          param_1[1] = (long)puVar21;
          puVar7 = puVar3;
          if (puVar3 == (undefined8 *)param_1[3]) {
            puVar23 = (undefined8 *)*param_1;
            if (puVar21 < puVar23 || (long)puVar21 - (long)puVar23 == 0) {
              uVar11 = (long)puVar3 - (long)puVar23 >> 2;
              if ((long)puVar3 - (long)puVar23 == 0) {
                uVar11 = 1;
              }
              if (uVar11 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
              uVar8 = uVar11 >> 2;
              lVar9 = FUN_004855e0(uVar11 * 8);
              puVar5 = (undefined8 *)(lVar9 + uVar8 * 8);
              uVar12 = (long)puVar3 - (long)puVar21;
              puVar7 = puVar5;
              if (uVar12 != 0) {
                uVar10 = uVar12;
                if ((long)uVar12 < 0) {
                  uVar10 = 0xffffffffffffffff;
                }
                uVar16 = (long)puVar21 - (long)puVar3;
                if (0 < (long)uVar10) {
                  uVar10 = 1;
                }
                uVar13 = uVar12;
                if ((long)uVar12 <= (long)uVar16) {
                  uVar13 = uVar16;
                }
                lVar22 = uVar10 * (uVar13 >> 3) * 8;
                uVar10 = lVar22 - 8;
                puVar7 = (undefined8 *)((long)puVar5 + uVar12);
                puVar3 = puVar5;
                if (0x17 < uVar10) {
                  uVar13 = uVar12;
                  if ((long)uVar12 < 0) {
                    uVar13 = 0xffffffffffffffff;
                  }
                  if (0 < (long)uVar13) {
                    uVar13 = 1;
                  }
                  if ((long)uVar12 <= (long)uVar16) {
                    uVar12 = uVar16;
                  }
                  lVar14 = uVar13 * (uVar12 >> 3);
                  if ((puVar24 + lVar14 + 1 <= (undefined8 *)(lVar9 + uVar8 * 8)) ||
                     ((undefined8 *)(lVar9 + uVar8 * 8 + lVar14 * 8) <= puVar21)) {
                    uVar12 = (uVar10 >> 3) + 1;
                    uVar16 = uVar12 & 0x3ffffffffffffffc;
                    puVar24 = puVar24 + 3;
                    puVar3 = puVar5 + uVar16;
                    puVar21 = puVar21 + uVar16;
                    puVar6 = (undefined8 *)(lVar9 + uVar8 * 8 + 0x10);
                    uVar10 = uVar16;
                    do {
                      puVar15 = puVar24 + -1;
                      uVar26 = puVar24[-2];
                      uVar28 = puVar24[1];
                      uVar27 = *puVar24;
                      puVar24 = puVar24 + 4;
                      uVar10 = uVar10 - 4;
                      puVar6[-1] = *puVar15;
                      puVar6[-2] = uVar26;
                      puVar6[1] = uVar28;
                      *puVar6 = uVar27;
                      puVar6 = puVar6 + 4;
                    } while (uVar10 != 0);
                    if (uVar12 == uVar16) goto LAB_003b34a0;
                  }
                }
                do {
                  puVar24 = puVar3 + 1;
                  *puVar3 = *puVar21;
                  puVar3 = puVar24;
                  puVar21 = puVar21 + 1;
                } while ((undefined8 *)(lVar9 + lVar22 + uVar8 * 8) != puVar24);
              }
LAB_003b34a0:
              *param_1 = lVar9;
              param_1[1] = (long)puVar5;
              param_1[2] = (long)puVar7;
              param_1[3] = lVar9 + uVar11 * 8;
              if (puVar23 != (undefined8 *)0x0) {
                free(puVar23);
                puVar7 = (undefined8 *)param_1[2];
              }
            }
            else {
              lVar22 = (long)puVar21 - (long)puVar23 >> 3;
              lVar9 = lVar22 + 2;
              if (-1 < lVar22 + 1) {
                lVar9 = lVar22 + 1;
              }
              sVar1 = (long)puVar3 - (long)puVar21;
              puVar7 = puVar21 + -(lVar9 >> 1);
              if (sVar1 != 0) {
                memmove(puVar7,puVar21,sVar1);
                puVar21 = (undefined8 *)param_1[1];
              }
              puVar7 = (undefined8 *)((long)puVar7 + sVar1);
              param_1[1] = (long)(puVar21 + -(lVar9 >> 1));
              param_1[2] = (long)puVar7;
            }
          }
          *puVar7 = uVar4;
          uVar25 = uVar25 - 1;
          puVar3 = (undefined8 *)(param_1[2] + 8);
          param_1[2] = (long)puVar3;
        } while (uVar25 != 0);
      }
    }
  }
  return;
}

