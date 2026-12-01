// rea decompile_all
// name: FUN_003d949c
// address: 0x3d949c
// body: available
// range: 0x3d949c-0x3d98b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003d949c(long param_1,uint *param_2,uint *param_3,long param_4,long param_5,
                undefined4 *param_6,undefined8 param_7,int *param_8,undefined8 param_9,
                undefined8 param_10,undefined4 *param_11,undefined4 *param_12,float param_13)

{
  int iVar1;
  undefined8 uVar2;
  char *pcVar3;
  char *pcVar4;
  ulong uVar5;
  uint uVar6;
  code *pcVar7;
  undefined8 *puVar8;
  float *pfVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int local_7c;
  undefined4 local_78;
  undefined4 local_74;
  
  uVar6 = param_2[0x14];
  if (uVar6 == 1) {
    uVar6 = param_3[0x14];
    if (uVar6 == 1) {
      puVar8 = *(undefined8 **)(param_3 + 0x16);
      if (puVar8 == (undefined8 *)0x0) {
        pcVar7 = *(code **)(param_1 + 0x28);
        pcVar3 = "affine_quantization";
        uVar2 = 0xe7;
      }
      else {
        pfVar9 = (float *)*puVar8;
        if (pfVar9 != (float *)0x0) {
          fVar12 = *pfVar9;
          uVar5 = (ulong)(uint)param_13;
          if (1 < (int)fVar12) {
            if ((*param_2 != 7) && (*param_2 != 9)) {
              pcVar7 = *(code **)(param_1 + 0x28);
              pcVar3 = "input->type == kTfLiteInt8 || input->type == kTfLiteInt16";
              uVar2 = 0xed;
              goto LAB_003d97bc;
            }
            if (*param_3 != 9) {
              pcVar7 = *(code **)(param_1 + 0x28);
              pcVar3 = "filter->type";
              pcVar4 = "kTfLiteInt8";
              uVar2 = 0xee;
              fVar10 = 1.26117e-44;
              uVar5 = (ulong)*param_3;
LAB_003d98a8:
              (*pcVar7)(param_1,"%s:%d %s != %s (%d != %d)",
                        "third_party/tensorflow/lite/kernels/kernel_util.cc",uVar2,pcVar3,pcVar4,
                        uVar5,fVar10);
              return 1;
            }
            if (fVar12 != param_13) {
              (**(code **)(param_1 + 0x28))
                        (param_1,"%s:%d %s != %s (%d != %d)",
                         "third_party/tensorflow/lite/kernels/kernel_util.cc",0xef,
                         "affine_quantization->scale->size","num_channels");
              return 1;
            }
            fVar10 = *(float *)(*(long *)(param_3 + 4) + (long)*(int *)(puVar8 + 2) * 4 + 4);
            if (fVar10 != param_13) {
              pcVar7 = *(code **)(param_1 + 0x28);
              pcVar3 = "num_channels";
              pcVar4 = "filter->dims->data[affine_quantization->quantized_dimension]";
              uVar2 = 0xf2;
              goto LAB_003d98a8;
            }
          }
          if (0 < (int)param_13) {
            fVar10 = *(float *)(param_5 + 0x18);
            fVar11 = (float)param_2[6];
            if ((int)fVar12 < 2) {
              do {
                FUN_003da2e4(((double)fVar11 * (double)pfVar9[1]) / (double)fVar10,&local_74,
                             &local_78);
                uVar5 = uVar5 - 1;
                *param_11 = local_74;
                *param_12 = local_78;
                param_12 = param_12 + 1;
                param_11 = param_11 + 1;
              } while (uVar5 != 0);
            }
            else {
              do {
                pfVar9 = pfVar9 + 1;
                FUN_003da2e4(((double)fVar11 * (double)*pfVar9) / (double)fVar10,&local_74,&local_78
                            );
                uVar5 = uVar5 - 1;
                *param_11 = local_74;
                *param_12 = local_78;
                param_12 = param_12 + 1;
                param_11 = param_11 + 1;
              } while (uVar5 != 0);
            }
          }
          uVar6 = *param_2;
          if (uVar6 == 3) {
            if (param_4 == 0) {
              fVar12 = (float)param_3[6];
            }
            else {
              fVar12 = (float)param_3[6];
              if (0.02 < ABS((float)param_2[6] * fVar12 - *(float *)(param_4 + 0x18)) /
                         *(float *)(param_5 + 0x18)) {
                pcVar7 = *(code **)(param_1 + 0x28);
                pcVar3 = "scale_diff / output_scale <= 0.02";
                uVar2 = 0x13e;
                goto LAB_003d97bc;
              }
            }
            fVar12 = fVar12 * (float)param_2[6];
            if (fVar12 < 0.0) {
              pcVar7 = *(code **)(param_1 + 0x28);
              pcVar3 = "input_product_scale >= 0";
              uVar2 = 0x14b;
              goto LAB_003d97bc;
            }
            FUN_003da2e4((double)fVar12 / (double)*(float *)(param_5 + 0x18),param_7,&local_7c);
            *param_8 = -local_7c;
            uVar6 = *param_2;
          }
          if (((uVar6 < 10) && ((1 << (ulong)(uVar6 & 0x1f) & 0x288U) != 0)) &&
             (iVar1 = FUN_003d9988(param_1,*param_6,param_5,param_9,param_10), iVar1 != 0)) {
            return iVar1;
          }
          return 0;
        }
        pcVar7 = *(code **)(param_1 + 0x28);
        pcVar3 = "affine_quantization->scale";
        uVar2 = 0xe8;
      }
LAB_003d97bc:
      (*pcVar7)(param_1,"%s:%d %s was not true.",
                "third_party/tensorflow/lite/kernels/kernel_util.cc",uVar2,pcVar3);
      return 1;
    }
    pcVar7 = *(code **)(param_1 + 0x28);
    pcVar3 = "filter->quantization.type";
    uVar2 = 0xdd;
  }
  else {
    pcVar7 = *(code **)(param_1 + 0x28);
    pcVar3 = "input->quantization.type";
    uVar2 = 0xdb;
  }
  (*pcVar7)(param_1,"%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/kernel_util.cc"
            ,uVar2,pcVar3,"kTfLiteAffineQuantization",uVar6,1);
  return 1;
}

