// rea decompile_all
// name: FUN_001fbfe8
// address: 0x1fbfe8
// body: available
// range: 0x1fbfe8-0x1fc057 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1fc054 to 0x1fdc00 FUN_001fdc00 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001fbfe8(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined1 (*param_6) [16])

{
  int iVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 local_80 [16];
  undefined8 uStack_70;
  undefined8 local_60;
  undefined1 local_50 [16];
  undefined8 uStack_40;
  undefined8 local_30;
  
  uVar6 = param_3._8_8_;
  uVar5 = param_3._0_8_;
  uVar4 = param_2._8_8_;
  uVar2 = param_2._0_8_;
  FUN_001fc058();
  local_50 = FUN_001fdab0();
  uStack_40 = uVar2;
  local_30 = uVar5;
  local_80 = FUN_001fc150();
  uStack_70 = uVar2;
  local_60 = uVar5;
  auVar3 = FUN_001fc08c(local_50,local_80);
  *param_6 = auVar3;
  *(undefined8 *)(param_6[1] + 8) = uVar4;
  *(undefined8 *)param_6[1] = uVar2;
  *(undefined8 *)(param_6[2] + 8) = uVar6;
  *(undefined8 *)param_6[2] = uVar5;
  uVar2 = FUN_001fc184(param_6);
  iVar1 = FUN_0048c1ec(uVar2,0x4a530d47d807c5eb);
  FUN_001fdc00(-1 < iVar1);
  return;
}

