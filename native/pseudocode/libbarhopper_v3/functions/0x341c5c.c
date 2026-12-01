// rea decompile_all
// name: FUN_00341c5c
// address: 0x341c5c
// body: available
// range: 0x341c5c-0x341ec7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00341d54) */

undefined8 FUN_00341c5c(long param_1,long param_2)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  undefined8 uVar4;
  long lVar5;
  uint *puVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  code *pcVar11;
  float *__sinx;
  ulong uVar12;
  ulong uVar13;
  float fVar14;
  undefined1 auVar15 [16];
  undefined1 local_90 [16];
  
  piVar3 = (int *)FUN_003d9224(param_1,param_2,0);
  if (piVar3[8] == 4) {
    uVar4 = FUN_003d90c8(param_1,param_2,0);
    uVar4 = FUN_003d9c08(param_1,uVar4,local_90);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    (**(code **)(param_1 + 0x20))(param_1,piVar3,local_90._0_8_);
  }
  if (*piVar3 != 1) {
    pcVar11 = *(code **)(param_1 + 0x28);
    uVar4 = FUN_004436ec();
    (*pcVar11)(param_1,"Unsupported output datatype for %s op: %s","RandomStandardNormal",uVar4);
    return 1;
  }
  lVar5 = FUN_003d9224(param_1,param_2,0);
  puVar6 = *(uint **)(lVar5 + 0x10);
  uVar4 = *(undefined8 *)(param_2 + 0x20);
  uVar1 = *puVar6;
  uVar7 = (ulong)uVar1;
  if ((int)uVar1 < 1) {
    uVar12 = 1;
    lVar5 = *(long *)(lVar5 + 8);
    goto LAB_00341dc4;
  }
  if (uVar1 == 1) {
    uVar9 = 0;
    uVar12 = 1;
LAB_00341d90:
    puVar6 = puVar6 + uVar9;
    lVar8 = uVar7 - uVar9;
    do {
      puVar6 = puVar6 + 1;
      lVar8 = lVar8 + -1;
      uVar12 = uVar12 * (long)(int)*puVar6;
    } while (lVar8 != 0);
  }
  else {
    uVar9 = uVar7 & 0xfffffffe;
    lVar8 = 1;
    lVar10 = 1;
    uVar12 = uVar9;
    puVar2 = puVar6;
    do {
      uVar12 = uVar12 - 2;
      lVar8 = lVar8 * (int)puVar2[1];
      lVar10 = lVar10 * (int)puVar2[2];
      puVar2 = puVar2 + 2;
    } while (uVar12 != 0);
    uVar12 = lVar10 * lVar8;
    if (uVar9 != uVar7) goto LAB_00341d90;
  }
  if (lVar5 == 0) {
    lVar5 = 0;
  }
  else {
    lVar5 = *(long *)(lVar5 + 8);
  }
  if (uVar12 == 0) {
    return 0;
  }
LAB_00341dc4:
  uVar7 = 0;
  do {
    auVar15 = FUN_00341ed4(uVar4);
    uVar9 = uVar12 - uVar7;
    if (3 < uVar9) {
      uVar9 = 4;
    }
    local_90 = auVar15;
    if (uVar9 != 0) {
      uVar13 = 0;
      __sinx = (float *)(lVar5 + uVar7 * 4);
      do {
        uVar1 = *(uint *)(local_90 + uVar13 * 4 + 4);
        fVar14 = logf((float)(*(uint *)(local_90 + uVar13 * 4) & 0x7fffff | 0x3f800000) + -1.0);
        sincosf(((float)(uVar1 & 0x7fffff | 0x3f800000) + -1.0) * 6.2831855,__sinx,__sinx + 1);
        uVar13 = uVar13 + 2;
        *(ulong *)__sinx =
             CONCAT44((float)((ulong)*(undefined8 *)__sinx >> 0x20) * SQRT(fVar14 * -2.0),
                      (float)*(undefined8 *)__sinx * SQRT(fVar14 * -2.0));
        __sinx = __sinx + 2;
      } while (uVar13 < uVar9);
    }
    uVar7 = uVar9 + uVar7;
  } while (uVar7 < uVar12);
  return 0;
}

