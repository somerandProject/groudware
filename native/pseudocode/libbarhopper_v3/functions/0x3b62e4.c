// rea decompile_all
// name: FUN_003b62e4
// address: 0x3b62e4
// body: available
// range: 0x3b62e4-0x3b631f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b62e4(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  uVar1 = *(undefined8 *)(param_1 + 0x10);
  uVar4 = *(undefined8 *)(param_1 + 0x28);
  uVar3 = *(undefined8 *)(param_1 + 0x20);
  uVar6 = *(undefined8 *)(param_1 + 0x38);
  uVar5 = *(undefined8 *)(param_1 + 0x30);
  uVar8 = *(undefined8 *)(param_1 + 0x58);
  uVar7 = *(undefined8 *)(param_1 + 0x50);
  uVar10 = *(undefined8 *)(param_1 + 0x78);
  uVar9 = *(undefined8 *)(param_1 + 0x70);
  uVar12 = *(undefined8 *)(param_1 + 0xb8);
  uVar11 = *(undefined8 *)(param_1 + 0xb0);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_1 + 0x88);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_1 + 0x80);
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_1 + 0x48);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_1 + 0x40);
  *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(param_1 + 0xa8);
  *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(param_1 + 0xa0);
  *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_1 + 200);
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0xc0);
  *(undefined8 *)(param_1 + 0x48) = uVar4;
  *(undefined8 *)(param_1 + 0x40) = uVar3;
  *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(param_1 + 0xe8);
  *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(param_1 + 0xe0);
  *(undefined8 *)(param_1 + 0x88) = uVar2;
  *(undefined8 *)(param_1 + 0x80) = uVar1;
  *(undefined8 *)(param_1 + 0xa8) = uVar8;
  *(undefined8 *)(param_1 + 0xa0) = uVar7;
  *(undefined8 *)(param_1 + 0xb8) = *(undefined8 *)(param_1 + 0xd8);
  *(undefined8 *)(param_1 + 0xb0) = *(undefined8 *)(param_1 + 0xd0);
  *(undefined8 *)(param_1 + 200) = uVar6;
  *(undefined8 *)(param_1 + 0xc0) = uVar5;
  *(undefined8 *)(param_1 + 0xd8) = uVar12;
  *(undefined8 *)(param_1 + 0xd0) = uVar11;
  *(undefined8 *)(param_1 + 0xe8) = uVar10;
  *(undefined8 *)(param_1 + 0xe0) = uVar9;
  return;
}

