// rea decompile_all
// name: FUN_0045edac
// address: 0x45edac
// body: available
// range: 0x45edac-0x45ee63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x45ede8 to 0x1ab8ec FUN_001ab8ec (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045edac(void)

{
  ulong uVar1;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 in_x3;
  undefined *puVar2;
  char *pcVar3;
  char *pcVar4;
  
  uVar1 = FUN_0045ea60(FUN_0045e9d8);
  if ((uVar1 & 1) == 0) {
    FUN_0045ef30();
    puVar2 = &DAT_0012b000;
    pcVar3 = "rParametersReadOnly is disallowed when graph is immutable.";
    FUN_0045ef24();
    FUN_00464c60(3,extraout_x1,0x79,in_x3,puVar2 + 0x41,pcVar3 + 0x24d);
  }
  uVar1 = FUN_0045eb58(FUN_0045ea00);
  if ((uVar1 & 1) == 0) {
    FUN_0045ef30();
    pcVar3 = "es in node %d";
    pcVar4 = "rParametersReadOnly is disallowed when graph is immutable.";
    FUN_0045ef24();
    FUN_00464c60(3,extraout_x1_00,0x7a,in_x3,pcVar3 + 0xf99,pcVar4 + 0x24d);
  }
  uVar1 = FUN_0045eb6c(FUN_0045ea48);
  if ((uVar1 & 1) == 0) {
    FUN_0045ef30();
    pcVar3 = "puts";
    pcVar4 = "rParametersReadOnly is disallowed when graph is immutable.";
    FUN_0045ef24();
    FUN_00464c60(3,extraout_x1_01,0x7b,in_x3,pcVar3 + 0xcaa,pcVar4 + 0x24d);
  }
  FUN_001ab8ec();
  FUN_001ab8ec();
  return;
}

