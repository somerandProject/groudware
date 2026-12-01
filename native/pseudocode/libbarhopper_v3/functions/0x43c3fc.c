// rea decompile_all
// name: FUN_0043c3fc
// address: 0x43c3fc
// body: available
// range: 0x43c3fc-0x43c4ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0043c3fc(long *param_1,int param_2,int param_3)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  
  lVar5 = *param_1;
  lVar3 = (long)param_2;
  lVar2 = *(long *)(lVar5 + 0x30);
  if ((*(int *)(lVar2 + (long)param_2 * 4) == 0) &&
     (*(int *)(*(long *)(lVar5 + 0x48) + lVar3 * 4) == 0x7fffffff)) {
    if (*(int *)(lVar2 + (long)param_3 * 4) == 0) {
      bVar1 = param_2 < param_3 ||
              *(int *)(*(long *)(lVar5 + 0x48) + (long)param_3 * 4) != 0x7fffffff;
    }
    else {
      bVar1 = true;
    }
  }
  else {
    lVar4 = (long)param_3;
    if ((*(int *)(lVar2 + (long)param_3 * 4) == 0) &&
       (*(int *)(*(long *)(lVar5 + 0x48) + lVar4 * 4) == 0x7fffffff)) {
      bVar1 = false;
    }
    else {
      lVar2 = FUN_001b379c(*(undefined8 *)(lVar5 + 0x10),lVar3);
      uVar6 = *(ulong *)(lVar2 + 0x28);
      lVar2 = (**(code **)(**(long **)(lVar5 + 0x10) + 0x18))(*(long **)(lVar5 + 0x10),lVar4);
      if (uVar6 == *(ulong *)(lVar2 + 0x28)) {
        bVar1 = *(int *)(*(long *)(lVar5 + 0x30) + lVar3 * 4) <
                *(int *)(*(long *)(lVar5 + 0x30) + lVar4 * 4);
      }
      else {
        bVar1 = *(ulong *)(lVar2 + 0x28) < uVar6;
      }
    }
  }
  return bVar1;
}

