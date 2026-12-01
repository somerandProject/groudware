// rea decompile_all
// name: FUN_001f1b78
// address: 0x1f1b78
// body: available
// range: 0x1f1b78-0x1f1c97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1f1c58 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001f1b78(undefined8 param_1,long *param_2)

{
  int iVar1;
  ulong uVar2;
  uint uVar3;
  long lVar4;
  
  if (param_2 == (long *)0x0) {
    uVar2 = FUN_001f2d40(param_1,"halide_device_free");
    iVar1 = (int)uVar2;
  }
  else {
    lVar4 = param_2[1];
    if ((*param_2 == 0) || (lVar4 != 0)) {
      if ((lVar4 == 0) || (*param_2 != 0)) {
        if ((~*(uint *)(param_2 + 3) & 3) != 0) goto LAB_001f1c0c;
        uVar2 = FUN_001f2cb4(param_1);
        iVar1 = (int)uVar2;
      }
      else {
        uVar2 = FUN_001f2c28(param_1);
        iVar1 = (int)uVar2;
      }
    }
    else {
      uVar2 = FUN_001f2b9c(param_1);
      iVar1 = (int)uVar2;
    }
  }
  if (iVar1 != 0) {
    return uVar2;
  }
  lVar4 = param_2[1];
LAB_001f1c0c:
  if (lVar4 == 0) {
    param_2[3] = param_2[3] & 0xfffffffffffffffd;
    return 0;
  }
  (*(code *)**(undefined8 **)(lVar4 + 0x78))();
  iVar1 = (**(code **)(*(long *)(lVar4 + 0x78) + 0x18))(param_1,param_2);
  (**(code **)(*(long *)(lVar4 + 0x78) + 8))();
  if (*param_2 != 0) {
    FUN_001ee804(param_1,
                 "third_party/halide/halide/src/runtime/device_interface.cpp:252 halide_abort_if_false() failed: buf->device == 0\n"
                );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar3 = 0;
  if (iVar1 != 0) {
    uVar3 = 0xffffffee;
  }
  return (ulong)uVar3;
}

