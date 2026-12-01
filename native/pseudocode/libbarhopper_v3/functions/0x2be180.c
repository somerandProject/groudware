// rea decompile_all
// name: FUN_002be180
// address: 0x2be180
// body: available
// range: 0x2be180-0x2be477 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002be180(long param_1,undefined8 *param_2)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  uint *puVar9;
  code *pcVar10;
  ulong uVar11;
  ulong uVar12;
  uint *puVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  
  if ((int *)*param_2 == (int *)0x0) {
    iVar8 = 0;
LAB_002be234:
    pcVar10 = *(code **)(param_1 + 0x28);
    pcVar6 = "NumInputs(node)";
    pcVar7 = "2";
    uVar4 = 0x22;
  }
  else {
    iVar8 = *(int *)*param_2;
    if (iVar8 != 2) goto LAB_002be234;
    if ((int *)param_2[1] == (int *)0x0) {
      iVar8 = 0;
LAB_002be268:
      pcVar10 = *(code **)(param_1 + 0x28);
      pcVar6 = "NumOutputs(node)";
      pcVar7 = "1";
      uVar4 = 0x23;
      uVar5 = 1;
      goto LAB_002be294;
    }
    iVar8 = *(int *)param_2[1];
    if (iVar8 != 1) goto LAB_002be268;
    puVar2 = (uint *)FUN_003d90c8(param_1,param_2,0);
    piVar3 = (int *)FUN_003d90c8(param_1,param_2,1);
    if ((4 < *puVar2) || ((1 << (ulong)(*puVar2 & 0x1f) & 0x16U) == 0)) {
      pcVar10 = *(code **)(param_1 + 0x28);
      pcVar6 = 
      "input->type == kTfLiteInt32 || input->type == kTfLiteFloat32 || input->type == kTfLiteInt64";
      uVar4 = 0x2a;
      goto LAB_002be3e4;
    }
    iVar8 = *piVar3;
    if (iVar8 == 2) {
      puVar9 = *(uint **)(piVar3 + 4);
      uVar1 = *puVar9;
      uVar11 = (ulong)uVar1;
      if (0 < (int)uVar1) {
        if (uVar1 == 1) {
          uVar12 = 0;
          lVar14 = 1;
LAB_002be338:
          lVar15 = uVar11 - uVar12;
          puVar13 = puVar9 + uVar12;
          do {
            puVar13 = puVar13 + 1;
            lVar15 = lVar15 + -1;
            lVar14 = lVar14 * (int)*puVar13;
          } while (lVar15 != 0);
        }
        else {
          uVar12 = uVar11 & 0xfffffffe;
          lVar15 = 1;
          lVar14 = 1;
          uVar16 = uVar12;
          puVar13 = puVar9;
          do {
            uVar16 = uVar16 - 2;
            lVar15 = lVar15 * (int)puVar13[1];
            lVar14 = lVar14 * (int)puVar13[2];
            puVar13 = puVar13 + 2;
          } while (uVar16 != 0);
          lVar14 = lVar14 * lVar15;
          if (uVar12 != uVar11) goto LAB_002be338;
        }
        if (lVar14 != 1) {
          if (uVar1 < 2) {
            uVar12 = 0;
            lVar15 = 1;
          }
          else {
            uVar12 = uVar11 & 0xfffffffe;
            lVar14 = 1;
            lVar15 = 1;
            uVar16 = uVar12;
            puVar2 = puVar9;
            do {
              uVar16 = uVar16 - 2;
              lVar14 = lVar14 * (int)puVar2[1];
              lVar15 = lVar15 * (int)puVar2[2];
              puVar2 = puVar2 + 2;
            } while (uVar16 != 0);
            lVar15 = lVar15 * lVar14;
            if (uVar12 == uVar11) goto LAB_002be444;
          }
          puVar9 = puVar9 + uVar12;
          lVar14 = uVar11 - uVar12;
          do {
            puVar9 = puVar9 + 1;
            lVar14 = lVar14 + -1;
            lVar15 = lVar15 * (int)*puVar9;
          } while (lVar14 != 0);
LAB_002be444:
          (**(code **)(param_1 + 0x28))
                    (param_1,"%s:%d %s != %s (%d != %d)",
                     "third_party/tensorflow/lite/kernels/cumsum.cc",0x2d,"NumElements(axis)",
                     &DAT_00132fdb,lVar15,1);
          return 1;
        }
      }
      if (0 < **(int **)(puVar2 + 4)) {
        uVar4 = FUN_003d9224(param_1,param_2,0);
        uVar5 = FUN_004432c0(*(undefined8 *)(puVar2 + 4));
                    /* WARNING: Could not recover jumptable at 0x002be3a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar4 = (**(code **)(param_1 + 0x20))(param_1,uVar4,uVar5);
        return uVar4;
      }
      pcVar10 = *(code **)(param_1 + 0x28);
      pcVar6 = "NumDimensions(input) >= 1";
      uVar4 = 0x2f;
LAB_002be3e4:
      (*pcVar10)(param_1,"%s:%d %s was not true.","third_party/tensorflow/lite/kernels/cumsum.cc",
                 uVar4,pcVar6);
      return 1;
    }
    pcVar10 = *(code **)(param_1 + 0x28);
    pcVar6 = "axis->type";
    pcVar7 = "kTfLiteInt32";
    uVar4 = 0x2b;
  }
  uVar5 = 2;
LAB_002be294:
  (*pcVar10)(param_1,"%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/cumsum.cc",
             uVar4,pcVar6,pcVar7,iVar8,uVar5);
  return 1;
}

