// rea decompile_all
// name: FUN_001c5590
// address: 0x1c5590
// body: available
// range: 0x1c5590-0x1c569f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c5590(byte *param_1,byte param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int local_c;
  int local_8;
  int local_4;
  
  local_8 = param_9;
  local_4 = param_7;
  if (param_6 == 0) {
    if (param_5 < 1) {
      param_9 = param_7;
    }
    param_6 = 0;
  }
  else {
    if (0 < param_6) {
      param_8 = param_10;
    }
    local_c = (int)(float)(int)(((float)param_8 -
                                ((float)param_4 - ((float)param_6 / (float)param_5) * (float)param_3
                                )) / ((float)param_6 / (float)param_5));
    piVar2 = &local_c;
    if (param_9 <= local_c) {
      piVar2 = &local_8;
    }
    piVar1 = &local_c;
    if (local_c <= param_7) {
      piVar1 = &local_4;
    }
    if (param_5 < 1) {
      piVar2 = piVar1;
    }
    param_9 = *piVar2;
  }
  *param_1 = param_2 & 1;
  iVar3 = 1;
  if (param_5 < 1) {
    iVar3 = -1;
  }
  param_1[1] = (byte)iVar3;
  iVar4 = 1;
  if (param_6 < 1) {
    iVar4 = -1;
  }
  param_1[2] = (byte)iVar4;
  *(int *)(param_1 + 4) = iVar3 * param_5;
  *(int *)(param_1 + 8) = iVar4 * param_6;
  *(int *)(param_1 + 0xc) = param_9;
  *(int *)(param_1 + 0x10) = (iVar3 * param_5) / 2;
  *(int *)(param_1 + 0x14) = param_3;
  *(int *)(param_1 + 0x18) = param_4;
  return;
}

