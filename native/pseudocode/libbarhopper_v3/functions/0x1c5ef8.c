// rea decompile_all
// name: FUN_001c5ef8
// address: 0x1c5ef8
// body: available
// range: 0x1c5ef8-0x1c5feb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c5ef8(undefined8 param_1,long param_2)

{
  long lVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined1 auStack_68 [24];
  long local_50;
  undefined8 uStack_48;
  long local_38;
  undefined8 uStack_30;
  
  FUN_001bdb2c(&local_38,4);
  FUN_001bdb2c(&local_50,4);
  lVar1 = 0;
  for (lVar2 = 0; lVar2 != 0x20; lVar2 = lVar2 + 8) {
    *(int *)(local_38 + lVar1) = (int)*(float *)(*(long *)(param_2 + 0x528) + lVar2);
    *(int *)(local_50 + lVar1) = (int)*(float *)(*(long *)(param_2 + 0x528) + lVar2 + 4);
    lVar1 = lVar1 + 4;
  }
  auVar3 = thunk_FUN_001c6050(local_38,uStack_30);
  auVar4 = thunk_FUN_001c6050(local_50,uStack_48);
  local_78 = *auVar3._0_8_;
  local_74 = *auVar3._8_8_;
  local_70 = *auVar4._0_8_;
  local_6c = *auVar4._8_8_;
  FUN_001b1468(auStack_68,&local_78,4);
  FUN_001c5ff0(param_1,auStack_68);
  FUN_001ab3e8(auStack_68);
  FUN_001ab3e8(&local_50);
  FUN_001ab3e8(&local_38);
  return;
}

