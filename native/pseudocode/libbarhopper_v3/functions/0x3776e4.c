// rea decompile_all
// name: FUN_003776e4
// address: 0x3776e4
// body: available
// range: 0x3776e4-0x377853 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003776e4(long param_1,long param_2,long param_3,long param_4,int param_5)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  code *pcVar7;
  int iVar8;
  undefined8 local_48;
  
  uVar5 = **(uint **)(param_3 + 8);
  iVar8 = **(int **)(param_4 + 0x10);
  if (((int)uVar5 < 0) && (uVar5 = iVar8 + uVar5, (int)uVar5 < 0)) {
    pcVar7 = *(code **)(param_1 + 0x28);
    pcVar4 = "axis_value >= 0";
    uVar3 = 0x3b;
  }
  else if ((int)uVar5 < iVar8) {
    if (param_5 != 0) {
      iVar8 = (*(int **)(param_4 + 0x10))[(ulong)uVar5 + 1];
      iVar1 = 0;
      if (param_5 != 0) {
        iVar1 = iVar8 / param_5;
      }
      if (iVar8 != iVar1 * param_5) {
        (**(code **)(param_1 + 0x28))
                  (param_1,"third_party/tensorflow/lite/kernels/split.cc Not an even split");
        return 1;
      }
      iVar8 = 0;
      do {
        iVar6 = 0;
        if (*(int **)(param_2 + 8) != (int *)0x0) {
          iVar6 = **(int **)(param_2 + 8);
        }
        if (iVar6 <= iVar8) {
          return 0;
        }
        lVar2 = FUN_004432c0(*(undefined8 *)(param_4 + 0x10));
        *(int *)(lVar2 + (ulong)uVar5 * 4 + 4) = iVar1;
        uVar3 = FUN_003d9270(param_1,param_2,iVar8,&local_48);
        if ((int)uVar3 != 0) {
          return uVar3;
        }
        uVar3 = (**(code **)(param_1 + 0x20))(param_1,local_48,lVar2);
        iVar8 = iVar8 + 1;
      } while ((int)uVar3 == 0);
      return uVar3;
    }
    pcVar7 = *(code **)(param_1 + 0x28);
    pcVar4 = "num_splits != 0";
    uVar3 = 0x3f;
  }
  else {
    pcVar7 = *(code **)(param_1 + 0x28);
    pcVar4 = "axis_value < NumDimensions(input)";
    uVar3 = 0x3c;
  }
  (*pcVar7)(param_1,"%s:%d %s was not true.","third_party/tensorflow/lite/kernels/split.cc",uVar3,
            pcVar4);
  return 1;
}

