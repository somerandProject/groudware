// rea decompile_all
// name: FUN_00351494
// address: 0x351494
// body: available
// range: 0x351494-0x3518cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x351764 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00351494(long param_1,undefined8 *param_2,ulong param_3,undefined8 param_4,long param_5,
                 long param_6,long param_7)

{
  short *psVar1;
  undefined4 uVar2;
  char cVar3;
  long lVar4;
  short *psVar5;
  undefined8 *******__dest;
  uint uVar6;
  undefined4 *puVar7;
  char *pcVar8;
  ulong uVar9;
  short *psVar10;
  ulong uVar11;
  undefined4 *puVar12;
  code *pcVar13;
  long lVar14;
  ulong uVar15;
  int *piVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  undefined8 *puVar20;
  undefined8 uVar21;
  short *psVar22;
  undefined8 uVar23;
  long lVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  uint *puVar27;
  undefined4 uVar28;
  undefined1 local_98 [2];
  short local_96 [4];
  undefined1 auStack_8e [6];
  undefined1 local_88 [8];
  undefined8 *******local_80 [3];
  int local_68 [2];
  void *local_60;
  undefined8 uStack_58;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  uVar9 = param_3 & 0xffffffff;
  uVar6 = (uint)param_3;
  local_98[0] = (undefined1)param_3;
  lVar24 = param_2[2];
  if (lVar24 == 0) {
    psVar10 = (short *)0x0;
    if (0 < (int)uVar6) goto LAB_003514d8;
LAB_0035154c:
    uVar18 = 0;
LAB_00351550:
    uVar15 = 4 - uVar18;
    if (uVar15 < 0x10) {
      uVar11 = uVar18;
    }
    else {
      uVar19 = uVar15 & 0xfffffffffffffff0;
      uVar11 = uVar19 + uVar18;
      puVar20 = (undefined8 *)(local_88 + uVar18 * 2 + 2);
      uVar18 = uVar19;
      do {
        puVar20[-1] = 0x1000100010001;
        puVar20[-2] = 0x1000100010001;
        puVar20[1] = 0x1000100010001;
        *puVar20 = 0x1000100010001;
        uVar18 = uVar18 - 0x10;
        puVar20 = puVar20 + 4;
      } while (uVar18 != 0);
      if (uVar15 == uVar19) goto LAB_003515bc;
    }
    do {
      *(undefined2 *)(((ulong)local_98 | 2) + uVar11 * 2) = 1;
      uVar11 = uVar11 + 1;
    } while (uVar11 != 4);
  }
  else {
    psVar10 = *(short **)(lVar24 + 8);
    if ((int)uVar6 < 1) goto LAB_0035154c;
LAB_003514d8:
    if ((uVar6 < 8) ||
       (((short *)((ulong)local_98 | 2) < psVar10 + uVar9 * 2 && (psVar10 < local_96 + uVar9)))) {
      uVar18 = 0;
LAB_0035150c:
      lVar14 = uVar9 - uVar18;
      psVar10 = psVar10 + uVar18 * 2;
      psVar22 = local_96 + uVar18;
      do {
        lVar14 = lVar14 + -1;
        *psVar22 = (short)*(undefined4 *)psVar10;
        psVar10 = psVar10 + 2;
        psVar22 = psVar22 + 1;
      } while (lVar14 != 0);
    }
    else {
      uVar18 = param_3 & 0xfffffff8;
      psVar22 = psVar10 + 8;
      puVar20 = (undefined8 *)auStack_8e;
      uVar15 = uVar18;
      do {
        psVar1 = psVar22 + -8;
        psVar5 = psVar22 + -4;
        uVar23 = *(undefined8 *)(psVar22 + 4);
        uVar21 = *(undefined8 *)psVar22;
        psVar22 = psVar22 + 0x10;
        uVar15 = uVar15 - 8;
        puVar20[-1] = CONCAT26((short)((ulong)*(undefined8 *)psVar5 >> 0x20),
                               CONCAT24((short)*(undefined8 *)psVar5,
                                        CONCAT22((short)((ulong)*(undefined8 *)psVar1 >> 0x20),
                                                 (short)*(undefined8 *)psVar1)));
        *puVar20 = CONCAT26((short)((ulong)uVar23 >> 0x20),
                            CONCAT24((short)uVar23,
                                     CONCAT22((short)((ulong)uVar21 >> 0x20),(short)uVar21)));
        puVar20 = puVar20 + 2;
      } while (uVar15 != 0);
      if (uVar18 != uVar9) goto LAB_0035150c;
    }
    uVar18 = uVar9;
    if (uVar6 < 4) goto LAB_00351550;
  }
LAB_003515bc:
  cVar3 = *(char *)*param_2;
  lVar14 = param_2[1];
  if (((cVar3 != '\0') && ((uVar6 & 0xff) == 2)) &&
     (piVar16 = *(int **)(lVar14 + 0x10), *piVar16 == 4)) {
    if (local_96[0] == 2) {
      if (local_96[1] == 1) goto LAB_00351808;
      goto LAB_00351608;
    }
    if ((local_96[0] != 1) || (local_96[1] != 2)) goto LAB_00351608;
LAB_00351808:
    local_68[0] = 4;
    uStack_58 = *(undefined8 *)(piVar16 + 3);
    local_60 = *(void **)(piVar16 + 1);
    uVar21 = *(undefined8 *)(lVar14 + 8);
    uVar2 = *(undefined4 *)(lVar14 + 0x1c);
    lVar24 = param_2[3];
    uVar28 = *(undefined4 *)(lVar14 + 0x18);
    if (lVar24 == 0) {
      uVar23 = 0;
      local_88._0_4_ = 0;
    }
    else {
      puVar27 = *(uint **)(lVar24 + 0x10);
      uVar6 = *puVar27;
      local_88._0_4_ = uVar6;
      if ((int)uVar6 < 6) {
        __dest = local_80;
      }
      else {
        __dest = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar6 << 2);
        local_80[0] = __dest;
      }
      memcpy(__dest,puVar27 + 1,(long)(int)uVar6 << 2);
      uVar23 = *(undefined8 *)(lVar24 + 8);
    }
    FUN_00354894(uVar28,*(undefined4 *)(lVar24 + 0x18),local_98,local_68,uVar21,uVar2,local_88,
                 uVar23,*(undefined4 *)(lVar24 + 0x1c));
    if ((5 < (int)local_88._0_4_) && (local_80[0] != (undefined8 *******)0x0)) {
      free(local_80[0]);
    }
    if ((5 < local_68[0]) && (local_60 != (void *)0x0)) {
      free(local_60);
    }
LAB_00351750:
    uVar21 = 0;
    if (*(long *)(lVar4 + 0x28) == local_48) {
      return;
    }
    goto LAB_00351764;
  }
