// rea decompile_all
// name: FUN_0020feb0
// address: 0x20feb0
// body: available
// range: 0x20feb0-0x20ff93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x20ff90 to 0x1fae68 FUN_001fae68 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0020feb0(undefined4 *param_1,undefined4 *param_2,long *param_3,undefined8 param_4,
                 undefined8 param_5)

{
  undefined4 uVar1;
  undefined1 uVar2;
  long lVar3;
  long extraout_x8;
  long extraout_x8_00;
  long lVar4;
  long extraout_x9;
  long extraout_x9_00;
  undefined4 *local_28;
  
  uVar1 = *param_2;
  uVar2 = *(undefined1 *)(param_2 + 1);
  *(long **)(param_1 + 2) = param_3;
  *(undefined8 *)(param_1 + 4) = param_4;
  *(undefined8 *)(param_1 + 6) = param_5;
  *(undefined1 *)(param_1 + 1) = uVar2;
  *param_1 = uVar1;
  FUN_001bdb2c(param_1 + 8,param_3[1] - *param_3 >> 3);
  FUN_00213ff0(*(undefined8 *)(param_1 + 2),param_1 + 0xe);
  FUN_001bdb2c();
  *(undefined8 *)(param_1 + 0x16) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x24) = 0;
  *(undefined8 *)(param_1 + 0x1e) = 0;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  *(undefined8 *)(param_1 + 0x22) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x1a) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  lVar3 = *(long *)(param_1 + 8);
  lVar4 = *(long *)(param_1 + 10);
  while (lVar4 != lVar3) {
    FUN_00214154();
    lVar3 = extraout_x8;
    lVar4 = extraout_x9;
  }
  local_28 = param_1;
  FUN_00212a34(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 10),&local_28);
  lVar3 = *(long *)(param_1 + 0xe);
  lVar4 = *(long *)(param_1 + 0x10);
  while (lVar4 != lVar3) {
    FUN_00214154();
    lVar3 = extraout_x8_00;
    lVar4 = extraout_x9_00;
  }
  local_28 = param_1;
  FUN_002130ec(*(undefined8 *)(param_1 + 0xe),*(undefined8 *)(param_1 + 0x10),&local_28);
  FUN_00213ff0(*(undefined8 *)(param_1 + 2),param_1 + 0x14);
  FUN_001f9174();
  FUN_00213ff0(*(undefined8 *)(param_1 + 2),param_1 + 0x1a);
  FUN_001ce3a4();
  FUN_001fae68();
  return;
}

