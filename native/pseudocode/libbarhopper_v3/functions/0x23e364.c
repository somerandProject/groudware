// rea decompile_all
// name: FUN_0023e364
// address: 0x23e364
// body: available
// range: 0x23e364-0x23e3af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0023e364(ulong *param_1)

{
  undefined8 uVar1;
  ulong uVar2;
  long lVar3;
  bool bVar4;
  ulong uVar5;
  char *pcVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  
  uVar5 = *param_1;
  if ((uVar5 & 1) != 0) {
    uVar2 = (ulong)(*(byte *)(uVar5 + 7) >> 1);
    lVar3 = uVar5 + 8;
    if ((*(byte *)(uVar5 + 7) & 1) != 0) {
      uVar2 = *(ulong *)(uVar5 + 0xf);
      lVar3 = *(long *)(uVar5 + 0x17);
    }
    auVar8._8_8_ = uVar2;
    auVar8._0_8_ = lVar3;
    return auVar8;
  }
  pcVar6 = "Status accessed after move.";
  bVar4 = (uVar5 & 3) != 2;
  if (bVar4) {
    pcVar6 = (char *)0x0;
  }
  uVar1 = 0x1b;
  if (bVar4) {
    uVar1 = 0;
  }
  auVar7._8_8_ = uVar1;
  auVar7._0_8_ = pcVar6;
  return auVar7;
}

