// rea decompile_all
// name: FUN_00328df8
// address: 0x328df8
// body: available
// range: 0x328df8-0x328ffb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x328ff8 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00328df8(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *__ptr;
  ulong uVar2;
  size_t __n;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined8 *puVar13;
  ulong uVar14;
  undefined8 *__dest;
  ulong uVar15;
  ulong uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  __ptr = (undefined8 *)param_1[1];
  if (__ptr != (undefined8 *)*param_1) {
    __dest = __ptr;
    goto LAB_00328fd0;
  }
  uVar16 = param_1[2];
  uVar2 = param_1[3];
  if (uVar16 < uVar2) {
    lVar7 = (long)(uVar2 - uVar16) >> 3;
    lVar4 = lVar7 + 2;
    if (-1 < lVar7 + 1) {
      lVar4 = lVar7 + 1;
    }
    __n = uVar16 - (long)__ptr;
    __dest = (undefined8 *)(uVar16 + (lVar4 >> 1) * 8);
    if (__n != 0) {
      __dest = (undefined8 *)((long)__dest - __n);
      memmove(__dest,__ptr,__n);
      uVar16 = param_1[2];
    }
    param_1[1] = (long)__dest;
    param_1[2] = uVar16 + (lVar4 >> 1) * 8;
    goto LAB_00328fd0;
  }
  uVar8 = (long)(uVar2 - (long)__ptr) >> 2;
  if (uVar2 - (long)__ptr == 0) {
    uVar8 = 1;
  }
  if (uVar8 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar15 = uVar8 + 3 >> 2;
  lVar4 = FUN_004855e0(uVar8 * 8);
  __dest = (undefined8 *)(lVar4 + uVar15 * 8);
  uVar2 = uVar16 - (long)__ptr;
  puVar9 = __dest;
  if (uVar2 != 0) {
    uVar1 = uVar2;
    if ((long)uVar2 < 0) {
      uVar1 = 0xffffffffffffffff;
    }
    uVar16 = (long)__ptr - uVar16;
    if (0 < (long)uVar1) {
      uVar1 = 1;
    }
    uVar12 = uVar16;
    if ((long)uVar16 <= (long)uVar2) {
      uVar12 = uVar2;
    }
    uVar12 = uVar1 * (uVar12 >> 3) * 8 - 8;
    puVar9 = (undefined8 *)((long)__dest + uVar2);
    puVar10 = __dest;
    puVar11 = __ptr;
    if (0x17 < uVar12) {
      uVar6 = uVar2;
      if ((long)uVar2 < 0) {
        uVar6 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar6) {
        uVar6 = 1;
      }
      uVar14 = uVar16;
      if ((long)uVar16 <= (long)uVar2) {
        uVar14 = uVar2;
      }
      lVar7 = uVar6 * (uVar14 >> 3);
      if ((__ptr + lVar7 <= (undefined8 *)(lVar4 + uVar15 * 8)) ||
         ((undefined8 *)(lVar4 + lVar7 * 8 + uVar15 * 8) <= __ptr)) {
        uVar12 = (uVar12 >> 3) + 1;
        uVar14 = uVar12 & 0x3ffffffffffffffc;
        puVar13 = __ptr + 2;
        puVar10 = __dest + uVar14;
        puVar11 = __ptr + uVar14;
        puVar5 = (undefined8 *)(lVar4 + uVar15 * 8 + 0x10);
        uVar6 = uVar14;
        do {
          puVar3 = puVar13 + -1;
          uVar17 = puVar13[-2];
          uVar19 = puVar13[1];
          uVar18 = *puVar13;
          puVar13 = puVar13 + 4;
          uVar6 = uVar6 - 4;
          puVar5[-1] = *puVar3;
          puVar5[-2] = uVar17;
          puVar5[1] = uVar19;
          *puVar5 = uVar18;
          puVar5 = puVar5 + 4;
        } while (uVar6 != 0);
        if (uVar12 == uVar14) goto LAB_00328fb8;
      }
    }
    if ((long)uVar16 <= (long)uVar2) {
      uVar16 = uVar2;
    }
    do {
      puVar13 = puVar10 + 1;
      *puVar10 = *puVar11;
      puVar10 = puVar13;
      puVar11 = puVar11 + 1;
    } while ((undefined8 *)(lVar4 + uVar1 * (uVar16 >> 3) * 8 + uVar15 * 8) != puVar13);
  }
LAB_00328fb8:
  *param_1 = lVar4;
  param_1[1] = (long)__dest;
  param_1[2] = (long)puVar9;
  param_1[3] = lVar4 + uVar8 * 8;
  if (__ptr != (undefined8 *)0x0) {
    free(__ptr);
    __dest = (undefined8 *)param_1[1];
  }
LAB_00328fd0:
  __dest[-1] = *param_2;
  param_1[1] = param_1[1] + -8;
  return;
}

