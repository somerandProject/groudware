// rea decompile_all
// name: FUN_002e935c
// address: 0x2e935c
// body: available
// range: 0x2e935c-0x2e957b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2e9578 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e935c(long param_1,undefined8 param_2,int *param_3,long param_4)

{
  uint uVar1;
  long lVar2;
  undefined8 *****pppppuVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined8 uVar6;
  uint *puVar7;
  long local_90;
  long lStack_88;
  undefined4 local_80;
  uint local_78 [2];
  undefined8 *****local_70 [3];
  uint local_58 [2];
  undefined8 *****local_50 [3];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  plVar5 = *(long **)(param_3 + 0x16);
  local_80 = (undefined4)plVar5[2];
  local_90 = *plVar5 + 4;
  lStack_88 = plVar5[1] + 4;
  if (*param_3 == 9) {
    puVar7 = *(uint **)(param_3 + 4);
    uVar1 = *puVar7;
    local_58[0] = uVar1;
    if ((int)uVar1 < 6) {
      pppppuVar3 = local_50;
    }
    else {
      pppppuVar3 = (undefined8 *****)thunk_FUN_004855e0((ulong)uVar1 << 2);
      local_50[0] = pppppuVar3;
    }
    memcpy(pppppuVar3,puVar7 + 1,(long)(int)uVar1 << 2);
    uVar6 = *(undefined8 *)(param_3 + 2);
    if (param_4 == 0) {
      uVar4 = 0;
      local_78[0] = 0;
    }
    else {
      puVar7 = *(uint **)(param_4 + 0x10);
      uVar1 = *puVar7;
      local_78[0] = uVar1;
      if ((int)uVar1 < 6) {
        pppppuVar3 = local_70;
      }
      else {
        pppppuVar3 = (undefined8 *****)thunk_FUN_004855e0((ulong)uVar1 << 2);
        local_70[0] = pppppuVar3;
      }
      memcpy(pppppuVar3,puVar7 + 1,(long)(int)uVar1 << 2);
      uVar4 = *(undefined8 *)(param_4 + 8);
    }
    FUN_002e9794(&local_90,local_58,uVar6,local_78,uVar4);
  }
  else {
    if (*param_3 != 3) {
      (**(code **)(param_1 + 0x28))(param_1,"Type %d not supported for per-channel.");
      uVar6 = 1;
      goto LAB_002e9554;
    }
    puVar7 = *(uint **)(param_3 + 4);
    uVar1 = *puVar7;
    local_58[0] = uVar1;
    if ((int)uVar1 < 6) {
      pppppuVar3 = local_50;
    }
    else {
      pppppuVar3 = (undefined8 *****)thunk_FUN_004855e0((ulong)uVar1 << 2);
      local_50[0] = pppppuVar3;
    }
    memcpy(pppppuVar3,puVar7 + 1,(long)(int)uVar1 << 2);
    uVar6 = *(undefined8 *)(param_3 + 2);
    if (param_4 == 0) {
      uVar4 = 0;
      local_78[0] = 0;
    }
    else {
      puVar7 = *(uint **)(param_4 + 0x10);
      uVar1 = *puVar7;
      local_78[0] = uVar1;
      if ((int)uVar1 < 6) {
        pppppuVar3 = local_70;
      }
      else {
        pppppuVar3 = (undefined8 *****)thunk_FUN_004855e0((ulong)uVar1 << 2);
        local_70[0] = pppppuVar3;
      }
      memcpy(pppppuVar3,puVar7 + 1,(long)(int)uVar1 << 2);
      uVar4 = *(undefined8 *)(param_4 + 8);
    }
    FUN_002e957c(&local_90,local_58,uVar6,local_78,uVar4);
  }
  if ((5 < (int)local_78[0]) && (local_70[0] != (undefined8 *****)0x0)) {
    free(local_70[0]);
  }
  if ((5 < (int)local_58[0]) && (local_50[0] != (undefined8 *****)0x0)) {
    free(local_50[0]);
  }
  uVar6 = 0;
LAB_002e9554:
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}

