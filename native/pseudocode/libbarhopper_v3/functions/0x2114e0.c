// rea decompile_all
// name: FUN_002114e0
// address: 0x2114e0
// body: available
// range: 0x2114e0-0x211567 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_002114e0(int *param_1,long param_2,long param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  long lVar5;
  
  iVar1 = *(int *)(param_2 + 8);
  iVar2 = *(int *)(param_3 + 8);
  if (iVar1 == iVar2) {
    bVar4 = *(int *)(param_2 + 0xc) < *(int *)(param_3 + 0xc);
  }
  else {
    iVar3 = param_1[1];
    if (iVar1 == iVar3) {
      bVar4 = 1;
    }
    else if (iVar2 == iVar3) {
      bVar4 = 0;
    }
    else {
      lVar5 = **(long **)(*(long *)(param_1 + 2) + 0x10);
      bVar4 = FUN_0022bd54(lVar5 + (long)iVar1 * 0x18,lVar5 + (long)iVar2 * 0x18,
                           lVar5 + (long)iVar3 * 0x18,lVar5 + (long)*param_1 * 0x18);
      bVar4 = bVar4 ^ 1;
    }
  }
  return bVar4 & 1;
}

