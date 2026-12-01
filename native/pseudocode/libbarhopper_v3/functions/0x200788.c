// rea decompile_all
// name: FUN_00200788
// address: 0x200788
// body: available
// range: 0x200788-0x2008cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_00200788(long *param_1,void *param_2,void *param_3,void *param_4)

{
  long lVar1;
  long lVar2;
  void *pvVar3;
  long lVar4;
  long local_78;
  long lStack_70;
  long local_68;
  long lStack_60;
  long *local_58;
  
  if (0 < (long)param_4 - (long)param_3) {
    lVar2 = param_1[1];
    lVar4 = (long)param_4 - (long)param_3 >> 2;
    if (param_1[2] - lVar2 >> 2 < lVar4) {
      lVar2 = FUN_001b1688(param_1,lVar4 + (lVar2 - *param_1 >> 2));
      local_58 = param_1 + 2;
      lVar4 = *param_1;
      if (lVar2 == 0) {
        local_78 = 0;
      }
      else {
        local_78 = FUN_001b1540(local_58,lVar2);
      }
      lStack_70 = local_78 + ((long)param_2 - lVar4 >> 2) * 4;
      lStack_60 = local_78 + lVar2 * 4;
      local_68 = lStack_70;
      FUN_00203d84(&local_78,param_3,param_4);
      param_2 = (void *)FUN_001c75f8(param_1,&local_78,param_2);
      FUN_001bcef4(&local_78);
    }
    else {
      lVar1 = lVar2 - (long)param_2 >> 2;
      pvVar3 = param_4;
      if (lVar1 < lVar4) {
        pvVar3 = (void *)((long)param_3 + lVar1 * 4);
        FUN_001d735c(param_1,pvVar3,param_4,lVar4 - lVar1);
        if (lVar2 - (long)param_2 < 1) {
          return param_2;
        }
      }
      FUN_00203c50(param_1,param_2,lVar2,(void *)((long)param_2 + lVar4 * 4));
      if ((long)pvVar3 - (long)param_3 != 0) {
        memmove(param_2,param_3,(long)pvVar3 - (long)param_3);
      }
    }
  }
  return param_2;
}

