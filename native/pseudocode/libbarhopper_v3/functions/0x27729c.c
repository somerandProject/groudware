// rea decompile_all
// name: FUN_0027729c
// address: 0x27729c
// body: available
// range: 0x27729c-0x2774fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0027729c(long param_1,undefined8 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  char *pcVar4;
  undefined *puVar5;
  undefined8 uVar6;
  code *pcVar7;
  uint *puVar8;
  ulong uVar9;
  ulong uVar10;
  uint *puVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  int *local_18;
  
  if ((int *)*param_2 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)*param_2;
    if (iVar2 == 2) {
      if (((int *)param_2[1] != (int *)0x0) && (iVar2 = *(int *)param_2[1], iVar2 != 0)) {
        pcVar7 = *(code **)(param_1 + 0x28);
        pcVar4 = "NumOutputs(node)";
        puVar5 = &DAT_0012d22d;
        uVar3 = 0x22;
        uVar6 = 0;
        goto LAB_00277334;
      }
      iVar2 = FUN_003d9114(param_1,param_2,0,&local_18);
      if (iVar2 != 0) {
        return iVar2;
      }
      if ((*local_18 != 2) && (*local_18 != 0xe)) {
        (**(code **)(param_1 + 0x28))
                  (param_1,"%s:%d %s was not true.",
                   "third_party/tensorflow/lite/kernels/assign_variable.cc",0x28,
                   "(input_resource_id_tensor->type == kTfLiteResource || input_resource_id_tensor->type == kTfLiteInt32)"
                  );
        return 1;
      }
      puVar8 = *(uint **)(local_18 + 4);
      uVar1 = *puVar8;
      uVar9 = (ulong)uVar1;
      if ((int)uVar1 < 1) {
        return 0;
      }
      if (uVar1 == 1) {
        uVar10 = 0;
        lVar12 = 1;
LAB_00277414:
        lVar13 = uVar9 - uVar10;
        puVar11 = puVar8 + uVar10;
        do {
          puVar11 = puVar11 + 1;
          lVar13 = lVar13 + -1;
          lVar12 = lVar12 * (int)*puVar11;
        } while (lVar13 != 0);
      }
      else {
        uVar10 = uVar9 & 0xfffffffe;
        lVar13 = 1;
        lVar12 = 1;
        uVar14 = uVar10;
        puVar11 = puVar8;
        do {
          uVar14 = uVar14 - 2;
          lVar13 = lVar13 * (int)puVar11[1];
          lVar12 = lVar12 * (int)puVar11[2];
          puVar11 = puVar11 + 2;
        } while (uVar14 != 0);
        lVar12 = lVar12 * lVar13;
        if (uVar10 != uVar9) goto LAB_00277414;
      }
      if (lVar12 == 1) {
        return 0;
      }
      if (uVar1 < 2) {
        uVar10 = 0;
        lVar13 = 1;
      }
      else {
        uVar10 = uVar9 & 0xfffffffe;
        lVar12 = 1;
        lVar13 = 1;
        uVar14 = uVar10;
        puVar11 = puVar8;
        do {
          uVar14 = uVar14 - 2;
          lVar12 = lVar12 * (int)puVar11[1];
          lVar13 = lVar13 * (int)puVar11[2];
          puVar11 = puVar11 + 2;
        } while (uVar14 != 0);
        lVar13 = lVar13 * lVar12;
        if (uVar10 == uVar9) goto LAB_002774b8;
      }
      puVar8 = puVar8 + uVar10;
      lVar12 = uVar9 - uVar10;
      do {
        puVar8 = puVar8 + 1;
        lVar12 = lVar12 + -1;
        lVar13 = lVar13 * (int)*puVar8;
      } while (lVar12 != 0);
LAB_002774b8:
      (**(code **)(param_1 + 0x28))
                (param_1,"%s:%d %s != %s (%d != %d)",
                 "third_party/tensorflow/lite/kernels/assign_variable.cc",0x29,
                 "NumElements(input_resource_id_tensor)",&DAT_00132fdb,lVar13,1);
      return 1;
    }
  }
  pcVar7 = *(code **)(param_1 + 0x28);
  pcVar4 = "NumInputs(node)";
  puVar5 = &DAT_001300c6;
  uVar3 = 0x21;
  uVar6 = 2;
LAB_00277334:
  (*pcVar7)(param_1,"%s:%d %s != %s (%d != %d)",
            "third_party/tensorflow/lite/kernels/assign_variable.cc",uVar3,pcVar4,puVar5,iVar2,uVar6
           );
  return 1;
}

