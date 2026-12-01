// rea decompile_all
// name: FUN_0031e0cc
// address: 0x31e0cc
// body: available
// range: 0x31e0cc-0x31e287 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x31e284 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0031e0cc(undefined8 param_1,undefined8 param_2,long *param_3)

{
  uint uVar1;
  long lVar2;
  undefined8 ***pppuVar3;
  undefined8 uVar4;
  uint *puVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  uint local_a8 [2];
  undefined8 ***local_a0 [3];
  uint local_88 [2];
  undefined8 ***local_80 [3];
  uint local_68 [2];
  undefined8 ***local_60 [3];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  lVar7 = *param_3;
  if (lVar7 == 0) {
    uVar6 = 0;
    local_68[0] = 0;
    lVar7 = param_3[1];
  }
  else {
    puVar5 = *(uint **)(lVar7 + 0x10);
    uVar1 = *puVar5;
    local_68[0] = uVar1;
    if ((int)uVar1 < 6) {
      pppuVar3 = local_60;
    }
    else {
      pppuVar3 = (undefined8 ***)thunk_FUN_004855e0((ulong)uVar1 << 2);
      local_60[0] = pppuVar3;
    }
    memcpy(pppuVar3,puVar5 + 1,(long)(int)uVar1 << 2);
    uVar6 = *(undefined8 *)(lVar7 + 8);
    lVar7 = param_3[1];
  }
  if (lVar7 == 0) {
    uVar8 = 0;
    local_88[0] = 0;
    lVar7 = param_3[2];
  }
  else {
    puVar5 = *(uint **)(lVar7 + 0x10);
    uVar1 = *puVar5;
    local_88[0] = uVar1;
    if ((int)uVar1 < 6) {
      pppuVar3 = local_80;
    }
    else {
      pppuVar3 = (undefined8 ***)thunk_FUN_004855e0((ulong)uVar1 << 2);
      local_80[0] = pppuVar3;
    }
    memcpy(pppuVar3,puVar5 + 1,(long)(int)uVar1 << 2);
    uVar8 = *(undefined8 *)(lVar7 + 8);
    lVar7 = param_3[2];
  }
  if (lVar7 == 0) {
    uVar4 = 0;
    local_a8[0] = 0;
  }
  else {
    puVar5 = *(uint **)(lVar7 + 0x10);
    uVar1 = *puVar5;
    local_a8[0] = uVar1;
    if ((int)uVar1 < 6) {
      pppuVar3 = local_a0;
    }
    else {
      pppuVar3 = (undefined8 ***)thunk_FUN_004855e0((ulong)uVar1 << 2);
      local_a0[0] = pppuVar3;
    }
    memcpy(pppuVar3,puVar5 + 1,(long)(int)uVar1 << 2);
    uVar4 = *(undefined8 *)(lVar7 + 8);
  }
  FUN_0031aac0(local_68,uVar6,local_88,uVar8,local_a8,uVar4,&LAB_0031ded8);
  if ((5 < (int)local_a8[0]) && (local_a0[0] != (undefined8 ***)0x0)) {
    free(local_a0[0]);
  }
  if ((5 < (int)local_88[0]) && (local_80[0] != (undefined8 ***)0x0)) {
    free(local_80[0]);
  }
  if ((5 < (int)local_68[0]) && (local_60[0] != (undefined8 ***)0x0)) {
    free(local_60[0]);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

