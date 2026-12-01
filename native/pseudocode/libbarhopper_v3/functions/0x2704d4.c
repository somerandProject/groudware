// rea decompile_all
// name: FUN_002704d4
// address: 0x2704d4
// body: available
// range: 0x2704d4-0x270847 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002704d4(long param_1,undefined8 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  char *pcVar4;
  uint *puVar5;
  code *pcVar6;
  ulong uVar7;
  ulong uVar8;
  uint *puVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  int *local_38;
  int *local_30;
  uint *local_28;
  
  if ((int *)*param_2 == (int *)0x0) {
    iVar2 = 0;
LAB_00270574:
    (**(code **)(param_1 + 0x28))
              (param_1,"%s:%d %s != %s (%d != %d)",
               "third_party/tensorflow/lite/kernels/arg_min_max.cc",0x44,"NumInputs(node)",
               &DAT_001300c6,iVar2,2);
    return 1;
  }
  iVar2 = *(int *)*param_2;
  if (iVar2 != 2) goto LAB_00270574;
  if ((int *)param_2[1] == (int *)0x0) {
    iVar2 = 0;
LAB_002705b4:
    (**(code **)(param_1 + 0x28))
              (param_1,"%s:%d %s != %s (%d != %d)",
               "third_party/tensorflow/lite/kernels/arg_min_max.cc",0x45,"NumOutputs(node)",
               &DAT_00132fdb,iVar2,1);
    return 1;
  }
  iVar2 = *(int *)param_2[1];
  if (iVar2 != 1) goto LAB_002705b4;
  iVar2 = FUN_003d9114(param_1,param_2,0,&local_28);
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar2 = FUN_003d9114(param_1,param_2,1,&local_30);
  if (iVar2 != 0) {
    return iVar2;
  }
  puVar5 = *(uint **)(local_30 + 4);
  uVar1 = *puVar5;
  uVar7 = (ulong)uVar1;
  if (0 < (int)uVar1) {
    if (uVar1 == 1) {
      uVar8 = 0;
      lVar10 = 1;
LAB_00270638:
      lVar11 = uVar7 - uVar8;
      puVar9 = puVar5 + uVar8;
      do {
        puVar9 = puVar9 + 1;
        lVar11 = lVar11 + -1;
        lVar10 = lVar10 * (int)*puVar9;
      } while (lVar11 != 0);
    }
    else {
      uVar8 = uVar7 & 0xfffffffe;
      lVar11 = 1;
      lVar10 = 1;
      uVar12 = uVar8;
      puVar9 = puVar5;
      do {
        uVar12 = uVar12 - 2;
        lVar11 = lVar11 * (int)puVar9[1];
        lVar10 = lVar10 * (int)puVar9[2];
        puVar9 = puVar9 + 2;
      } while (uVar12 != 0);
      lVar10 = lVar10 * lVar11;
      if (uVar8 != uVar7) goto LAB_00270638;
    }
    if (lVar10 != 1) {
      if (uVar1 < 2) {
        uVar8 = 0;
        lVar11 = 1;
      }
      else {
        uVar8 = uVar7 & 0xfffffffe;
        lVar10 = 1;
        lVar11 = 1;
        uVar12 = uVar8;
        puVar9 = puVar5;
        do {
          uVar12 = uVar12 - 2;
          lVar10 = lVar10 * (int)puVar9[1];
          lVar11 = lVar11 * (int)puVar9[2];
          puVar9 = puVar9 + 2;
        } while (uVar12 != 0);
        lVar11 = lVar11 * lVar10;
        if (uVar8 == uVar7) goto LAB_002707a0;
      }
      puVar5 = puVar5 + uVar8;
      lVar10 = uVar7 - uVar8;
      do {
        puVar5 = puVar5 + 1;
        lVar10 = lVar10 + -1;
        lVar11 = lVar11 * (int)*puVar5;
      } while (lVar10 != 0);
LAB_002707a0:
      (**(code **)(param_1 + 0x28))
                (param_1,"%s:%d %s != %s (%d != %d)",
                 "third_party/tensorflow/lite/kernels/arg_min_max.cc",0x4c,"NumElements(axis)",
                 &DAT_00132fdb,lVar11,1);
      return 1;
    }
  }
  if ((*local_30 != 2) && (*local_30 != 4)) {
    pcVar6 = *(code **)(param_1 + 0x28);
    pcVar4 = "axis->type == kTfLiteInt32 || axis->type == kTfLiteInt64";
    uVar3 = 0x4f;
LAB_0027073c:
    (*pcVar6)(param_1,"%s:%d %s was not true.","third_party/tensorflow/lite/kernels/arg_min_max.cc",
              uVar3,pcVar4);
    return 1;
  }
  iVar2 = FUN_003d9270(param_1,param_2,0,&local_38);
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar2 = *(int *)param_2[5];
  if ((iVar2 == 2) || (iVar2 == 4)) {
    *local_38 = iVar2;
    if ((*local_28 < 10) && ((1 << (ulong)(*local_28 & 0x1f) & 0x24eU) != 0)) {
      if (0 < **(int **)(local_28 + 4)) {
        if (local_30[8] == 1) {
          iVar2 = FUN_002703b4(param_1);
          if (iVar2 != 0) {
            return iVar2;
          }
        }
        else if (local_38[8] != 4) {
          local_38[8] = 4;
          local_38[2] = 0;
          local_38[3] = 0;
        }
        return 0;
      }
      pcVar6 = *(code **)(param_1 + 0x28);
      pcVar4 = "NumDimensions(input) >= 1";
      uVar3 = 0x74;
      goto LAB_0027073c;
    }
    pcVar6 = *(code **)(param_1 + 0x28);
    pcVar4 = "Unknown input type: %d, only float32, int types and bool are supported";
  }
  else {
    pcVar6 = *(code **)(param_1 + 0x28);
    pcVar4 = "Unknown index output data type: %d";
  }
  (*pcVar6)(param_1,pcVar4);
  return 1;
}

