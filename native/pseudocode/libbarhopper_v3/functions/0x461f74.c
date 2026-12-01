// rea decompile_all
// name: FUN_00461f74
// address: 0x461f74
// body: available
// range: 0x461f74-0x462033 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00461f74(long param_1,long param_2,char *param_3,int param_4,int param_5)

{
  char cVar1;
  undefined8 uVar2;
  long local_40;
  long local_38;
  long local_30;
  long lStack_28;
  
  local_30 = param_1;
  lStack_28 = param_2;
  FUN_00462184(&local_30,0x80 - param_4);
  local_40 = local_30;
  local_38 = lStack_28;
  while ((0 < param_5 && (local_40 != 0))) {
    uVar2 = FUN_004621b0(&local_40,0);
    cVar1 = FUN_004621b0(&local_38,uVar2);
    *param_3 = cVar1 + '0';
    param_3 = param_3 + 1;
    param_5 = param_5 + -1;
  }
  while( true ) {
    if (param_5 < 1) {
      if (local_38 < 0) {
        if ((local_38 == -0x8000000000000000) && (local_40 == 0)) {
          FUN_00462224();
        }
        else {
          FUN_004621f4(param_3 + -1);
        }
      }
      return param_3;
    }
    if (local_38 == 0) break;
    cVar1 = FUN_00462c3c();
    *param_3 = cVar1 + '0';
    param_3 = param_3 + 1;
    param_5 = param_5 + -1;
  }
  return param_3;
}

