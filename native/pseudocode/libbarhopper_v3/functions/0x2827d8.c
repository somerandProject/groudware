// rea decompile_all
// name: FUN_002827d8
// address: 0x2827d8
// body: available
// range: 0x2827d8-0x2828e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002827d8(int param_1,long *param_2,long *param_3,undefined8 *param_4,int *param_5,
                 undefined8 *param_6,long *param_7)

{
  bool bVar1;
  long local_188;
  long local_180;
  long local_178;
  undefined8 *local_170;
  int local_168;
  int iStack_164;
  undefined8 local_160;
  long lStack_158;
  int local_150;
  int iStack_14c;
  int local_148;
  undefined4 uStack_144;
  undefined8 local_140;
  byte local_138;
  undefined8 local_134;
  undefined8 uStack_12c;
  undefined8 local_124;
  undefined8 uStack_11c;
  
  local_168 = *param_5;
  iStack_164 = param_5[1];
  uStack_11c = 0;
  local_124 = 0;
  uStack_12c = 0;
  local_134 = 0;
  uStack_144 = (undefined4)param_2[2];
  local_188 = *param_2 + (long)((int)param_2[3] * local_168) * 4;
  local_180 = *param_3 + (long)((int)param_3[3] * iStack_164) * 4;
  local_150 = (int)param_2[3] << 2;
  iStack_14c = (int)param_3[3] << 2;
  local_178 = *param_7 + (long)((int)param_7[2] * iStack_164) * 4 + (long)local_168 * 4;
  local_148 = (int)param_7[2] << 2;
  bVar1 = (undefined8 *)*param_4 != (undefined8 *)0x0;
  local_170 = &local_134;
  if (bVar1) {
    local_170 = (undefined8 *)*param_4;
  }
  local_138 = bVar1 | 0x20;
  if (*(char *)(param_4 + 2) != '\x01') {
    local_138 = bVar1;
  }
  local_140 = param_4[1];
  lStack_158 = param_7[1];
  local_160 = CONCAT44((int)((ulong)*param_6 >> 0x20) + -8,(int)*param_6 + -8);
  if (param_1 == 2) {
    FUN_003d2d94(&local_188);
    return;
  }
  if (param_1 == 3) {
    FUN_003d2908(&local_188);
    return;
  }
  FUN_003d2228(&local_188);
  return;
}

