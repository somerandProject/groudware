// rea decompile_all
// name: FUN_0048c1ec
// address: 0x48c1ec
// body: available
// range: 0x48c1ec-0x48c2df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0048c1ec(undefined1 param_1 [16],undefined1 param_2 [16])

{
  bool bVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  
  uVar8 = param_2._8_8_;
  uVar7 = param_2._0_8_;
  uVar6 = param_1._8_8_;
  uVar5 = param_1._0_8_;
  uVar2 = 0xffffffff;
  uVar3 = uVar6 & 0x7fffffffffffffff;
  bVar1 = uVar5 != 0;
  if (uVar3 != 0x7fff000000000000) {
    bVar1 = 0x7fff000000000000 < uVar3;
  }
  if (!bVar1) {
    uVar4 = uVar8 & 0x7fffffffffffffff;
    bVar1 = uVar7 != 0;
    if (uVar4 != 0x7fff000000000000) {
      bVar1 = 0x7fff000000000000 < uVar4;
    }
    if (!bVar1) {
      if ((uVar7 == 0 && uVar5 == 0) && (uVar4 == 0 && uVar3 == 0)) {
        return 0;
      }
      if (-1 < (long)(uVar8 & uVar6)) {
        bVar1 = uVar5 < uVar7;
        if (uVar6 != uVar8) {
          bVar1 = (long)uVar6 < (long)uVar8;
        }
        if (bVar1) {
          return 0xffffffff;
        }
        return (ulong)(uVar5 != uVar7 || uVar6 != uVar8);
      }
      bVar1 = uVar7 < uVar5;
      if (uVar6 != uVar8) {
        bVar1 = (long)uVar8 < (long)uVar6;
      }
      if (bVar1) {
        return 0xffffffff;
      }
      uVar2 = (ulong)(uVar5 != uVar7 || uVar6 != uVar8);
    }
  }
  return uVar2;
}

