// rea decompile_all
// name: FUN_00431058
// address: 0x431058
// body: available
// range: 0x431058-0x43116b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x431168 to 0x4314c0 FUN_004314c0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00431058(long param_1,int param_2,long *param_3)

{
  int iVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  
  iVar1 = *(int *)(param_1 + 0x20);
  if ((*(long *)(param_1 + 0x180) == *(long *)(param_1 + 0x188)) && (iVar1 == 2)) {
    FUN_00430740(param_1,"ResizeInputTensor is disallowed when graph is immutable.");
  }
  else {
    if ((-1 < param_2) && (uVar3 = (ulong)param_2, uVar3 < *(ulong *)(param_1 + 0x28))) {
      lVar4 = *(long *)(param_1 + 0x38) + uVar3 * 0x70;
      if ((*(long *)(lVar4 + 8) != 0) &&
         (uVar3 = FUN_0043d428(*(undefined8 *)(*(long *)(param_1 + 0x38) + uVar3 * 0x70 + 0x10),
                               (ulong)(param_3[1] - *param_3) >> 2), (uVar3 & 1) != 0)) {
        return 0;
      }
      if (iVar1 == 2) {
        FUN_0043116c(param_1);
      }
      *(undefined4 *)(param_1 + 0x20) = 0;
      uVar2 = FUN_0043d2b0(param_3);
      uVar2 = FUN_004314c0(param_1,lVar4,uVar2);
      return uVar2;
    }
    (**(code **)(param_1 + 0x50))
              ((ulong *)(param_1 + 0x28),"%s:%d %s was not true.",
               "third_party/tensorflow/lite/core/subgraph.cc",0x389,
               "tensor_index < context_.tensors_size && tensor_index >= 0");
  }
  return 1;
}

