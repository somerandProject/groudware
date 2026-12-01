// rea decompile_all
// name: FUN_00393bcc
// address: 0x393bcc
// body: available
// range: 0x393bcc-0x393edf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x393edc to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_00393bcc(long param_1,int *param_2,int *param_3)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined8 *******pppppppuVar4;
  undefined4 *puVar5;
  code *pcVar6;
  undefined8 uVar7;
  uint *puVar8;
  uint uVar9;
  undefined1 local_b0 [4];
  undefined8 local_ac;
  undefined8 uStack_a4;
  uint local_98 [2];
  undefined8 *******local_90 [3];
  uint local_78 [2];
  undefined8 local_70;
  undefined4 local_68;
  undefined4 local_64 [3];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  lVar3 = FUN_00443298(4);
  if (param_2 == (int *)0x0) {
    uVar9 = 0;
    local_78[0] = 0;
LAB_00393c94:
    *(undefined4 *)(lVar3 + 4) = local_70._4_4_;
    *(undefined4 *)(lVar3 + 8) = local_68;
    *(undefined4 *)(lVar3 + 0xc) = (undefined4)local_70;
    puVar5 = local_64;
  }
  else {
    puVar8 = *(uint **)(param_2 + 4) + 1;
    uVar9 = **(uint **)(param_2 + 4);
    local_78[0] = uVar9;
    if ((int)uVar9 < 6) {
      memcpy(&local_70,puVar8,(long)(int)uVar9 << 2);
      goto LAB_00393c94;
    }
    local_70 = (undefined4 *)thunk_FUN_004855e0((ulong)uVar9 << 2);
    memcpy(local_70,puVar8,(ulong)uVar9 << 2);
    *(undefined4 *)(lVar3 + 4) = local_70[1];
    *(undefined4 *)(lVar3 + 8) = local_70[2];
    *(undefined4 *)(lVar3 + 0xc) = *local_70;
    puVar5 = local_70 + 3;
  }
  *(undefined4 *)(lVar3 + 0x10) = *puVar5;
  iVar2 = *param_2;
  param_3[8] = 4;
  *param_3 = iVar2;
  iVar2 = (**(code **)(param_1 + 0x20))(param_1,param_3,lVar3);
  if (iVar2 == 0) {
    local_b0[0] = 4;
    uStack_a4 = 0x300000000;
    local_ac = 0x200000001;
    iVar2 = *param_2;
    if (iVar2 == 9) {
      puVar8 = *(uint **)(param_3 + 4);
      uVar7 = *(undefined8 *)(param_2 + 2);
      uVar9 = *puVar8;
      local_98[0] = uVar9;
      if ((int)uVar9 < 6) {
        pppppppuVar4 = local_90;
      }
      else {
        pppppppuVar4 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar9 << 2);
        local_90[0] = pppppppuVar4;
      }
      memcpy(pppppppuVar4,puVar8 + 1,(long)(int)uVar9 << 2);
      FUN_0027c8a0(local_b0,local_78,uVar7,local_98,*(undefined8 *)(param_3 + 2));
    }
    else if (iVar2 == 3) {
      puVar8 = *(uint **)(param_3 + 4);
      uVar7 = *(undefined8 *)(param_2 + 2);
      uVar9 = *puVar8;
      local_98[0] = uVar9;
      if ((int)uVar9 < 6) {
        pppppppuVar4 = local_90;
      }
      else {
        pppppppuVar4 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar9 << 2);
        local_90[0] = pppppppuVar4;
      }
      memcpy(pppppppuVar4,puVar8 + 1,(long)(int)uVar9 << 2);
      FUN_0027c8a0(local_b0,local_78,uVar7,local_98,*(undefined8 *)(param_3 + 2));
    }
    else {
      if (iVar2 != 1) {
        pcVar6 = *(code **)(param_1 + 0x28);
        uVar7 = FUN_004436ec();
        (*pcVar6)(param_1,"Only float32, uint8, int8, int16 is supported currently, got %s.",uVar7);
        iVar2 = 1;
        uVar9 = local_78[0];
        goto joined_r0x00393e9c;
      }
      puVar8 = *(uint **)(param_3 + 4);
      uVar7 = *(undefined8 *)(param_2 + 2);
      uVar9 = *puVar8;
      local_98[0] = uVar9;
      if ((int)uVar9 < 6) {
        pppppppuVar4 = local_90;
      }
      else {
        pppppppuVar4 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar9 << 2);
        local_90[0] = pppppppuVar4;
      }
      memcpy(pppppppuVar4,puVar8 + 1,(long)(int)uVar9 << 2);
      FUN_0027b918(local_b0,local_78,uVar7,local_98,*(undefined8 *)(param_3 + 2));
    }
    if ((5 < (int)local_98[0]) && (local_90[0] != (undefined8 *******)0x0)) {
      free(local_90[0]);
    }
    iVar2 = 0;
    uVar9 = local_78[0];
  }
joined_r0x00393e9c:
  if ((5 < (int)uVar9) && (local_70 != (undefined4 *)0x0)) {
    free(local_70);
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar2;
}

