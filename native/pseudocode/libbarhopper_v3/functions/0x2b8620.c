// rea decompile_all
// name: FUN_002b8620
// address: 0x2b8620
// body: available
// range: 0x2b8620-0x2b8b2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2b8b28 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b8620(undefined8 param_1,undefined8 param_2,int *param_3,long param_4,long param_5,
                 long param_6,long param_7,long param_8,undefined8 param_9,long param_10)

{
  uint uVar1;
  long lVar2;
  undefined8 *****pppppuVar3;
  ulong uVar4;
  undefined8 uVar5;
  uint *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char local_140 [2];
  undefined2 local_13e;
  undefined2 local_13c;
  undefined2 local_136;
  undefined2 local_134;
  undefined2 local_132;
  undefined2 local_130;
  undefined4 local_110;
  undefined4 uStack_10c;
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
  uVar1 = param_3[3] - 1;
  if (uVar1 < 3) {
    uVar4 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
    local_110 = *(undefined4 *)(&DAT_00146540 + uVar4);
    uStack_10c = *(undefined4 *)(&DAT_0014654c + uVar4);
  }
  else {
    uStack_10c = 0x7f7fffff;
    local_110 = 0xff7fffff;
  }
  local_140[0] = (*param_3 == 2) << 1;
  if (*param_3 == 1) {
    local_140[0] = '\x01';
  }
  local_13e = (undefined2)*(undefined8 *)(param_4 + 0x1c);
  local_13c = (undefined2)((ulong)*(undefined8 *)(param_4 + 0x1c) >> 0x20);
  local_136 = (undefined2)*(undefined8 *)(param_3 + 1);
  local_134 = (undefined2)((ulong)*(undefined8 *)(param_3 + 1) >> 0x20);
  local_132 = (undefined2)*(undefined8 *)(param_3 + 4);
  local_130 = (undefined2)((ulong)*(undefined8 *)(param_3 + 4) >> 0x20);
  if (*(char *)(param_4 + 0x8f) == '\0') {
    if (param_5 == 0) {
      local_88[0] = 0;
      uVar7 = 0;
      uVar8 = 0;
      if (param_6 == 0) goto LAB_002b88fc;
LAB_002b893c:
      puVar6 = *(uint **)(param_6 + 0x10);
      uVar1 = *puVar6;
      local_a8[0] = uVar1;
      if ((int)uVar1 < 6) {
        pppppuVar3 = local_a0;
      }
      else {
        pppppuVar3 = (undefined8 *****)thunk_FUN_004855e0((ulong)uVar1 << 2);
        local_a0[0] = pppppuVar3;
      }
      memcpy(pppppuVar3,puVar6 + 1,(long)(int)uVar1 << 2);
      param_6 = *(long *)(param_6 + 8);
      uVar7 = uVar8;
      if (param_7 != 0) goto LAB_002b8980;
LAB_002b8904:
      local_c8[0] = 0;
      if (param_10 == 0) goto LAB_002b890c;
LAB_002b89c4:
      puVar6 = *(uint **)(param_10 + 0x10);
      uVar1 = *puVar6;
      local_e8[0] = uVar1;
      if ((int)uVar1 < 6) {
        pppppuVar3 = local_e0;
      }
      else {
        pppppuVar3 = (undefined8 *****)thunk_FUN_004855e0((ulong)uVar1 << 2);
        local_e0[0] = pppppuVar3;
      }
      memcpy(pppppuVar3,puVar6 + 1,(long)(int)uVar1 << 2);
      param_10 = *(long *)(param_10 + 8);
      if (param_8 != 0) goto LAB_002b8a08;
LAB_002b8914:
      local_108[0] = 0;
    }
    else {
      puVar6 = *(uint **)(param_5 + 0x10);
      uVar1 = *puVar6;
      local_88[0] = uVar1;
      if ((int)uVar1 < 6) {
        pppppuVar3 = local_80;
      }
      else {
        pppppuVar3 = (undefined8 *****)thunk_FUN_004855e0((ulong)uVar1 << 2);
        local_80[0] = pppppuVar3;
      }
      memcpy(pppppuVar3,puVar6 + 1,(long)(int)uVar1 << 2);
      uVar7 = *(undefined8 *)(param_5 + 8);
      uVar8 = uVar7;
      if (param_6 != 0) goto LAB_002b893c;
LAB_002b88fc:
      local_a8[0] = 0;
      if (param_7 == 0) goto LAB_002b8904;
LAB_002b8980:
      puVar6 = *(uint **)(param_7 + 0x10);
      uVar1 = *puVar6;
      local_c8[0] = uVar1;
      if ((int)uVar1 < 6) {
        pppppuVar3 = local_c0;
      }
      else {
        pppppuVar3 = (undefined8 *****)thunk_FUN_004855e0((ulong)uVar1 << 2);
        local_c0[0] = pppppuVar3;
      }
      memcpy(pppppuVar3,puVar6 + 1,(long)(int)uVar1 << 2);
      param_7 = *(long *)(param_7 + 8);
      if (param_10 != 0) goto LAB_002b89c4;
LAB_002b890c:
      local_e8[0] = 0;
      if (param_8 == 0) goto LAB_002b8914;
LAB_002b8a08:
      puVar6 = *(uint **)(param_8 + 0x10);
      uVar1 = *puVar6;
      local_108[0] = uVar1;
      if ((int)uVar1 < 6) {
        pppppuVar3 = local_100;
      }
      else {
        pppppuVar3 = (undefined8 *****)thunk_FUN_004855e0((ulong)uVar1 << 2);
        local_100[0] = pppppuVar3;
      }
      memcpy(pppppuVar3,puVar6 + 1,(long)(int)uVar1 << 2);
      param_8 = *(long *)(param_8 + 8);
    }
    uVar8 = FUN_003cd23c(param_1);
    FUN_002af168(local_140,local_88,uVar7,local_a8,param_6,local_c8,param_7,local_e8,param_10,
                 local_108,param_8,uVar8);
    goto joined_r0x002b8a88;
  }
  if (param_5 == 0) {
    uVar7 = 0;
    local_88[0] = 0;
    if (param_6 == 0) goto LAB_002b8760;
LAB_002b87a8:
    puVar6 = *(uint **)(param_6 + 0x10);
    uVar1 = *puVar6;
    local_a8[0] = uVar1;
    if ((int)uVar1 < 6) {
      pppppuVar3 = local_a0;
    }
    else {
      pppppuVar3 = (undefined8 *****)thunk_FUN_004855e0((ulong)uVar1 << 2);
      local_a0[0] = pppppuVar3;
    }
    memcpy(pppppuVar3,puVar6 + 1,(long)(int)uVar1 << 2);
    param_6 = *(long *)(param_6 + 8);
    if (param_7 != 0) goto LAB_002b87ec;
LAB_002b8768:
    local_c8[0] = 0;
    if (param_10 == 0) goto LAB_002b8770;
LAB_002b8830:
    puVar6 = *(uint **)(param_10 + 0x10);
    uVar1 = *puVar6;
    local_e8[0] = uVar1;
    if ((int)uVar1 < 6) {
      pppppuVar3 = local_e0;
    }
    else {
      pppppuVar3 = (undefined8 *****)thunk_FUN_004855e0((ulong)uVar1 << 2);
      local_e0[0] = pppppuVar3;
    }
    memcpy(pppppuVar3,puVar6 + 1,(long)(int)uVar1 << 2);
    uVar8 = *(undefined8 *)(param_10 + 8);
    if (param_8 != 0) goto LAB_002b8874;
LAB_002b877c:
    uVar5 = 0;
    local_108[0] = 0;
  }
  else {
    puVar6 = *(uint **)(param_5 + 0x10);
    uVar1 = *puVar6;
    local_88[0] = uVar1;
    if ((int)uVar1 < 6) {
      pppppuVar3 = local_80;
    }
    else {
      pppppuVar3 = (undefined8 *****)thunk_FUN_004855e0((ulong)uVar1 << 2);
      local_80[0] = pppppuVar3;
    }
    memcpy(pppppuVar3,puVar6 + 1,(long)(int)uVar1 << 2);
    uVar7 = *(undefined8 *)(param_5 + 8);
    if (param_6 != 0) goto LAB_002b87a8;
LAB_002b8760:
    local_a8[0] = 0;
    if (param_7 == 0) goto LAB_002b8768;
LAB_002b87ec:
    puVar6 = *(uint **)(param_7 + 0x10);
    uVar1 = *puVar6;
    local_c8[0] = uVar1;
    if ((int)uVar1 < 6) {
      pppppuVar3 = local_c0;
    }
    else {
      pppppuVar3 = (undefined8 *****)thunk_FUN_004855e0((ulong)uVar1 << 2);
      local_c0[0] = pppppuVar3;
    }
    memcpy(pppppuVar3,puVar6 + 1,(long)(int)uVar1 << 2);
    param_7 = *(long *)(param_7 + 8);
    if (param_10 != 0) goto LAB_002b8830;
LAB_002b8770:
    uVar8 = 0;
    local_e8[0] = 0;
    if (param_8 == 0) goto LAB_002b877c;
LAB_002b8874:
    puVar6 = *(uint **)(param_8 + 0x10);
    uVar1 = *puVar6;
    local_108[0] = uVar1;
    if ((int)uVar1 < 6) {
      pppppuVar3 = local_100;
    }
    else {
      pppppuVar3 = (undefined8 *****)thunk_FUN_004855e0((ulong)uVar1 << 2);
      local_100[0] = pppppuVar3;
    }
    memcpy(pppppuVar3,puVar6 + 1,(long)(int)uVar1 << 2);
    uVar5 = *(undefined8 *)(param_8 + 8);
  }
  FUN_002aed94(local_140,local_88,uVar7,local_a8,param_6,local_c8,param_7,local_e8,uVar8,local_108,
               uVar5);
joined_r0x002b8a88:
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

