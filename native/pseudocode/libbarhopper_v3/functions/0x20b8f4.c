// rea decompile_all
// name: FUN_0020b8f4
// address: 0x20b8f4
// body: available
// range: 0x20b8f4-0x20b9ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0020b8f4(long *param_1,undefined8 *param_2)

{
  void *__src;
  ulong uVar1;
  size_t __n;
  long lVar2;
  ulong uVar3;
  void *__dest;
  long lVar4;
  long lVar5;
  long lVar6;
  long local_60;
  long lStack_58;
  long local_50;
  long lStack_48;
  long *local_40;
  
  __src = (void *)param_1[1];
  __dest = __src;
  if (__src == (void *)*param_1) {
    uVar3 = param_1[2];
    uVar1 = param_1[3];
    if (uVar3 < uVar1) {
      lVar2 = (((long)(uVar1 - uVar3) >> 3) + 1) / 2;
      __n = uVar3 - (long)__src;
      __dest = (void *)(uVar3 + lVar2 * 8);
      if (__n != 0) {
        __dest = (void *)((long)__dest - __n);
        memmove(__dest,__src,__n);
        uVar3 = param_1[2];
      }
      param_1[1] = (long)__dest;
      param_1[2] = uVar3 + lVar2 * 8;
    }
    else {
      lVar2 = (long)(uVar1 - (long)__src) >> 2;
      if (uVar1 - (long)__src == 0) {
        lVar2 = 1;
      }
      local_40 = param_1 + 3;
      local_60 = FUN_001ad2e4(local_40,lVar2);
      lStack_58 = local_60 + (lVar2 * 2 + 6U & 0xfffffffffffffff8);
      lStack_48 = local_60 + lVar2 * 8;
      local_50 = lStack_58;
      FUN_001c75a8(&local_60,param_1[1],param_1[2]);
      lVar6 = param_1[1];
      lVar5 = *param_1;
      lVar4 = param_1[3];
      lVar2 = param_1[2];
      param_1[1] = lStack_58;
      *param_1 = local_60;
      param_1[3] = lStack_48;
      param_1[2] = local_50;
      local_60 = lVar5;
      lStack_58 = lVar6;
      local_50 = lVar2;
      lStack_48 = lVar4;
      FUN_001adcec(&local_60);
      __dest = (void *)param_1[1];
    }
  }
  *(undefined8 *)((long)__dest + -8) = *param_2;
  param_1[1] = param_1[1] + -8;
  return;
}

