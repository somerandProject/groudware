// rea decompile_all
// name: FUN_00328544
// address: 0x328544
// body: available
// range: 0x328544-0x328bfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3286d4 to 0x4856b4 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x328be8 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x328bec to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x328bf0 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x328bf4 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x328bf8 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00328544(long *param_1)

{
  size_t sVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  void *__ptr;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  undefined8 *puVar19;
  ulong uVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  undefined8 uVar23;
  ulong uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 local_58;
  
  if (0x154 < (ulong)param_1[4]) {
    puVar15 = (undefined8 *)param_1[1];
    puVar10 = (undefined8 *)param_1[2];
    param_1[4] = param_1[4] - 0x155;
    puVar21 = puVar15 + 1;
    uVar23 = *puVar15;
    param_1[1] = (long)puVar21;
    if (puVar10 != (undefined8 *)param_1[3]) goto LAB_00328b08;
    puVar22 = (undefined8 *)*param_1;
    lVar6 = (long)puVar21 - (long)puVar22;
    if (puVar22 <= puVar21 && lVar6 != 0) {
LAB_0032859c:
      lVar6 = lVar6 >> 3;
      lVar4 = lVar6 + 2;
      if (-1 < lVar6 + 1) {
        lVar4 = lVar6 + 1;
      }
      sVar1 = (long)puVar10 - (long)puVar21;
      puVar10 = puVar21 + -(lVar4 >> 1);
      if (sVar1 != 0) {
        memmove(puVar10,puVar21,sVar1);
        puVar21 = (undefined8 *)param_1[1];
      }
      puVar10 = (undefined8 *)((long)puVar10 + sVar1);
      param_1[1] = (long)(puVar21 + -(lVar4 >> 1));
      param_1[2] = (long)puVar10;
      goto LAB_00328b08;
    }
    uVar8 = (long)puVar10 - (long)puVar22 >> 2;
    if ((long)puVar10 - (long)puVar22 == 0) {
      uVar8 = 1;
    }
    if (uVar8 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    uVar24 = uVar8 >> 2;
    lVar4 = FUN_004855e0(uVar8 * 8);
    puVar3 = (undefined8 *)(lVar4 + uVar24 * 8);
    uVar7 = (long)puVar10 - (long)puVar21;
    lVar6 = lVar4 + uVar8 * 8;
    puVar9 = puVar3;
    if (uVar7 != 0) {
      uVar8 = uVar7;
      if ((long)uVar7 < 0) {
        uVar8 = 0xffffffffffffffff;
      }
      uVar16 = (long)puVar21 - (long)puVar10;
      if (0 < (long)uVar8) {
        uVar8 = 1;
      }
      uVar18 = uVar7;
      if ((long)uVar7 <= (long)uVar16) {
        uVar18 = uVar16;
      }
      lVar11 = uVar8 * (uVar18 >> 3) * 8;
      uVar8 = lVar11 - 8;
      puVar9 = (undefined8 *)((long)puVar3 + uVar7);
      puVar10 = puVar3;
      if (0x17 < uVar8) {
        uVar18 = uVar7;
        if ((long)uVar7 < 0) {
          uVar18 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar18) {
          uVar18 = 1;
        }
        uVar13 = uVar7;
        if ((long)uVar7 <= (long)uVar16) {
          uVar13 = uVar16;
        }
        lVar12 = uVar18 * (uVar13 >> 3);
        if ((puVar15 + lVar12 + 1 <= (undefined8 *)(lVar4 + uVar24 * 8)) ||
           ((undefined8 *)(lVar4 + uVar24 * 8 + lVar12 * 8) <= puVar21)) {
          uVar8 = (uVar8 >> 3) + 1;
          uVar18 = uVar8 & 0x3ffffffffffffffc;
          puVar15 = puVar15 + 3;
          puVar10 = puVar3 + uVar18;
          puVar21 = puVar21 + uVar18;
          puVar5 = (undefined8 *)(lVar4 + uVar24 * 8 + 0x10);
          uVar16 = uVar18;
          do {
            puVar14 = puVar15 + -1;
            uVar25 = puVar15[-2];
            uVar27 = puVar15[1];
            uVar26 = *puVar15;
            puVar15 = puVar15 + 4;
            uVar16 = uVar16 - 4;
            puVar5[-1] = *puVar14;
            puVar5[-2] = uVar25;
            puVar5[1] = uVar27;
            *puVar5 = uVar26;
            puVar5 = puVar5 + 4;
          } while (uVar16 != 0);
          if (uVar8 == uVar18) goto LAB_00328af0;
        }
      }
      do {
        puVar15 = puVar10 + 1;
        *puVar10 = *puVar21;
        puVar10 = puVar15;
        puVar21 = puVar21 + 1;
      } while ((undefined8 *)(lVar4 + lVar11 + uVar24 * 8) != puVar15);
    }
LAB_00328af0:
    *param_1 = lVar4;
    param_1[1] = (long)puVar3;
    param_1[2] = (long)puVar9;
    param_1[3] = lVar6;
    puVar10 = puVar9;
    if (puVar22 != (undefined8 *)0x0) {
      free(puVar22);
      puVar10 = (undefined8 *)param_1[2];
    }
LAB_00328b08:
    *puVar10 = uVar23;
    param_1[2] = param_1[2] + 8;
    return;
  }
  puVar15 = (undefined8 *)param_1[1];
  puVar10 = (undefined8 *)param_1[2];
  uVar8 = (long)puVar10 - (long)puVar15 >> 3;
  lVar6 = param_1[3] - *param_1;
  if (uVar8 < (ulong)(lVar6 >> 3)) {
    if ((undefined8 *)param_1[3] != puVar10) {
      local_58 = FUN_004855e0(0xffc);
      FUN_00328bfc(param_1,&local_58);
      return;
    }
    local_58 = FUN_004855e0(0xffc);
    FUN_00328df8(param_1,&local_58);
    puVar15 = (undefined8 *)param_1[1];
    puVar10 = (undefined8 *)param_1[2];
    puVar21 = puVar15 + 1;
    uVar23 = *puVar15;
    param_1[1] = (long)puVar21;
    if (puVar10 != (undefined8 *)param_1[3]) goto LAB_00328b08;
    puVar22 = (undefined8 *)*param_1;
    lVar6 = (long)puVar21 - (long)puVar22;
    if (puVar22 <= puVar21 && lVar6 != 0) goto LAB_0032859c;
    uVar8 = (long)puVar10 - (long)puVar22 >> 2;
    if ((long)puVar10 - (long)puVar22 == 0) {
      uVar8 = 1;
    }
    if (uVar8 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    uVar24 = uVar8 >> 2;
    lVar4 = FUN_004855e0(uVar8 * 8);
    puVar3 = (undefined8 *)(lVar4 + uVar24 * 8);
    uVar7 = (long)puVar10 - (long)puVar21;
    lVar6 = lVar4 + uVar8 * 8;
    puVar9 = puVar3;
    if (uVar7 != 0) {
      uVar8 = uVar7;
      if ((long)uVar7 < 0) {
        uVar8 = 0xffffffffffffffff;
      }
      uVar16 = (long)puVar21 - (long)puVar10;
      if (0 < (long)uVar8) {
        uVar8 = 1;
      }
      uVar18 = uVar7;
      if ((long)uVar7 <= (long)uVar16) {
        uVar18 = uVar16;
      }
      lVar11 = uVar8 * (uVar18 >> 3) * 8;
      uVar8 = lVar11 - 8;
      puVar9 = (undefined8 *)((long)puVar3 + uVar7);
      puVar10 = puVar3;
      if (0x17 < uVar8) {
        uVar18 = uVar7;
        if ((long)uVar7 < 0) {
          uVar18 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar18) {
          uVar18 = 1;
        }
        if ((long)uVar7 <= (long)uVar16) {
          uVar7 = uVar16;
        }
        lVar12 = uVar18 * (uVar7 >> 3);
        if ((puVar15 + lVar12 + 1 <= (undefined8 *)(lVar4 + uVar24 * 8)) ||
           ((undefined8 *)(lVar4 + uVar24 * 8 + lVar12 * 8) <= puVar21)) {
          uVar8 = (uVar8 >> 3) + 1;
          uVar16 = uVar8 & 0x3ffffffffffffffc;
          puVar15 = puVar15 + 3;
          puVar10 = puVar3 + uVar16;
          puVar21 = puVar21 + uVar16;
          puVar5 = (undefined8 *)(lVar4 + uVar24 * 8 + 0x10);
          uVar7 = uVar16;
          do {
            puVar14 = puVar15 + -1;
            uVar25 = puVar15[-2];
            uVar27 = puVar15[1];
            uVar26 = *puVar15;
            puVar15 = puVar15 + 4;
            uVar7 = uVar7 - 4;
            puVar5[-1] = *puVar14;
            puVar5[-2] = uVar25;
            puVar5[1] = uVar27;
            *puVar5 = uVar26;
            puVar5 = puVar5 + 4;
          } while (uVar7 != 0);
          if (uVar8 == uVar16) goto LAB_00328af0;
        }
      }
      do {
        puVar15 = puVar10 + 1;
        *puVar10 = *puVar21;
        puVar10 = puVar15;
        puVar21 = puVar21 + 1;
      } while ((undefined8 *)(lVar4 + lVar11 + uVar24 * 8) != puVar15);
    }
    goto LAB_00328af0;
  }
  uVar7 = lVar6 >> 2;
  if (lVar6 == 0) {
    uVar7 = 1;
  }
  if (uVar7 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  puVar3 = (undefined8 *)FUN_004855e0(uVar7 * 8);
  puVar21 = puVar3 + uVar8;
  puVar22 = puVar3 + uVar7;
  uVar23 = FUN_004855e0(0xffc);
  if (uVar8 == uVar7) {
    lVar6 = (long)puVar21 - (long)puVar3;
    if (puVar3 <= puVar21 && lVar6 != 0) {
      lVar6 = lVar6 >> 3;
      uVar8 = lVar6 + 2;
      if (-1 < lVar6 + 1) {
        uVar8 = lVar6 + 1;
      }
      puVar21 = (undefined8 *)((long)puVar21 + (uVar8 & 0x3ffffffffffffffe) * -4);
      goto LAB_00328694;
    }
    uVar8 = lVar6 >> 2;
    if (lVar6 == 0) {
      uVar8 = 1;
    }
    if (uVar8 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    puVar5 = (undefined8 *)FUN_004855e0(uVar8 * 8);
    puVar21 = (undefined8 *)((long)puVar5 + (uVar8 & 0x7ffffffffffffffc) * 2);
    puVar22 = puVar5 + uVar8;
    free(puVar3);
    puVar15 = (undefined8 *)param_1[1];
    puVar10 = (undefined8 *)param_1[2];
    puVar9 = puVar21 + 1;
    *puVar21 = uVar23;
    if (puVar10 == puVar15) goto LAB_003286ac;
  }
  else {
LAB_00328694:
    puVar9 = puVar21 + 1;
    *puVar21 = uVar23;
    puVar5 = puVar3;
    if (puVar10 == puVar15) goto LAB_003286ac;
  }
  do {
    if (puVar21 == puVar5) {
      if (puVar9 < puVar22) {
        lVar6 = (long)puVar22 - (long)puVar9 >> 3;
        uVar8 = lVar6 + 2;
        if (-1 < lVar6 + 1) {
          uVar8 = lVar6 + 1;
        }
        sVar1 = (long)puVar9 - (long)puVar21;
        puVar9 = (undefined8 *)((long)puVar9 + (uVar8 & 0x3ffffffffffffffe) * 4);
        puVar5 = puVar21;
        if (sVar1 == 0) {
          puVar21 = puVar9;
        }
        else {
          memmove((undefined8 *)((long)puVar9 - sVar1),puVar21,sVar1);
          puVar21 = (undefined8 *)((long)puVar9 - sVar1);
        }
      }
      else {
        uVar8 = (long)puVar22 - (long)puVar21 >> 2;
        if ((long)puVar22 - (long)puVar21 == 0) {
          uVar8 = 1;
        }
        if (uVar8 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        uVar24 = uVar8 + 3 >> 2;
        puVar5 = (undefined8 *)FUN_004855e0(uVar8 * 8);
        puVar15 = puVar5 + uVar24;
        uVar7 = (long)puVar9 - (long)puVar21;
        puVar3 = puVar15;
        if (uVar7 != 0) {
          uVar16 = uVar7;
          if ((long)uVar7 < 0) {
            uVar16 = 0xffffffffffffffff;
          }
          uVar18 = (long)puVar21 - (long)puVar9;
          if (0 < (long)uVar16) {
            uVar16 = 1;
          }
          uVar13 = uVar18;
          if ((long)uVar18 <= (long)uVar7) {
            uVar13 = uVar7;
          }
          uVar13 = uVar16 * (uVar13 >> 3) * 8 - 8;
          puVar3 = (undefined8 *)((long)puVar15 + uVar7);
          puVar22 = puVar15;
          puVar9 = puVar21;
          if (0x17 < uVar13) {
            uVar20 = uVar7;
            if ((long)uVar7 < 0) {
              uVar20 = 0xffffffffffffffff;
            }
            if (0 < (long)uVar20) {
              uVar20 = 1;
            }
            uVar17 = uVar18;
            if ((long)uVar18 <= (long)uVar7) {
              uVar17 = uVar7;
            }
            lVar6 = uVar20 * (uVar17 >> 3);
            if ((puVar21 + lVar6 <= puVar5 + uVar24) || (puVar5 + uVar24 + lVar6 <= puVar21)) {
              uVar13 = (uVar13 >> 3) + 1;
              uVar17 = uVar13 & 0x3ffffffffffffffc;
              puVar14 = puVar21 + 2;
              puVar22 = puVar15 + uVar17;
              puVar9 = puVar21 + uVar17;
              puVar19 = puVar5 + uVar24 + 2;
              uVar20 = uVar17;
              do {
                puVar2 = puVar14 + -1;
                uVar23 = puVar14[-2];
                uVar26 = puVar14[1];
                uVar25 = *puVar14;
                puVar14 = puVar14 + 4;
                uVar20 = uVar20 - 4;
                puVar19[-1] = *puVar2;
                puVar19[-2] = uVar23;
                puVar19[1] = uVar26;
                *puVar19 = uVar25;
                puVar19 = puVar19 + 4;
              } while (uVar20 != 0);
              if (uVar13 == uVar17) goto LAB_00328a24;
            }
          }
          if ((long)uVar18 <= (long)uVar7) {
            uVar18 = uVar7;
          }
          do {
            puVar14 = puVar22 + 1;
            *puVar22 = *puVar9;
            puVar22 = puVar14;
            puVar9 = puVar9 + 1;
          } while (puVar5 + uVar24 + uVar16 * (uVar18 >> 3) != puVar14);
        }
LAB_00328a24:
        puVar22 = puVar5 + uVar8;
        free(puVar21);
        puVar21 = puVar15;
        puVar9 = puVar3;
      }
    }
    puVar10 = puVar10 + -1;
    puVar21 = puVar21 + -1;
    *puVar21 = *puVar10;
  } while (puVar10 != (undefined8 *)param_1[1]);
LAB_003286ac:
  __ptr = (void *)*param_1;
  *param_1 = (long)puVar5;
  param_1[1] = (long)puVar21;
  param_1[2] = (long)puVar9;
  param_1[3] = (long)puVar22;
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}

