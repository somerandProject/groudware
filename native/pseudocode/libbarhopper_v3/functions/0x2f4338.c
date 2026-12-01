// rea decompile_all
// name: FUN_002f4338
// address: 0x2f4338
// body: available
// range: 0x2f4338-0x2f4703 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002f4338(long param_1,undefined8 *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  char *pcVar5;
  uint *puVar6;
  code *pcVar7;
  ulong uVar8;
  ulong uVar9;
  uint *puVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  ulong uVar14;
  int *piVar15;
  undefined4 *local_40;
  int *local_38;
  undefined4 *local_28;
  
  if ((int *)*param_2 == (int *)0x0) {
    iVar3 = 0;
LAB_002f4414:
    (**(code **)(param_1 + 0x28))
              (param_1,"%s:%d %s != %s (%d != %d)",
               "third_party/tensorflow/lite/kernels/expand_dims.cc",0x4a,"NumInputs(node)",
               &DAT_001300c6,iVar3,2);
    return 1;
  }
  iVar3 = *(int *)*param_2;
  if (iVar3 != 2) goto LAB_002f4414;
  if ((int *)param_2[1] == (int *)0x0) {
    iVar3 = 0;
LAB_002f4454:
    (**(code **)(param_1 + 0x28))
              (param_1,"%s:%d %s != %s (%d != %d)",
               "third_party/tensorflow/lite/kernels/expand_dims.cc",0x4b,"NumOutputs(node)",
               &DAT_00132fdb,iVar3,1);
    return 1;
  }
  iVar3 = *(int *)param_2[1];
  if (iVar3 != 1) goto LAB_002f4454;
  iVar3 = FUN_003d9114(param_1,param_2,0,&local_28);
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = FUN_003d9114(param_1,param_2,1,&local_38);
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = FUN_003d9270(param_1,param_2,0,&local_40);
  if (iVar3 != 0) {
    return iVar3;
  }
  *local_40 = *local_28;
  if (local_38[8] != 1) {
    if (local_40[8] == 4) {
      return 0;
    }
    local_40[8] = 4;
    *(undefined8 *)(local_40 + 2) = 0;
    return 0;
  }
  puVar6 = *(uint **)(local_38 + 4);
  uVar1 = *puVar6;
  uVar8 = (ulong)uVar1;
  if ((int)uVar1 < 1) goto LAB_002f452c;
  if (uVar1 == 1) {
    uVar9 = 0;
    lVar11 = 1;
LAB_002f4508:
    lVar12 = uVar8 - uVar9;
    puVar10 = puVar6 + uVar9;
    do {
      puVar10 = puVar10 + 1;
      lVar12 = lVar12 + -1;
      lVar11 = lVar11 * (int)*puVar10;
    } while (lVar12 != 0);
  }
  else {
    uVar9 = uVar8 & 0xfffffffe;
    lVar12 = 1;
    lVar11 = 1;
    uVar14 = uVar9;
    puVar10 = puVar6;
    do {
      uVar14 = uVar14 - 2;
      lVar12 = lVar12 * (int)puVar10[1];
      lVar11 = lVar11 * (int)puVar10[2];
      puVar10 = puVar10 + 2;
    } while (uVar14 != 0);
    lVar11 = lVar11 * lVar12;
    if (uVar9 != uVar8) goto LAB_002f4508;
  }
  if (lVar11 == 1) {
LAB_002f452c:
    if ((*local_38 != 4) && (*local_38 != 2)) {
      return 1;
    }
    uVar1 = **(uint **)(local_38 + 2);
    piVar15 = *(int **)(local_28 + 4);
    iVar3 = *piVar15;
    if ((int)uVar1 < 0) {
      uVar1 = uVar1 + iVar3 + 1;
    }
    if (iVar3 < (int)uVar1) {
      pcVar7 = *(code **)(param_1 + 0x28);
      pcVar5 = "axis <= input_dims.size";
      uVar4 = 0x27;
    }
    else {
      if (-1 < (int)uVar1) {
        puVar6 = (uint *)FUN_00443298(iVar3 + 1);
        uVar2 = *puVar6;
        if (0 < (int)uVar2) {
          uVar8 = 0;
LAB_002f4600:
          do {
            if (uVar8 < uVar1) {
              uVar13 = piVar15[uVar8 + 1];
            }
            else {
              if (uVar1 == uVar8) {
                puVar6[(ulong)uVar1 + 1] = 1;
                uVar8 = uVar8 + 1;
                if (uVar2 == uVar8) break;
                goto LAB_002f4600;
              }
              uVar13 = piVar15[uVar8];
            }
            puVar6[uVar8 + 1] = uVar13;
            uVar8 = uVar8 + 1;
          } while (uVar2 != uVar8);
        }
        iVar3 = (**(code **)(param_1 + 0x20))(param_1,local_40);
        return iVar3;
      }
      pcVar7 = *(code **)(param_1 + 0x28);
      pcVar5 = "axis >= 0";
      uVar4 = 0x28;
    }
    (*pcVar7)(param_1,"%s:%d %s was not true.","third_party/tensorflow/lite/kernels/expand_dims.cc",
              uVar4,pcVar5);
    return 1;
  }
  if (uVar1 < 2) {
    uVar9 = 0;
    lVar12 = 1;
  }
  else {
    uVar9 = uVar8 & 0xfffffffe;
    lVar11 = 1;
    lVar12 = 1;
    uVar14 = uVar9;
    puVar10 = puVar6;
    do {
      uVar14 = uVar14 - 2;
      lVar11 = lVar11 * (int)puVar10[1];
      lVar12 = lVar12 * (int)puVar10[2];
      puVar10 = puVar10 + 2;
    } while (uVar14 != 0);
    lVar12 = lVar12 * lVar11;
    if (uVar9 == uVar8) goto LAB_002f4684;
  }
  puVar6 = puVar6 + uVar9;
  lVar11 = uVar8 - uVar9;
  do {
    puVar6 = puVar6 + 1;
    lVar11 = lVar11 + -1;
    lVar12 = lVar12 * (int)*puVar6;
  } while (lVar11 != 0);
LAB_002f4684:
  (**(code **)(param_1 + 0x28))
            (param_1,"%s:%d %s != %s (%d != %d)",
             "third_party/tensorflow/lite/kernels/expand_dims.cc",0x3a,"NumElements(&axis)",
             &DAT_00132fdb,lVar12,1);
  return 1;
}

