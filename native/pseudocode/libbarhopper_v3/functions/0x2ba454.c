// rea decompile_all
// name: FUN_002ba454
// address: 0x2ba454
// body: available
// range: 0x2ba454-0x2ba947 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2ba944 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ba454(int param_1,undefined8 param_2,undefined8 param_3,long param_4,undefined8 *param_5
                 ,long param_6,long param_7,long param_8,long param_9,long param_10,long param_11)

{
  uint uVar1;
  long lVar2;
  undefined8 ***pppuVar3;
  ulong uVar4;
  undefined8 uVar5;
  uint *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 local_158;
  undefined4 local_150;
  undefined8 local_14c;
  undefined8 uStack_144;
  undefined8 local_13c;
  undefined4 local_134;
  undefined4 uStack_130;
  uint local_128 [2];
  undefined8 ***local_120 [3];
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
  uVar1 = *(int *)(param_4 + 0x1c) - 1;
  if (uVar1 < 3) {
    uVar4 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
    local_134 = *(undefined4 *)(&DAT_00146540 + uVar4);
    uStack_130 = *(undefined4 *)(&DAT_0014654c + uVar4);
  }
  else {
    uStack_130 = 0x7f7fffff;
    local_134 = 0xff7fffff;
  }
  local_150 = *(undefined4 *)(param_5 + 1);
  local_158 = *param_5;
  local_13c = *(undefined8 *)(param_4 + 0x14);
  uStack_144 = *(undefined8 *)(param_4 + 0xc);
  local_14c = *(undefined8 *)(param_4 + 4);
  if (param_1 == 1) {
    if (param_6 == 0) {
      local_88[0] = 0;
      uVar7 = 0;
      uVar8 = 0;
      if (param_7 == 0) goto LAB_002ba584;
LAB_002ba61c:
      puVar6 = *(uint **)(param_7 + 0x10);
      uVar1 = *puVar6;
      local_a8[0] = uVar1;
      if ((int)uVar1 < 6) {
        pppuVar3 = local_a0;
      }
      else {
        pppuVar3 = (undefined8 ***)thunk_FUN_004855e0((ulong)uVar1 << 2);
        local_a0[0] = pppuVar3;
      }
      memcpy(pppuVar3,puVar6 + 1,(long)(int)uVar1 << 2);
      param_7 = *(long *)(param_7 + 8);
      uVar7 = uVar8;
      if (param_8 != 0) goto LAB_002ba6a8;
LAB_002ba590:
      local_c8[0] = 0;
      if (param_11 == 0) goto LAB_002ba59c;
LAB_002ba734:
      puVar6 = *(uint **)(param_11 + 0x10);
      uVar1 = *puVar6;
      local_e8[0] = uVar1;
      if ((int)uVar1 < 6) {
        pppuVar3 = local_e0;
      }
      else {
        pppuVar3 = (undefined8 ***)thunk_FUN_004855e0((ulong)uVar1 << 2);
        local_e0[0] = pppuVar3;
      }
      memcpy(pppuVar3,puVar6 + 1,(long)(int)uVar1 << 2);
      param_11 = *(long *)(param_11 + 8);
      if (param_9 != 0) goto LAB_002ba7c0;
LAB_002ba5a4:
      local_108[0] = 0;
      if (param_10 == 0) goto LAB_002ba5ac;
LAB_002ba804:
      puVar6 = *(uint **)(param_10 + 0x10);
      uVar1 = *puVar6;
      local_128[0] = uVar1;
      if ((int)uVar1 < 6) {
        pppuVar3 = local_120;
      }
      else {
        pppuVar3 = (undefined8 ***)thunk_FUN_004855e0((ulong)uVar1 << 2);
        local_120[0] = pppuVar3;
      }
      memcpy(pppuVar3,puVar6 + 1,(long)(int)uVar1 << 2);
      uVar8 = *(undefined8 *)(param_10 + 8);
    }
    else {
      puVar6 = *(uint **)(param_6 + 0x10);
      uVar1 = *puVar6;
      local_88[0] = uVar1;
      if ((int)uVar1 < 6) {
        pppuVar3 = local_80;
      }
      else {
        pppuVar3 = (undefined8 ***)thunk_FUN_004855e0((ulong)uVar1 << 2);
        local_80[0] = pppuVar3;
      }
      memcpy(pppuVar3,puVar6 + 1,(long)(int)uVar1 << 2);
      uVar7 = *(undefined8 *)(param_6 + 8);
      uVar8 = uVar7;
      if (param_7 != 0) goto LAB_002ba61c;
LAB_002ba584:
      local_a8[0] = 0;
      if (param_8 == 0) goto LAB_002ba590;
LAB_002ba6a8:
      puVar6 = *(uint **)(param_8 + 0x10);
      uVar1 = *puVar6;
      local_c8[0] = uVar1;
      if ((int)uVar1 < 6) {
        pppuVar3 = local_c0;
      }
      else {
        pppuVar3 = (undefined8 ***)thunk_FUN_004855e0((ulong)uVar1 << 2);
        local_c0[0] = pppuVar3;
      }
      memcpy(pppuVar3,puVar6 + 1,(long)(int)uVar1 << 2);
      param_8 = *(long *)(param_8 + 8);
      if (param_11 != 0) goto LAB_002ba734;
LAB_002ba59c:
      local_e8[0] = 0;
      if (param_9 == 0) goto LAB_002ba5a4;
LAB_002ba7c0:
      puVar6 = *(uint **)(param_9 + 0x10);
      uVar1 = *puVar6;
      local_108[0] = uVar1;
      if ((int)uVar1 < 6) {
        pppuVar3 = local_100;
      }
      else {
        pppuVar3 = (undefined8 ***)thunk_FUN_004855e0((ulong)uVar1 << 2);
        local_100[0] = pppuVar3;
      }
      memcpy(pppuVar3,puVar6 + 1,(long)(int)uVar1 << 2);
      param_9 = *(long *)(param_9 + 8);
      if (param_10 != 0) goto LAB_002ba804;
LAB_002ba5ac:
      uVar8 = 0;
      local_128[0] = 0;
    }
    uVar5 = FUN_003cd23c(param_2);
    FUN_002bae98(&local_158,local_88,uVar7,local_a8,param_7,local_c8,param_8,local_e8,param_11,
                 local_108,param_9,local_128,uVar8,uVar5);
    if ((5 < (int)local_128[0]) && (local_120[0] != (undefined8 ***)0x0)) {
      free(local_120[0]);
    }
    if ((5 < (int)local_108[0]) && (local_100[0] != (undefined8 ***)0x0)) {
      free(local_100[0]);
    }
  }
  else {
    if (param_1 != 0) goto LAB_002ba914;
    if (param_6 == 0) {
      uVar7 = 0;
      local_88[0] = 0;
      if (param_7 == 0) goto LAB_002ba55c;
LAB_002ba5d8:
      puVar6 = *(uint **)(param_7 + 0x10);
      uVar1 = *puVar6;
      local_a8[0] = uVar1;
      if ((int)uVar1 < 6) {
        pppuVar3 = local_a0;
      }
      else {
        pppuVar3 = (undefined8 ***)thunk_FUN_004855e0((ulong)uVar1 << 2);
        local_a0[0] = pppuVar3;
      }
      memcpy(pppuVar3,puVar6 + 1,(long)(int)uVar1 << 2);
      uVar8 = *(undefined8 *)(param_7 + 8);
      if (param_8 != 0) goto LAB_002ba660;
LAB_002ba568:
      local_c8[0] = 0;
      if (param_11 == 0) goto LAB_002ba570;
LAB_002ba6ec:
      puVar6 = *(uint **)(param_11 + 0x10);
      uVar1 = *puVar6;
      local_e8[0] = uVar1;
      if ((int)uVar1 < 6) {
        pppuVar3 = local_e0;
      }
      else {
        pppuVar3 = (undefined8 ***)thunk_FUN_004855e0((ulong)uVar1 << 2);
        local_e0[0] = pppuVar3;
      }
      memcpy(pppuVar3,puVar6 + 1,(long)(int)uVar1 << 2);
      uVar5 = *(undefined8 *)(param_11 + 8);
    }
    else {
      puVar6 = *(uint **)(param_6 + 0x10);
      uVar1 = *puVar6;
      local_88[0] = uVar1;
      if ((int)uVar1 < 6) {
        pppuVar3 = local_80;
      }
      else {
        pppuVar3 = (undefined8 ***)thunk_FUN_004855e0((ulong)uVar1 << 2);
        local_80[0] = pppuVar3;
      }
      memcpy(pppuVar3,puVar6 + 1,(long)(int)uVar1 << 2);
      uVar7 = *(undefined8 *)(param_6 + 8);
      if (param_7 != 0) goto LAB_002ba5d8;
LAB_002ba55c:
      uVar8 = 0;
      local_a8[0] = 0;
      if (param_8 == 0) goto LAB_002ba568;
LAB_002ba660:
      puVar6 = *(uint **)(param_8 + 0x10);
      uVar1 = *puVar6;
      local_c8[0] = uVar1;
      if ((int)uVar1 < 6) {
        pppuVar3 = local_c0;
      }
      else {
        pppuVar3 = (undefined8 ***)thunk_FUN_004855e0((ulong)uVar1 << 2);
        local_c0[0] = pppuVar3;
      }
      memcpy(pppuVar3,puVar6 + 1,(long)(int)uVar1 << 2);
      param_8 = *(long *)(param_8 + 8);
      if (param_11 != 0) goto LAB_002ba6ec;
LAB_002ba570:
      uVar5 = 0;
      local_e8[0] = 0;
    }
    FUN_002ba948(&local_158,local_88,uVar7,local_a8,uVar8,local_c8,param_8,local_e8,uVar5);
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
LAB_002ba914:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

