// rea decompile_all
// name: FUN_001d758c
// address: 0x1d758c
// body: available
// range: 0x1d758c-0x1d760b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1d7608 to 0x4867e0 FUN_004867e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d758c(byte *param_1)

{
  byte *pbVar1;
  ulong uVar2;
  ulong uVar3;
  
  if ((*param_1 & 1) == 0) {
    uVar2 = (ulong)(*param_1 >> 1);
  }
  else {
    uVar2 = (ulong)*(uint *)(param_1 + 8);
  }
  uVar3 = 0;
  if ((int)uVar2 < 1) {
    uVar2 = 0;
  }
  do {
    if (uVar2 == uVar3) {
LAB_001d75f0:
      FUN_004867e0(param_1,0,uVar2);
      return;
    }
    pbVar1 = (byte *)FUN_00486958(param_1,uVar3);
    if (((byte)(&DAT_001417b3)[*pbVar1] >> 3 & 1) == 0) {
      uVar2 = uVar3;
      goto LAB_001d75f0;
    }
    uVar3 = uVar3 + 1;
  } while( true );
}

