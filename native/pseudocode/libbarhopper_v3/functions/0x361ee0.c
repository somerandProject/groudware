// rea decompile_all
// name: FUN_00361ee0
// address: 0x361ee0
// body: available
// range: 0x361ee0-0x362333 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x362330 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00361ee0(long param_1,undefined8 *param_2)

{
  uint uVar1;
  long lVar2;
  undefined8 *puVar3;
  int *piVar4;
  int iVar5;
  undefined8 ****ppppuVar6;
  undefined8 uVar7;
  long lVar8;
  char *pcVar9;
  int iVar10;
  ulong uVar11;
  undefined4 *puVar12;
  ulong uVar13;
  undefined4 *puVar14;
  long lVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  ulong uVar18;
  uint *puVar19;
  code *pcVar20;
  ulong uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  int *local_b8;
  int *local_b0;
  int *local_a8;
  int *local_a0;
  uint local_98 [2];
  undefined8 ****local_90 [3];
  uint local_78 [2];
  undefined8 ****local_70 [3];
  uint local_58 [2];
  undefined8 ****local_50 [3];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if ((int *)*param_2 == (int *)0x0) {
    iVar10 = 0;
  }
  else {
    iVar10 = *(int *)*param_2;
    if (iVar10 == 3) {
      if ((int *)param_2[1] == (int *)0x0) {
        iVar10 = 0;
      }
      else {
        iVar10 = *(int *)param_2[1];
        if (iVar10 == 1) {
          iVar5 = FUN_003d9114(param_1,param_2,0,&local_a0);
          if (iVar5 != 0) goto LAB_003620a8;
          iVar5 = FUN_003d9114(param_1,param_2,1,&local_a8);
          if (iVar5 != 0) goto LAB_003620a8;
          iVar5 = FUN_003d9114(param_1,param_2,2,&local_b0);
          if (iVar5 != 0) goto LAB_003620a8;
          if ((3 < *local_a8 - 1U) && (*local_a8 != 9)) {
            pcVar20 = *(code **)(param_1 + 0x28);
            uVar7 = FUN_004436ec();
            pcVar9 = "Updates of type \'%s\' are not supported by scatter_nd.";
LAB_00362100:
            (*pcVar20)(param_1,pcVar9,uVar7);
            iVar5 = 1;
            goto LAB_003620a8;
          }
          if (*local_a0 != *local_b0) {
            (**(code **)(param_1 + 0x28))(param_1,"Indices and shape must have the same type.");
            iVar5 = 1;
            goto LAB_003620a8;
          }
          iVar5 = FUN_003d9270(param_1,param_2,0,&local_b8);
          piVar4 = local_b0;
          if (iVar5 != 0) goto LAB_003620a8;
          *local_b8 = *local_a8;
          if (local_b0[8] != 1) {
            if (local_b8[8] == 4) {
              iVar5 = 0;
            }
            else {
              iVar5 = 0;
              local_b8[8] = 4;
              local_b8[2] = 0;
              local_b8[3] = 0;
            }
            goto LAB_003620a8;
          }
          if (*local_a0 != 2) {
            pcVar20 = *(code **)(param_1 + 0x28);
            uVar7 = FUN_004436ec();
            pcVar9 = "Indices of type \'%s\' are not supported by scatter_nd.";
            goto LAB_00362100;
          }
          puVar19 = *(uint **)(local_a0 + 4);
          uVar1 = *puVar19;
          local_58[0] = uVar1;
          if ((int)uVar1 < 6) {
            ppppuVar6 = local_50;
          }
          else {
            ppppuVar6 = (undefined8 ****)thunk_FUN_004855e0((ulong)uVar1 << 2);
            local_50[0] = ppppuVar6;
          }
          memcpy(ppppuVar6,puVar19 + 1,(long)(int)uVar1 << 2);
          if (local_a8 == (int *)0x0) {
            local_78[0] = 0;
          }
          else {
            puVar19 = *(uint **)(local_a8 + 4);
            uVar1 = *puVar19;
            local_78[0] = uVar1;
            if ((int)uVar1 < 6) {
              ppppuVar6 = local_70;
            }
            else {
              ppppuVar6 = (undefined8 ****)thunk_FUN_004855e0((ulong)uVar1 << 2);
              local_70[0] = ppppuVar6;
            }
            memcpy(ppppuVar6,puVar19 + 1,(long)(int)uVar1 << 2);
          }
          puVar19 = *(uint **)(piVar4 + 4);
          uVar1 = *puVar19;
          local_98[0] = uVar1;
          if ((int)uVar1 < 6) {
            ppppuVar6 = local_90;
          }
          else {
            ppppuVar6 = (undefined8 ****)thunk_FUN_004855e0((ulong)uVar1 << 2);
            local_90[0] = ppppuVar6;
          }
          memcpy(ppppuVar6,puVar19 + 1,(long)(int)uVar1 << 2);
          iVar5 = FUN_00362334(param_1,local_58,local_78,local_98,*(undefined8 *)(piVar4 + 2));
          if ((5 < (int)local_98[0]) && (local_90[0] != (undefined8 ****)0x0)) {
            free(local_90[0]);
          }
          if ((5 < (int)local_78[0]) && (local_70[0] != (undefined8 ****)0x0)) {
            free(local_70[0]);
          }
          if ((5 < (int)local_58[0]) && (local_50[0] != (undefined8 ****)0x0)) {
            free(local_50[0]);
          }
          if (iVar5 != 0) goto LAB_003620a8;
          uVar1 = *(uint *)(*(long *)(local_b0 + 4) + 4);
          uVar21 = (ulong)uVar1;
          lVar8 = FUN_00443298(uVar21);
          if (0 < (int)uVar1) {
            uVar11 = *(ulong *)(local_b0 + 2);
            if ((uVar1 < 8) ||
               ((lVar8 + 4U < uVar11 + uVar21 * 4 && (uVar11 < uVar21 * 4 + lVar8 + 4)))) {
              uVar13 = 0;
            }
            else {
              uVar13 = uVar21 & 0xfffffff8;
              puVar16 = (undefined8 *)(uVar11 + 0x10);
              puVar17 = (undefined8 *)(lVar8 + 0x14);
              uVar18 = uVar13;
              do {
                puVar3 = puVar16 + -1;
                uVar7 = puVar16[-2];
                uVar23 = puVar16[1];
                uVar22 = *puVar16;
                puVar16 = puVar16 + 4;
                uVar18 = uVar18 - 8;
                puVar17[-1] = *puVar3;
                puVar17[-2] = uVar7;
                puVar17[1] = uVar23;
                *puVar17 = uVar22;
                puVar17 = puVar17 + 4;
              } while (uVar18 != 0);
              if (uVar13 == uVar21) goto LAB_003622e4;
            }
            lVar15 = uVar21 - uVar13;
            puVar14 = (undefined4 *)(uVar13 * 4 + lVar8);
            puVar12 = (undefined4 *)(uVar11 + uVar13 * 4);
            do {
              puVar14 = puVar14 + 1;
              lVar15 = lVar15 + -1;
              *puVar14 = *puVar12;
              puVar12 = puVar12 + 1;
            } while (lVar15 != 0);
          }
LAB_003622e4:
          iVar5 = (**(code **)(param_1 + 0x20))(param_1,local_b8);
          goto LAB_003620a8;
        }
      }
      iVar5 = 1;
      (**(code **)(param_1 + 0x28))
                (param_1,"%s:%d %s != %s (%d != %d)",
                 "third_party/tensorflow/lite/kernels/scatter_nd.cc",0x4b,"NumOutputs(node)",
                 &DAT_00132fdb,iVar10,1);
      goto LAB_003620a8;
    }
  }
  (**(code **)(param_1 + 0x28))
            (param_1,"%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/scatter_nd.cc"
             ,0x4a,"NumInputs(node)",&DAT_00123fc9,iVar10,3);
  iVar5 = 1;
LAB_003620a8:
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar5;
}

