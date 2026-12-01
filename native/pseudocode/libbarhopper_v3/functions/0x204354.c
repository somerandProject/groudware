// rea decompile_all
// name: FUN_00204354
// address: 0x204354
// body: available
// range: 0x204354-0x2044af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00204354(undefined1 (*param_1) [16],undefined8 *param_2,long param_3,long param_4,
                 ulong *param_5,undefined8 param_6)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  long local_50;
  long lStack_48;
  
  local_50 = param_3;
  lStack_48 = param_4;
  if (param_2[2] == 0) {
LAB_00204484:
    FUN_002045dc(param_1,param_2,param_5,param_6);
  }
  else {
    if ((param_2[1] == param_3) && ((uint)param_4 == (uint)*(byte *)(param_3 + 10))) {
LAB_002043bc:
      if (((*(long *)*param_2 != param_3) || ((uint)param_4 != 0)) &&
         (auVar2 = FUN_002044b0(param_3,param_4,1),
         *param_5 <= *(ulong *)(auVar2._0_8_ + ((auVar2._8_8_ << 0x20) >> 0x1c) + 0x10)))
      goto LAB_00204484;
    }
    else {
      uVar1 = *(ulong *)(param_3 + ((param_4 << 0x20) >> 0x1c) + 0x10);
      if (*param_5 < uVar1) goto LAB_002043bc;
      if (*param_5 <= uVar1) {
        param_1[1][0] = 0;
        *(long *)(*param_1 + 8) = param_4;
        *(long *)*param_1 = param_3;
        return;
      }
      FUN_001f7f38(&local_50);
      if (((local_50 != param_2[1]) || ((uint)lStack_48 != *(byte *)(param_2[1] + 10))) &&
         (*(ulong *)(local_50 + (long)(int)(uint)lStack_48 * 0x10 + 0x10) <= *param_5))
      goto LAB_00204484;
      param_3 = local_50;
      param_4 = lStack_48;
    }
    auVar2 = FUN_002044d8(param_2,param_3,param_4,param_6);
    *param_1 = auVar2;
    param_1[1][0] = 1;
  }
  return;
}

