// rea decompile_all
// name: FUN_0044303c
// address: 0x44303c
// body: available
// range: 0x44303c-0x4430eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0044303c(long *param_1,long *param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  int *piVar6;
  ulong uVar7;
  
  lVar4 = param_1[3];
  lVar5 = param_1[4];
  uVar2 = (lVar5 - lVar4) * 0x40000000 + 0x100000000;
  lVar1 = (long)uVar2 >> 0x1e;
  uVar3 = (param_1[1] - *param_1) + lVar1;
  piVar6 = malloc((long)(int)uVar3);
  *param_2 = (long)piVar6;
  *piVar6 = (int)((ulong)(lVar5 - lVar4) >> 2) + -1;
  for (uVar7 = 0; uVar7 < (ulong)(param_1[4] - param_1[3] >> 2); uVar7 = uVar7 + 1) {
    *(int *)(*param_2 + uVar7 * 4 + 4) = *(int *)(param_1[3] + uVar7 * 4) + (int)lVar1;
  }
  memcpy((void *)(*param_2 + (long)(int)(uVar2 >> 0x1e)),(void *)*param_1,param_1[1] - *param_1);
  return uVar3 & 0xffffffff;
}

