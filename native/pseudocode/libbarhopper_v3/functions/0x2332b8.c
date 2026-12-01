// rea decompile_all
// name: FUN_002332b8
// address: 0x2332b8
// body: available
// range: 0x2332b8-0x23336b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_002332b8(long param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  int extraout_w8;
  int extraout_w9;
  int extraout_w10;
  undefined1 auVar6 [16];
  
  if (*(int *)(param_1 + 4) != 0x7ffffffe) {
    auVar6 = FUN_002334f4();
    lVar5 = auVar6._8_8_;
    lVar3 = auVar6._0_8_;
    if (extraout_w9 != extraout_w10) {
      if (extraout_w8 == extraout_w10 || extraout_w9 == 0x7ffffffe) {
        return 1;
      }
      iVar1 = FUN_00232a3c();
      iVar2 = FUN_00232a3c(lVar5);
      if (iVar1 - iVar2 != 0) {
        return (ulong)((uint)(iVar1 - iVar2) >> 0x1f);
      }
      if (*(int *)(lVar3 + 4) < *(int *)(lVar5 + 4)) {
        iVar1 = FUN_00233224(lVar5,lVar3);
        return (ulong)(0 < iVar1);
      }
      uVar4 = FUN_00233224(lVar3,lVar5);
      return uVar4 >> 0x1f & 1;
    }
  }
  return 0;
}

