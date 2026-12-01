// rea decompile_all
// name: FUN_001c2f18
// address: 0x1c2f18
// body: available
// range: 0x1c2f18-0x1c2fc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c2f18(long *param_1,ulong param_2)

{
  uint uVar1;
  void *__s;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  
  uVar1 = *(uint *)(param_1 + 1);
  if (uVar1 == 0) {
    __s = (void *)*param_1;
  }
  else {
    uVar2 = (ulong)(0x40 - uVar1);
    uVar4 = param_2;
    if (uVar2 <= param_2) {
      uVar4 = uVar2;
    }
    *(ulong *)*param_1 =
         *(ulong *)*param_1 &
         (0xffffffffffffffffU >> (uVar2 - uVar4 & 0x3f) & -1L << ((ulong)uVar1 & 0x3f) ^
         0xffffffffffffffff);
    param_2 = param_2 - uVar4;
    __s = (void *)(*param_1 + 8);
    *param_1 = (long)__s;
  }
  uVar4 = param_2 >> 6;
  memset(__s,0,uVar4 << 3);
  if ((param_2 & 0x3f) != 0) {
    lVar3 = *param_1;
    *param_1 = lVar3 + uVar4 * 8;
    *(ulong *)(lVar3 + uVar4 * 8) =
         *(ulong *)(lVar3 + uVar4 * 8) &
         (0xffffffffffffffffU >> (-(param_2 & 0x3f) & 0x3f) ^ 0xffffffffffffffff);
  }
  return;
}

