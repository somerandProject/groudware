// rea decompile_all
// name: FUN_0024a918
// address: 0x24a918
// body: available
// range: 0x24a918-0x24aa67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_0024a918(long *param_1,void *param_2,void *param_3,long param_4)

{
  void *__src;
  void *__dest;
  long lVar1;
  void *pvVar2;
  size_t sVar3;
  long lVar4;
  size_t sVar5;
  long local_78;
  long lStack_70;
  long local_68;
  long lStack_60;
  long *local_58;
  
  sVar3 = param_4 - (long)param_3;
  if (0 < (long)sVar3) {
    __dest = (void *)param_1[1];
    lVar4 = (long)sVar3 >> 2;
    if (param_1[2] - (long)__dest >> 2 < lVar4) {
      lVar4 = FUN_001b1688(param_1,lVar4 + ((long)__dest - *param_1 >> 2));
      local_58 = param_1 + 2;
      lVar1 = *param_1;
      if (lVar4 == 0) {
        local_78 = 0;
      }
      else {
        local_78 = FUN_001b1540(local_58,lVar4);
      }
      lStack_70 = local_78 + ((long)param_2 - lVar1 >> 2) * 4;
      lStack_60 = local_78 + lVar4 * 4;
      local_68 = lStack_70;
      FUN_00203d84(&local_78,param_3,param_4);
      param_2 = (void *)FUN_001c75f8(param_1,&local_78,param_2);
      FUN_001bcef4(&local_78);
    }
    else {
      sVar5 = (long)__dest - (long)param_2;
      if ((long)sVar5 >> 2 < lVar4) {
        __src = (void *)((long)param_3 + ((long)sVar5 >> 2) * 4);
        sVar3 = param_4 - (long)__src;
        pvVar2 = __dest;
        if (0 < (long)sVar3) {
          memcpy(__dest,__src,sVar3);
          pvVar2 = (void *)((long)__dest + sVar3);
        }
        param_1[1] = (long)pvVar2;
        sVar3 = sVar5;
        if ((long)sVar5 < 1) {
          return param_2;
        }
      }
      FUN_00203c50(param_1,param_2,__dest,(void *)((long)param_2 + lVar4 * 4));
      memmove(param_2,param_3,sVar3);
    }
  }
  return param_2;
}

