// rea decompile_all
// name: FUN_00393884
// address: 0x393884
// body: available
// range: 0x393884-0x393bcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x393bc8 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00393884(long param_1,int *param_2,long param_3,int *param_4,undefined4 *param_5)

{
  bool bVar1;
  undefined8 ***pppuVar2;
  uint uVar3;
  long lVar4;
  undefined8 ***pppuVar5;
  undefined8 ***__ptr;
  undefined4 uVar6;
  undefined8 uVar7;
  int *piVar8;
  int iVar9;
  uint *puVar10;
  ulong uVar11;
  ulong uVar12;
  uint *puVar13;
  code *pcVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  uint uVar18;
  undefined8 local_90;
  int local_88 [4];
  uint local_78;
  undefined8 ***local_70;
  undefined8 **local_68 [2];
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  if (*param_2 == 2) {
    puVar10 = *(uint **)(param_2 + 4);
    uVar18 = *puVar10;
    uVar11 = (ulong)uVar18;
    if ((int)uVar18 < 1) {
      pcVar14 = *(code **)(param_1 + 0x28);
      lVar16 = 1;
    }
    else {
      if (uVar18 == 1) {
        uVar12 = 0;
        lVar15 = 1;
LAB_00393950:
        lVar16 = uVar11 - uVar12;
        puVar13 = puVar10 + uVar12;
        do {
          puVar13 = puVar13 + 1;
          lVar16 = lVar16 + -1;
          lVar15 = lVar15 * (int)*puVar13;
        } while (lVar16 != 0);
      }
      else {
        uVar12 = uVar11 & 0xfffffffe;
        lVar16 = 1;
        lVar15 = 1;
        uVar17 = uVar12;
        puVar13 = puVar10;
        do {
          uVar17 = uVar17 - 2;
          lVar16 = lVar16 * (int)puVar13[1];
          lVar15 = lVar15 * (int)puVar13[2];
          puVar13 = puVar13 + 2;
        } while (uVar17 != 0);
        lVar15 = lVar15 * lVar16;
        if (uVar12 != uVar11) goto LAB_00393950;
      }
      if (lVar15 == 4) {
        lVar16 = FUN_00443298(2);
        if (param_4 == (int *)0x0) {
          uVar18 = 0;
          local_78 = 0;
joined_r0x00393a98:
          if (param_3 == 0) goto LAB_00393adc;
LAB_00393a9c:
          puVar10 = *(uint **)(param_3 + 0x10);
          uVar3 = *puVar10;
          if ((int)uVar3 < 6) {
            piVar8 = (int *)&local_90;
          }
          else {
            piVar8 = (int *)thunk_FUN_004855e0((ulong)uVar3 << 2);
            local_90 = piVar8;
          }
          memcpy(piVar8,puVar10 + 1,(long)(int)uVar3 << 2);
          bVar1 = 5 < (int)uVar3;
        }
        else {
          puVar10 = *(uint **)(param_4 + 4) + 1;
          uVar18 = **(uint **)(param_4 + 4);
          local_78 = uVar18;
          if ((int)uVar18 < 6) {
            memcpy(&local_70,puVar10,(long)(int)uVar18 << 2);
            goto joined_r0x00393a98;
          }
          local_70 = (undefined8 ***)thunk_FUN_004855e0((ulong)uVar18 << 2);
          memcpy(local_70,puVar10,(long)(int)uVar18 << 2);
          if (param_3 != 0) goto LAB_00393a9c;
LAB_00393adc:
          bVar1 = false;
        }
        __ptr = local_70;
        pppuVar2 = local_70 + 1;
        pppuVar5 = local_70;
        if ((int)uVar18 < 6) {
          pppuVar2 = local_68;
          pppuVar5 = &local_70;
        }
        *(int *)(lVar16 + 4) = *(int *)pppuVar2 * *(int *)((long)pppuVar5 + 4);
        if (bVar1) {
          piVar8 = local_90 + 2;
          iVar9 = local_90[1] * *local_90;
        }
        else {
          iVar9 = local_90._4_4_ * (int)local_90;
          piVar8 = local_88;
        }
        *(int *)(lVar16 + 8) = *piVar8 * iVar9;
        iVar9 = *param_4;
        param_5[8] = 4;
        uVar6 = 1;
        if (iVar9 != 1) {
          uVar6 = 2;
        }
        *param_5 = uVar6;
        uVar6 = (**(code **)(param_1 + 0x20))(param_1,param_5,lVar16);
        if ((bVar1) && (local_90 != (int *)0x0)) {
          free(local_90);
        }
        if ((__ptr != (undefined8 ***)0x0) && (5 < (int)uVar18)) {
          free(__ptr);
        }
        goto LAB_00393a60;
      }
      pcVar14 = *(code **)(param_1 + 0x28);
      if (uVar18 < 2) {
        uVar12 = 0;
        lVar16 = 1;
      }
      else {
        uVar12 = uVar11 & 0xfffffffe;
        lVar15 = 1;
        lVar16 = 1;
        uVar17 = uVar12;
        puVar13 = puVar10;
        do {
          uVar17 = uVar17 - 2;
          lVar15 = lVar15 * (int)puVar13[1];
          lVar16 = lVar16 * (int)puVar13[2];
          puVar13 = puVar13 + 2;
        } while (uVar17 != 0);
        lVar16 = lVar16 * lVar15;
        if (uVar12 == uVar11) goto LAB_00393a2c;
      }
      puVar10 = puVar10 + uVar12;
      lVar15 = uVar11 - uVar12;
      do {
        puVar10 = puVar10 + 1;
        lVar15 = lVar15 + -1;
        lVar16 = lVar16 * (int)*puVar10;
      } while (lVar15 != 0);
    }
LAB_00393a2c:
    (*pcVar14)(param_1,"%s:%d %s != %s (%d != %d)",
               "third_party/tensorflow/lite/kernels/transpose_conv.cc",0xb1,
               "NumElements(output_shape)",&DAT_00138ed0,lVar16,4);
  }
  else {
    pcVar14 = *(code **)(param_1 + 0x28);
    uVar7 = FUN_004436ec(*param_2);
    (*pcVar14)(param_1,"col2im shape is %s, not int32.",uVar7);
  }
  uVar6 = 1;
LAB_00393a60:
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar6;
}

