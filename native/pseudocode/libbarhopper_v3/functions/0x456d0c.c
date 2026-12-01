// rea decompile_all
// name: FUN_00456d0c
// address: 0x456d0c
// body: available
// range: 0x456d0c-0x456f07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x456f04 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00456e28) */

void FUN_00456d0c(ulong param_1,undefined8 param_2,uint param_3)

{
  undefined4 uVar1;
  long lVar2;
  undefined4 *puVar3;
  long extraout_x1;
  undefined1 (*extraout_x8) [16];
  ulong extraout_x9;
  long lVar4;
  undefined1 auVar5 [16];
  undefined8 local_140 [2];
  undefined *local_130;
  ulong local_128;
  undefined1 (*pauStack_120) [16];
  undefined1 local_100 [3] [16];
  undefined1 local_d0 [3] [16];
  undefined1 (*local_98) [16];
  ulong uStack_90;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  FUN_001aa10c(param_1);
  FUN_0045698c(param_2);
  FUN_00455f7c(&local_130);
  uStack_90 = (ulong)local_130 >> 1 & 0x7f;
  local_98 = (undefined1 (*) [16])((ulong)&local_130 | 1);
  if (((ulong)local_130 & 1) != 0) {
    uStack_90 = local_128;
    local_98 = pauStack_120;
  }
  local_d0[0]._0_8_ = &DAT_00130d63;
  local_d0[0]._8_8_ = 2;
  local_100[0] = FUN_0023e364(param_2);
  FUN_0045777c();
  FUN_00463e7c();
  FUN_00485e08(&local_130);
  if ((param_3 & 1) != 0) {
    local_d0[0]._0_8_ = FUN_004577cc();
    local_98 = local_d0;
    uStack_90 = param_1;
    FUN_00456628(param_2,&local_98,&LAB_0045759c);
  }
  if (((param_3 >> 1 & 1) != 0) && (FUN_00456ca4(param_2), extraout_x1 != 0)) {
    FUN_001aae5c(local_140,&DAT_0013724d);
    local_d0[0] = FUN_0045777c("\n=== Source Location Trace: ===",local_140[0]);
    local_100[0]._0_8_ = &DAT_00133c78;
    local_100[0]._8_8_ = 1;
    local_98 = extraout_x8;
    uStack_90 = extraout_x9;
    FUN_00463e7c();
    auVar5 = FUN_00456ca4(param_2);
    puVar3 = auVar5._0_8_;
    for (lVar4 = auVar5._8_8_ << 4; lVar4 != 0; lVar4 = lVar4 + -0x10) {
      uVar1 = *puVar3;
      FUN_001aae5c(&local_98,*(undefined8 *)(puVar3 + 2));
      local_d0[0]._0_8_ = &DAT_00139636;
      local_d0[0]._8_8_ = 1;
      FUN_004555d4(local_100,uVar1);
      local_130 = &DAT_00133c78;
      local_128 = 1;
      FUN_00463f24(param_1,&local_98,local_d0,local_100,&local_130);
      puVar3 = puVar3 + 4;
    }
  }
  FUN_00456094(param_2,param_1);
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

