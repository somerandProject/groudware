// rea decompile_all
// name: FUN_00350c14
// address: 0x350c14
// body: available
// range: 0x350c14-0x351053 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x350ee4 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00350c14(long param_1,undefined8 *param_2,ulong param_3,undefined4 *param_4,long param_5,
                 long param_6,long param_7)

{
  short *psVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  long lVar6;
  short *psVar7;
  undefined8 *******__dest;
  uint uVar8;
  undefined4 *puVar9;
  char *pcVar10;
  ulong uVar11;
  short *psVar12;
  ulong uVar13;
  undefined4 *puVar14;
  code *pcVar15;
  long lVar16;
  ulong uVar17;
  int *piVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  undefined8 *puVar22;
  undefined8 uVar23;
  short *psVar24;
  undefined8 uVar25;
  long lVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  uint *puVar29;
  undefined1 local_a8 [2];
  short local_a6 [4];
  undefined1 auStack_9e [6];
  undefined1 local_98 [8];
  undefined8 *******local_90 [3];
  int local_78 [2];
  void *local_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar6 = tpidr_el0;
  local_58 = *(long *)(lVar6 + 0x28);
  uVar11 = param_3 & 0xffffffff;
  uVar8 = (uint)param_3;
  local_a8[0] = (undefined1)param_3;
  lVar26 = param_2[2];
  if (lVar26 == 0) {
    psVar12 = (short *)0x0;
    if (0 < (int)uVar8) goto LAB_00350c58;
LAB_00350ccc:
    uVar20 = 0;
LAB_00350cd0:
    uVar17 = 4 - uVar20;
    if (uVar17 < 0x10) {
      uVar13 = uVar20;
    }
    else {
      uVar21 = uVar17 & 0xfffffffffffffff0;
      uVar13 = uVar21 + uVar20;
      puVar22 = (undefined8 *)(local_98 + uVar20 * 2 + 2);
      uVar20 = uVar21;
      do {
        puVar22[-1] = 0x1000100010001;
        puVar22[-2] = 0x1000100010001;
        puVar22[1] = 0x1000100010001;
        *puVar22 = 0x1000100010001;
        uVar20 = uVar20 - 0x10;
        puVar22 = puVar22 + 4;
      } while (uVar20 != 0);
      if (uVar17 == uVar21) goto LAB_00350d3c;
    }
    do {
      *(undefined2 *)(((ulong)local_a8 | 2) + uVar13 * 2) = 1;
      uVar13 = uVar13 + 1;
    } while (uVar13 != 4);
  }
  else {
    psVar12 = *(short **)(lVar26 + 8);
    if ((int)uVar8 < 1) goto LAB_00350ccc;
LAB_00350c58:
    if ((uVar8 < 8) ||
       (((short *)((ulong)local_a8 | 2) < psVar12 + uVar11 * 2 && (psVar12 < local_a6 + uVar11)))) {
      uVar20 = 0;
LAB_00350c8c:
      lVar16 = uVar11 - uVar20;
      psVar12 = psVar12 + uVar20 * 2;
      psVar24 = local_a6 + uVar20;
      do {
        lVar16 = lVar16 + -1;
        *psVar24 = (short)*(undefined4 *)psVar12;
        psVar12 = psVar12 + 2;
        psVar24 = psVar24 + 1;
      } while (lVar16 != 0);
    }
    else {
      uVar20 = param_3 & 0xfffffff8;
      psVar24 = psVar12 + 8;
      puVar22 = (undefined8 *)auStack_9e;
      uVar17 = uVar20;
      do {
        psVar1 = psVar24 + -8;
        psVar7 = psVar24 + -4;
        uVar25 = *(undefined8 *)(psVar24 + 4);
        uVar23 = *(undefined8 *)psVar24;
        psVar24 = psVar24 + 0x10;
        uVar17 = uVar17 - 8;
        puVar22[-1] = CONCAT26((short)((ulong)*(undefined8 *)psVar7 >> 0x20),
                               CONCAT24((short)*(undefined8 *)psVar7,
                                        CONCAT22((short)((ulong)*(undefined8 *)psVar1 >> 0x20),
                                                 (short)*(undefined8 *)psVar1)));
        *puVar22 = CONCAT26((short)((ulong)uVar25 >> 0x20),
                            CONCAT24((short)uVar25,
                                     CONCAT22((short)((ulong)uVar23 >> 0x20),(short)uVar23)));
        puVar22 = puVar22 + 2;
      } while (uVar17 != 0);
      if (uVar20 != uVar11) goto LAB_00350c8c;
    }
    uVar20 = uVar11;
    if (uVar8 < 4) goto LAB_00350cd0;
  }
LAB_00350d3c:
  cVar5 = *(char *)*param_2;
  lVar16 = param_2[1];
  if (((cVar5 != '\0') && ((uVar8 & 0xff) == 2)) &&
     (piVar18 = *(int **)(lVar16 + 0x10), *piVar18 == 4)) {
    if (local_a6[0] == 2) {
      if (local_a6[1] == 1) goto LAB_00350f88;
      goto LAB_00350d88;
    }
    if ((local_a6[0] != 1) || (local_a6[1] != 2)) goto LAB_00350d88;
LAB_00350f88:
    uVar3 = *param_4;
    uVar4 = param_4[1];
    local_78[0] = 4;
    uStack_68 = *(undefined8 *)(piVar18 + 3);
    local_70 = *(void **)(piVar18 + 1);
    uVar23 = *(undefined8 *)(lVar16 + 8);
    lVar26 = param_2[3];
    uVar2 = *(undefined4 *)(lVar16 + 0x1c);
    if (lVar26 == 0) {
      uVar25 = 0;
      local_98._0_4_ = 0;
    }
    else {
      puVar29 = *(uint **)(lVar26 + 0x10);
      uVar8 = *puVar29;
      local_98._0_4_ = uVar8;
      if ((int)uVar8 < 6) {
        __dest = local_90;
      }
      else {
        __dest = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar8 << 2);
        local_90[0] = __dest;
      }
      memcpy(__dest,puVar29 + 1,(long)(int)uVar8 << 2);
      uVar25 = *(undefined8 *)(lVar26 + 8);
    }
    FUN_0035318c(local_a8,uVar3,uVar4,local_78,uVar23,uVar2,local_98,uVar25,
                 *(undefined4 *)(lVar26 + 0x1c));
    if ((5 < (int)local_98._0_4_) && (local_90[0] != (undefined8 *******)0x0)) {
      free(local_90[0]);
    }
    if ((5 < local_78[0]) && (local_70 != (void *)0x0)) {
      free(local_70);
    }
LAB_00350ed0:
    uVar23 = 0;
    if (*(long *)(lVar6 + 0x28) == local_58) {
      return;
    }
    goto LAB_00350ee4;
  }
