// rea decompile_all
// name: FUN_0020bdb0
// address: 0x20bdb0
// body: available
// range: 0x20bdb0-0x20bf1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0020bdb0(long *param_1)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined8 local_78;
  long *plStack_70;
  undefined8 local_68;
  long local_60;
  long lStack_58;
  long local_50;
  long lStack_48;
  long *local_40;
  undefined8 local_28;
  
  if ((ulong)param_1[4] < 0x200) {
    uVar3 = param_1[2] - param_1[1] >> 3;
    lVar2 = param_1[3] - *param_1;
    if ((ulong)(lVar2 >> 3) <= uVar3) {
      lVar1 = lVar2 >> 2;
      if (lVar2 == 0) {
        lVar1 = 1;
      }
      local_40 = param_1 + 3;
      local_60 = FUN_001ad2e4(local_40,lVar1);
      lStack_58 = local_60 + uVar3 * 8;
      lStack_48 = local_60 + lVar1 * 8;
      local_50 = lStack_58;
      local_78 = FUN_004855e0(0x1000);
      local_68 = 0x200;
      plStack_70 = param_1 + 5;
      local_28 = local_78;
      FUN_0020ba00(&local_60,&local_28);
      local_78 = 0;
      lVar2 = param_1[2];
      while (lVar2 != param_1[1]) {
        lVar2 = lVar2 + -8;
        FUN_0020baf8(&local_60,lVar2);
      }
      lVar1 = *param_1;
      lVar5 = param_1[3];
      lVar4 = param_1[2];
      param_1[1] = lStack_58;
      *param_1 = local_60;
      param_1[3] = lStack_48;
      param_1[2] = local_50;
      local_60 = lVar1;
      lStack_58 = lVar2;
      local_50 = lVar4;
      lStack_48 = lVar5;
      FUN_001c6380(&local_78);
      FUN_001adcec(&local_60);
      return;
    }
    if (param_1[3] != param_1[2]) {
      local_60 = FUN_004855e0(0x1000);
      FUN_0020b7fc(param_1,&local_60);
      return;
    }
    local_60 = FUN_004855e0(0x1000);
    FUN_0020b8f4(param_1,&local_60);
    local_60 = *(long *)param_1[1];
    param_1[1] = (long)((long *)param_1[1] + 1);
  }
  else {
    param_1[4] = param_1[4] - 0x200;
    local_60 = *(long *)param_1[1];
    param_1[1] = (long)((long *)param_1[1] + 1);
  }
  FUN_0020b7fc(param_1,&local_60);
  return;
}

