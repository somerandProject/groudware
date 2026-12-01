// rea decompile_all
// name: FUN_001dc524
// address: 0x1dc524
// body: available
// range: 0x1dc524-0x1dc62f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001dc524(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,float *param_4)

{
  char cVar1;
  bool bVar2;
  char cVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *extraout_x1;
  float fVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  undefined1 auVar12 [16];
  
  fVar10 = *param_4;
  fVar6 = ABS(*(float *)(param_2 + 1) - fVar10);
  fVar11 = ABS(*(float *)(param_3 + 1) - fVar10);
  if (fVar6 <= ABS(*(float *)(param_1 + 1) - fVar10)) {
    cVar3 = NAN(fVar11) || NAN(fVar6);
    bVar2 = fVar11 == fVar6;
    cVar1 = fVar11 < fVar6;
    if (fVar11 <= fVar6) {
      return 0;
    }
    uVar9 = param_2[1];
    uVar7 = *param_2;
    uVar8 = *param_3;
    param_2[1] = param_3[1];
    *param_2 = uVar8;
    param_3[1] = uVar9;
    *param_3 = uVar7;
    auVar12 = FUN_001dd280(*(undefined4 *)(param_2 + 1),*param_4,*(undefined4 *)(param_1 + 1));
    puVar5 = auVar12._8_8_;
    puVar4 = auVar12._0_8_;
    if (!bVar2 && cVar1 == cVar3) {
      uVar9 = puVar4[1];
      uVar7 = *puVar4;
      uVar8 = *puVar5;
      puVar4[1] = puVar5[1];
      *puVar4 = uVar8;
      puVar5[1] = uVar9;
      *puVar5 = uVar7;
      return 2;
    }
  }
  else {
    cVar3 = NAN(fVar11) || NAN(fVar6);
    bVar2 = fVar11 == fVar6;
    cVar1 = fVar11 < fVar6;
    if (fVar11 <= fVar6) {
      uVar9 = param_1[1];
      uVar7 = *param_1;
      uVar8 = *param_2;
      param_1[1] = param_2[1];
      *param_1 = uVar8;
      param_2[1] = uVar9;
      *param_2 = uVar7;
      FUN_001dd280(*(undefined4 *)(param_3 + 1),*param_4,*(undefined4 *)(param_2 + 1));
      if (!bVar2 && cVar1 == cVar3) {
        uVar9 = extraout_x1[1];
        uVar7 = *extraout_x1;
        uVar8 = *param_3;
        extraout_x1[1] = param_3[1];
        *extraout_x1 = uVar8;
        param_3[1] = uVar9;
        *param_3 = uVar7;
        return 2;
      }
    }
    else {
      uVar9 = param_1[1];
      uVar7 = *param_1;
      uVar8 = *param_3;
      param_1[1] = param_3[1];
      *param_1 = uVar8;
      param_3[1] = uVar9;
      *param_3 = uVar7;
    }
  }
  return 1;
}

