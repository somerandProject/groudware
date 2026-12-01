// rea decompile_all
// name: FUN_0045c5cc
// address: 0x45c5cc
// body: available
// range: 0x45c5cc-0x45c67b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045c5cc(undefined8 param_1,long *param_2,undefined8 param_3,undefined8 param_4)

{
  ulong uVar1;
  undefined8 extraout_x1;
  char *pcVar2;
  char *pcVar3;
  
  while (*(int *)((long)param_2 + 0x1c) == 1) {
    uVar1 = FUN_0044fbc8(*(undefined8 *)(param_2[4] + 0x10));
    if ((uVar1 & 1) == 0) {
      while (FUN_0045c3d0(param_1,param_2), *param_2 != 0) {
        FUN_0045df04();
      }
      *(undefined8 *)(param_2[4] + 0x10) = 0;
      *(undefined8 *)(param_2[4] + 8) = 0;
    }
  }
  if ((param_2[4] == 0) && (*(char *)((long)param_2 + 0x14) != '\x01')) {
    FUN_0045de04();
    pcVar2 = "es(key_tensor, value_tensor)";
    pcVar3 = "T>::Depth(), &header_)";
    FUN_0045ddf8();
    FUN_00464c60(3,extraout_x1,0x49f,param_4,pcVar2 + 0x575,pcVar3 + 0xa2d);
  }
  param_2[4] = 0;
  return;
}

