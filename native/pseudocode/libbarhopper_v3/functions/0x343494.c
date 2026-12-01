// rea decompile_all
// name: FUN_00343494
// address: 0x343494
// body: available
// range: 0x343494-0x3437df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00343494(long param_1,undefined8 *param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  long lVar6;
  undefined8 uVar7;
  char *pcVar8;
  undefined *puVar9;
  undefined8 uVar10;
  code *pcVar11;
  uint *puVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  int iVar16;
  ulong uVar17;
  undefined8 local_60;
  int *local_58;
  int *local_50;
  long local_48;
  long local_38;
  
  if ((int *)*param_2 == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)*param_2;
    if (iVar3 == 2) {
      if ((int *)param_2[1] == (int *)0x0) {
        iVar3 = 0;
LAB_003435d0:
        (**(code **)(param_1 + 0x28))
                  (param_1,"%s:%d %s != %s (%d != %d)",
                   "third_party/tensorflow/lite/kernels/reduce.cc",0xde,"NumOutputs(node)",
                   &DAT_00132fdb,iVar3,1);
        return 1;
      }
      iVar3 = *(int *)param_2[1];
      if (iVar3 != 1) goto LAB_003435d0;
      local_60 = param_2[5];
      piVar4 = (int *)FUN_003d90c8(param_1,param_2,0);
      local_58 = piVar4;
      piVar5 = (int *)FUN_003d90c8(param_1,param_2,1);
      local_50 = piVar5;
      lVar6 = FUN_003d9224(param_1,param_2,0);
      local_48 = lVar6;
      if (*piVar5 != 2) {
        pcVar11 = *(code **)(param_1 + 0x28);
        uVar7 = FUN_004436ec();
        uVar10 = FUN_004436ec(2);
        (*pcVar11)(param_1,"%s:%d %s != %s (%s != %s)",
                   "third_party/tensorflow/lite/kernels/reduce.cc",0xe1,"op_context.axis->type",
                   "kTfLiteInt32",uVar7,uVar10);
        return 1;
      }
      iVar3 = FUN_0034331c(param_1,param_2,&local_60);
      if (iVar3 != 0) {
        return iVar3;
      }
      if (*piVar4 != 7) {
LAB_003436b0:
        iVar3 = FUN_003d935c(param_1,param_2,1,&local_38);
        if (iVar3 != 0) {
          return iVar3;
        }
        if (piVar5[8] != 1) {
          if (*(int *)(lVar6 + 0x20) != 4) {
            *(undefined4 *)(lVar6 + 0x20) = 4;
            *(undefined8 *)(lVar6 + 8) = 0;
          }
          if (*(int *)(local_38 + 0x20) == 4) {
            return 0;
          }
          *(undefined4 *)(local_38 + 0x20) = 4;
          *(undefined8 *)(local_38 + 8) = 0;
          return 0;
        }
        iVar3 = 1;
        *(undefined4 *)(local_38 + 0x20) = 2;
        lVar6 = FUN_00443298(1);
        puVar12 = *(uint **)(piVar5 + 4);
        uVar1 = *puVar12;
        uVar13 = (ulong)uVar1;
        if (0 < (int)uVar1) {
          if (uVar1 == 1) {
            uVar15 = 0;
            iVar3 = 1;
          }
          else {
            uVar15 = uVar13 & 0xfffffffe;
            iVar16 = 1;
            iVar3 = 1;
            uVar17 = uVar15;
            puVar2 = puVar12;
            do {
              uVar17 = uVar17 - 2;
              iVar16 = iVar16 * puVar2[1];
              iVar3 = iVar3 * puVar2[2];
              puVar2 = puVar2 + 2;
            } while (uVar17 != 0);
            iVar3 = iVar3 * iVar16;
            if (uVar15 == uVar13) goto LAB_003437b0;
          }
          puVar12 = puVar12 + uVar15;
          lVar14 = uVar13 - uVar15;
          do {
            puVar12 = puVar12 + 1;
            lVar14 = lVar14 + -1;
            iVar3 = iVar3 * *puVar12;
          } while (lVar14 != 0);
        }
LAB_003437b0:
        *(int *)(lVar6 + 4) = iVar3;
        iVar3 = (**(code **)(param_1 + 0x20))(param_1,local_38);
        if (iVar3 == 0) {
          iVar3 = FUN_00342f34(param_1,&local_60);
          return iVar3;
        }
        return iVar3;
      }
      iVar3 = piVar4[7];
      if (iVar3 == 0) {
        iVar3 = *(int *)(lVar6 + 0x1c);
        if (iVar3 == 0) goto LAB_003436b0;
        pcVar11 = *(code **)(param_1 + 0x28);
        pcVar8 = "op_context.output->params.zero_point";
        uVar7 = 0xe6;
      }
      else {
        pcVar11 = *(code **)(param_1 + 0x28);
        pcVar8 = "op_context.input->params.zero_point";
        uVar7 = 0xe5;
      }
      puVar9 = &DAT_0012d22d;
      uVar10 = 0;
      goto LAB_003435c0;
    }
  }
  pcVar11 = *(code **)(param_1 + 0x28);
  pcVar8 = "NumInputs(node)";
  puVar9 = &DAT_001300c6;
  uVar7 = 0xdd;
  uVar10 = 2;
LAB_003435c0:
  (*pcVar11)(param_1,"%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/reduce.cc",
             uVar7,pcVar8,puVar9,iVar3,uVar10);
  return 1;
}

