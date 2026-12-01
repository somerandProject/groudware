// rea decompile_all
// name: FUN_0023a7e8
// address: 0x23a7e8
// body: available
// range: 0x23a7e8-0x23a91b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x23a918 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0023a7e8(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  byte local_b0 [8];
  ulong local_a8;
  ulong uStack_a0;
  undefined8 local_98;
  undefined1 auStack_90 [32];
  undefined8 local_70;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_70 = 0;
  FUN_0045c784();
  auVar5 = FUN_0023a91c(param_2 + 8,param_3);
  if (auVar5._0_8_ == 0) {
    FUN_004872a0(local_b0,"No registered object with name: ",param_3);
    uVar1 = (ulong)(local_b0[0] >> 1);
    uVar3 = (ulong)local_b0 | 1;
    if ((local_b0[0] & 1) != 0) {
      uVar1 = local_a8;
      uVar3 = uStack_a0;
    }
    FUN_00456f7c(&local_98,uVar3,uVar1,0xad,"./search/common/util/registration.h");
    uVar4 = local_98;
    local_98 = 0x36;
    *param_1 = uVar4;
    FUN_001bc98c(param_1);
    FUN_001ab3ac(local_98);
    FUN_00485e08(local_b0);
  }
  else {
    FUN_00239e10(auStack_90,auVar5._8_8_ + 0x20);
  }
  FUN_0045d824(param_2);
  if (auVar5._0_8_ != 0) {
    uVar4 = FUN_00230418(auStack_90,param_4,param_5,param_6);
    *param_1 = 0;
    param_1[1] = uVar4;
  }
  FUN_001bf964(auStack_90);
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

