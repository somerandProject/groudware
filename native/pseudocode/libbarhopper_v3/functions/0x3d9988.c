// rea decompile_all
// name: FUN_003d9988
// address: 0x3d9988
// body: available
// range: 0x3d9988-0x3d9b7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003d9988(long param_1,int param_2,int *param_3,int *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  iVar4 = *param_3;
  if (iVar4 == 3) {
    iVar3 = 0;
    iVar2 = 0xff;
    fVar5 = (float)param_3[6];
    iVar4 = param_3[7];
joined_r0x003d99d8:
    if (param_2 != 3) goto LAB_003d99dc;
LAB_003d9a48:
    fVar6 = (float)(int)(0.0 / fVar5);
    if ((fVar6 < -2.1474836e+09) || (2.1474836e+09 < fVar6)) goto LAB_003d9b3c;
    fVar7 = 6.0;
  }
  else {
    if (iVar4 == 7) {
      iVar2 = 0x7fff;
      iVar3 = -0x8000;
      fVar5 = (float)param_3[6];
      iVar4 = param_3[7];
      goto joined_r0x003d99d8;
    }
    if (iVar4 != 9) {
      (**(code **)(param_1 + 0x28))
                (param_1,"%s:%d %s was not true.",
                 "third_party/tensorflow/lite/kernels/kernel_util.cc",0x191,"false");
      return 1;
    }
    iVar2 = 0x7f;
    iVar3 = -0x80;
    fVar5 = (float)param_3[6];
    iVar4 = param_3[7];
    if (param_2 == 3) goto LAB_003d9a48;
LAB_003d99dc:
    if (param_2 != 2) {
      if (param_2 == 1) {
        fVar5 = (float)(int)(0.0 / fVar5);
        if ((fVar5 < -2.1474836e+09) || (2.1474836e+09 < fVar5)) goto LAB_003d9b3c;
        iVar1 = iVar4 + (int)fVar5;
        if (iVar4 + (int)fVar5 <= iVar3) {
          iVar1 = iVar3;
        }
        iVar3 = iVar1;
      }
      *param_4 = iVar3;
      *param_5 = iVar2;
      return 0;
    }
    fVar6 = (float)(int)(-1.0 / fVar5);
    if ((fVar6 < -2.1474836e+09) || (2.1474836e+09 < fVar6)) goto LAB_003d9b3c;
    fVar7 = 1.0;
  }
  fVar5 = (float)(int)(fVar7 / fVar5);
  iVar1 = iVar4 + (int)fVar6;
  if (iVar4 + (int)fVar6 <= iVar3) {
    iVar1 = iVar3;
  }
  *param_4 = iVar1;
  if ((-2.1474836e+09 <= fVar5) && (fVar5 <= 2.1474836e+09)) {
    iVar3 = iVar4 + (int)fVar5;
    if (iVar2 <= iVar4 + (int)fVar5) {
      iVar3 = iVar2;
    }
    *param_5 = iVar3;
    return 0;
  }
LAB_003d9b3c:
  (**(code **)(param_1 + 0x28))
            (param_1,"%s:%d %s was not true.","third_party/tensorflow/lite/kernels/kernel_util.cc",
             0x159,"no_integer_overflow_from_quantization");
  return 1;
}

