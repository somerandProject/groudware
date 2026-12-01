// rea decompile_all
// name: FUN_0048ab28
// address: 0x48ab28
// body: available
// range: 0x48ab28-0x48ac6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0048ab28(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  
  if (param_2 != 0) {
    do {
      lVar1 = FUN_0048ac6c(param_2,&PTR_PTR_0049a7a0,&PTR_PTR_0049a7e8,0);
      if (lVar1 == 0) {
        return false;
      }
      if ((*(uint *)(lVar1 + 0x10) & (*(uint *)(param_1 + 0x10) ^ 0xffffffff)) != 0) {
        return false;
      }
      if (*(long *)(*(long *)(param_1 + 0x18) + 8) == *(long *)(*(long *)(lVar1 + 0x18) + 8)) {
        return true;
      }
      if ((*(uint *)(param_1 + 0x10) & 1) == 0) {
        return false;
      }
      lVar2 = FUN_0048ac6c(*(long *)(param_1 + 0x18),&PTR_PTR_0049a7a0,&PTR_PTR_0049a7e8,0);
      if (lVar2 == 0) {
        if (*(long *)(param_1 + 0x18) == 0) {
          return false;
        }
        lVar2 = FUN_0048ac6c(*(long *)(param_1 + 0x18),&PTR_PTR_0049a7a0,&PTR_PTR_0049a818,0);
        if (lVar2 == 0) {
          return false;
        }
        if (*(long *)(lVar1 + 0x18) == 0) {
          return false;
        }
        lVar1 = FUN_0048ac6c(*(long *)(lVar1 + 0x18),&PTR_PTR_0049a7a0,&PTR_PTR_0049a818,0);
        if (lVar1 == 0) {
          return false;
        }
        if ((*(uint *)(lVar1 + 0x10) & (*(uint *)(lVar2 + 0x10) ^ 0xffffffff)) != 0) {
          return false;
        }
        if (*(long *)(*(long *)(lVar2 + 0x18) + 8) == *(long *)(*(long *)(lVar1 + 0x18) + 8)) {
          return *(long *)(*(long *)(lVar2 + 0x20) + 8) == *(long *)(*(long *)(lVar1 + 0x20) + 8);
        }
        return false;
      }
      param_2 = *(long *)(lVar1 + 0x18);
      param_1 = lVar2;
    } while (param_2 != 0);
  }
  return false;
}

