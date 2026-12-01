// rea decompile_all
// name: FUN_0039658c
// address: 0x39658c
// body: available
// range: 0x39658c-0x396887 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x396884 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0039658c(undefined8 param_1,long param_2,long param_3,long param_4,undefined8 param_5,
                 long param_6,long param_7,long param_8,long param_9,long param_10)

{
  uint uVar1;
  long lVar2;
  undefined8 ***pppuVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  uint *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 local_140 [2];
  undefined8 local_13e;
  undefined2 local_136;
  undefined2 local_134;
  int local_12c;
  undefined4 local_124;
  undefined8 local_118;
  uint local_108 [2];
  undefined8 ***local_100 [3];
  uint local_e8 [2];
  undefined8 ***local_e0 [3];
  uint local_c8 [2];
  undefined8 ***local_c0 [3];
  uint local_a8 [2];
  undefined8 ***local_a0 [3];
  uint local_88 [2];
  undefined8 ***local_80 [3];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  local_140[0] = 1;
  local_13e = CONCAT26((short)((ulong)*(undefined8 *)(param_3 + 0x20) >> 0x20),
                       CONCAT24((short)*(undefined8 *)(param_3 + 0x20),
                                CONCAT22((short)((ulong)*(undefined8 *)(param_3 + 0x18) >> 0x20),
                                         (short)*(undefined8 *)(param_3 + 0x18))));
  local_136 = (undefined2)*(undefined8 *)(param_2 + 4);
  local_134 = (undefined2)((ulong)*(undefined8 *)(param_2 + 4) >> 0x20);
  local_12c = -*(int *)(param_4 + 0x1c);
  local_124 = *(undefined4 *)(param_9 + 0x1c);
  local_118 = *(undefined8 *)(param_3 + 0x60);
  uVar5 = *(undefined8 *)(param_3 + 0x48);
  puVar11 = *(uint **)(param_4 + 0x10);
  uVar7 = *(undefined8 *)(param_3 + 0x30);
  uVar1 = *puVar11;
  local_88[0] = uVar1;
  if ((int)uVar1 < 6) {
    pppuVar3 = local_80;
  }
  else {
    pppuVar3 = (undefined8 ***)thunk_FUN_004855e0((ulong)uVar1 << 2);
    local_80[0] = pppuVar3;
  }
  memcpy(pppuVar3,puVar11 + 1,(long)(int)uVar1 << 2);
  uVar9 = *(undefined8 *)(param_4 + 8);
  if (param_6 == 0) {
    local_a8[0] = 0;
    uVar10 = 0;
  }
  else {
    puVar11 = *(uint **)(param_6 + 0x10);
    uVar1 = *puVar11;
    local_a8[0] = uVar1;
    if ((int)uVar1 < 6) {
      pppuVar3 = local_a0;
    }
    else {
      pppuVar3 = (undefined8 ***)thunk_FUN_004855e0((ulong)uVar1 << 2);
      local_a0[0] = pppuVar3;
    }
    memcpy(pppuVar3,puVar11 + 1,(long)(int)uVar1 << 2);
    uVar10 = *(undefined8 *)(param_6 + 8);
  }
  if (param_7 == 0) {
    uVar12 = 0;
    local_c8[0] = 0;
  }
  else {
    puVar11 = *(uint **)(param_7 + 0x10);
    uVar1 = *puVar11;
    local_c8[0] = uVar1;
    if ((int)uVar1 < 6) {
      pppuVar3 = local_c0;
    }
    else {
      pppuVar3 = (undefined8 ***)thunk_FUN_004855e0((ulong)uVar1 << 2);
      local_c0[0] = pppuVar3;
    }
    memcpy(pppuVar3,puVar11 + 1,(long)(int)uVar1 << 2);
    uVar12 = *(undefined8 *)(param_7 + 8);
  }
  puVar11 = *(uint **)(param_9 + 0x10);
  uVar1 = *puVar11;
  local_e8[0] = uVar1;
  if ((int)uVar1 < 6) {
    pppuVar3 = local_e0;
  }
  else {
    pppuVar3 = (undefined8 ***)thunk_FUN_004855e0((ulong)uVar1 << 2);
    local_e0[0] = pppuVar3;
  }
  memcpy(pppuVar3,puVar11 + 1,(long)(int)uVar1 << 2);
  uVar13 = *(undefined8 *)(param_9 + 8);
  if (param_8 == 0) {
    local_108[0] = 0;
    uVar8 = 0;
  }
  else {
    puVar11 = *(uint **)(param_8 + 0x10);
    uVar1 = *puVar11;
    local_108[0] = uVar1;
    if ((int)uVar1 < 6) {
      pppuVar3 = local_100;
    }
    else {
      pppuVar3 = (undefined8 ***)thunk_FUN_004855e0((ulong)uVar1 << 2);
      local_100[0] = pppuVar3;
    }
    memcpy(pppuVar3,puVar11 + 1,(long)(int)uVar1 << 2);
    uVar8 = *(undefined8 *)(param_8 + 8);
  }
  if (param_10 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(undefined8 *)(param_10 + 8);
  }
  uVar4 = FUN_003cd23c(param_1);
  FUN_00398994(local_140,uVar7,uVar5,local_88,uVar9,local_a8,uVar10,local_c8,uVar12,local_e8,uVar13,
               local_108,uVar8,uVar6,uVar4);
  if ((5 < (int)local_108[0]) && (local_100[0] != (undefined8 ***)0x0)) {
    free(local_100[0]);
  }
  if ((5 < (int)local_e8[0]) && (local_e0[0] != (undefined8 ***)0x0)) {
    free(local_e0[0]);
  }
  if ((5 < (int)local_c8[0]) && (local_c0[0] != (undefined8 ***)0x0)) {
    free(local_c0[0]);
  }
  if ((5 < (int)local_a8[0]) && (local_a0[0] != (undefined8 ***)0x0)) {
    free(local_a0[0]);
  }
  if ((5 < (int)local_88[0]) && (local_80[0] != (undefined8 ***)0x0)) {
    free(local_80[0]);
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

