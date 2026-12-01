// rea decompile_all
// name: FUN_00237ae0
// address: 0x237ae0
// body: available
// range: 0x237ae0-0x237ca3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x237ca0 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00237ae0(undefined8 *param_1,long param_2,byte *param_3,undefined8 param_4)

{
  long lVar1;
  long lVar2;
  byte *pbVar3;
  long lVar4;
  undefined8 uVar5;
  undefined1 auStack_b8 [24];
  long local_a0;
  char *local_98;
  undefined8 uStack_90;
  byte *local_68;
  code *local_60;
  undefined1 auStack_58 [32];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_68 = *(byte **)(param_3 + 0x10);
  local_60 = (code *)(ulong)(*param_3 >> 1);
  if ((*param_3 & 1) == 0) {
    local_68 = param_3 + 1;
  }
  else {
    local_60 = *(code **)(param_3 + 8);
  }
  local_98 = "Plugin";
  uStack_90 = 6;
  FUN_00463bb4(auStack_b8,&local_68,&local_98);
  FUN_0042e6b0(&local_a0,auStack_b8,param_4);
  lVar2 = local_a0;
  local_a0 = 0;
  lVar4 = *(long *)(param_2 + 0x50);
  *(long *)(param_2 + 0x50) = lVar2;
  if (lVar4 == 0) {
    local_a0 = 0;
  }
  else {
    FUN_001b379c();
    lVar2 = local_a0;
    local_a0 = 0;
    if (lVar2 != 0) {
      FUN_001b379c();
    }
  }
  FUN_001d1cc8();
  if (*(undefined8 **)(param_2 + 0x50) == (undefined8 *)0x0) {
    FUN_0023d738(&local_68,0x2eb,
                 "intelligence/mobile_acceleration/support_library/tflite_wrapper.cc",
                 "delegate_plugin_");
    FUN_002388c0(&local_68,"Could not create ");
    uVar5 = FUN_00238cec();
    FUN_002388c0(uVar5," plugin. Have you linked in the ");
    uVar5 = FUN_00238cec();
    FUN_002388c0(uVar5,"_plugin target?");
  }
  else {
    (**(code **)**(undefined8 **)(param_2 + 0x50))(&local_68);
    FUN_0023836c((long *)(param_2 + 0x10),&local_68);
    pbVar3 = local_68;
    local_68 = (byte *)0x0;
    if (pbVar3 != (byte *)0x0) {
      (*local_60)();
    }
    if (*(long *)(param_2 + 0x10) != 0) {
      *param_1 = 0;
      goto LAB_00237bd4;
    }
    FUN_0023d738(&local_68,0x2f0,
                 "intelligence/mobile_acceleration/support_library/tflite_wrapper.cc","delegate_");
    FUN_002388c0(&local_68,"Plugin did not create ");
    uVar5 = FUN_00238cec();
    FUN_002388c0(uVar5," delegate.");
  }
  FUN_001bb0c8(param_1);
  FUN_001bc714(auStack_58);
LAB_00237bd4:
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

