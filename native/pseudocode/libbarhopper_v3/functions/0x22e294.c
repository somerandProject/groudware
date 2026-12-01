// rea decompile_all
// name: FUN_0022e294
// address: 0x22e294
// body: available
// range: 0x22e294-0x22e367 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0022e294(long param_1,long param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  
  uVar1 = FUN_0022f3fc(**(undefined8 **)(param_1 + 0x10));
  if ((uVar1 & 1) == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 4) <= (int)*(char *)(param_2 + 9)) {
    if (*(char *)(param_1 + 0x50) == '\0') {
      if ((*(int *)(param_1 + 8) < *(int *)(param_1 + 0xc) + (int)*(char *)(param_2 + 9)) ||
         (uVar1 = FUN_0022f3cc(), (uVar1 & 1) != 0)) goto LAB_0022e32c;
    }
    else {
      uVar1 = FUN_0022f3cc();
      if ((uVar1 & 1) != 0) {
LAB_0022e32c:
        lVar3 = 0;
        *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
        goto LAB_0022e33c;
      }
      if (*(int *)(param_1 + 8) < *(int *)(param_1 + 0xc) + (int)*(char *)(param_2 + 9)) {
        return 0;
      }
    }
  }
  *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
  lVar3 = (long)(1 << (ulong)((*(uint *)(param_1 + 0xc) & 0xf) << 1));
LAB_0022e33c:
  uVar2 = FUN_0022e368(0x40,lVar3);
  FUN_0022e370(uVar2,param_2,lVar3);
  return uVar2;
}

