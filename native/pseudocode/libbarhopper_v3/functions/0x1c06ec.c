// rea decompile_all
// name: FUN_001c06ec
// address: 0x1c06ec
// body: available
// range: 0x1c06ec-0x1c07db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001c06ec(int *param_1,int *param_2,int *param_3,undefined8 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  char cVar6;
  undefined4 extraout_w8;
  undefined4 extraout_w9;
  long lVar7;
  float fVar8;
  float fVar9;
  undefined1 auVar10 [16];
  
  iVar2 = *param_2;
  iVar3 = *param_3;
  lVar7 = *(long *)*param_4;
  iVar1 = *param_1;
  fVar8 = *(float *)(lVar7 + (long)iVar2 * 0x3c + 0x30);
  fVar9 = *(float *)(lVar7 + (long)iVar3 * 0x3c + 0x30);
  if (fVar8 <= *(float *)(lVar7 + (long)iVar1 * 0x3c + 0x30)) {
    cVar6 = NAN(fVar9) || NAN(fVar8);
    bVar5 = fVar9 == fVar8;
    cVar4 = fVar9 < fVar8;
    if (fVar9 <= fVar8) {
      return 0;
    }
    *param_2 = iVar3;
    *param_3 = iVar2;
    auVar10 = FUN_001c0b38((long)*param_2);
    if (!bVar5 && cVar4 == cVar6) {
      *auVar10._0_8_ = extraout_w8;
      *auVar10._8_8_ = extraout_w9;
      return 2;
    }
  }
  else if (fVar9 <= fVar8) {
    *param_1 = iVar2;
    *param_2 = iVar1;
    if (*(float *)(*(long *)*param_4 + (long)iVar1 * 0x3c + 0x30) <
        *(float *)(*(long *)*param_4 + (long)*param_3 * 0x3c + 0x30)) {
      *param_2 = *param_3;
      *param_3 = iVar1;
      return 2;
    }
  }
  else {
    *param_1 = iVar3;
    *param_3 = iVar1;
  }
  return 1;
}