LAB_00350d88:
  lVar19 = param_2[3];
  puVar9 = *(undefined4 **)(lVar16 + 0x10) + 1;
  uVar3 = **(undefined4 **)(lVar16 + 0x10);
  puVar14 = *(undefined4 **)(lVar19 + 0x10) + 1;
  uVar4 = **(undefined4 **)(lVar19 + 0x10);
  if ((*(int *)(lVar16 + 0x1c) == *(int *)(lVar19 + 0x1c)) &&
     (*(float *)(lVar16 + 0x18) == *(float *)(lVar19 + 0x18))) {
    if (lVar26 == 0) {
      uVar23 = 0;
      if (param_5 != 0) goto LAB_00350dc8;
LAB_00350e88:
      uVar25 = 0;
      if (param_6 != 0) goto LAB_00350dd0;
LAB_00350e90:
      uVar27 = 0;
      if (param_7 != 0) goto LAB_00350dd8;
LAB_00350e98:
      uVar28 = 0;
    }
    else {
      uVar23 = *(undefined8 *)(lVar26 + 8);
      if (param_5 == 0) goto LAB_00350e88;
LAB_00350dc8:
      uVar25 = *(undefined8 *)(param_5 + 8);
      if (param_6 == 0) goto LAB_00350e90;
LAB_00350dd0:
      uVar27 = *(undefined8 *)(param_6 + 8);
      if (param_7 == 0) goto LAB_00350e98;
LAB_00350dd8:
      uVar28 = *(undefined8 *)(param_7 + 8);
    }
    uVar11 = FUN_003536e8(*(undefined8 *)(lVar16 + 8),puVar9,uVar3,*(undefined8 *)(lVar19 + 8),
                          puVar14,uVar4,uVar23,uVar11,cVar5 != '\0',uVar25,uVar27,uVar28);
    if ((uVar11 & 1) != 0) goto LAB_00350ed0;
    pcVar15 = *(code **)(param_1 + 0x28);
    pcVar10 = 
    "reference_ops::Mean( GetTensorData<integer_type>(input), input->dims->data, input->dims->size, GetTensorData<integer_type>(op_context.output), op_context.output->dims->data, op_context.output->dims->size, GetTensorData<int>(op_context.axis), num_axis, op_context.params->keep_dims, GetTensorData<int>(temp_index), GetTensorData<int>(resolved_axis), GetTensorData<int>(temp_sum))"
    ;
    uVar23 = 0x18a;
LAB_00350f08:
    (*pcVar15)(param_1,"%s:%d %s was not true.","third_party/tensorflow/lite/kernels/reduce.cc",
               uVar23,pcVar10);
    uVar23 = 1;
  }
  else {
    uVar23 = 0;
    if (lVar26 != 0) {
      uVar23 = *(undefined8 *)(lVar26 + 8);
    }
    if (param_5 == 0) {
      uVar25 = 0;
      if (param_6 != 0) goto LAB_00350df4;
LAB_00350e0c:
      uVar27 = 0;
      if (param_7 != 0) goto LAB_00350dfc;
LAB_00350e14:
      uVar28 = 0;
    }
    else {
      uVar25 = *(undefined8 *)(param_5 + 8);
      if (param_6 == 0) goto LAB_00350e0c;
LAB_00350df4:
      uVar27 = *(undefined8 *)(param_6 + 8);
      if (param_7 == 0) goto LAB_00350e14;
LAB_00350dfc:
      uVar28 = *(undefined8 *)(param_7 + 8);
    }
    uVar11 = FUN_00345540(*(undefined8 *)(lVar16 + 8),*(int *)(lVar16 + 0x1c),puVar9,uVar3,
                          *(undefined8 *)(lVar19 + 8),*(int *)(lVar19 + 0x1c),puVar14,uVar4,uVar23,
                          param_3 & 0xffffffff,cVar5 != '\0',uVar25,uVar27,uVar28,0);
    uVar23 = 0;
    if ((uVar11 & 1) == 0) {
      pcVar15 = *(code **)(param_1 + 0x28);
      pcVar10 = 
      "reference_ops::QuantizedMeanOrSum<>( GetTensorData<integer_type>(input), input->params.zero_point, input->params.scale, input->dims->data, input->dims->size, GetTensorData<integer_type>(op_context.output), op_context.output->params.zero_point, op_context.output->params.scale, op_context.output->dims->data, op_context.output->dims->size, GetTensorData<int>(op_context.axis), num_axis, op_context.params->keep_dims, GetTensorData<int>(temp_index), GetTensorData<int>(resolved_axis), GetTensorData<int>(temp_sum), false)"
      ;
      uVar23 = 0x198;
      goto LAB_00350f08;
    }
  }
  if (*(long *)(lVar6 + 0x28) == local_58) {
    return;
  }
LAB_00350ee4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar23);
}

