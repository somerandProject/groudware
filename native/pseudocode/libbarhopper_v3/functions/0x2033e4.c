// rea decompile_all
// name: FUN_002033e4
// address: 0x2033e4
// body: available
// range: 0x2033e4-0x20348f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x20346c to 0x2034d4 FUN_002034d4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002033e4(void)

{
  int extraout_w1;
  long unaff_x21;
  double dVar1;
  double dVar2;
  double unaff_d8;
  
  FUN_0020514c();
  if (extraout_w1 == 0) {
    if (unaff_d8 <= *(double *)(unaff_x21 + 8)) goto LAB_0020347c;
  }
  else if (*(double *)(unaff_x21 + 0x10) <= unaff_d8) {
LAB_0020347c:
    FUN_001c0cf8();
    return;
  }
  dVar1 = (double)FUN_00203490();
  if (*(double *)(unaff_x21 + 0x20) <= dVar1) {
    dVar1 = *(double *)(unaff_x21 + 0x20);
  }
  dVar2 = dVar1;
  if (dVar1 <= *(double *)(unaff_x21 + 0x18)) {
    dVar2 = *(double *)(unaff_x21 + 0x18);
  }
  FUN_001c0cf8(dVar1,dVar2);
  FUN_002034d4();
  return;
}

