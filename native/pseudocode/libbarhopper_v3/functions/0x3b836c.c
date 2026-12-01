// rea decompile_all
// name: FUN_003b836c
// address: 0x3b836c
// body: available
// range: 0x3b836c-0x3b83db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_003b836c(long param_1,double param_2,double param_3,double param_4,double param_5,double param_6
            ,double param_7,undefined8 param_8,undefined8 param_9,long param_10)

{
  long in_x9;
  double *in_x10;
  double *in_x11;
  long in_x12;
  long in_x13;
  undefined1 auVar1 [16];
  undefined8 in_d16;
  double in_d17;
  double in_d19;
  undefined8 in_d20;
  double in_d21;
  
  *(undefined8 *)(param_10 + in_x9 * 8) = in_d20;
  in_x10[-1] = in_d21;
  *(undefined8 *)(in_x12 + -0x10) = in_d16;
  *(undefined8 *)(in_x12 + -8) = param_8;
  in_x11[-2] = param_5 * in_d19 - param_6 * (param_2 + in_d17);
  in_x11[-1] = param_5 * (param_2 + in_d17) + param_6 * in_d19;
  *(double *)(in_x13 + -0x10) = param_3 * (param_2 - in_d17) + param_4 * param_7;
  *(double *)(param_1 + -8) = param_4 * (param_2 - in_d17) - param_3 * param_7;
  auVar1._0_8_ = *in_x10 - *in_x11;
  auVar1._8_8_ = 0;
  return auVar1;
}

