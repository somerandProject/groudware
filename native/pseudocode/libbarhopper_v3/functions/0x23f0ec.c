// rea decompile_all
// name: FUN_0023f0ec
// address: 0x23f0ec
// body: available
// range: 0x23f0ec-0x23f20b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x23f208 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0023f0ec(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined1 auStack_178 [16];
  undefined1 local_168 [24];
  byte local_150 [16];
  ulong uStack_140;
  undefined8 uStack_130;
  undefined *local_d8;
  undefined8 uStack_d0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined *local_78;
  undefined8 uStack_70;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  FUN_0023f05c(auStack_178,param_4);
  uVar2 = FUN_0023f2a4();
  if (((uVar2 & 1) == 0) &&
     (uVar2 = FUN_00230c80(param_2,param_3,PTR_s_type_googleapis_com_util_Message_0049e6d0,
                           DAT_0049e6d8), (uVar2 & 1) == 0)) {
    uVar3 = *param_1;
    local_78 = &DAT_00138bf7;
    uStack_70 = 2;
    local_d8 = &DAT_0012812d;
    uStack_d0 = 2;
    local_a8 = param_2;
    uStack_a0 = param_3;
    FUN_0045860c(local_168,auStack_178);
    FUN_001e7560(local_168[0]);
    FUN_004632dc(local_150);
    uVar2 = (ulong)local_150 | 1;
    if ((local_150[0] & 1) != 0) {
      uVar2 = uStack_140;
    }
    FUN_0023f2f4(uVar2);
    uStack_130 = 2;
    FUN_0023e324(uVar3);
    FUN_00485e08(local_150);
    FUN_001d8218();
  }
  FUN_0023f340();
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

