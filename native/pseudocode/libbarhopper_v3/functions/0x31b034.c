// rea decompile_all
// name: FUN_0031b034
// address: 0x31b034
// body: available
// range: 0x31b034-0x31b40b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x31b408 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0031b034(undefined8 param_1,undefined8 param_2,long *param_3)

{
  uint uVar1;
  long lVar2;
  undefined8 *****pppppuVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  uint *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 auStack_110 [104];
  uint local_a8 [2];
  undefined8 *****local_a0 [3];
  uint local_88 [2];
  undefined8 *****local_80 [3];
  uint local_68 [2];
  undefined8 *****local_60 [3];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (*param_3 == 0) {
    local_68[0] = 0;
    lVar6 = param_3[1];
    if (lVar6 == 0) goto LAB_0031b090;
LAB_0031b0b8:
    puVar7 = *(uint **)(lVar6 + 0x10);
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
  }
  else {
    puVar7 = *(uint **)(*param_3 + 0x10);
    uVar1 = *puVar7;
    local_68[0] = uVar1;
    if ((int)uVar1 < 6) {
      pppppuVar3 = local_60;
    }
    else {
      pppppuVar3 = (undefined8 *****)thunk_FUN_004855e0((ulong)uVar1 << 2);
      local_60[0] = pppppuVar3;
    }
    memcpy(pppppuVar3,puVar7 + 1,(long)(int)uVar1 << 2);
    lVar6 = param_3[1];
    if (lVar6 != 0) goto LAB_0031b0b8;
LAB_0031b090:
    local_88[0] = 0;
  }
  uVar4 = FUN_00265f94(local_68,local_88,auStack_110);
  if ((5 < (int)local_88[0]) && (local_80[0] != (undefined8 *****)0x0)) {
    free(local_80[0]);
  }
  if ((5 < (int)local_68[0]) && (local_60[0] != (undefined8 *****)0x0)) {
    free(local_60[0]);
  }
  if ((uVar4 & 1) == 0) {
    lVar6 = *param_3;
    if (lVar6 == 0) {
      uVar8 = 0;
      local_68[0] = 0;
      lVar6 = param_3[1];
      if (lVar6 == 0) goto LAB_0031b1d0;
LAB_0031b258:
      puVar7 = *(uint **)(lVar6 + 0x10);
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
      uVar9 = *(undefined8 *)(lVar6 + 8);
      lVar6 = param_3[2];
      if (lVar6 != 0) goto LAB_0031b2e8;
LAB_0031b1e0:
      uVar5 = 0;
      local_a8[0] = 0;
    }
    else {
      puVar7 = *(uint **)(lVar6 + 0x10);
      uVar1 = *puVar7;
      local_68[0] = uVar1;
      if ((int)uVar1 < 6) {
        pppppuVar3 = local_60;
      }
      else {
        pppppuVar3 = (undefined8 *****)thunk_FUN_004855e0((ulong)uVar1 << 2);
        local_60[0] = pppppuVar3;
      }
      memcpy(pppppuVar3,puVar7 + 1,(long)(int)uVar1 << 2);
      uVar8 = *(undefined8 *)(lVar6 + 8);
      lVar6 = param_3[1];
      if (lVar6 != 0) goto LAB_0031b258;
LAB_0031b1d0:
      uVar9 = 0;
      local_88[0] = 0;
      lVar6 = param_3[2];
      if (lVar6 == 0) goto LAB_0031b1e0;
LAB_0031b2e8:
      puVar7 = *(uint **)(lVar6 + 0x10);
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
      uVar5 = *(undefined8 *)(lVar6 + 8);
    }
    FUN_0031aac0(local_68,uVar8,local_88,uVar9,local_a8,uVar5,&LAB_0031bbbc);
    goto joined_r0x0031b3a0;
  }
  lVar6 = *param_3;
  if (lVar6 == 0) {
    uVar8 = 0;
    local_68[0] = 0;
    lVar6 = param_3[1];
    if (lVar6 == 0) goto LAB_0031b1a4;
LAB_0031b210:
    puVar7 = *(uint **)(lVar6 + 0x10);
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
    uVar9 = *(undefined8 *)(lVar6 + 8);
    lVar6 = param_3[2];
    if (lVar6 != 0) goto LAB_0031b2a0;
LAB_0031b1b4:
    uVar5 = 0;
    local_a8[0] = 0;
  }
  else {
    puVar7 = *(uint **)(lVar6 + 0x10);
    uVar1 = *puVar7;
    local_68[0] = uVar1;
    if ((int)uVar1 < 6) {
      pppppuVar3 = local_60;
    }
    else {
      pppppuVar3 = (undefined8 *****)thunk_FUN_004855e0((ulong)uVar1 << 2);
      local_60[0] = pppppuVar3;
    }
    memcpy(pppppuVar3,puVar7 + 1,(long)(int)uVar1 << 2);
    uVar8 = *(undefined8 *)(lVar6 + 8);
    lVar6 = param_3[1];
    if (lVar6 != 0) goto LAB_0031b210;
LAB_0031b1a4:
    uVar9 = 0;
    local_88[0] = 0;
    lVar6 = param_3[2];
    if (lVar6 == 0) goto LAB_0031b1b4;
LAB_0031b2a0:
    puVar7 = *(uint **)(lVar6 + 0x10);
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
    uVar5 = *(undefined8 *)(lVar6 + 8);
  }
  FUN_0031b40c(auStack_110,local_68,uVar8,local_88,uVar9,local_a8,uVar5,&LAB_0031bbbc);
joined_r0x0031b3a0:
  if ((5 < (int)local_a8[0]) && (local_a0[0] != (undefined8 *****)0x0)) {
    free(local_a0[0]);
  }
  if ((5 < (int)local_88[0]) && (local_80[0] != (undefined8 *****)0x0)) {
    free(local_80[0]);
  }
  if ((5 < (int)local_68[0]) && (local_60[0] != (undefined8 *****)0x0)) {
    free(local_60[0]);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

