// rea decompile_all
// name: FUN_001e7140
// address: 0x1e7140
// body: available
// range: 0x1e7140-0x1e7243 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_001e7140(void)

{
  byte bVar1;
  ulong uVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  undefined1 auStack_70 [24];
  undefined1 auStack_58 [24];
  undefined1 auStack_40 [24];
  byte local_28 [8];
  ulong local_20;
  
  FUN_001e7244(local_28);
  auVar4 = FUN_001d76a0(local_28);
  FUN_001e7560(local_28[0],auVar4._0_8_,auVar4._8_8_,10);
  uVar2 = FUN_001e2670();
  if ((uVar2 & 1) == 0) {
    uVar2 = (ulong)(local_28[0] >> 1);
    if ((local_28[0] & 1) != 0) {
      uVar2 = local_20;
    }
    FUN_001aa058(auStack_40,"http://");
    uVar3 = FUN_001d7868(local_28,auStack_40);
    if (((uVar3 & 1) == 0) || (uVar2 < 8)) {
      FUN_001aa058(auStack_58,"https://");
      uVar3 = FUN_001d7868(local_28,auStack_58);
      if ((uVar2 < 9) || ((uVar3 & 1) == 0)) {
        FUN_001aa058(auStack_70,&DAT_0013a264);
        bVar1 = FUN_001d7868(local_28,auStack_70);
        bVar1 = 5 < uVar2 & bVar1;
        FUN_001e7588();
      }
      else {
        bVar1 = 1;
      }
      FUN_001d8218();
    }
    else {
      bVar1 = 1;
    }
    FUN_00485e08(auStack_40);
  }
  else {
    bVar1 = 0;
  }
  FUN_00485e08(local_28);
  return bVar1;
}

