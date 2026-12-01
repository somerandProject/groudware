// rea decompile_all
// name: FUN_002b9564
// address: 0x2b9564
// body: available
// range: 0x2b9564-0x2b99fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2b99f8 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b9564(undefined8 param_1,undefined8 param_2,long param_3,long param_4,long param_5,
                 long param_6,long param_7,long param_8,long param_9)

{
  uint uVar1;
  long lVar2;
  undefined8 *****pppppuVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  uint *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 local_140 [2];
  undefined2 local_13e;
  undefined2 local_13c;
  undefined2 local_136;
  undefined2 local_134;
  undefined2 local_132;
  undefined2 local_130;
  int local_12c;
  int iStack_128;
  undefined4 local_124;
  undefined4 uStack_120;
  int local_11c;
  undefined8 local_118;
  uint local_108 [2];
  undefined8 *****local_100 [3];
  uint local_e8 [2];
  undefined8 *****local_e0 [3];
  uint local_c8 [2];
  undefined8 *****local_c0 [3];
  uint local_a8 [2];
  undefined8 *****local_a0 [3];
  uint local_88 [2];
  undefined8 *****local_80 [3];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  local_124 = *(undefined4 *)(param_9 + 0x1c);
  local_140[0] = 1;
  local_12c = -*(int *)(param_5 + 0x1c);
  local_13e = (undefined2)*(undefined8 *)(param_4 + 0x1c);
  local_13c = (undefined2)((ulong)*(undefined8 *)(param_4 + 0x1c) >> 0x20);
  local_132 = (undefined2)*(undefined8 *)(param_3 + 0x10);
  local_130 = (undefined2)((ulong)*(undefined8 *)(param_3 + 0x10) >> 0x20);
  iStack_128 = -*(int *)(param_6 + 0x1c);
  local_136 = (undefined2)*(undefined8 *)(param_3 + 4);
  local_134 = (undefined2)((ulong)*(undefined8 *)(param_3 + 4) >> 0x20);
  uStack_120 = *(undefined4 *)(param_4 + 0x2c);
  local_11c = -*(int *)(param_4 + 0x30);
  local_118 = *(undefined8 *)(param_4 + 0x68);
  if (*(char *)(param_4 + 0x8f) == '\0') {
    puVar7 = *(uint **)(param_5 + 0x10);
    uVar1 = *puVar7;
    local_88[0] = uVar1;
    if ((int)uVar1 < 6) {
      pppppuVar3 = local_80;
    }
    else {
      pppppuVar3 = (undefined8 *****)thunk_FUN_004855e0((ulong)uVar1 << 2);
      local_80[0] = pppppuVar3;
    }
    memcpy(pppppuVar3,puVar7 + 1,(long)(int)uVar1 << 2);
    puVar7 = *(uint **)(param_6 + 0x10);
    uVar8 = *(undefined8 *)(param_5 + 8);
    uVar1 = *puVar7;
    local_a8[0] = uVar1;
    if ((int)uVar1 < 6) {
      pppppuVar3 = local_a0;
    }
    else {
      pppppuVar3 = (undefined8 *****)thunk_FUN_004855e0((ulong)uVar1 << 2);
      local_a0[0] = pppppuVar3;
    }
    memcpy(pppppuVar3,puVar7 + 1,(long)(int)uVar1 << 2);
    uVar9 = *(undefined8 *)(param_6 + 8);
    if (param_7 == 0) {
      local_c8[0] = 0;
      uVar6 = 0;
    }
    else {
      puVar7 = *(uint **)(param_7 + 0x10);
      uVar1 = *puVar7;
      local_c8[0] = uVar1;
      if ((int)uVar1 < 6) {
        pppppuVar3 = local_c0;
      }
      else {
        pppppuVar3 = (undefined8 *****)thunk_FUN_004855e0((ulong)uVar1 << 2);
        local_c0[0] = pppppuVar3;
      }
      memcpy(pppppuVar3,puVar7 + 1,(long)(int)uVar1 << 2);
      uVar6 = *(undefined8 *)(param_7 + 8);
    }
    puVar7 = *(uint **)(param_9 + 0x10);
    uVar1 = *puVar7;
    local_e8[0] = uVar1;
    if ((int)uVar1 < 6) {
      pppppuVar3 = local_e0;
    }
    else {
      pppppuVar3 = (undefined8 *****)thunk_FUN_004855e0((ulong)uVar1 << 2);
      local_e0[0] = pppppuVar3;
    }
    memcpy(pppppuVar3,puVar7 + 1,(long)(int)uVar1 << 2);
    uVar10 = *(undefined8 *)(param_9 + 8);
    if (param_8 == 0) {
      local_108[0] = 0;
      uVar5 = 0;
    }
    else {
      puVar7 = *(uint **)(param_8 + 0x10);
      uVar1 = *puVar7;
      local_108[0] = uVar1;
      if ((int)uVar1 < 6) {
        pppppuVar3 = local_100;
      }
      else {
        pppppuVar3 = (undefined8 *****)thunk_FUN_004855e0((ulong)uVar1 << 2);
        local_100[0] = pppppuVar3;
      }
      memcpy(pppppuVar3,puVar7 + 1,(long)(int)uVar1 << 2);
      uVar5 = *(undefined8 *)(param_8 + 8);
    }
    uVar4 = FUN_003cd23c(param_1);
    FUN_002b03f4(local_140,local_88,uVar8,local_a8,uVar9,local_c8,uVar6,local_e8,uVar10,local_108,
                 uVar5,uVar4);
  }
  else {
    puVar7 = *(uint **)(param_5 + 0x10);
    uVar1 = *puVar7;
    local_88[0] = uVar1;
    if ((int)uVar1 < 6) {
      pppppuVar3 = local_80;
    }
    else {
      pppppuVar3 = (undefined8 *****)thunk_FUN_004855e0((ulong)uVar1 << 2);
      local_80[0] = pppppuVar3;
    }
    memcpy(pppppuVar3,puVar7 + 1,(long)(int)uVar1 << 2);
    puVar7 = *(uint **)(param_6 + 0x10);
    uVar8 = *(undefined8 *)(param_5 + 8);
    uVar1 = *puVar7;
    local_a8[0] = uVar1;
    if ((int)uVar1 < 6) {
      pppppuVar3 = local_a0;
    }
    else {
      pppppuVar3 = (undefined8 *****)thunk_FUN_004855e0((ulong)uVar1 << 2);
      local_a0[0] = pppppuVar3;
    }
    memcpy(pppppuVar3,puVar7 + 1,(long)(int)uVar1 << 2);
    uVar9 = *(undefined8 *)(param_6 + 8);
    if (param_7 == 0) {
      local_c8[0] = 0;
      uVar6 = 0;
    }
    else {
      puVar7 = *(uint **)(param_7 + 0x10);
      uVar1 = *puVar7;
      local_c8[0] = uVar1;
      if ((int)uVar1 < 6) {
        pppppuVar3 = local_c0;
      }
      else {
        pppppuVar3 = (undefined8 *****)thunk_FUN_004855e0((ulong)uVar1 << 2);
        local_c0[0] = pppppuVar3;
      }
      memcpy(pppppuVar3,puVar7 + 1,(long)(int)uVar1 << 2);
      uVar6 = *(undefined8 *)(param_7 + 8);
    }
    puVar7 = *(uint **)(param_9 + 0x10);
    uVar1 = *puVar7;
    local_e8[0] = uVar1;
    if ((int)uVar1 < 6) {
      pppppuVar3 = local_e0;
    }
    else {
      pppppuVar3 = (undefined8 *****)thunk_FUN_004855e0((ulong)uVar1 << 2);
      local_e0[0] = pppppuVar3;
    }
    memcpy(pppppuVar3,puVar7 + 1,(long)(int)uVar1 << 2);
    uVar10 = *(undefined8 *)(param_9 + 8);
    if (param_8 == 0) {
      uVar5 = 0;
      local_108[0] = 0;
    }
    else {
      puVar7 = *(uint **)(param_8 + 0x10);
      uVar1 = *puVar7;
      local_108[0] = uVar1;
      if ((int)uVar1 < 6) {
        pppppuVar3 = local_100;
      }
      else {
        pppppuVar3 = (undefined8 *****)thunk_FUN_004855e0((ulong)uVar1 << 2);
        local_100[0] = pppppuVar3;
      }
      memcpy(pppppuVar3,puVar7 + 1,(long)(int)uVar1 << 2);
      uVar5 = *(undefined8 *)(param_8 + 8);
    }
    FUN_002afe34(local_140,local_88,uVar8,local_a8,uVar9,local_c8,uVar6,local_e8,uVar10,local_108,
                 uVar5,0);
  }
  if ((5 < (int)local_108[0]) && (local_100[0] != (undefined8 *****)0x0)) {
    free(local_100[0]);
  }
  if ((5 < (int)local_e8[0]) && (local_e0[0] != (undefined8 *****)0x0)) {
    free(local_e0[0]);
  }
  if ((5 < (int)local_c8[0]) && (local_c0[0] != (undefined8 *****)0x0)) {
    free(local_c0[0]);
  }
  if ((5 < (int)local_a8[0]) && (local_a0[0] != (undefined8 *****)0x0)) {
    free(local_a0[0]);
  }
  if ((5 < (int)local_88[0]) && (local_80[0] != (undefined8 *****)0x0)) {
    free(local_80[0]);
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

