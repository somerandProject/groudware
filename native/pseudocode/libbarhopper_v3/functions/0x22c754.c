// rea decompile_all
// name: FUN_0022c754
// address: 0x22c754
// body: available
// range: 0x22c754-0x22c827 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0022c754(void)

{
  undefined1 uVar1;
  bool bVar2;
  undefined1 auStack_e0 [32];
  undefined1 auStack_c0 [32];
  undefined1 auStack_a0 [32];
  int local_80;
  undefined4 local_7c;
  int local_60;
  uint local_5c;
  int local_40;
  uint local_3c;
  
  FUN_001fc448(auStack_e0);
  FUN_00232994(&local_40,auStack_e0);
  if (((local_3c | 2) == 0x7fffffff) || (local_40 == 0)) {
    FUN_00232994(&local_60,auStack_c0);
    uVar1 = (local_5c | 2) == 0x7fffffff;
    if (((bool)uVar1) || (local_60 == 0)) {
      FUN_00232994(&local_80,auStack_a0);
      FUN_0022dc58(local_7c);
      bVar2 = (bool)uVar1 || local_80 == 0;
      FUN_0022dd98();
    }
    else {
      bVar2 = false;
    }
    FUN_0022dc68(&local_60);
  }
  else {
    bVar2 = false;
  }
  FUN_0022dc68(&local_40);
  FUN_0022de74();
  return bVar2;
}

