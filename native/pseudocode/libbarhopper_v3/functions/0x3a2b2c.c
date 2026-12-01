// rea decompile_all
// name: FUN_003a2b2c
// address: 0x3a2b2c
// body: available
// range: 0x3a2b2c-0x3a2f6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003a2b2c(long param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  void *__ptr;
  undefined8 uVar3;
  undefined8 uVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  uint *puVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  code *pcVar14;
  uint *puVar15;
  uint uVar16;
  uint *puVar17;
  uint *local_50;
  uint *local_48;
  
  if ((int *)*param_2 == (int *)0x0) {
    iVar1 = 0;
LAB_003a2b80:
    (**(code **)(param_1 + 0x28))
              (param_1,"%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/unpack.cc",
               0x26,"NumInputs(node)",&DAT_00132fdb,iVar1,1);
    return 1;
  }
  iVar1 = *(int *)*param_2;
  if (iVar1 != 1) goto LAB_003a2b80;
  puVar17 = (uint *)param_2[5];
  if ((uint *)param_2[1] == (uint *)0x0) {
    if (*puVar17 != 0) {
      uVar7 = 0;
      goto LAB_003a2bc8;
    }
  }
  else {
    uVar7 = *(uint *)param_2[1];
    if (uVar7 != *puVar17) {
LAB_003a2bc8:
      pcVar14 = *(code **)(param_1 + 0x28);
      pcVar5 = "NumOutputs(node)";
      pcVar6 = "data->num";
      uVar3 = 0x27;
      goto LAB_003a2bf0;
    }
  }
  iVar1 = FUN_003d9114(param_1,param_2,0,&local_48);
  if (iVar1 != 0) {
    return iVar1;
  }
  puVar15 = *(uint **)(local_48 + 4);
  uVar7 = *puVar15;
  uVar8 = (ulong)uVar7;
  if (0 < (int)uVar7) {
    if (uVar7 == 1) {
      uVar9 = 0;
      lVar11 = 1;
LAB_003a2c98:
      lVar12 = uVar8 - uVar9;
      puVar10 = puVar15 + uVar9;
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
      uVar13 = uVar9;
      puVar10 = puVar15;
      do {
        uVar13 = uVar13 - 2;
        lVar12 = lVar12 * (int)puVar10[1];
        lVar11 = lVar11 * (int)puVar10[2];
        puVar10 = puVar10 + 2;
      } while (uVar13 != 0);
      lVar11 = lVar11 * lVar12;
      if (uVar9 != uVar8) goto LAB_003a2c98;
    }
    if (lVar11 < 1) {
      pcVar14 = *(code **)(param_1 + 0x28);
      pcVar5 = "NumElements(input) > 0";
      uVar3 = 0x2b;
      goto LAB_003a2e4c;
    }
  }
  uVar16 = puVar17[1];
  if (((-1 < (int)uVar16) || (uVar16 = uVar16 + uVar7, -1 < (int)uVar16)) &&
     ((int)uVar16 < (int)uVar7)) {
    if ((9 < *local_48) || ((1 << (ulong)(*local_48 & 0x1f) & 0x2ceU) == 0)) {
      pcVar14 = *(code **)(param_1 + 0x28);
      uVar3 = FUN_004436ec();
      (*pcVar14)(param_1,"Type \'%s\' is not supported by unpack.",uVar3);
      return 1;
    }
    __ptr = (void *)FUN_00443298(uVar7 - 1);
    if (0 < **(int **)(local_48 + 4)) {
      uVar8 = 0;
      iVar1 = 0;
      do {
        if (uVar16 != uVar8) {
          lVar12 = (long)iVar1;
          iVar1 = iVar1 + 1;
          *(uint *)((long)__ptr + lVar12 * 4 + 4) = puVar15[uVar8 + 1];
        }
        uVar8 = uVar8 + 1;
      } while ((long)uVar8 < (long)**(int **)(local_48 + 4));
    }
    uVar7 = *puVar17;
    if (uVar7 == puVar15[(long)(int)uVar16 + 1]) {
      if (0 < (int)uVar7) {
        iVar1 = 0;
        do {
          uVar3 = FUN_004432c0(__ptr);
          iVar2 = FUN_003d9270(param_1,param_2,iVar1,&local_50);
          if (iVar2 != 0) {
            return iVar2;
          }
          if (*local_50 != *local_48) {
            pcVar14 = *(code **)(param_1 + 0x28);
            uVar3 = FUN_004436ec();
            uVar4 = FUN_004436ec(*local_48);
            (*pcVar14)(param_1,"%s:%d %s != %s (%s != %s)",
                       "third_party/tensorflow/lite/kernels/unpack.cc",0x49,"output->type",
                       "input->type",uVar3,uVar4);
            return 1;
          }
          if (local_48[7] != local_50[7]) {
            (**(code **)(param_1 + 0x28))
                      (param_1,"%s:%d %s != %s (%d != %d)",
                       "third_party/tensorflow/lite/kernels/unpack.cc",0x4d,
                       "input->params.zero_point","output->params.zero_point");
            return 1;
          }
          if ((float)local_48[6] != (float)local_50[6]) {
            (**(code **)(param_1 + 0x28))
                      ((double)(float)local_48[6],(double)(float)local_50[6],param_1,
                       "%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/unpack.cc",
                       0x4e,"input->params.scale","output->params.scale");
            return 1;
          }
          iVar2 = (**(code **)(param_1 + 0x20))(param_1,local_50,uVar3);
          if (iVar2 != 0) {
            return iVar2;
          }
          iVar1 = iVar1 + 1;
        } while (iVar1 < (int)*puVar17);
      }
      free(__ptr);
      return 0;
    }
    pcVar14 = *(code **)(param_1 + 0x28);
    pcVar5 = "data->num";
    pcVar6 = "input_shape->data[axis]";
    uVar3 = 0x44;
LAB_003a2bf0:
    (*pcVar14)(param_1,"%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/unpack.cc",
               uVar3,pcVar5,pcVar6,uVar7);
    return 1;
  }
  pcVar14 = *(code **)(param_1 + 0x28);
  pcVar5 = "0 <= axis && axis < NumDimensions(input)";
  uVar3 = 0x30;
LAB_003a2e4c:
  (*pcVar14)(param_1,"%s:%d %s was not true.","third_party/tensorflow/lite/kernels/unpack.cc",uVar3,
             pcVar5);
  return 1;
}

