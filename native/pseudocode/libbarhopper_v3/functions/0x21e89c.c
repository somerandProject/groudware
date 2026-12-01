// rea decompile_all
// name: FUN_0021e89c
// address: 0x21e89c
// body: available
// range: 0x21e89c-0x21ea27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x21ea24 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021e89c(undefined8 param_1,undefined8 param_2,long param_3,undefined8 param_4)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined1 auVar8 [16];
  undefined1 auStack_3e0 [36];
  int local_3bc;
  long local_3b8;
  long lStack_3b0;
  undefined **local_3a0;
  undefined8 local_398;
  undefined8 uStack_390;
  undefined8 local_388;
  undefined8 local_380;
  undefined8 uStack_378;
  undefined4 local_370;
  ushort local_36c;
  undefined1 auStack_360 [760];
  long local_68;
  
  auVar8 = FUN_00229220();
  puVar4 = auVar8._8_8_;
  lVar2 = auVar8._0_8_;
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar3 = FUN_00222288((long *)(lVar2 + 0x240),lVar2 + 0x210,1);
  if ((uVar3 & 1) != 0) {
    lVar6 = *(long *)(lVar2 + 0x218);
    lVar7 = *(long *)(lVar2 + 0x210);
    FUN_00206980(lVar2 + 0x210,puVar4);
    local_370 = 0x7fffffff;
    local_36c = 1;
    uStack_378 = 0;
    local_380 = 0x7ff0000000000000;
    FUN_002000c0(*(undefined8 *)(lVar2 + 0x48),&local_380);
    local_36c = local_36c & 0xff00;
    if (*(int *)(param_3 + 0x4c) != 2) {
      FUN_001f51bc(param_3);
    }
    lVar5 = *(long *)(lVar2 + 0x240);
    if ((lVar5 == 0) || (*(int *)(lVar5 + 0x20) == 0)) {
      FUN_001f4578(auStack_360,param_3,&local_380);
      local_388 = puVar4[2];
      uStack_390 = puVar4[1];
      local_398 = *puVar4;
      local_3a0 = &PTR_FUN_00494308;
      FUN_0021ea28(&local_3b8,auStack_360,&local_3a0);
      lStack_3b0 = lStack_3b0 - local_3b8;
      for (; lStack_3b0 != 0; lStack_3b0 = lStack_3b0 + -0x10) {
        local_3bc = *(int *)(local_3b8 + 0xc);
        FUN_0021e1c8(lVar2,(lVar6 - lVar7) / 0x18 & 0xffffffff,
                     *(long *)(lVar2 + 0x98) +
                     (long)*(int *)(*(long *)(lVar2 + 0xb0) + (long)local_3bc * 8) * 0x18,
                     *(long *)(lVar2 + 0x228) + (long)local_3bc * 0x10);
        FUN_0021ea34(auStack_3e0,param_4,&local_3bc);
        local_3b8 = local_3b8 + 0x10;
      }
      FUN_001ab3e8(&local_3b8);
      FUN_00200100(auStack_360);
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_001c0b54();
  return;
}

