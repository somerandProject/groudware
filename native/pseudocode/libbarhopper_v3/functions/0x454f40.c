// rea decompile_all
// name: FUN_00454f40
// address: 0x454f40
// body: available
// range: 0x454f40-0x454fff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x454ffc to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00454f40(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5,undefined8 *param_6,byte *param_7,undefined8 param_8,
                 byte *param_9)

{
  long lVar1;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  byte *local_90;
  ulong uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  byte *local_70;
  ulong uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_d8 = param_2[1];
  local_e0 = *param_2;
  uStack_c8 = param_3[1];
  uStack_d0 = *param_3;
  uStack_b8 = param_4[1];
  local_c0 = *param_4;
  uStack_a8 = param_5[1];
  uStack_b0 = *param_5;
  uStack_98 = param_6[1];
  local_a0 = *param_6;
  uStack_88 = *(ulong *)(param_7 + 8);
  local_90 = *(byte **)(param_7 + 0x10);
  if ((*param_7 & 1) == 0) {
    local_90 = param_7 + 1;
    uStack_88 = (ulong)(*param_7 >> 1);
  }
  FUN_001aae5c(&local_60,param_8);
  uStack_78 = uStack_58;
  local_80 = local_60;
  uStack_68 = *(ulong *)(param_9 + 8);
  local_70 = *(byte **)(param_9 + 0x10);
  if ((*param_9 & 1) == 0) {
    local_70 = param_9 + 1;
    uStack_68 = (ulong)(*param_9 >> 1);
  }
  FUN_00463d60(param_1,&local_e0,8);
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

