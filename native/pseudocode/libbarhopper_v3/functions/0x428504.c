// rea decompile_all
// name: FUN_00428504
// address: 0x428504
// body: available
// range: 0x428504-0x4285e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00428504(byte *param_1,long param_2,undefined8 *param_3)

{
  ulong uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  
  if (((((param_2 - (long)param_1 & 0xfffffffffffffffeU) != 8) || ((*param_1 & 0xdf) != 0x4b)) ||
      (*(int *)(param_1 + 1) != 0x6e697269)) ||
     (((param_1[5] < 0x21 && ((1L << ((ulong)param_1[5] & 0x3f) & 0x100002600U) != 0)) &&
      (param_2 - (long)param_1 != 9)))) {
    return 0;
  }
  uVar4 = *(byte *)(param_2 + -3) - 0x30;
  if (uVar4 < 10) {
    iVar3 = 0;
    uVar1 = 0;
    do {
      uVar5 = uVar1;
      iVar3 = uVar4 + iVar3 * 10;
      if (uVar5 == 2) {
        bVar2 = false;
        *(int *)(param_3 + 1) = iVar3;
        *(undefined8 *)((long)param_3 + 0xc) = 0;
        *param_3 = 0x900000004;
        goto LAB_004285e0;
      }
      uVar4 = *(byte *)(param_2 + -2 + uVar5) - 0x30;
      uVar1 = uVar5 + 1;
    } while (uVar4 < 10);
    bVar2 = uVar5 < 2;
  }
  else {
    bVar2 = true;
  }
LAB_004285e0:
  return bVar2 ^ 1;
}