LAB_00351608:
  lVar17 = param_2[3];
  puVar7 = *(undefined4 **)(lVar14 + 0x10) + 1;
  uVar2 = **(undefined4 **)(lVar14 + 0x10);
  puVar12 = *(undefined4 **)(lVar17 + 0x10) + 1;
  uVar28 = **(undefined4 **)(lVar17 + 0x10);
  if ((*(int *)(lVar14 + 0x1c) == *(int *)(lVar17 + 0x1c)) &&
     (*(float *)(lVar14 + 0x18) == *(float *)(lVar17 + 0x18))) {
    if (lVar24 == 0) {
      uVar21 = 0;
      if (param_5 != 0) goto LAB_00351648;
LAB_00351708:
      uVar23 = 0;
      if (param_6 != 0) goto LAB_00351650;
LAB_00351710:
      uVar25 = 0;
      if (param_7 != 0) goto LAB_00351658;
LAB_00351718:
      uVar26 = 0;
    }
    else {
      uVar21 = *(undefined8 *)(lVar24 + 8);
      if (param_5 == 0) goto LAB_00351708;
LAB_00351648:
      uVar23 = *(undefined8 *)(param_5 + 8);
      if (param_6 == 0) goto LAB_00351710;
LAB_00351650:
      uVar25 = *(undefined8 *)(param_6 + 8);
      if (param_7 == 0) goto LAB_00351718;
LAB_00351658:
      uVar26 = *(undefined8 *)(param_7 + 8);
    }
    uVar9 = FUN_00354ea4(*(undefined8 *)(lVar14 + 8),puVar7,uVar2,*(undefined8 *)(lVar17 + 8),
                         puVar12,uVar28,uVar21,uVar9,cVar3 != '\0',uVar23,uVar25,uVar26);
    if ((uVar9 & 1) != 0) goto LAB_00351750;
    pcVar13 = *(code **)(param_1 + 0x28);
    pcVar8 = 
    "reference_ops::Mean( GetTensorData<integer_type>(input), input->dims->data, input->dims->size, GetTensorData<integer_type>(op_context.output), op_context.output->dims->data, op_context.output->dims->size, GetTensorData<int>(op_context.axis), num_axis, op_context.params->keep_dims, GetTensorData<int>(temp_index), GetTensorData<int>(resolved_axis), GetTensorData<int>(temp_sum))"
    ;
    uVar21 = 0x18a;
LAB_00351788:
    (*pcVar13)(param_1,"%s:%d %s was not true.","third_party/tensorflow/lite/kernels/reduce.cc",
               uVar21,pcVar8);
    uVar21 = 1;
  }
  else {
    uVar21 = 0;
    if (lVar24 != 0) {
      uVar21 = *(undefined8 *)(lVar24 + 8);
    }
    if (param_5 == 0) {
      uVar23 = 0;
      if (param_6 != 0) goto LAB_00351674;
LAB_0035168c:
      uVar25 = 0;
      if (param_7 != 0) goto LAB_0035167c;
LAB_00351694:
      uVar26 = 0;
    }
    else {
      uVar23 = *(undefined8 *)(param_5 + 8);
      if (param_6 == 0) goto LAB_0035168c;
LAB_00351674:
      uVar25 = *(undefined8 *)(param_6 + 8);
      if (param_7 == 0) goto LAB_00351694;
LAB_0035167c:
      uVar26 = *(undefined8 *)(param_7 + 8);
    }
    uVar9 = FUN_00345060(*(undefined8 *)(lVar14 + 8),*(int *)(lVar14 + 0x1c),puVar7,uVar2,
                         *(undefined8 *)(lVar17 + 8),*(int *)(lVar17 + 0x1c),puVar12,uVar28,uVar21,
                         param_3 & 0xffffffff,cVar3 != '\0',uVar23,uVar25,uVar26,0);
    uVar21 = 0;
    if ((uVar9 & 1) == 0) {
      pcVar13 = *(code **)(param_1 + 0x28);
      pcVar8 = 
      "reference_ops::QuantizedMeanOrSum<>( GetTensorData<integer_type>(input), input->params.zero_point, input->params.scale, input->dims->data, input->dims->size, GetTensorData<integer_type>(op_context.output), op_context.output->params.zero_point, op_context.output->params.scale, op_context.output->dims->data, op_context.output->dims->size, GetTensorData<int>(op_context.axis), num_axis, op_context.params->keep_dims, GetTensorData<int>(temp_index), GetTensorData<int>(resolved_axis), GetTensorData<int>(temp_sum), false)"
      ;
      uVar21 = 0x198;
      goto LAB_00351788;
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return;
  }
LAB_00351764:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar21);
}

