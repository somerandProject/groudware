// rea decompile_all
// name: FUN_001c1760
// address: 0x1c1760
// body: available
// range: 0x1c1760-0x1c1867 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c1760(undefined8 *param_1,void *param_2,void *param_3)

{
  ulong uVar1;
  void *__src;
  undefined8 uVar2;
  size_t sVar3;
  ulong uVar4;
  void *pvVar5;
  
  pvVar5 = (void *)*param_1;
  sVar3 = (long)param_3 - (long)param_2;
  uVar4 = (long)sVar3 >> 3;
  if ((ulong)(param_1[2] - (long)pvVar5 >> 3) < uVar4) {
    FUN_001b1660(param_1);
    uVar2 = FUN_001adc38(param_1,uVar4);
    FUN_001ad2a4(param_1,uVar2);
    pvVar5 = (void *)param_1[1];
    if (0 < (long)sVar3) {
      memcpy(pvVar5,param_2,sVar3);
      pvVar5 = (void *)((long)pvVar5 + sVar3);
    }
    param_1[1] = pvVar5;
  }
  else {
    uVar1 = param_1[1] - (long)pvVar5 >> 3;
    __src = (void *)((long)param_2 + (param_1[1] - (long)pvVar5));
    if (uVar4 <= uVar1) {
      __src = param_3;
    }
    sVar3 = (long)__src - (long)param_2;
    if (sVar3 != 0) {
      memmove(pvVar5,param_2,sVar3);
    }
    if (uVar1 < uVar4) {
      pvVar5 = (void *)param_1[1];
      sVar3 = (long)param_3 - (long)__src;
      if (0 < (long)sVar3) {
        memcpy(pvVar5,__src,sVar3);
        pvVar5 = (void *)((long)pvVar5 + sVar3);
      }
      param_1[1] = pvVar5;
    }
    else {
      param_1[1] = (long)pvVar5 + sVar3;
    }
  }
  return;
}

