// rea decompile_all
// name: FUN_003627ac
// address: 0x3627ac
// body: available
// range: 0x3627ac-0x362ad7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x362ad4 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003627ac(long param_1,long param_2,undefined4 *param_3,long param_4,long param_5)

{
  uint uVar1;
  long lVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 *****pppppuVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined4 *puVar9;
  ulong uVar10;
  undefined4 *puVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  ulong uVar15;
  code *pcVar16;
  uint *puVar17;
  ulong uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  uint local_b8 [2];
  undefined8 *****local_b0 [3];
  uint local_98 [2];
  undefined8 *****local_90 [3];
  uint local_78 [2];
  undefined8 *****local_70 [3];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (*(int *)(param_5 + 0x20) == 4) {
    if (param_2 == 0) {
      local_78[0] = 0;
      if (param_3 != (undefined4 *)0x0) goto LAB_00362850;
LAB_00362820:
      local_98[0] = 0;
      if (param_4 != 0) goto LAB_00362890;
LAB_00362828:
      uVar7 = 0;
      local_b8[0] = 0;
    }
    else {
      puVar17 = *(uint **)(param_2 + 0x10);
      uVar1 = *puVar17;
      local_78[0] = uVar1;
      if ((int)uVar1 < 6) {
        pppppuVar5 = local_70;
      }
      else {
        pppppuVar5 = (undefined8 *****)thunk_FUN_004855e0((ulong)uVar1 << 2);
        local_70[0] = pppppuVar5;
      }
      memcpy(pppppuVar5,puVar17 + 1,(long)(int)uVar1 << 2);
      if (param_3 == (undefined4 *)0x0) goto LAB_00362820;
LAB_00362850:
      puVar17 = *(uint **)(param_3 + 4);
      uVar1 = *puVar17;
      local_98[0] = uVar1;
      if ((int)uVar1 < 6) {
        pppppuVar5 = local_90;
      }
      else {
        pppppuVar5 = (undefined8 *****)thunk_FUN_004855e0((ulong)uVar1 << 2);
        local_90[0] = pppppuVar5;
      }
      memcpy(pppppuVar5,puVar17 + 1,(long)(int)uVar1 << 2);
      if (param_4 == 0) goto LAB_00362828;
LAB_00362890:
      puVar17 = *(uint **)(param_4 + 0x10);
      uVar1 = *puVar17;
      local_b8[0] = uVar1;
      if ((int)uVar1 < 6) {
        pppppuVar5 = local_b0;
      }
      else {
        pppppuVar5 = (undefined8 *****)thunk_FUN_004855e0((ulong)uVar1 << 2);
        local_b0[0] = pppppuVar5;
      }
      memcpy(pppppuVar5,puVar17 + 1,(long)(int)uVar1 << 2);
      uVar7 = *(undefined8 *)(param_4 + 8);
    }
    iVar4 = FUN_00362334(param_1,local_78,local_98,local_b8,uVar7);
    if ((5 < (int)local_b8[0]) && (local_b0[0] != (undefined8 *****)0x0)) {
      free(local_b0[0]);
    }
    if ((5 < (int)local_98[0]) && (local_90[0] != (undefined8 *****)0x0)) {
      free(local_90[0]);
    }
    if ((5 < (int)local_78[0]) && (local_70[0] != (undefined8 *****)0x0)) {
      free(local_70[0]);
    }
    if (iVar4 != 0) goto LAB_00362a70;
    uVar1 = *(uint *)(*(long *)(param_4 + 0x10) + 4);
    uVar18 = (ulong)uVar1;
    lVar6 = FUN_00443298(uVar18);
    if (0 < (int)uVar1) {
      uVar8 = *(ulong *)(param_4 + 8);
      if ((uVar1 < 8) || ((lVar6 + 4U < uVar8 + uVar18 * 4 && (uVar8 < uVar18 * 4 + lVar6 + 4)))) {
        uVar10 = 0;
      }
      else {
        uVar10 = uVar18 & 0xfffffff8;
        puVar13 = (undefined8 *)(uVar8 + 0x10);
        puVar14 = (undefined8 *)(lVar6 + 0x14);
        uVar15 = uVar10;
        do {
          puVar3 = puVar13 + -1;
          uVar7 = puVar13[-2];
          uVar20 = puVar13[1];
          uVar19 = *puVar13;
          puVar13 = puVar13 + 4;
          uVar15 = uVar15 - 8;
          puVar14[-1] = *puVar3;
          puVar14[-2] = uVar7;
          puVar14[1] = uVar20;
          *puVar14 = uVar19;
          puVar14 = puVar14 + 4;
        } while (uVar15 != 0);
        if (uVar10 == uVar18) goto LAB_003629a8;
      }
      lVar12 = uVar18 - uVar10;
      puVar11 = (undefined4 *)(uVar10 * 4 + lVar6);
      puVar9 = (undefined4 *)(uVar8 + uVar10 * 4);
      do {
        puVar11 = puVar11 + 1;
        lVar12 = lVar12 + -1;
        *puVar11 = *puVar9;
        puVar9 = puVar9 + 1;
      } while (lVar12 != 0);
    }
LAB_003629a8:
    iVar4 = (**(code **)(param_1 + 0x20))(param_1,param_5);
    if (iVar4 != 0) goto LAB_00362a70;
  }
  switch(*param_3) {
  case 1:
    iVar4 = FUN_00362ae4(param_2,param_3,param_5);
    break;
  case 2:
    iVar4 = FUN_00362e2c(param_2,param_3,param_5);
    break;
  case 3:
    iVar4 = FUN_00362c88(param_2,param_3,param_5);
    break;
  case 4:
    iVar4 = FUN_00362fd0(param_2,param_3,param_5);
    break;
  default:
    pcVar16 = *(code **)(param_1 + 0x28);
    uVar7 = FUN_004436ec();
    (*pcVar16)(param_1,"Updates of type \'%s\' are not supported by scatter_nd.",uVar7);
    iVar4 = 1;
    break;
  case 9:
    iVar4 = FUN_00362c88(param_2,param_3,param_5);
  }
LAB_00362a70:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar4;
}

