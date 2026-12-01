// rea decompile_all
// name: FUN_00442f28
// address: 0x442f28
// body: available
// range: 0x442f28-0x44303b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00442f28(long *param_1,long *param_2,void *param_3,int param_4)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  void *__dest;
  long lVar6;
  int local_44;
  
  lVar6 = *param_2;
  uVar5 = param_2[1] - lVar6;
  iVar3 = ((int)(uVar5 >> 4) + -1) * param_4;
  for (; uVar5 != 0; uVar5 = uVar5 - 0x10) {
    piVar1 = (int *)(lVar6 + 8);
    lVar6 = lVar6 + 0x10;
    iVar3 = *piVar1 + iVar3;
  }
  FUN_001b12d4(param_1,(param_1[1] + (long)iVar3) - *param_1);
  lVar6 = 0;
  lVar4 = *param_2;
  __dest = (void *)(*param_1 + (long)*(int *)(param_1[4] + -4));
  for (uVar5 = 0; uVar5 < (ulong)(param_2[1] - lVar4 >> 4); uVar5 = uVar5 + 1) {
    if (uVar5 != 0) {
      memcpy(__dest,param_3,(long)param_4);
      lVar4 = *param_2;
      __dest = (void *)((long)__dest + (long)param_4);
    }
    memcpy(__dest,*(void **)(lVar4 + lVar6),(long)*(int *)((undefined8 *)(lVar4 + lVar6) + 1));
    lVar4 = *param_2;
    lVar2 = lVar4 + lVar6;
    lVar6 = lVar6 + 0x10;
    __dest = (void *)((long)__dest + (long)*(int *)(lVar2 + 8));
  }
  local_44 = *(int *)(param_1[4] + -4) + iVar3;
  FUN_001ca644(param_1 + 3,&local_44);
  return;
}

