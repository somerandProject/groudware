// rea decompile_all
// name: FUN_0021d038
// address: 0x21d038
// body: available
// range: 0x21d038-0x21d127 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x21d124 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021d038(void)

{
  long lVar1;
  ulong uVar2;
  undefined8 extraout_x1;
  long extraout_x8;
  undefined1 extraout_w10;
  long unaff_x19;
  undefined1 auVar3 [16];
  long local_88;
  long lStack_80;
  undefined8 local_78;
  undefined **ppuStack_70;
  
  lVar1 = tpidr_el0;
  FUN_0022938c(*(undefined8 *)(lVar1 + 0x28));
  FUN_001f51bc();
  if ((*(long *)(unaff_x19 + 0x240) == 0) || (*(int *)(*(long *)(unaff_x19 + 0x240) + 0x20) == 0)) {
    local_88 = 0;
    lStack_80 = 0;
    local_78 = 0;
    ppuStack_70 = &PTR_FUN_00494b98;
    FUN_0022f958(extraout_x1,0,&ppuStack_70);
    auVar3 = FUN_001bf964(&ppuStack_70);
    if (local_88 != lStack_80) {
      FUN_00206318(auVar3._0_8_,auVar3._8_8_,(lStack_80 - local_88) / 0x18);
      *(undefined1 *)(unaff_x19 + 0x91) = extraout_w10;
      uVar2 = FUN_0022245c();
      if ((uVar2 & 1) != 0) {
        FUN_0021dd48(unaff_x19 + 0x98,*(undefined8 *)(unaff_x19 + 0xa0),local_88,lStack_80);
      }
    }
    FUN_00219b3c(unaff_x19 + 0x240,&local_88);
    FUN_001ab3e8(&local_88);
  }
  if (*(long *)(lVar1 + 0x28) != extraout_x8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

