// rea decompile_all
// name: FUN_0023fe74
// address: 0x23fe74
// body: available
// range: 0x23fe74-0x23ff93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x23ff90 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0023fe74(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,long param_4,
                 int param_5)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  byte local_b0 [8];
  ulong local_a8;
  ulong uStack_a0;
  undefined1 local_98 [3] [16];
  undefined1 local_68 [3] [16];
  long local_38;
  
  auVar5._8_8_ = param_4;
  auVar5._0_8_ = param_3;
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (param_4 == 0) {
    *param_1 = *param_2;
    *param_2 = 0x36;
  }
  else if (param_5 == 0) {
    FUN_0023e3b0(param_1,param_2,param_3,param_4);
  }
  else {
    if (param_5 == 2) {
      local_68[0]._0_8_ = param_3;
      local_68[0]._8_8_ = param_4;
      auVar5 = FUN_0023e364(param_2);
    }
    else {
      local_68[0] = FUN_0023e364(param_2);
    }
    local_98[0] = auVar5;
    FUN_00463bb4(local_b0,local_68,local_98);
    uVar1 = (ulong)(local_b0[0] >> 1);
    uVar3 = (ulong)local_b0 | 1;
    if ((local_b0[0] & 1) != 0) {
      uVar1 = local_a8;
      uVar3 = uStack_a0;
    }
    FUN_0023e540(local_68,param_2,uVar3,uVar1);
    uVar4 = FUN_0045698c(param_2);
    FUN_0023e5c4(uVar4,local_68);
    uVar4 = local_68[0]._0_8_;
    local_68[0]._0_8_ = 0x36;
    *param_1 = uVar4;
    FUN_001ab3ac(0x36);
    FUN_00485e08(local_b0);
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

