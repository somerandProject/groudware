// rea decompile_all
// name: FUN_002703b4
// address: 0x2703b4
// body: available
// range: 0x2703b4-0x2704d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002703b4(long param_1,long param_2,long param_3,undefined8 param_4)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  char *pcVar4;
  ulong uVar5;
  code *pcVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  
  uVar9 = **(uint **)(param_3 + 8);
  iVar7 = **(int **)(param_2 + 0x10);
  if (((int)uVar9 < 0) && (uVar9 = iVar7 + uVar9, (int)uVar9 < 0)) {
    pcVar6 = *(code **)(param_1 + 0x28);
    pcVar4 = "axis_value >= 0";
    uVar3 = 0x34;
  }
  else {
    if ((int)uVar9 < iVar7) {
      lVar2 = FUN_00443298(iVar7 + -1);
      piVar8 = *(int **)(param_2 + 0x10);
      if (0 < *piVar8) {
        uVar5 = 0;
        iVar7 = 0;
        do {
          if (uVar9 != uVar5) {
            lVar1 = (long)iVar7;
            iVar7 = iVar7 + 1;
            *(int *)(lVar2 + lVar1 * 4 + 4) = piVar8[uVar5 + 1];
            piVar8 = *(int **)(param_2 + 0x10);
          }
          uVar5 = uVar5 + 1;
        } while ((long)uVar5 < (long)*piVar8);
      }
                    /* WARNING: Could not recover jumptable at 0x00270494. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(param_1 + 0x20))(param_1,param_4);
      return uVar3;
    }
    pcVar6 = *(code **)(param_1 + 0x28);
    pcVar4 = "axis_value < NumDimensions(input)";
    uVar3 = 0x35;
  }
  (*pcVar6)(param_1,"%s:%d %s was not true.","third_party/tensorflow/lite/kernels/arg_min_max.cc",
            uVar3,pcVar4);
  return 1;
}

