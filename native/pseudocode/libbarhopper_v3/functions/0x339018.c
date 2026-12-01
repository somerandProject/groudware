// rea decompile_all
// name: FUN_00339018
// address: 0x339018
// body: available
// range: 0x339018-0x3391a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3391a4 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00339018(undefined8 param_1,undefined8 param_2,long param_3,undefined8 *param_4,
                 long param_5,long param_6)

{
  uint uVar1;
  long lVar2;
  undefined8 ***pppuVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  uint *puVar7;
  undefined1 auVar8 [16];
  undefined1 auStack_a8 [2];
  undefined2 local_a6;
  undefined2 local_a4;
  undefined8 local_9c;
  undefined8 uStack_94;
  undefined4 local_84;
  undefined4 uStack_80;
  uint local_78 [2];
  undefined8 ***local_70 [3];
  uint local_58 [2];
  undefined8 ***local_50 [3];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar1 = *(int *)(param_3 + 0x14) - 1;
  if (uVar1 < 3) {
    uVar5 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
    local_84 = *(undefined4 *)(&DAT_00146540 + uVar5);
    uStack_80 = *(undefined4 *)(&DAT_0014654c + uVar5);
  }
  else {
    uStack_80 = 0x7f7fffff;
    local_84 = 0xff7fffff;
  }
  auVar8 = NEON_rev64(*(undefined1 (*) [16])(param_3 + 4),4);
  uStack_94 = auVar8._8_8_;
  local_9c = auVar8._0_8_;
  local_a6 = (undefined2)*param_4;
  local_a4 = (undefined2)((ulong)*param_4 >> 0x20);
  if (param_5 == 0) {
    local_58[0] = 0;
    uVar6 = 0;
  }
  else {
    puVar7 = *(uint **)(param_5 + 0x10);
    uVar1 = *puVar7;
    local_58[0] = uVar1;
    if ((int)uVar1 < 6) {
      pppuVar3 = local_50;
    }
    else {
      pppuVar3 = (undefined8 ***)thunk_FUN_004855e0((ulong)uVar1 << 2);
      local_50[0] = pppuVar3;
    }
    memcpy(pppuVar3,puVar7 + 1,(long)(int)uVar1 << 2);
    uVar6 = *(undefined8 *)(param_5 + 8);
  }
  if (param_6 == 0) {
    uVar4 = 0;
    local_78[0] = 0;
  }
  else {
    puVar7 = *(uint **)(param_6 + 0x10);
    uVar1 = *puVar7;
    local_78[0] = uVar1;
    if ((int)uVar1 < 6) {
      pppuVar3 = local_70;
    }
    else {
      pppuVar3 = (undefined8 ***)thunk_FUN_004855e0((ulong)uVar1 << 2);
      local_70[0] = pppuVar3;
    }
    memcpy(pppuVar3,puVar7 + 1,(long)(int)uVar1 << 2);
    uVar4 = *(undefined8 *)(param_6 + 8);
  }
  FUN_003395f8(auStack_a8,local_58,uVar6,local_78,uVar4);
  if ((5 < (int)local_78[0]) && (local_70[0] != (undefined8 ***)0x0)) {
    free(local_70[0]);
  }
  if ((5 < (int)local_58[0]) && (local_50[0] != (undefined8 ***)0x0)) {
    free(local_50[0]);
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

