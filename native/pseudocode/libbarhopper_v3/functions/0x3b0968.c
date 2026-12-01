// rea decompile_all
// name: FUN_003b0968
// address: 0x3b0968
// body: available
// range: 0x3b0968-0x3b0be7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3b0be4 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b0968(long *param_1,ulong param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 uVar12;
  
  lVar3 = param_1[2];
  puVar5 = (undefined8 *)*param_1;
  if ((ulong)(lVar3 - (long)puVar5 >> 3) < param_2) {
    if (puVar5 != (undefined8 *)0x0) {
      param_1[1] = (long)puVar5;
      free(puVar5);
      lVar3 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (param_2 >> 0x3d != 0) {
LAB_003b0be0:
                    /* WARNING: Subroutine does not return */
      FUN_00488a90(param_1);
    }
    uVar6 = param_2;
    if (param_2 <= (ulong)(lVar3 >> 2)) {
      uVar6 = lVar3 >> 2;
    }
    if (0xffffffffffffffe < (ulong)(lVar3 >> 3)) {
      uVar6 = 0x1fffffffffffffff;
    }
    if (uVar6 >> 0x3d != 0) goto LAB_003b0be0;
    puVar1 = (undefined8 *)FUN_004855e0(uVar6 * 8);
    *param_1 = (long)puVar1;
    param_1[1] = (long)puVar1;
    param_1[2] = (long)(puVar1 + uVar6);
    uVar12 = *param_3;
    uVar6 = param_2 * 8 - 8;
    puVar5 = puVar1 + param_2;
    puVar2 = puVar1;
    if (0x17 < uVar6) {
      uVar6 = (uVar6 >> 3) + 1;
      uVar7 = uVar6 & 0x3ffffffffffffffc;
      puVar2 = puVar1 + uVar7;
      puVar8 = puVar1 + 2;
      uVar4 = uVar7;
      do {
        puVar8[-1] = uVar12;
        puVar8[-2] = uVar12;
        puVar8[1] = uVar12;
        *puVar8 = uVar12;
        uVar4 = uVar4 - 4;
        puVar8 = puVar8 + 4;
      } while (uVar4 != 0);
      if (uVar6 == uVar7) goto LAB_003b0bcc;
    }
    do {
      puVar8 = puVar2 + 1;
      *puVar2 = uVar12;
      puVar2 = puVar8;
    } while (puVar1 + param_2 != puVar8);
    goto LAB_003b0bcc;
  }
  lVar3 = param_1[1];
  uVar4 = lVar3 - (long)puVar5;
  uVar7 = (long)uVar4 >> 3;
  uVar6 = uVar7;
  if (param_2 <= uVar7) {
    uVar6 = param_2;
  }
  if (uVar6 != 0) {
    puVar2 = puVar5;
    uVar10 = uVar6;
    if ((3 < uVar6) &&
       (((undefined8 *)((long)param_3 + 1U) <= puVar5 || (puVar5 + uVar6 <= param_3)))) {
      uVar12 = *param_3;
      uVar9 = uVar6 & 0xfffffffffffffffc;
      uVar10 = uVar6 & 3;
      puVar2 = puVar5 + 2;
      uVar11 = uVar9;
      do {
        puVar2[-1] = uVar12;
        puVar2[-2] = uVar12;
        puVar2[1] = uVar12;
        *puVar2 = uVar12;
        uVar11 = uVar11 - 4;
        puVar2 = puVar2 + 4;
      } while (uVar11 != 0);
      puVar2 = puVar5 + uVar9;
      if (uVar6 == uVar9) goto LAB_003b0ad8;
    }
    do {
      uVar10 = uVar10 - 1;
      *puVar2 = *param_3;
      puVar2 = puVar2 + 1;
    } while (uVar10 != 0);
  }
LAB_003b0ad8:
  if (param_2 <= uVar7) {
    puVar5 = (undefined8 *)(*param_1 + param_2 * 8);
LAB_003b0bcc:
    param_1[1] = (long)puVar5;
    return;
  }
  puVar1 = (undefined8 *)param_1[1];
  puVar2 = puVar1;
  if (param_2 - uVar7 != 0) {
    uVar6 = (long)puVar5 - lVar3;
    uVar10 = uVar4;
    if ((long)uVar4 < 0) {
      uVar10 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar10) {
      uVar10 = 1;
    }
    uVar11 = uVar6;
    if ((long)uVar6 <= (long)uVar4) {
      uVar11 = uVar4;
    }
    uVar10 = (param_2 * 8 + uVar10 * (uVar11 >> 3) * -8) - 8;
    puVar2 = puVar1 + (param_2 - uVar7);
    if (0x17 < uVar10) {
      uVar7 = uVar4;
      if ((long)uVar4 < 0) {
        uVar7 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar7) {
        uVar7 = 1;
      }
      if ((long)uVar6 <= (long)uVar4) {
        uVar6 = uVar4;
      }
      if (((undefined8 *)((long)param_3 + 1U) <= puVar1) ||
         (puVar1 + (param_2 - uVar7 * (uVar6 >> 3)) <= param_3)) {
        uVar12 = *param_3;
        uVar6 = (uVar10 >> 3) + 1;
        uVar7 = uVar6 & 0x3ffffffffffffffc;
        puVar5 = puVar1 + 2;
        uVar4 = uVar7;
        do {
          puVar5[-1] = uVar12;
          puVar5[-2] = uVar12;
          puVar5[1] = uVar12;
          *puVar5 = uVar12;
          uVar4 = uVar4 - 4;
          puVar5 = puVar5 + 4;
        } while (uVar4 != 0);
        puVar1 = puVar1 + uVar7;
        if (uVar6 == uVar7) goto LAB_003b0bb0;
      }
    }
    do {
      puVar5 = puVar1 + 1;
      *puVar1 = *param_3;
      puVar1 = puVar5;
    } while (puVar2 != puVar5);
  }
LAB_003b0bb0:
  param_1[1] = (long)puVar2;
  return;
}

