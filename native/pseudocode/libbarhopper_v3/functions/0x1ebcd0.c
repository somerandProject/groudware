// rea decompile_all
// name: FUN_001ebcd0
// address: 0x1ebcd0
// body: available
// range: 0x1ebcd0-0x1ebdf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ebcd0(int param_1,int param_2,int param_3,int param_4,int param_5,long param_6,
                 long param_7,int param_8,uint param_9,int param_10,int param_11,int param_12)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  code *pcVar4;
  uint uVar5;
  
  uVar1 = param_1 * 0x10000 - 0x10001;
  if (param_1 < 2) {
    uVar1 = 0;
  }
  uVar5 = DAT_004a5950;
  if (DAT_004a5950 == 0) {
    uVar5 = FUN_001e7d7c();
  }
  pcVar3 = FUN_001ec120;
  if ((param_11 * param_2 & 0xfU) != 0) {
    pcVar3 = FUN_001e7f4c;
  }
  pcVar4 = (code *)&LAB_001e805c;
  if ((uVar5 & 4) != 0) {
    pcVar4 = pcVar3;
  }
  if (0 < param_3) {
    do {
      uVar5 = uVar1;
      if ((int)param_9 <= (int)uVar1) {
        uVar5 = param_9;
      }
      uVar2 = 0;
      if (param_12 != 0) {
        uVar2 = uVar5 >> 8 & 0xff;
      }
      (*pcVar4)(param_7,param_6 + (param_8 >> 0x10) * param_11 +
                        (long)(((int)uVar5 >> 0x10) * param_4),(long)param_4,param_11 * param_2,
                uVar2);
      param_7 = param_7 + param_5;
      param_3 = param_3 + -1;
      param_9 = uVar5 + param_10;
    } while (param_3 != 0);
  }
  return;
}

