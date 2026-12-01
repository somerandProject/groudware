// rea decompile_all
// name: FUN_003a88a8
// address: 0x3a88a8
// body: available
// range: 0x3a88a8-0x3a89cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003a88a8(long param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  char *pcVar3;
  code *pcVar4;
  undefined4 *local_30;
  undefined4 *puStack_28;
  
  if ((int *)*param_2 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)*param_2;
    if (iVar1 == 1) {
      if ((int *)param_2[1] == (int *)0x0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)param_2[1];
        if (iVar1 == 1) {
          iVar1 = FUN_003d9114(param_1,param_2,0,&puStack_28);
          if (iVar1 != 0) {
            return iVar1;
          }
          iVar1 = FUN_003d9270(param_1,param_2,0,&local_30);
          if (iVar1 == 0) {
            *local_30 = *puStack_28;
            pcVar4 = *(code **)(param_1 + 0x20);
            uVar2 = FUN_004432c0(*(undefined8 *)(puStack_28 + 4));
            iVar1 = (*pcVar4)(param_1,local_30,uVar2);
            return iVar1;
          }
          return iVar1;
        }
      }
      pcVar4 = *(code **)(param_1 + 0x28);
      pcVar3 = "NumOutputs(node)";
      uVar2 = 0x22;
      goto LAB_003a89ac;
    }
  }
  pcVar4 = *(code **)(param_1 + 0x28);
  pcVar3 = "NumInputs(node)";
  uVar2 = 0x21;
LAB_003a89ac:
  (*pcVar4)(param_1,"%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/zeros_like.cc",
            uVar2,pcVar3,&DAT_00132fdb,iVar1,1);
  return 1;
}

