// rea decompile_all
// name: FUN_0032ef54
// address: 0x32ef54
// body: available
// range: 0x32ef54-0x32f25b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x32f258 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0032ef54(long param_1,long *param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 *******pppppppuVar3;
  char *pcVar4;
  uint uVar5;
  long lVar6;
  code *pcVar7;
  uint *puVar8;
  long lVar9;
  undefined2 local_8c [2];
  uint local_88 [2];
  undefined8 *******local_80 [3];
  uint local_68 [2];
  undefined8 *******local_60 [3];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar9 = param_2[3];
  lVar6 = *param_2;
  uVar5 = *(uint *)(lVar9 + 0x1c);
  if (lVar6 == 0) {
    if ((int)uVar5 < -0x8000) {
      pcVar7 = *(code **)(param_1 + 0x28);
      pcVar4 = "op_context.output->params.zero_point >= std::numeric_limits<integer_type>::min()";
      uVar2 = 0x90;
    }
    else {
      if ((int)uVar5 < 0x8000) goto LAB_0032f09c;
      pcVar7 = *(code **)(param_1 + 0x28);
      pcVar4 = "op_context.output->params.zero_point <= std::numeric_limits<integer_type>::max()";
      uVar2 = 0x92;
    }
    (*pcVar7)(param_1,"%s:%d %s was not true.","third_party/tensorflow/lite/kernels/pad.cc",uVar2,
              pcVar4);
  }
  else if (uVar5 == *(uint *)(lVar6 + 0x1c)) {
    if (*(float *)(lVar9 + 0x18) == *(float *)(lVar6 + 0x18)) {
      uVar5 = (uint)**(ushort **)(lVar6 + 8);
LAB_0032f09c:
      local_8c[0] = (undefined2)uVar5;
      if (*(char *)((long)param_2 + 0x24) == '\x01') {
        lVar6 = param_2[1];
        if (lVar6 == 0) {
          uVar2 = 0;
          local_68[0] = 0;
        }
        else {
          puVar8 = *(uint **)(lVar6 + 0x10);
          uVar5 = *puVar8;
          local_68[0] = uVar5;
          if ((int)uVar5 < 6) {
            pppppppuVar3 = local_60;
          }
          else {
            pppppppuVar3 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar5 << 2);
            local_60[0] = pppppppuVar3;
          }
          memcpy(pppppppuVar3,puVar8 + 1,(long)(int)uVar5 << 2);
          uVar2 = *(undefined8 *)(lVar6 + 8);
        }
        puVar8 = *(uint **)(lVar9 + 0x10);
        uVar5 = *puVar8;
        local_88[0] = uVar5;
        if ((int)uVar5 < 6) {
          pppppppuVar3 = local_80;
        }
        else {
          pppppppuVar3 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar5 << 2);
          local_80[0] = pppppppuVar3;
        }
        memcpy(pppppppuVar3,puVar8 + 1,(long)(int)uVar5 << 2);
        FUN_00330ecc(param_3,local_68,uVar2,local_8c,local_88,*(undefined8 *)(lVar9 + 8));
      }
      else {
        lVar6 = param_2[1];
        if (lVar6 == 0) {
          uVar2 = 0;
          local_68[0] = 0;
        }
        else {
          puVar8 = *(uint **)(lVar6 + 0x10);
          uVar5 = *puVar8;
          local_68[0] = uVar5;
          if ((int)uVar5 < 6) {
            pppppppuVar3 = local_60;
          }
          else {
            pppppppuVar3 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar5 << 2);
            local_60[0] = pppppppuVar3;
          }
          memcpy(pppppppuVar3,puVar8 + 1,(long)(int)uVar5 << 2);
          uVar2 = *(undefined8 *)(lVar6 + 8);
        }
        puVar8 = *(uint **)(lVar9 + 0x10);
        uVar5 = *puVar8;
        local_88[0] = uVar5;
        if ((int)uVar5 < 6) {
          pppppppuVar3 = local_80;
        }
        else {
          pppppppuVar3 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar5 << 2);
          local_80[0] = pppppppuVar3;
        }
        memcpy(pppppppuVar3,puVar8 + 1,(long)(int)uVar5 << 2);
        FUN_00331380(param_3,local_68,uVar2,local_8c,local_88,*(undefined8 *)(lVar9 + 8));
      }
      if ((5 < (int)local_88[0]) && (local_80[0] != (undefined8 *******)0x0)) {
        free(local_80[0]);
      }
      if ((5 < (int)local_68[0]) && (local_60[0] != (undefined8 *******)0x0)) {
        free(local_60[0]);
      }
      uVar2 = 0;
      if (*(long *)(lVar1 + 0x28) == local_48) {
        return;
      }
      goto LAB_0032f258;
    }
    (**(code **)(param_1 + 0x28))
              ((double)*(float *)(lVar9 + 0x18),(double)*(float *)(lVar6 + 0x18),param_1,
               "%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/pad.cc",0x9a,
               "op_context.output->params.scale","op_context.constant_values->params.scale");
  }
  else {
    (**(code **)(param_1 + 0x28))
              (param_1,"%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/pad.cc",0x98
               ,"op_context.output->params.zero_point",
               "op_context.constant_values->params.zero_point");
  }
  uVar2 = 1;
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_0032f258:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}

