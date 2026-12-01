// rea decompile_all
// name: FUN_0044c070
// address: 0x44c070
// body: available
// range: 0x44c070-0x44c0df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x44c0c8 to 0x44c484 FUN_0044c484 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x44c0dc to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044c070(void)

{
  undefined1 in_ZR;
  undefined8 uVar1;
  long lVar2;
  ulong extraout_x8;
  long extraout_x8_00;
  uint unaff_w19;
  undefined1 auStack_b0 [80];
  int local_60;
  
  uVar1 = FUN_0044c440();
  FUN_0044c0e0(uVar1,extraout_x8 & 0xffffffff,0);
  lVar2 = FUN_0044c3fc((unaff_w19 >> 1 ^ 0xffffffff) & 1);
  uVar1 = 0;
  if (lVar2 != 0) {
    if (local_60 == 0) {
      FUN_0044c418();
      if (extraout_x8_00 != 0) {
        FUN_0044c434();
      }
      uVar1 = FUN_0044c428(auStack_b0);
    }
    else {
      uVar1 = 0;
    }
  }
  FUN_0044c474(uVar1);
  if ((bool)in_ZR) {
    FUN_0044c484();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

