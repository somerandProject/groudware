// rea decompile_all
// name: FUN_0044d0f8
// address: 0x44d0f8
// body: available
// range: 0x44d0f8-0x44d1ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0044d0f8(long param_1,void *param_2,uint param_3,int *param_4)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  
  if (param_2 == (void *)0x0) {
LAB_0044d194:
    lVar4 = 0;
  }
  else {
    lVar4 = *(long *)(param_1 + 8);
    while( true ) {
      uVar1 = (lVar4 - (long)param_2) + 0x10;
      uVar5 = (uint)uVar1;
      if ((int)param_3 <= (int)uVar5) break;
      FUN_0044d4f8(param_4,*param_4 + ((int)uVar5 >> 2));
      iVar2 = *param_4;
      *param_4 = iVar2 + ((int)uVar5 >> 2);
      memcpy((void *)(*(long *)(param_4 + 2) + (long)iVar2 * 4),param_2,
             (long)(int)(uVar5 & 0xfffffffc));
      if (*(int *)(param_1 + 0x1c) < 0x11) goto LAB_0044d194;
      lVar3 = FUN_0044c4b4(param_1);
      if (lVar3 == 0) {
        return 0;
      }
      lVar4 = *(long *)(param_1 + 8);
      param_3 = param_3 - (uVar5 & 0xfffffffc);
      param_2 = (void *)((lVar3 - (uVar1 & 3)) + 0x10);
    }
    FUN_0044d4f8(param_4,*param_4 + ((int)param_3 >> 2));
    iVar2 = *param_4;
    uVar5 = param_3 & 0xfffffffc;
    *param_4 = iVar2 + ((int)param_3 >> 2);
    memcpy((void *)(*(long *)(param_4 + 2) + (long)iVar2 * 4),param_2,(long)(int)uVar5);
    lVar4 = (long)param_2 + (long)(int)uVar5;
    if (param_3 != uVar5) {
      lVar4 = 0;
    }
  }
  return lVar4;
}

