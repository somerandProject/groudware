// rea decompile_all
// name: FUN_003dca78
// address: 0x3dca78
// body: available
// range: 0x3dca78-0x3dcb23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_003dca78(long param_1)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  
  uVar2 = (ulong)*(uint *)(param_1 + 0x18);
  uVar3 = *(uint *)(param_1 + 0x1c);
  uVar4 = (ulong)uVar3;
  lVar5 = *(long *)(param_1 + 0x20);
  if (*(uint *)(param_1 + 0x18) <= uVar3) {
    uVar1 = uVar2 + 0x200;
    if (uVar2 << 1 <= uVar2 + 0x200) {
      uVar1 = uVar2 << 1;
    }
    if (uVar1 <= uVar2 + 0x40) {
      uVar1 = uVar2 + 0x40;
    }
    lVar5 = (*DAT_004ae050)(DAT_004ae040,lVar5,uVar1 * 200);
    if (lVar5 == 0) {
      return 0;
    }
    memset((void *)(lVar5 + uVar4 * 200),0,(uVar1 - uVar4) * 200);
    *(int *)(param_1 + 0x18) = (int)uVar1;
    *(long *)(param_1 + 0x20) = lVar5;
  }
  lVar5 = lVar5 + uVar4 * 200;
  *(uint *)(param_1 + 0x1c) = uVar3 + 1;
  *(uint *)(lVar5 + 4) = uVar3;
  return lVar5;
}

