// rea decompile_all
// name: FUN_003eeea4
// address: 0x3eeea4
// body: available
// range: 0x3eeea4-0x3eefc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003eeea4(long *param_1,long param_2,long param_3,long param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  
  if ((int)param_1[0x34] == 0x47) {
    *(undefined4 *)(param_1 + 0x72) = 0;
    if ((DAT_004ae038 & 1) == 0) {
      uVar4 = 1;
    }
    else {
      if (param_2 == 0) {
        uVar5 = 2;
      }
      else {
        *param_1 = param_2;
        param_1[0x11] = param_3;
        param_1[0x17] = param_4;
        lVar3 = DAT_004af158;
        lVar2 = DAT_004af140;
        lVar1 = DAT_004af070;
        param_1[0x55] = param_3;
        param_1[0x57] = param_4;
        param_1[0x5d] = 0;
        param_1[0x5c] = 0;
        param_1[0x5f] = 0;
        param_1[0x5e] = 0;
        param_1[0x54] = param_1[10] << 2;
        param_1[0x56] = param_1[0x10] << 2;
        param_1[0x58] = param_1[0x16] << 2;
        param_1[0x59] = lVar3;
        param_1[0x5a] = lVar2;
        param_1[0x5b] = lVar1;
        param_1[0x61] = 0;
        param_1[0x60] = 0;
        if (DAT_004af088 != 0) {
          param_1[0x5b] = DAT_004af088;
        }
        (*DAT_004af098)(0xff800000,0x7f800000,param_1 + 0x5c);
        (*DAT_004af148)(param_1 + 0x5d);
        uVar5 = 1;
        param_1[0x42] = param_2;
        *(undefined4 *)(param_1 + 0x40) = 1;
        param_1[0x41] = (long)&LAB_003f559c;
      }
      uVar4 = 0;
      *(undefined4 *)(param_1 + 0x72) = uVar5;
    }
  }
  else {
    uVar4 = 2;
  }
  return uVar4;
}

