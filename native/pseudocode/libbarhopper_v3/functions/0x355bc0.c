// rea decompile_all
// name: FUN_00355bc0
// address: 0x355bc0
// body: available
// range: 0x355bc0-0x356243 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x356240 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00355bc0(long param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *******pppppppuVar6;
  char *pcVar7;
  code *pcVar8;
  undefined4 *puVar9;
  uint *puVar10;
  undefined1 *puVar11;
  undefined8 uVar12;
  int *piVar13;
  undefined1 local_c8;
  undefined1 local_c7;
  long local_c0;
  undefined4 *local_b8;
  long local_b0;
  uint local_a8 [2];
  undefined8 *******local_a0 [3];
  uint local_88 [2];
  undefined8 *******local_80 [3];
  uint local_68 [2];
  undefined8 *******local_60 [3];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  puVar11 = *(undefined1 **)(param_2 + 0x28);
  uVar4 = FUN_003d9114(param_1,param_2,0,&local_b0);
  if ((((int)uVar4 != 0) || (uVar4 = FUN_003d9270(param_1,param_2,0,&local_b8), (int)uVar4 != 0)) ||
     (uVar4 = FUN_003d9114(param_1,param_2,1,&local_c0), lVar3 = local_b0, puVar9 = local_b8,
     (int)uVar4 != 0)) goto LAB_00356218;
  if (local_b8[8] == 4) {
    if (local_c0 == 0) {
      piVar13 = (int *)0x0;
    }
    else {
      piVar13 = *(int **)(local_c0 + 8);
    }
    if (*piVar13 < 1) {
      pcVar8 = *(code **)(param_1 + 0x28);
      pcVar7 = "size_data[0] > 0";
      uVar4 = 0x34;
    }
    else {
      if (0 < piVar13[1]) {
        lVar5 = FUN_00443298(4);
        *(undefined4 *)(lVar5 + 4) = *(undefined4 *)(*(long *)(lVar3 + 0x10) + 4);
        *(int *)(lVar5 + 8) = *piVar13;
        *(int *)(lVar5 + 0xc) = piVar13[1];
        *(undefined4 *)(lVar5 + 0x10) = *(undefined4 *)(*(long *)(lVar3 + 0x10) + 0x10);
        uVar4 = (**(code **)(param_1 + 0x20))(param_1,puVar9,lVar5);
        if ((int)uVar4 != 0) goto LAB_00356218;
        puVar9 = local_b8;
        goto LAB_00355cb8;
      }
      pcVar8 = *(code **)(param_1 + 0x28);
      pcVar7 = "size_data[1] > 0";
      uVar4 = 0x35;
    }
    (*pcVar8)(param_1,"%s:%d %s was not true.",
              "third_party/tensorflow/lite/kernels/resize_bilinear.cc",uVar4,pcVar7);
LAB_00355d80:
    uVar4 = 1;
  }
  else {
LAB_00355cb8:
    switch(*puVar9) {
    case 1:
      local_c8 = *puVar11;
      local_c7 = puVar11[1];
      if (local_b0 == 0) {
        uVar4 = 0;
        local_68[0] = 0;
      }
      else {
        puVar10 = *(uint **)(local_b0 + 0x10);
        uVar1 = *puVar10;
        local_68[0] = uVar1;
        if ((int)uVar1 < 6) {
          pppppppuVar6 = local_60;
        }
        else {
          pppppppuVar6 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar1 << 2);
          local_60[0] = pppppppuVar6;
        }
        memcpy(pppppppuVar6,puVar10 + 1,(long)(int)uVar1 << 2);
        uVar4 = *(undefined8 *)(local_b0 + 8);
      }
      if (local_c0 == 0) {
        uVar12 = 0;
        local_88[0] = 0;
      }
      else {
        puVar10 = *(uint **)(local_c0 + 0x10);
        uVar1 = *puVar10;
        local_88[0] = uVar1;
        if ((int)uVar1 < 6) {
          pppppppuVar6 = local_80;
        }
        else {
          pppppppuVar6 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar1 << 2);
          local_80[0] = pppppppuVar6;
        }
        memcpy(pppppppuVar6,puVar10 + 1,(long)(int)uVar1 << 2);
        uVar12 = *(undefined8 *)(local_c0 + 8);
      }
      puVar10 = *(uint **)(puVar9 + 4);
      uVar1 = *puVar10;
      local_a8[0] = uVar1;
      if ((int)uVar1 < 6) {
        pppppppuVar6 = local_a0;
      }
      else {
        pppppppuVar6 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar1 << 2);
        local_a0[0] = pppppppuVar6;
      }
      memcpy(pppppppuVar6,puVar10 + 1,(long)(int)uVar1 << 2);
      FUN_00356ec8(&local_c8,local_68,uVar4,local_88,uVar12,local_a8,*(undefined8 *)(puVar9 + 2));
      break;
    default:
      (**(code **)(param_1 + 0x28))(param_1,"Output type is %d, requires float.");
      goto LAB_00355d80;
    case 3:
      local_c8 = *puVar11;
      local_c7 = puVar11[1];
      if (local_b0 == 0) {
        uVar4 = 0;
        local_68[0] = 0;
      }
      else {
        puVar10 = *(uint **)(local_b0 + 0x10);
        uVar1 = *puVar10;
        local_68[0] = uVar1;
        if ((int)uVar1 < 6) {
          pppppppuVar6 = local_60;
        }
        else {
          pppppppuVar6 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar1 << 2);
          local_60[0] = pppppppuVar6;
        }
        memcpy(pppppppuVar6,puVar10 + 1,(long)(int)uVar1 << 2);
        uVar4 = *(undefined8 *)(local_b0 + 8);
      }
      if (local_c0 == 0) {
        uVar12 = 0;
        local_88[0] = 0;
      }
      else {
        puVar10 = *(uint **)(local_c0 + 0x10);
        uVar1 = *puVar10;
        local_88[0] = uVar1;
        if ((int)uVar1 < 6) {
          pppppppuVar6 = local_80;
        }
        else {
          pppppppuVar6 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar1 << 2);
          local_80[0] = pppppppuVar6;
        }
        memcpy(pppppppuVar6,puVar10 + 1,(long)(int)uVar1 << 2);
        uVar12 = *(undefined8 *)(local_c0 + 8);
      }
      puVar10 = *(uint **)(puVar9 + 4);
      uVar1 = *puVar10;
      local_a8[0] = uVar1;
      if ((int)uVar1 < 6) {
        pppppppuVar6 = local_a0;
      }
      else {
        pppppppuVar6 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar1 << 2);
        local_a0[0] = pppppppuVar6;
      }
      memcpy(pppppppuVar6,puVar10 + 1,(long)(int)uVar1 << 2);
      FUN_003572e0(&local_c8,local_68,uVar4,local_88,uVar12,local_a8,*(undefined8 *)(puVar9 + 2));
      break;
    case 7:
      local_c8 = *puVar11;
      local_c7 = puVar11[1];
      if (local_b0 == 0) {
        uVar4 = 0;
        local_68[0] = 0;
      }
      else {
        puVar10 = *(uint **)(local_b0 + 0x10);
        uVar1 = *puVar10;
        local_68[0] = uVar1;
        if ((int)uVar1 < 6) {
          pppppppuVar6 = local_60;
        }
        else {
          pppppppuVar6 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar1 << 2);
          local_60[0] = pppppppuVar6;
        }
        memcpy(pppppppuVar6,puVar10 + 1,(long)(int)uVar1 << 2);
        uVar4 = *(undefined8 *)(local_b0 + 8);
      }
      if (local_c0 == 0) {
        uVar12 = 0;
        local_88[0] = 0;
      }
      else {
        puVar10 = *(uint **)(local_c0 + 0x10);
        uVar1 = *puVar10;
        local_88[0] = uVar1;
        if ((int)uVar1 < 6) {
          pppppppuVar6 = local_80;
        }
        else {
          pppppppuVar6 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar1 << 2);
          local_80[0] = pppppppuVar6;
        }
        memcpy(pppppppuVar6,puVar10 + 1,(long)(int)uVar1 << 2);
        uVar12 = *(undefined8 *)(local_c0 + 8);
      }
      puVar10 = *(uint **)(puVar9 + 4);
      uVar1 = *puVar10;
      local_a8[0] = uVar1;
      if ((int)uVar1 < 6) {
        pppppppuVar6 = local_a0;
      }
      else {
        pppppppuVar6 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar1 << 2);
        local_a0[0] = pppppppuVar6;
      }
      memcpy(pppppppuVar6,puVar10 + 1,(long)(int)uVar1 << 2);
      FUN_00356880(&local_c8,local_68,uVar4,local_88,uVar12,local_a8,*(undefined8 *)(puVar9 + 2));
      break;
    case 9:
      local_c8 = *puVar11;
      local_c7 = puVar11[1];
      if (local_b0 == 0) {
        uVar4 = 0;
        local_68[0] = 0;
      }
      else {
        puVar10 = *(uint **)(local_b0 + 0x10);
        uVar1 = *puVar10;
        local_68[0] = uVar1;
        if ((int)uVar1 < 6) {
          pppppppuVar6 = local_60;
        }
        else {
          pppppppuVar6 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar1 << 2);
          local_60[0] = pppppppuVar6;
        }
        memcpy(pppppppuVar6,puVar10 + 1,(long)(int)uVar1 << 2);
        uVar4 = *(undefined8 *)(local_b0 + 8);
      }
      if (local_c0 == 0) {
        uVar12 = 0;
        local_88[0] = 0;
      }
      else {
        puVar10 = *(uint **)(local_c0 + 0x10);
        uVar1 = *puVar10;
        local_88[0] = uVar1;
        if ((int)uVar1 < 6) {
          pppppppuVar6 = local_80;
        }
        else {
          pppppppuVar6 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar1 << 2);
          local_80[0] = pppppppuVar6;
        }
        memcpy(pppppppuVar6,puVar10 + 1,(long)(int)uVar1 << 2);
        uVar12 = *(undefined8 *)(local_c0 + 8);
      }
      puVar10 = *(uint **)(puVar9 + 4);
      uVar1 = *puVar10;
      local_a8[0] = uVar1;
      if ((int)uVar1 < 6) {
        pppppppuVar6 = local_a0;
      }
      else {
        pppppppuVar6 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar1 << 2);
        local_a0[0] = pppppppuVar6;
      }
      memcpy(pppppppuVar6,puVar10 + 1,(long)(int)uVar1 << 2);
      FUN_00356244(&local_c8,local_68,uVar4,local_88,uVar12,local_a8,*(undefined8 *)(puVar9 + 2));
    }
    if ((5 < (int)local_a8[0]) && (local_a0[0] != (undefined8 *******)0x0)) {
      free(local_a0[0]);
    }
    if ((5 < (int)local_88[0]) && (local_80[0] != (undefined8 *******)0x0)) {
      free(local_80[0]);
    }
    if ((5 < (int)local_68[0]) && (local_60[0] != (undefined8 *******)0x0)) {
      free(local_60[0]);
    }
    uVar4 = 0;
  }
LAB_00356218:
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}

