// rea decompile_all
// name: FUN_001cbf98
// address: 0x1cbf98
// body: available
// range: 0x1cbf98-0x1cc023 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001cbf98(void)

{
  uint uVar1;
  undefined1 in_ZR;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int unaff_w19;
  uint unaff_w23;
  uint unaff_w24;
  undefined1 auVar5 [16];
  
  auVar5 = FUN_001cc504();
  uVar2 = FUN_001cc5dc(auVar5._0_8_,auVar5._8_8_,unaff_w19 + -2);
  FUN_001cc148();
  FUN_001cc578();
  uVar1 = unaff_w23;
  if ((bool)in_ZR) {
    uVar1 = 0;
  }
  uVar3 = FUN_001cc148();
  FUN_001cc148();
  FUN_001cc610();
  if ((bool)in_ZR) {
    unaff_w23 = 0;
  }
  uVar4 = FUN_001cc148();
  FUN_001c86f0(unaff_w23 & 0xfffffffe | uVar4 & 1 |
               (uVar1 & 0x3fffffc0) << 2 |
               (uVar1 & 2 | uVar3 & 1) << 2 | (unaff_w24 & 0xe | uVar2 & 1) << 4);
  return;
}

