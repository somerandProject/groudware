// rea decompile_all
// name: FUN_001d47c8
// address: 0x1d47c8
// body: available
// range: 0x1d47c8-0x1d484b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d47c8(long *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  int *piVar6;
  long lVar7;
  int *piVar8;
  int iVar9;
  
  FUN_001ae3fc();
  lVar4 = *param_1;
  lVar5 = param_1[1];
  if (8 < lVar5 - lVar4) {
    lVar7 = (long)(((ulong)(lVar5 - lVar4) >> 3) - 2) / 2;
    piVar1 = (int *)(lVar4 + lVar7 * 8);
    piVar6 = (int *)(lVar5 + -8);
    iVar9 = *piVar1;
    if (*piVar6 < iVar9) {
      iVar2 = *piVar6;
      iVar3 = *(int *)(lVar5 + -4);
      do {
        piVar8 = piVar1;
        *piVar6 = iVar9;
        piVar6[1] = piVar8[1];
        if (lVar7 == 0) break;
        lVar7 = (lVar7 + -1) / 2;
        piVar1 = (int *)(lVar4 + lVar7 * 8);
        iVar9 = *piVar1;
        piVar6 = piVar8;
      } while (iVar2 < iVar9);
      *piVar8 = iVar2;
      piVar8[1] = iVar3;
    }
  }
  return;
}

