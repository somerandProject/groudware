// rea decompile_all
// name: FUN_00281078
// address: 0x281078
// body: available
// range: 0x281078-0x281483 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x281480 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00281078(long param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4,int *param_5
                ,undefined8 param_6,int *param_7,int *param_8)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  undefined8 *******pppppppuVar4;
  int *piVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint *puVar8;
  uint uVar9;
  undefined8 local_e0;
  undefined8 local_d8;
  uint local_d0;
  undefined4 uStack_cc;
  undefined8 *******local_c8 [3];
  uint local_b0;
  undefined4 uStack_ac;
  undefined8 *******local_a8 [3];
  uint local_90;
  int iStack_8c;
  int local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined8 uStack_7c;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  iVar3 = *param_5;
  if (iVar3 == 9) {
    if (*param_7 == 9) {
      if (*param_8 == 9) {
        puVar8 = *(uint **)(param_8 + 4);
        uVar9 = *puVar8;
        local_90 = uVar9;
        if ((int)uVar9 < 6) {
          piVar5 = &local_88;
        }
        else {
          piVar5 = (int *)thunk_FUN_004855e0((ulong)uVar9 << 2);
          local_88 = (int)piVar5;
          uStack_84 = (undefined4)((ulong)piVar5 >> 0x20);
        }
        memcpy(piVar5,puVar8 + 1,(long)(int)uVar9 << 2);
        iVar3 = FUN_00283968(param_1,param_3,param_4,param_5,param_6,param_7,&local_90,param_8);
        if ((5 < (int)local_90) && ((void *)CONCAT44(uStack_84,local_88) != (void *)0x0)) {
          free((void *)CONCAT44(uStack_84,local_88));
        }
        goto LAB_0028144c;
      }
      puVar8 = *(uint **)(param_8 + 4);
      uVar9 = *puVar8;
      local_b0 = uVar9;
      if ((int)uVar9 < 6) {
        pppppppuVar4 = local_a8;
      }
      else {
        pppppppuVar4 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar9 << 2);
        local_a8[0] = pppppppuVar4;
      }
      memcpy(pppppppuVar4,puVar8 + 1,(long)(int)uVar9 << 2);
      uVar1 = *puVar8;
      uVar7 = *(undefined8 *)(param_7 + 2);
      uVar6 = *(undefined8 *)(param_5 + 2);
      local_90 = uVar1;
      if ((int)uVar1 < 6) {
        piVar5 = &local_88;
      }
      else {
        piVar5 = (int *)thunk_FUN_004855e0((ulong)uVar1 << 2);
        local_88 = (int)piVar5;
        uStack_84 = (undefined4)((ulong)piVar5 >> 0x20);
      }
      memcpy(piVar5,puVar8 + 1,(long)(int)uVar1 << 2);
      FUN_0027e8f4(param_6,uVar7,param_4,uVar6,&local_90,*(undefined8 *)(param_8 + 2));
      pppppppuVar4 = local_a8[0];
      if ((5 < (int)local_90) && ((void *)CONCAT44(uStack_84,local_88) != (void *)0x0)) {
        free((void *)CONCAT44(uStack_84,local_88));
        pppppppuVar4 = local_a8[0];
      }
joined_r0x00281438:
      if ((5 < (int)uVar9) && (pppppppuVar4 != (undefined8 *******)0x0)) {
        free(pppppppuVar4);
      }
      iVar3 = 0;
      goto LAB_0028144c;
    }
  }
  else if (iVar3 == 7) {
    if (*param_7 == 7) {
      if (param_8 == (int *)0x0) {
        local_d0 = 0;
        uVar9 = 0;
        puVar8 = _DAT_00000010;
      }
      else {
        puVar8 = *(uint **)(param_8 + 4);
        uVar9 = *puVar8;
        local_d0 = uVar9;
        if ((int)uVar9 < 6) {
          pppppppuVar4 = local_c8;
        }
        else {
          pppppppuVar4 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar9 << 2);
          local_c8[0] = pppppppuVar4;
        }
        memcpy(pppppppuVar4,puVar8 + 1,(long)(int)uVar9 << 2);
      }
      local_88 = param_8[7];
      local_90 = -param_5[7];
      iStack_8c = -param_7[7];
      uStack_7c = param_3[1];
      uStack_84 = (undefined4)*param_3;
      uStack_80 = (undefined4)((ulong)*param_3 >> 0x20);
      uVar6 = *(undefined8 *)(param_7 + 2);
      uVar7 = *(undefined8 *)(param_5 + 2);
      uVar1 = *puVar8;
      local_b0 = uVar1;
      if ((int)uVar1 < 6) {
        pppppppuVar4 = local_a8;
      }
      else {
        pppppppuVar4 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar1 << 2);
        local_a8[0] = pppppppuVar4;
      }
      memcpy(pppppppuVar4,puVar8 + 1,(long)(int)uVar1 << 2);
      FUN_0027f5ec(&local_90,param_6,uVar6,param_4,uVar7,&local_b0,*(undefined8 *)(param_8 + 2));
      pppppppuVar4 = local_c8[0];
      if ((5 < (int)local_b0) && (local_a8[0] != (undefined8 *******)0x0)) {
        free(local_a8[0]);
        pppppppuVar4 = local_c8[0];
      }
      goto joined_r0x00281438;
    }
  }
  else if ((iVar3 == 1) && (*param_7 == 9)) {
    iVar3 = FUN_003d935c(param_1,param_2,2,&local_90);
    if (((iVar3 == 0) &&
        (((iVar3 = FUN_003d935c(param_1,param_2,3,&local_b0), iVar3 == 0 &&
          (iVar3 = FUN_003d935c(param_1,param_2,4,&local_d0), iVar3 == 0)) &&
         (iVar3 = FUN_003d935c(param_1,param_2,5,&local_d8), iVar3 == 0)))) &&
       (iVar3 = FUN_003d935c(param_1,param_2,6,&local_e0), iVar3 == 0)) {
      iVar3 = FUN_00283208(param_1,param_2,param_3,param_4,param_5,param_6,param_7,
                           CONCAT44(iStack_8c,local_90),CONCAT44(uStack_ac,local_b0),
                           CONCAT44(uStack_cc,local_d0),local_e0,local_d8,param_8);
    }
    goto LAB_0028144c;
  }
  (**(code **)(param_1 + 0x28))
            (param_1,"Currently only hybrid, int8 and int16 quantization are supported.\n");
  iVar3 = 1;
LAB_0028144c:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar3;
}

