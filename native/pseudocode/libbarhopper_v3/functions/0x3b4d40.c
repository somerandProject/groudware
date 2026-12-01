// rea decompile_all
// name: FUN_003b4d40
// address: 0x3b4d40
// body: available
// range: 0x3b4d40-0x3b4dfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b4d40(uint param_1,long param_2,double *param_3)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  double dVar4;
  double dVar5;
  double local_48;
  double local_28;
  
  *(uint *)(param_2 + 4) = param_1;
  if (1 < (int)param_1) {
    uVar1 = param_1 >> 1;
    dVar5 = 0.7853981633974483 / (double)uVar1;
    dVar4 = cos(dVar5 * (double)uVar1);
    lVar2 = (ulong)param_1 * 8;
    *param_3 = dVar4;
    param_3[uVar1] = dVar4 * 0.5;
    for (uVar3 = 1; lVar2 = lVar2 + -8, uVar3 < uVar1; uVar3 = uVar3 + 1) {
      sincos(dVar5 * (double)(int)uVar3,&local_28,&local_48);
      param_3[uVar3] = local_48 * 0.5;
      *(double *)((long)param_3 + lVar2) = local_28 * 0.5;
    }
  }
  return;
}

