// rea decompile_all
// name: FUN_00224f1c
// address: 0x224f1c
// body: available
// range: 0x224f1c-0x224fc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00224f1c(long param_1,long param_2,undefined8 param_3,long param_4)

{
  double *pdVar1;
  ulong uVar2;
  double dVar3;
  double *pdVar4;
  double *pdVar5;
  long lVar6;
  double dVar7;
  double dVar8;
  
  if (1 < param_4) {
    lVar6 = (param_4 + -2) / 2;
    pdVar1 = (double *)(param_1 + lVar6 * 0x10);
    uVar2 = FUN_00224fc4(pdVar1,(double *)(param_2 + -0x10));
    if ((uVar2 & 1) != 0) {
      dVar7 = *(double *)(param_2 + -0x10);
      dVar3 = *(double *)(param_2 + -8);
      pdVar5 = (double *)(param_2 + -0x10);
      while( true ) {
        pdVar4 = pdVar1;
        dVar8 = *pdVar4;
        pdVar5[1] = pdVar4[1];
        *pdVar5 = dVar8;
        if (lVar6 == 0) break;
        lVar6 = (lVar6 + -1) / 2;
        pdVar1 = (double *)(param_1 + lVar6 * 0x10);
        pdVar5 = pdVar4;
        if ((dVar7 <= *pdVar1) &&
           ((dVar7 < *pdVar1 || ((ulong)dVar3 <= (ulong)*(double *)(param_1 + lVar6 * 0x10 + 8)))))
        break;
      }
      *pdVar4 = dVar7;
      pdVar4[1] = dVar3;
    }
  }
  return;
}

