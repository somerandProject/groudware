// rea decompile_all
// name: FUN_00453530
// address: 0x453530
// body: available
// range: 0x453530-0x453607 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x453604 to 0x45ef84 FUN_0045ef84 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00453530(char *param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  long extraout_x1;
  undefined4 local_28;
  undefined4 uStack_24;
  char *local_20;
  undefined8 uStack_18;
  
  local_20 = param_1;
  uStack_18 = param_2;
  FUN_0045c6a4();
  lVar3 = FUN_004536c4(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10),&uStack_18);
  if (*(long *)(param_1 + 0x10) == lVar3) {
    FUN_001ae3dc(param_1 + 8,&uStack_18);
    FUN_0045d7e0(local_20);
    return;
  }
  FUN_004536ec(&local_20);
  local_20 = "base/log_sink.cc";
  local_28 = 0xa7;
  uStack_24 = 3;
  FUN_004536f4(&PTR_FUN_004a17f8,&uStack_24,&local_20,&local_28,
               "Duplicate log sinks are not supported");
  iVar1 = *(int *)(extraout_x1 + 0x28);
  iVar2 = FUN_00453f14();
  if ((iVar1 < iVar2) && (uVar4 = FUN_0045ef78(), (uVar4 & 1) != 0)) {
    return;
  }
  FUN_0045ef84(*(undefined8 *)(extraout_x1 + 0x48),*(long *)(extraout_x1 + 0x50) + -1,
               *(undefined4 *)(extraout_x1 + 0x28));
  return;
}

