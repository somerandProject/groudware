// rea decompile_all
// name: FUN_0024dda8
// address: 0x24dda8
// body: available
// range: 0x24dda8-0x24ddc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024dda8(void)

{
  long unaff_x19;
  undefined8 *unaff_x20;
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  uVar7 = unaff_x20[1];
  uVar5 = *unaff_x20;
  uVar3 = unaff_x20[3];
  uVar1 = unaff_x20[2];
  uVar6 = *(undefined8 *)(unaff_x19 + -0x20);
  uVar4 = *(undefined8 *)(unaff_x19 + -8);
  uVar2 = *(undefined8 *)(unaff_x19 + -0x10);
  unaff_x20[1] = *(undefined8 *)(unaff_x19 + -0x18);
  *unaff_x20 = uVar6;
  unaff_x20[3] = uVar4;
  unaff_x20[2] = uVar2;
  *(undefined8 *)(unaff_x19 + -0x18) = uVar7;
  *(undefined8 *)(unaff_x19 + -0x20) = uVar5;
  *(undefined8 *)(unaff_x19 + -8) = uVar3;
  *(undefined8 *)(unaff_x19 + -0x10) = uVar1;
  return;
}

