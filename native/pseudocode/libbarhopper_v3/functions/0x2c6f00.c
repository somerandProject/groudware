// rea decompile_all
// name: FUN_002c6f00
// address: 0x2c6f00
// body: available
// range: 0x2c6f00-0x2c7197 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2c7194 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_002c6f00(long param_1,undefined8 *param_2,long param_3,long param_4,long param_5,long param_6)

{
  uint uVar1;
  long lVar2;
  undefined8 ***pppuVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  uint *puVar9;
  undefined8 uVar10;
  undefined1 local_130 [2];
  undefined2 local_12e;
  undefined2 local_12c;
  undefined2 local_126;
  undefined2 local_124;
  undefined2 local_122;
  undefined2 local_120;
  undefined2 local_11e;
  undefined4 local_118;
  undefined8 local_108;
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
  local_130[0] = 1;
  local_12e = (undefined2)*param_2;
  local_12c = (undefined2)((ulong)*param_2 >> 0x20);
  local_126 = (undefined2)*(undefined8 *)(param_1 + 4);
  local_124 = (undefined2)((ulong)*(undefined8 *)(param_1 + 4) >> 0x20);
  local_122 = (undefined2)*(undefined8 *)(param_1 + 0x14);
  local_120 = (undefined2)((ulong)*(undefined8 *)(param_1 + 0x14) >> 0x20);
  local_118 = 0;
  local_11e = (undefined2)*(undefined4 *)(param_1 + 0xc);
  local_108 = param_2[3];
  uVar5 = param_2[4];
  uVar6 = param_2[7];
  if (param_3 == 0) {
    local_88[0] = 0;
    uVar7 = 0;
  }
  else {
    puVar9 = *(uint **)(param_3 + 0x10);
    uVar1 = *puVar9;
    local_88[0] = uVar1;
    if ((int)uVar1 < 6) {
      pppuVar3 = local_80;
    }
    else {
      pppuVar3 = (undefined8 ***)thunk_FUN_004855e0((ulong)uVar1 << 2);
      local_80[0] = pppuVar3;
    }
    memcpy(pppuVar3,puVar9 + 1,(long)(int)uVar1 << 2);
    uVar7 = *(undefined8 *)(param_3 + 8);
  }
  if (param_4 == 0) {
    local_a8[0] = 0;
    uVar8 = 0;
  }
  else {
    puVar9 = *(uint **)(param_4 + 0x10);
    uVar1 = *puVar9;
    local_a8[0] = uVar1;
    if ((int)uVar1 < 6) {
      pppuVar3 = local_a0;
    }
    else {
      pppuVar3 = (undefined8 ***)thunk_FUN_004855e0((ulong)uVar1 << 2);
      local_a0[0] = pppuVar3;
    }
    memcpy(pppuVar3,puVar9 + 1,(long)(int)uVar1 << 2);
    uVar8 = *(undefined8 *)(param_4 + 8);
  }
  if (param_5 == 0) {
    uVar10 = 0;
    local_c8[0] = 0;
  }
  else {
    puVar9 = *(uint **)(param_5 + 0x10);
    uVar1 = *puVar9;
    local_c8[0] = uVar1;
    if ((int)uVar1 < 6) {
      pppuVar3 = local_c0;
    }
    else {
      pppuVar3 = (undefined8 ***)thunk_FUN_004855e0((ulong)uVar1 << 2);
      local_c0[0] = pppuVar3;
    }
    memcpy(pppuVar3,puVar9 + 1,(long)(int)uVar1 << 2);
    uVar10 = *(undefined8 *)(param_5 + 8);
  }
  if (param_6 == 0) {
    uVar4 = 0;
    local_e8[0] = 0;
  }
  else {
    puVar9 = *(uint **)(param_6 + 0x10);
    uVar1 = *puVar9;
    local_e8[0] = uVar1;
    if ((int)uVar1 < 6) {
      pppuVar3 = local_e0;
    }
    else {
      pppuVar3 = (undefined8 ***)thunk_FUN_004855e0((ulong)uVar1 << 2);
      local_e0[0] = pppuVar3;
    }
    memcpy(pppuVar3,puVar9 + 1,(long)(int)uVar1 << 2);
    uVar4 = *(undefined8 *)(param_6 + 8);
  }
  FUN_002c7198(local_130,uVar5,uVar6,local_88,uVar7,local_a8,uVar8,local_c8,uVar10,local_e8,uVar4);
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
  return 0;
}

