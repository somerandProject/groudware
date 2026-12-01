// rea decompile_all
// name: FUN_00201d18
// address: 0x201d18
// body: available
// range: 0x201d18-0x201e23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00201d18(long *param_1,int param_2,int param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  
  lVar3 = (long)(int)param_1[3];
  lVar2 = *param_1;
  iVar5 = *(int *)((long)param_1 + 0x2c);
  iVar4 = *(int *)(lVar2 + lVar3 * 4) - iVar5;
  if (iVar4 < param_3) {
    if (*(int *)(lVar2 + (long)((int)param_1[3] + 1) * 4) < param_3) {
      iVar5 = 0;
      while (iVar1 = *(int *)(lVar2 + (long)((int)lVar3 + 1) * 4), iVar1 + iVar4 < param_3) {
        iVar5 = iVar5 + iVar4;
        FUN_00202128(param_1,iVar4,CONCAT44(iVar5,param_2));
        lVar3 = (long)(int)param_1[3];
        lVar2 = *param_1;
        param_3 = param_3 - iVar4;
        iVar4 = *(int *)(lVar2 + lVar3 * 4);
      }
      iVar4 = ((param_3 + iVar4) - iVar1) / 2;
      FUN_00202128(param_1,iVar4,CONCAT44(iVar4 + iVar5,param_2));
      FUN_00202128(param_1,param_3 - iVar4,param_2 + 1);
      goto LAB_00201e08;
    }
    FUN_00202128(param_1,0,param_2);
    iVar5 = *(int *)((long)param_1 + 0x2c);
  }
  *(int *)((long)param_1 + 0x2c) = iVar5 + param_3;
LAB_00201e08:
  *(int *)(param_1 + 5) = param_2 + 1;
  return;
}

