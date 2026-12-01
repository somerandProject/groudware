// rea decompile_all
// name: FUN_00382228
// address: 0x382228
// body: available
// range: 0x382228-0x3824b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3824b4 to 0x3d9988 FUN_003d9988 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00382228(long param_1,long param_2,long param_3,int *param_4,undefined4 *param_5,long param_6)

{
  undefined8 uVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  double dVar12;
  
  iVar7 = *param_4;
  if (iVar7 == 3) {
    iVar3 = 0;
    iVar6 = 0xff;
    iVar7 = *(int *)(param_2 + 0x1c);
    if (-1 < iVar7) {
LAB_00382290:
      if (iVar6 < iVar7) {
        pcVar5 = *(code **)(param_1 + 0x28);
        pcVar2 = "input1_quantization_params.zero_point <= integer_type_max";
        uVar1 = 0x77;
      }
      else if (*(int *)(param_3 + 0x1c) < iVar3) {
        pcVar5 = *(code **)(param_1 + 0x28);
        pcVar2 = "input2_quantization_params.zero_point >= integer_type_min";
        uVar1 = 0x79;
      }
      else if (iVar6 < *(int *)(param_3 + 0x1c)) {
        pcVar5 = *(code **)(param_1 + 0x28);
        pcVar2 = "input2_quantization_params.zero_point <= integer_type_max";
        uVar1 = 0x7b;
      }
      else if (param_4[7] < iVar3) {
        pcVar5 = *(code **)(param_1 + 0x28);
        pcVar2 = "output_quantization_params.zero_point >= integer_type_min";
        uVar1 = 0x7d;
      }
      else {
        if (param_4[7] <= iVar6) {
          *(int *)(param_6 + 0x28) = -iVar7;
          *(int *)(param_6 + 0x2c) = -*(int *)(param_3 + 0x1c);
          *(int *)(param_6 + 0x30) = param_4[7];
          uVar4 = 0xf;
          if (*param_4 != 7) {
            uVar4 = 0x14;
          }
          *(uint *)(param_6 + 0x24) = uVar4;
          fVar8 = *(float *)(param_2 + 0x18);
          fVar10 = *(float *)(param_3 + 0x18);
          fVar11 = (float)param_4[6];
          fVar9 = fVar10;
          if (fVar10 <= fVar8) {
            fVar9 = fVar8;
          }
          dVar12 = (double)(fVar9 + fVar9);
          FUN_003da388((double)fVar8 / dVar12,param_6 + 0x14,param_6 + 4);
          FUN_003da388((double)fVar10 / dVar12,param_6 + 0x18,param_6 + 8);
          FUN_003da388(dVar12 / (double)(fVar11 * (float)(1 << (ulong)uVar4)),param_6 + 0x1c,
                       param_6 + 0x20);
          uVar1 = FUN_003d9988(param_1,*param_5,param_4,param_6 + 0xc,param_6 + 0x10);
          return uVar1;
        }
        pcVar5 = *(code **)(param_1 + 0x28);
        pcVar2 = "output_quantization_params.zero_point <= integer_type_max";
        uVar1 = 0x7f;
      }
      goto LAB_003823cc;
    }
  }
  else if (iVar7 == 7) {
    iVar3 = -0x8000;
    iVar6 = 0x7fff;
    iVar7 = *(int *)(param_2 + 0x1c);
    if (-0x8001 < iVar7) goto LAB_00382290;
  }
  else {
    if (iVar7 != 9) {
      pcVar5 = *(code **)(param_1 + 0x28);
      pcVar2 = 
      "output->type == kTfLiteUInt8 || output->type == kTfLiteInt8 || output->type == kTfLiteInt16";
      uVar1 = 0x62;
      goto LAB_003823cc;
    }
    iVar3 = -0x80;
    iVar6 = 0x7f;
    iVar7 = *(int *)(param_2 + 0x1c);
    if (-0x81 < iVar7) goto LAB_00382290;
  }
  pcVar5 = *(code **)(param_1 + 0x28);
  pcVar2 = "input1_quantization_params.zero_point >= integer_type_min";
  uVar1 = 0x75;
LAB_003823cc:
  (*pcVar5)(param_1,"%s:%d %s was not true.","third_party/tensorflow/lite/kernels/sub.cc",uVar1,
            pcVar2);
  return 1;
}

