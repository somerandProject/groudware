// rea decompile_all
// name: FUN_00328bfc
// address: 0x328bfc
// body: available
// range: 0x328bfc-0x328df7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x328df4 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00328bfc(long *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  undefined8 *__ptr;
  size_t __n;
  ulong uVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  undefined8 *puVar14;
  ulong uVar15;
  undefined8 *__src;
  ulong uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  puVar12 = (undefined8 *)param_1[2];
  puVar10 = puVar12;
  if (puVar12 != (undefined8 *)param_1[3]) goto LAB_00328dcc;
  __ptr = (undefined8 *)*param_1;
  __src = (undefined8 *)param_1[1];
  if (__ptr <= __src && (long)__src - (long)__ptr != 0) {
    lVar8 = (long)__src - (long)__ptr >> 3;
    lVar5 = lVar8 + 2;
    if (-1 < lVar8 + 1) {
      lVar5 = lVar8 + 1;
    }
    __n = (long)puVar12 - (long)__src;
    puVar10 = __src + -(lVar5 >> 1);
    if (__n != 0) {
      memmove(puVar10,__src,__n);
      __src = (undefined8 *)param_1[1];
    }
    puVar10 = (undefined8 *)((long)puVar10 + __n);
    param_1[1] = (long)(__src + -(lVar5 >> 1));
    param_1[2] = (long)puVar10;
    goto LAB_00328dcc;
  }
  uVar9 = (long)puVar12 - (long)__ptr >> 2;
  if ((long)puVar12 - (long)__ptr == 0) {
    uVar9 = 1;
  }
  if (uVar9 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar16 = uVar9 >> 2;
  lVar5 = FUN_004855e0(uVar9 * 8);
  puVar1 = (undefined8 *)(lVar5 + uVar16 * 8);
  uVar3 = (long)puVar12 - (long)__src;
  puVar10 = puVar1;
  if (uVar3 != 0) {
    uVar2 = uVar3;
    if ((long)uVar3 < 0) {
      uVar2 = 0xffffffffffffffff;
    }
    uVar11 = (long)__src - (long)puVar12;
    if (0 < (long)uVar2) {
      uVar2 = 1;
    }
    uVar13 = uVar11;
    if ((long)uVar11 <= (long)uVar3) {
      uVar13 = uVar3;
    }
    uVar13 = uVar2 * (uVar13 >> 3) * 8 - 8;
    puVar10 = (undefined8 *)((long)puVar1 + uVar3);
    puVar12 = puVar1;
    if (0x17 < uVar13) {
      uVar7 = uVar3;
      if ((long)uVar3 < 0) {
        uVar7 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar7) {
        uVar7 = 1;
      }
      uVar15 = uVar11;
      if ((long)uVar11 <= (long)uVar3) {
        uVar15 = uVar3;
      }
      lVar8 = uVar7 * (uVar15 >> 3);
      if ((__src + lVar8 <= (undefined8 *)(lVar5 + uVar16 * 8)) ||
         ((undefined8 *)(lVar5 + uVar16 * 8 + lVar8 * 8) <= __src)) {
        uVar13 = (uVar13 >> 3) + 1;
        uVar15 = uVar13 & 0x3ffffffffffffffc;
        puVar14 = __src + 2;
        puVar12 = puVar1 + uVar15;
        __src = __src + uVar15;
        puVar6 = (undefined8 *)(lVar5 + uVar16 * 8 + 0x10);
        uVar7 = uVar15;
        do {
          puVar4 = puVar14 + -1;
          uVar17 = puVar14[-2];
          uVar19 = puVar14[1];
          uVar18 = *puVar14;
          puVar14 = puVar14 + 4;
          uVar7 = uVar7 - 4;
          puVar6[-1] = *puVar4;
          puVar6[-2] = uVar17;
          puVar6[1] = uVar19;
          *puVar6 = uVar18;
          puVar6 = puVar6 + 4;
        } while (uVar7 != 0);
        if (uVar13 == uVar15) goto LAB_00328db4;
      }
    }
    if ((long)uVar11 <= (long)uVar3) {
      uVar11 = uVar3;
    }
    do {
      puVar14 = puVar12 + 1;
      *puVar12 = *__src;
      puVar12 = puVar14;
      __src = __src + 1;
    } while ((undefined8 *)(lVar5 + uVar2 * (uVar11 >> 3) * 8 + uVar16 * 8) != puVar14);
  }
LAB_00328db4:
  *param_1 = lVar5;
  param_1[1] = (long)puVar1;
  param_1[2] = (long)puVar10;
  param_1[3] = lVar5 + uVar9 * 8;
  if (__ptr != (undefined8 *)0x0) {
    free(__ptr);
    puVar10 = (undefined8 *)param_1[2];
  }
LAB_00328dcc:
  *puVar10 = *param_2;
  param_1[2] = param_1[2] + 8;
  return;
}

