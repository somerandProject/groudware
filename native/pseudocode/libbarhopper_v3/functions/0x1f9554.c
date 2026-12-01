// rea decompile_all
// name: FUN_001f9554
// address: 0x1f9554
// body: available
// range: 0x1f9554-0x1f95db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f9554(long param_1,long param_2,undefined8 param_3,long param_4)

{
  long lVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  if (1 < param_4) {
    lVar1 = (param_4 + -2) / 2;
    pdVar3 = (double *)(param_1 + lVar1 * 0x18);
    dVar5 = *(double *)(param_2 + -0x18);
    if (dVar5 < *pdVar3) {
      dVar8 = *(double *)(param_2 + -8);
      dVar6 = *(double *)(param_2 + -0x10);
      pdVar2 = (double *)(param_2 + -0x18);
      do {
        pdVar4 = pdVar3;
        dVar9 = pdVar4[1];
        dVar7 = *pdVar4;
        pdVar2[2] = pdVar4[2];
        pdVar2[1] = dVar9;
        *pdVar2 = dVar7;
        if (lVar1 == 0) break;
        lVar1 = (lVar1 + -1) / 2;
        pdVar3 = (double *)(param_1 + lVar1 * 0x18);
        pdVar2 = pdVar4;
      } while (dVar5 < *pdVar3);
      *pdVar4 = dVar5;
      pdVar4[2] = dVar8;
      pdVar4[1] = dVar6;
    }
  }
  return;
}

