// rea decompile_all
// name: FUN_002774fc
// address: 0x2774fc
// body: available
// range: 0x2774fc-0x2775cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002774fc(long param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 local_30;
  long local_28;
  
  lVar3 = *(long *)(param_1 + 0x18);
  uVar2 = FUN_003d9114(param_1,param_2,0,&local_28);
  if (((int)uVar2 != 0) || (uVar2 = FUN_003d9114(param_1,param_2,1,&local_30), (int)uVar2 != 0)) {
    return uVar2;
  }
  uVar2 = *(undefined8 *)(lVar3 + 0x228);
  uVar1 = **(undefined4 **)(local_28 + 8);
  FUN_00441e58(uVar2,uVar1);
  lVar3 = FUN_00441ed4(uVar2,uVar1);
  if (lVar3 == 0) {
    (**(code **)(param_1 + 0x28))
              (param_1,"%s:%d %s was not true.",
               "third_party/tensorflow/lite/kernels/assign_variable.cc",0x3c,"variable != nullptr");
    return 1;
  }
  FUN_00441d80(lVar3,local_30);
  return 0;
}

