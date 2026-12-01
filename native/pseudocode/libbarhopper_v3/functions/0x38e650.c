// rea decompile_all
// name: FUN_0038e650
// address: 0x38e650
// body: available
// range: 0x38e650-0x38e76b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0038e650(int *param_1,int *param_2,int *param_3,long *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  
  iVar1 = *param_1;
  iVar2 = *param_2;
  lVar4 = *(long *)(*param_4 + 0x20);
  fVar6 = *(float *)(lVar4 + (long)iVar1 * 4);
  fVar5 = *(float *)(lVar4 + (long)iVar2 * 4);
  if ((fVar6 < fVar5) || ((iVar2 < iVar1 && (fVar6 <= fVar5)))) {
    iVar3 = *param_3;
    fVar6 = *(float *)(lVar4 + (long)iVar3 * 4);
    if ((fVar5 < fVar6) || ((iVar3 < iVar2 && (fVar5 <= fVar6)))) {
      *param_1 = iVar3;
      *param_3 = iVar1;
      return 1;
    }
    *param_1 = iVar2;
    *param_2 = iVar1;
    iVar2 = *param_3;
    fVar5 = *(float *)(*(long *)(*param_4 + 0x20) + (long)iVar1 * 4);
    fVar6 = *(float *)(*(long *)(*param_4 + 0x20) + (long)iVar2 * 4);
    if (fVar6 <= fVar5) {
      if (iVar1 <= iVar2) {
        return 1;
      }
      if (fVar6 < fVar5) {
        return 1;
      }
    }
    *param_2 = iVar2;
    *param_3 = iVar1;
  }
  else {
    iVar1 = *param_3;
    fVar6 = *(float *)(lVar4 + (long)iVar1 * 4);
    if (fVar6 <= fVar5) {
      if (iVar2 <= iVar1) {
        return 0;
      }
      if (fVar6 < fVar5) {
        return 0;
      }
    }
    *param_2 = iVar1;
    *param_3 = iVar2;
    iVar1 = *param_1;
    iVar2 = *param_2;
    fVar5 = *(float *)(*(long *)(*param_4 + 0x20) + (long)iVar1 * 4);
    fVar6 = *(float *)(*(long *)(*param_4 + 0x20) + (long)iVar2 * 4);
    if (fVar6 <= fVar5) {
      if (iVar1 <= iVar2) {
        return 1;
      }
      if (fVar6 < fVar5) {
        return 1;
      }
    }
    *param_1 = iVar2;
    *param_2 = iVar1;
  }
  return 2;
}

