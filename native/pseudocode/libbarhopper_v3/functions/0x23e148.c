// rea decompile_all
// name: FUN_0023e148
// address: 0x23e148
// body: available
// range: 0x23e148-0x23e2c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x23e2c0 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0023e148(undefined8 *param_1,long *param_2)

{
  long lVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  byte local_190 [8];
  ulong local_188;
  ulong uStack_180;
  byte local_178 [8];
  ulong local_170;
  undefined8 *puStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined1 local_148 [16];
  undefined *local_118;
  undefined8 uStack_110;
  ulong local_e8;
  ulong uStack_e0;
  undefined *local_b8;
  undefined8 uStack_b0;
  undefined8 *local_88;
  ulong uStack_80;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (*param_2 == 0) {
    FUN_001aa058(param_1,&DAT_00130e0e);
  }
  else {
    FUN_001aa10c(&local_160);
    uVar2 = FUN_0023e2c4(param_2);
    uVar3 = FUN_0023e2f0(param_2);
    FUN_0023f590(local_178);
    uStack_80 = (ulong)(local_178[0] >> 1);
    local_88 = (undefined8 *)((ulong)local_178 | 1);
    if ((local_178[0] & 1) != 0) {
      uStack_80 = local_170;
      local_88 = puStack_168;
    }
    local_b8 = &DAT_0012fffa;
    uStack_b0 = 2;
    FUN_0023f598(local_190,uVar3,uVar2);
    uStack_e0 = (ulong)(local_190[0] >> 1);
    local_e8 = (ulong)local_190 | 1;
    if ((local_190[0] & 1) != 0) {
      uStack_e0 = local_188;
      local_e8 = uStack_180;
    }
    local_118 = &DAT_00130d63;
    uStack_110 = 2;
    local_148 = FUN_0023e364(param_2);
    FUN_0023f2f4(&local_160);
    FUN_0023e324();
    FUN_001e7588();
    FUN_001d8218();
    local_88 = &local_160;
    FUN_00456628(param_2,&local_88,FUN_0023f0ec);
    FUN_00456094(param_2,&local_160);
    param_1[2] = local_150;
    param_1[1] = uStack_158;
    *param_1 = local_160;
    FUN_001aa10c(&local_160);
    FUN_00485e08(&local_160);
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

