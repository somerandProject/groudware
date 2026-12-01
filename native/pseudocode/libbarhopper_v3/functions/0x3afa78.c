// rea decompile_all
// name: FUN_003afa78
// address: 0x3afa78
// body: available
// range: 0x3afa78-0x3afc97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3afc40 to 0x3c3e34 thunk_FUN_003c6e04 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3afc74 to 0x3c3e3c thunk_FUN_003c7444 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003afa78(undefined8 param_1,undefined8 param_2,undefined8 param_3,ulong param_4,
                 ulong param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined8 param_11,long param_12,
                 undefined4 param_13,undefined4 param_14,long param_15,undefined8 param_16,
                 undefined4 param_17,undefined4 param_18,undefined4 param_19,int param_20,
                 undefined4 param_21,undefined4 param_22,int param_23,int param_24,void *param_25,
                 undefined8 param_26,undefined8 param_27)

{
  undefined8 in_stack_ffffffffffffff20;
  uint uVar2;
  ulong uVar1;
  
  uVar2 = (uint)((ulong)in_stack_ffffffffffffff20 >> 0x20);
  if (0 < param_23 * param_20) {
    param_5 = param_5 & 0xffffffff;
    param_4 = param_4 & 0xffffffff;
    memset(param_25,0,(ulong)(uint)(param_23 * param_20) << 1);
  }
  uVar1 = (ulong)uVar2 << 0x20;
  FUN_003c3dc0(param_1,param_3,param_2,param_4,param_5,param_20,param_21,param_23,uVar1,param_27,
               param_25,param_26);
  FUN_003c3dc0(param_6,param_8,param_7,param_9,param_10,param_20,param_22,param_23,
               uVar1 & 0xffffffff00000000,param_27,param_25,param_26);
  if (param_12 != 0) {
    thunk_FUN_003cb928(param_12,param_22,param_11,param_20,param_13,param_14,param_25);
  }
  if (param_15 != 0) {
    FUN_003c3e24(param_25,param_15,param_16,param_17,param_18,param_19,param_20,param_23,param_25);
  }
  if (param_24 == 4) {
    thunk_FUN_003c7444(3,param_25,param_20,param_23,param_25);
    return;
  }
  if (param_24 == 6) {
    thunk_FUN_003c6e04(param_25,param_20,param_23,param_25);
    return;
  }
  return;
}

