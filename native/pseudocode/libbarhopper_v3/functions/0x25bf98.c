// rea decompile_all
// name: FUN_0025bf98
// address: 0x25bf98
// body: available
// range: 0x25bf98-0x25c297 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0025bf98(long param_1,undefined8 *param_2)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  char *pcVar4;
  undefined *puVar5;
  undefined8 uVar6;
  code *pcVar7;
  int *piVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  float fVar12;
  float fVar13;
  int *local_48;
  int *local_38;
  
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
          lVar10 = param_2[4];
          iVar2 = FUN_003d9114(param_1,param_2,0,&local_38);
          if (iVar2 != 0) {
            return iVar2;
          }
          iVar2 = FUN_003d9270(param_1,param_2,0,&local_48);
          if (iVar2 != 0) {
            return iVar2;
          }
          iVar2 = *local_38;
          if (iVar2 != *local_48) {
            pcVar7 = *(code **)(param_1 + 0x28);
            uVar3 = FUN_004436ec();
            uVar6 = FUN_004436ec(*local_48);
            (*pcVar7)(param_1,"%s:%d %s != %s (%s != %s)",
                      "third_party/tensorflow/lite/kernels/activations.cc",0x29d,"input->type",
                      "output->type",uVar3,uVar6);
            return 1;
          }
          if ((iVar2 == 9) || (piVar8 = local_48, iVar2 == 3)) {
            if ((float)local_48[6] != 0.0625) {
              (**(code **)(param_1 + 0x28))
                        ((double)(float)local_48[6],0x3fb0000000000000,param_1,
                         "%s:%d %s != %s (%d != %d)",
                         "third_party/tensorflow/lite/kernels/activations.cc",0x2a0,
                         "output->params.scale","16.0 / 256");
              return 1;
            }
            if (iVar2 == 9) {
              iVar2 = local_48[7];
              if (iVar2 != 0x7f) {
                pcVar7 = *(code **)(param_1 + 0x28);
                puVar5 = &DAT_0012e0aa;
                uVar3 = 0x2a6;
                uVar6 = 0x7f;
                goto LAB_0025c288;
              }
            }
            else if ((iVar2 == 3) && (iVar2 = local_48[7], iVar2 != 0xff)) {
              pcVar7 = *(code **)(param_1 + 0x28);
              puVar5 = &DAT_001282bc;
              uVar3 = 0x2a3;
              uVar6 = 0xff;
LAB_0025c288:
              (*pcVar7)(param_1,"%s:%d %s != %s (%d != %d)",
                        "third_party/tensorflow/lite/kernels/activations.cc",uVar3,
                        "output->params.zero_point",puVar5,iVar2,uVar6);
              return 1;
            }
            *(long *)(lVar10 + 0x140) = lVar10 + 0x168;
            fVar12 = (float)local_38[6];
            fVar13 = expf(fVar12 * -0.0);
            iVar2 = 1;
            *(float *)(lVar10 + 0x564) = fVar13;
            lVar9 = 0x3f8;
            do {
              lVar11 = *(long *)(lVar10 + 0x140);
              fVar13 = expf(-fVar12 * (float)iVar2);
              *(float *)(lVar11 + lVar9) = fVar13;
              bVar1 = lVar9 != 0;
              iVar2 = iVar2 + 1;
              lVar9 = lVar9 + -4;
            } while (bVar1);
            *(int *)(lVar10 + 0x134) = local_48[7];
            *(int *)(lVar10 + 0x138) = local_48[6];
            piVar8 = local_48;
          }
          pcVar7 = *(code **)(param_1 + 0x20);
          uVar3 = FUN_004432c0(*(undefined8 *)(local_38 + 4));
          iVar2 = (*pcVar7)(param_1,piVar8,uVar3);
          return iVar2;
        }
      }
      pcVar7 = *(code **)(param_1 + 0x28);
      pcVar4 = "NumOutputs(node)";
      uVar3 = 0x298;
      goto LAB_0025c0f4;
    }
  }
  pcVar7 = *(code **)(param_1 + 0x28);
  pcVar4 = "NumInputs(node)";
  uVar3 = 0x297;
LAB_0025c0f4:
  (*pcVar7)(param_1,"%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/activations.cc"
            ,uVar3,pcVar4,&DAT_00132fdb,iVar2,1);
  return 1;
}

