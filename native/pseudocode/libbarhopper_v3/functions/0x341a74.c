// rea decompile_all
// name: FUN_00341a74
// address: 0x341a74
// body: available
// range: 0x341a74-0x341c4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00341b5c) */

undefined8 FUN_00341a74(long param_1,long param_2)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  undefined8 uVar4;
  long lVar5;
  uint *puVar6;
  ulong uVar7;
  long lVar8;
  float *pfVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  code *pcVar13;
  ulong uVar14;
  undefined1 auVar15 [16];
  undefined1 local_50 [16];
  
  piVar3 = (int *)FUN_003d9224(param_1,param_2,0);
  if (piVar3[8] == 4) {
    uVar4 = FUN_003d90c8(param_1,param_2,0);
    uVar4 = FUN_003d9c08(param_1,uVar4,local_50);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    (**(code **)(param_1 + 0x20))(param_1,piVar3,local_50._0_8_);
  }
  if (*piVar3 != 1) {
    pcVar13 = *(code **)(param_1 + 0x28);
    uVar4 = FUN_004436ec();
    (*pcVar13)(param_1,"Unsupported output datatype for %s op: %s","RandomUniform",uVar4);
    return 1;
  }
  lVar5 = FUN_003d9224(param_1,param_2,0);
  auVar15._8_8_ = local_50._8_8_;
  auVar15._0_8_ = local_50._0_8_;
  puVar6 = *(uint **)(lVar5 + 0x10);
  uVar4 = *(undefined8 *)(param_2 + 0x20);
  uVar1 = *puVar6;
  uVar7 = (ulong)uVar1;
  if ((int)uVar1 < 1) {
    uVar14 = 1;
    lVar5 = *(long *)(lVar5 + 8);
    goto LAB_00341bcc;
  }
  if (uVar1 == 1) {
    uVar10 = 0;
    uVar14 = 1;
LAB_00341b98:
    puVar6 = puVar6 + uVar10;
    lVar8 = uVar7 - uVar10;
    do {
      puVar6 = puVar6 + 1;
      lVar8 = lVar8 + -1;
      uVar14 = uVar14 * (long)(int)*puVar6;
    } while (lVar8 != 0);
  }
  else {
    uVar10 = uVar7 & 0xfffffffe;
    lVar8 = 1;
    lVar12 = 1;
    uVar14 = uVar10;
    puVar2 = puVar6;
    do {
      uVar14 = uVar14 - 2;
      lVar8 = lVar8 * (int)puVar2[1];
      lVar12 = lVar12 * (int)puVar2[2];
      puVar2 = puVar2 + 2;
    } while (uVar14 != 0);
    uVar14 = lVar12 * lVar8;
    if (uVar10 != uVar7) goto LAB_00341b98;
  }
  if (lVar5 == 0) {
    lVar5 = 0;
  }
  else {
    lVar5 = *(long *)(lVar5 + 8);
  }
  if (uVar14 == 0) {
    return 0;
  }
LAB_00341bcc:
  uVar7 = 0;
  do {
    local_50 = auVar15;
    auVar15 = FUN_00341ed4(uVar4);
    uVar10 = uVar14 - uVar7;
    if (3 < uVar10) {
      uVar10 = 4;
    }
    local_50 = auVar15;
    if (uVar10 != 0) {
      pfVar9 = (float *)(lVar5 + uVar7 * 4);
      puVar6 = (uint *)local_50;
      uVar11 = uVar10;
      do {
        uVar11 = uVar11 - 1;
        *pfVar9 = (float)(*puVar6 & 0x7fffff | 0x3f800000) + -1.0;
        pfVar9 = pfVar9 + 1;
        puVar6 = puVar6 + 1;
      } while (uVar11 != 0);
    }
    uVar7 = uVar10 + uVar7;
  } while (uVar7 < uVar14);
  return 0;
}

