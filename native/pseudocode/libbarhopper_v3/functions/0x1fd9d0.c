// rea decompile_all
// name: FUN_001fd9d0
// address: 0x1fd9d0
// body: available
// range: 0x1fd9d0-0x1fdaaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001fd9d0(void)

{
  ulong uVar1;
  double *unaff_x19;
  double dVar2;
  double dVar3;
  double dVar4;
  undefined1 auStack_70 [24];
  undefined1 auStack_58 [24];
  
  dVar2 = (double)FUN_001fdc78();
  FUN_001fb58c();
  FUN_001fdc1c();
  FUN_001fdb0c();
  FUN_001fb58c();
  FUN_001fdb00(auStack_58);
  dVar3 = (double)FUN_001f9a5c();
  dVar4 = (double)FUN_001f9a5c(auStack_70);
  if ((dVar4 <= dVar3) &&
     ((dVar3 != dVar4 || (uVar1 = FUN_001fc378(auStack_58,auStack_70), (uVar1 & 1) == 0)))) {
    dVar3 = dVar4;
  }
  FUN_001fdab0();
  dVar4 = (double)FUN_001f988c();
  *unaff_x19 = ((dVar2 * 6.964101615137754 + 6.153480596427404e-15) * SQRT(dVar3) + ABS(dVar4) * 1.5
               ) * 1.1102230246251565e-16;
  return;
}

