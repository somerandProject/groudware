// rea decompile_all
// name: FUN_001dbc70
// address: 0x1dbc70
// body: available
// range: 0x1dbc70-0x1dbdf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001dbc70(undefined1 (*param_1) [16])

{
  long lVar1;
  long lVar2;
  int iVar3;
  ulong extraout_x8;
  ulong extraout_x8_00;
  long lVar4;
  ulong uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined1 auVar9 [16];
  float local_40 [2];
  float local_38 [2];
  
  lVar2 = *(long *)*param_1;
  lVar1 = *(long *)(*param_1 + 8);
  auVar9 = *param_1;
  iVar3 = (int)((ulong)(lVar1 - lVar2) >> 4);
  if (iVar3 < 4) {
    uVar5 = lVar1 - lVar2 >> 4;
  }
  else {
    fVar6 = 0.0;
    fVar7 = 0.0;
    for (lVar4 = lVar2; lVar1 != lVar4; lVar4 = lVar4 + 0x10) {
      fVar8 = *(float *)(lVar4 + 0xc) * *(float *)(lVar4 + 0xc);
      fVar7 = fVar7 + *(float *)(lVar4 + 8) * fVar8;
      fVar6 = (float)(int)(fVar6 + fVar8);
    }
    fVar7 = fVar7 / fVar6;
    fVar6 = 0.0;
    for (lVar4 = lVar2; lVar1 != lVar4; lVar4 = lVar4 + 0x10) {
      fVar8 = *(float *)(lVar4 + 8) - fVar7;
      fVar6 = fVar6 + fVar8 * fVar8;
    }
    fVar6 = SQRT(fVar6 / (float)iVar3);
    local_38[0] = fVar7;
    FUN_001dc0e8(lVar2,lVar1,local_38);
    iVar3 = 0;
    if (fVar6 <= fVar7 * 0.2) {
      fVar6 = fVar7 * 0.2;
    }
    for (; auVar9 = FUN_001dd3bc(*(undefined8 *)*param_1,*(undefined8 *)(*param_1 + 8)),
        uVar5 = extraout_x8_00, (ulong)(long)iVar3 < extraout_x8_00 && 3 < extraout_x8_00;
        iVar3 = iVar3 + 1) {
      lVar2 = FUN_001dd3a4();
      if (fVar6 < ABS(*(float *)(lVar2 + 8) - fVar7)) {
        FUN_001db684(param_1,*(long *)*param_1 + (long)iVar3 * 0x10);
        iVar3 = iVar3 + -1;
      }
    }
  }
  if (3 < uVar5) {
    uVar5 = 0;
    fVar6 = 0.0;
    while( true ) {
      auVar9 = FUN_001dd3bc(auVar9._0_8_,auVar9._8_8_);
      if (extraout_x8 <= uVar5) break;
      lVar2 = FUN_001dd3a4();
      auVar9 = *param_1;
      uVar5 = uVar5 + 1;
      fVar6 = fVar6 + *(float *)(lVar2 + 8);
    }
    local_40[0] = fVar6 / (float)extraout_x8;
    FUN_001dc980(auVar9._0_8_,auVar9._8_8_,local_40);
    if (9 < (ulong)(*(long *)(*param_1 + 8) - *(long *)*param_1 >> 4)) {
      FUN_001dc0bc(param_1,9);
    }
  }
  return;
}

