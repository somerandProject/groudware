// rea decompile_all
// name: FUN_0038c298
// address: 0x38c298
// body: available
// range: 0x38c298-0x38c5eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0038c298(long param_1,undefined8 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  void *__ptr;
  char *pcVar6;
  uint *puVar7;
  code *pcVar8;
  ulong uVar9;
  ulong uVar10;
  uint *puVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  undefined4 *local_58;
  undefined4 *local_50;
  undefined4 *local_48;
  int *local_38;
  
  iVar2 = FUN_003d9114(param_1,param_2,1,&local_38);
  if (iVar2 != 0) {
    return iVar2;
  }
  if (*local_38 != 2) {
    pcVar8 = *(code **)(param_1 + 0x28);
    uVar4 = FUN_004436ec();
    uVar5 = FUN_004436ec(2);
    (*pcVar8)(param_1,"%s:%d %s != %s (%s != %s)","third_party/tensorflow/lite/kernels/topk_v2.cc",
              0x29,"top_k->type","kTfLiteInt32",uVar4,uVar5);
    return 1;
  }
  puVar7 = *(uint **)(local_38 + 4);
  uVar1 = *puVar7;
  uVar9 = (ulong)uVar1;
  if ((int)uVar1 < 1) goto LAB_0038c3a8;
  if (uVar1 == 1) {
    uVar10 = 0;
    lVar13 = 1;
LAB_0038c384:
    lVar14 = uVar9 - uVar10;
    puVar11 = puVar7 + uVar10;
    do {
      puVar11 = puVar11 + 1;
      lVar14 = lVar14 + -1;
      lVar13 = lVar13 * (int)*puVar11;
    } while (lVar14 != 0);
  }
  else {
    uVar10 = uVar9 & 0xfffffffe;
    lVar14 = 1;
    lVar13 = 1;
    uVar15 = uVar10;
    puVar11 = puVar7;
    do {
      uVar15 = uVar15 - 2;
      lVar14 = lVar14 * (int)puVar11[1];
      lVar13 = lVar13 * (int)puVar11[2];
      puVar11 = puVar11 + 2;
    } while (uVar15 != 0);
    lVar13 = lVar13 * lVar14;
    if (uVar10 != uVar9) goto LAB_0038c384;
  }
  if (lVar13 == 1) {
LAB_0038c3a8:
    iVar2 = **(int **)(local_38 + 2);
    iVar3 = FUN_003d9114(param_1,param_2,0,&local_48);
    if (iVar3 == 0) {
      iVar3 = **(int **)(local_48 + 4);
      if (iVar3 < 1) {
        pcVar8 = *(code **)(param_1 + 0x28);
        pcVar6 = 
        "third_party/tensorflow/lite/kernels/topk_v2.cc TopK k input must have 1 or more dimensions."
        ;
      }
      else {
        uVar1 = iVar3 - 1;
        if (iVar2 <= (*(int **)(local_48 + 4))[(long)(int)uVar1 + 1]) {
          lVar14 = FUN_00443298(iVar3);
          __ptr = (void *)FUN_00443298(iVar3);
          if (1 < iVar3) {
            lVar13 = 1;
            do {
              lVar12 = lVar13 * 4;
              lVar13 = lVar13 + 1;
              *(undefined4 *)(lVar14 + lVar12) = *(undefined4 *)(*(long *)(local_48 + 4) + lVar12);
              *(undefined4 *)((long)__ptr + lVar12) =
                   *(undefined4 *)(*(long *)(local_48 + 4) + lVar12);
            } while (lVar13 - (ulong)uVar1 != 1);
          }
          *(int *)(lVar14 + (long)(int)uVar1 * 4 + 4) = iVar2;
          *(int *)((long)__ptr + (long)(int)uVar1 * 4 + 4) = iVar2;
          iVar2 = FUN_003d9270(param_1,param_2,1,&local_50);
          if (iVar2 != 0) {
            return iVar2;
          }
          iVar2 = FUN_003d9270(param_1,param_2,0,&local_58);
          if (iVar2 != 0) {
            return iVar2;
          }
          *local_50 = 2;
          *local_58 = *local_48;
          iVar2 = (**(code **)(param_1 + 0x20))(param_1,local_50,lVar14);
          if (iVar2 == 0) {
            iVar2 = (**(code **)(param_1 + 0x20))(param_1,local_58,__ptr);
            return iVar2;
          }
          free(__ptr);
          return iVar2;
        }
        pcVar8 = *(code **)(param_1 + 0x28);
        pcVar6 = 
        "third_party/tensorflow/lite/kernels/topk_v2.cc TopK k is higher than the internal dimension."
        ;
      }
      (*pcVar8)(param_1,pcVar6);
      iVar3 = 1;
    }
    return iVar3;
  }
  if (uVar1 < 2) {
    uVar10 = 0;
    lVar14 = 1;
  }
  else {
    uVar10 = uVar9 & 0xfffffffe;
    lVar13 = 1;
    lVar14 = 1;
    uVar15 = uVar10;
    puVar11 = puVar7;
    do {
      uVar15 = uVar15 - 2;
      lVar13 = lVar13 * (int)puVar11[1];
      lVar14 = lVar14 * (int)puVar11[2];
      puVar11 = puVar11 + 2;
    } while (uVar15 != 0);
    lVar14 = lVar14 * lVar13;
    if (uVar10 == uVar9) goto LAB_0038c470;
  }
  puVar7 = puVar7 + uVar10;
  lVar13 = uVar9 - uVar10;
  do {
    puVar7 = puVar7 + 1;
    lVar13 = lVar13 + -1;
    lVar14 = lVar14 * (int)*puVar7;
  } while (lVar13 != 0);
LAB_0038c470:
  (**(code **)(param_1 + 0x28))
            (param_1,"%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/topk_v2.cc",
             0x2b,"NumElements(top_k)",&DAT_00132fdb,lVar14,1);
  return 1;
}

