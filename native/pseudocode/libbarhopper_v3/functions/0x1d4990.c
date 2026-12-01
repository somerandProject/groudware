// rea decompile_all
// name: FUN_001d4990
// address: 0x1d4990
// body: available
// range: 0x1d4990-0x1d4acf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_001d4990(long *param_1,void *param_2,void *param_3,long param_4)

{
  void *__dest;
  void *pvVar1;
  long lVar2;
  size_t sVar3;
  size_t sVar4;
  size_t sVar5;
  long local_78;
  long lStack_70;
  long local_68;
  long lStack_60;
  long *local_58;
  
  sVar4 = param_4 - (long)param_3;
  if (0 < (long)sVar4) {
    __dest = (void *)param_1[1];
    if (param_1[2] - (long)__dest < (long)sVar4) {
      lStack_60 = FUN_001b13e4(param_1,(sVar4 - *param_1) + (long)__dest);
      local_58 = param_1 + 2;
      lVar2 = *param_1;
      local_78 = 0;
      if (lStack_60 != 0) {
        local_78 = FUN_004855e0(lStack_60);
      }
      lStack_70 = (long)param_2 + (local_78 - lVar2);
      lStack_60 = local_78 + lStack_60;
      local_68 = lStack_70;
      FUN_001d4f2c(&local_78,param_3,param_4);
      param_2 = (void *)FUN_001c75f8(param_1,&local_78,param_2);
      FUN_001b1420(&local_78);
    }
    else {
      sVar5 = (long)__dest - (long)param_2;
      sVar3 = sVar4;
      if ((long)sVar5 < (long)sVar4) {
        sVar3 = param_4 - (long)((long)param_3 + sVar5);
        pvVar1 = __dest;
        if (0 < (long)sVar3) {
          memcpy(__dest,(void *)((long)param_3 + sVar5),sVar3);
          pvVar1 = (void *)((long)__dest + sVar3);
        }
        param_1[1] = (long)pvVar1;
        sVar3 = sVar5;
        if ((long)sVar5 < 1) {
          return param_2;
        }
      }
      FUN_001d4ef0(param_1,param_2,__dest,(long)param_2 + sVar4);
      memmove(param_2,param_3,sVar3);
    }
  }
  return param_2;
}

