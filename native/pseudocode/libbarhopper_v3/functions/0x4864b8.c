// rea decompile_all
// name: FUN_004864b8
// address: 0x4864b8
// body: available
// range: 0x4864b8-0x48652b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004864b8(byte *param_1,uint param_2,ulong param_3)

{
  bool bVar1;
  void *pvVar2;
  ulong uVar3;
  size_t __n;
  long lVar4;
  byte *pbVar5;
  
  if ((*param_1 & 1) == 0) {
    pbVar5 = param_1 + 1;
    uVar3 = (ulong)(*param_1 >> 1);
    __n = uVar3 - param_3;
    bVar1 = __n == 0;
    if (param_3 <= uVar3 && !bVar1) {
LAB_004864f4:
      if (bVar1) {
        pvVar2 = (void *)0x0;
      }
      else {
        pvVar2 = memchr(pbVar5 + param_3,param_2 & 0xff,__n);
      }
      lVar4 = (long)pvVar2 - (long)pbVar5;
      if (pvVar2 == (void *)0x0) {
        lVar4 = -1;
      }
      return lVar4;
    }
  }
  else {
    pbVar5 = *(byte **)(param_1 + 0x10);
    __n = *(ulong *)(param_1 + 8) - param_3;
    bVar1 = __n == 0;
    if (param_3 <= *(ulong *)(param_1 + 8) && !bVar1) goto LAB_004864f4;
  }
  return -1;
}

