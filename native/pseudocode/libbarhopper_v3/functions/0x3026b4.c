// rea decompile_all
// name: FUN_003026b4
// address: 0x3026b4
// body: available
// range: 0x3026b4-0x3028d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3028d4 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_003026b4(long param_1,undefined8 *param_2,long param_3,long param_4,long param_5)

{
  uint uVar1;
  long lVar2;
  undefined8 *******pppppppuVar3;
  undefined8 uVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  uint *puVar9;
  undefined2 local_ac;
  undefined2 local_aa;
  uint local_a8 [2];
  undefined8 *******local_a0 [3];
  uint local_88 [2];
  undefined8 *******local_80 [3];
  uint local_68 [2];
  undefined8 *******local_60 [3];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (param_4 == 0) {
    plVar5 = (long *)0x0;
    uVar6 = uRam0000000000000028 >> 3;
  }
  else {
    plVar5 = *(long **)(param_4 + 8);
    uVar6 = *(ulong *)(param_4 + 0x28) >> 3;
  }
  do {
    if (uVar6 == 0) {
      local_ac = (undefined2)*param_2;
      local_aa = (undefined2)((ulong)*param_2 >> 0x20);
      if (param_3 == 0) {
        local_68[0] = 0;
        uVar8 = 0;
      }
      else {
        puVar9 = *(uint **)(param_3 + 0x10);
        uVar1 = *puVar9;
        local_68[0] = uVar1;
        if ((int)uVar1 < 6) {
          pppppppuVar3 = local_60;
        }
        else {
          pppppppuVar3 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar1 << 2);
          local_60[0] = pppppppuVar3;
        }
        memcpy(pppppppuVar3,puVar9 + 1,(long)(int)uVar1 << 2);
        uVar8 = *(undefined8 *)(param_3 + 8);
      }
      if (param_4 == 0) {
        local_88[0] = 0;
        uVar7 = 0;
      }
      else {
        puVar9 = *(uint **)(param_4 + 0x10);
        uVar1 = *puVar9;
        local_88[0] = uVar1;
        if ((int)uVar1 < 6) {
          pppppppuVar3 = local_80;
        }
        else {
          pppppppuVar3 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar1 << 2);
          local_80[0] = pppppppuVar3;
        }
        memcpy(pppppppuVar3,puVar9 + 1,(long)(int)uVar1 << 2);
        uVar7 = *(undefined8 *)(param_4 + 8);
      }
      if (param_5 == 0) {
        uVar4 = 0;
        local_a8[0] = 0;
      }
      else {
        puVar9 = *(uint **)(param_5 + 0x10);
        uVar1 = *puVar9;
        local_a8[0] = uVar1;
        if ((int)uVar1 < 6) {
          pppppppuVar3 = local_a0;
        }
        else {
          pppppppuVar3 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar1 << 2);
          local_a0[0] = pppppppuVar3;
        }
        memcpy(pppppppuVar3,puVar9 + 1,(long)(int)uVar1 << 2);
        uVar4 = *(undefined8 *)(param_5 + 8);
      }
      FUN_00304768(&local_ac,local_68,uVar8,local_88,uVar7,local_a8,uVar4);
      if ((5 < (int)local_a8[0]) && (local_a0[0] != (undefined8 *******)0x0)) {
        free(local_a0[0]);
      }
      if ((5 < (int)local_88[0]) && (local_80[0] != (undefined8 *******)0x0)) {
        free(local_80[0]);
      }
      if ((5 < (int)local_68[0]) && (local_60[0] != (undefined8 *******)0x0)) {
        free(local_60[0]);
      }
      uVar8 = 0;
LAB_003028ac:
      if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(uVar8);
      }
      return;
    }
    if (*plVar5 < 0) {
      (**(code **)(param_1 + 0x28))
                (param_1,"%s:%d %s was not true.","third_party/tensorflow/lite/kernels/gather.cc",
                 0x84,"indices_has_only_positive_elements");
      uVar8 = 1;
      goto LAB_003028ac;
    }
    uVar6 = uVar6 - 1;
    plVar5 = plVar5 + 1;
  } while( true );
}

