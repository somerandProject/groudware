// rea decompile_all
// name: FUN_00318d0c
// address: 0x318d0c
// body: available
// range: 0x318d0c-0x318f1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00318d0c(long param_1,undefined8 *param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  char *pcVar5;
  ulong uVar6;
  long lVar7;
  code *pcVar8;
  uint *puVar9;
  uint *puVar10;
  undefined8 *puVar11;
  ulong uVar12;
  uint *puVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 *local_40;
  undefined4 *local_38;
  
  if ((int *)*param_2 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)*param_2;
    if (iVar2 == 1) {
      if ((int *)param_2[1] == (int *)0x0) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)param_2[1];
        if (iVar2 == 1) {
          iVar2 = FUN_003d9114(param_1,param_2,0,&local_38);
          if (iVar2 != 0) {
            return iVar2;
          }
          puVar13 = *(uint **)(local_38 + 4);
          uVar1 = *puVar13;
          uVar14 = (ulong)uVar1;
          if ((int)uVar1 < 1) {
            (**(code **)(param_1 + 0x28))
                      (param_1,"%s:%d %s was not true.",
                       "third_party/tensorflow/lite/kernels/matrix_diag.cc",0x27,
                       "input_dims_size >= 1");
            return 1;
          }
          iVar2 = FUN_003d9270(param_1,param_2,0,&local_40);
          if (iVar2 != 0) {
            return iVar2;
          }
          lVar3 = FUN_00443298(uVar1 + 1);
          if ((uVar1 < 8) ||
             (((uint *)(lVar3 + 4U) < puVar13 + uVar14 + 1 &&
              (puVar13 + 1 < (uint *)(lVar3 + uVar14 * 4 + 4))))) {
            uVar6 = 0;
          }
          else {
            uVar6 = uVar14 & 0xfffffff8;
            puVar9 = puVar13 + 5;
            puVar11 = (undefined8 *)(lVar3 + 0x14);
            uVar12 = uVar6;
            do {
              puVar10 = puVar9 + -2;
              uVar4 = *(undefined8 *)(puVar9 + -4);
              uVar16 = *(undefined8 *)(puVar9 + 2);
              uVar15 = *(undefined8 *)puVar9;
              puVar9 = puVar9 + 8;
              uVar12 = uVar12 - 8;
              puVar11[-1] = *(undefined8 *)puVar10;
              puVar11[-2] = uVar4;
              puVar11[1] = uVar16;
              *puVar11 = uVar15;
              puVar11 = puVar11 + 4;
            } while (uVar12 != 0);
            if (uVar6 == uVar14) goto LAB_00318e00;
          }
          lVar7 = uVar14 - uVar6;
          puVar9 = puVar13 + uVar6 + 1;
          puVar10 = (uint *)(lVar3 + uVar6 * 4 + 4);
          do {
            lVar7 = lVar7 + -1;
            *puVar10 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar10 = puVar10 + 1;
          } while (lVar7 != 0);
LAB_00318e00:
          *(uint *)(lVar3 + (long)(int)uVar1 * 4 + 4) = puVar13[(ulong)(uVar1 - 1) + 1];
          *local_40 = *local_38;
          iVar2 = (**(code **)(param_1 + 0x20))(param_1,local_40);
          return iVar2;
        }
      }
      pcVar8 = *(code **)(param_1 + 0x28);
      pcVar5 = "NumOutputs(node)";
      uVar4 = 0x22;
      goto LAB_00318e94;
    }
  }
  pcVar8 = *(code **)(param_1 + 0x28);
  pcVar5 = "NumInputs(node)";
  uVar4 = 0x21;
LAB_00318e94:
  (*pcVar8)(param_1,"%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/matrix_diag.cc"
            ,uVar4,pcVar5,&DAT_00132fdb,iVar2,1);
  return 1;
}

