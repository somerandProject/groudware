// rea decompile_all
// name: FUN_0023af58
// address: 0x23af58
// body: available
// range: 0x23af58-0x23b033 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0023af58(undefined8 param_1,long param_2)

{
  int iVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  uVar9 = *(undefined4 *)(param_2 + 0x30);
  uVar2 = *(undefined1 *)(param_2 + 0x28);
  uVar3 = *(undefined1 *)(param_2 + 0x40);
  uVar4 = FUN_001ab8ec(*(undefined4 *)(param_2 + 0x34));
  uVar5 = FUN_001ab8ec(*(undefined4 *)(param_2 + 0x38));
  uVar6 = FUN_001ab8ec(*(undefined4 *)(param_2 + 0x3c));
  iVar1 = *(int *)(param_2 + 0x2c);
  uVar7 = FUN_0023af2c(param_1,*(ulong *)(param_2 + 0x18) & 0xfffffffffffffff8);
  uVar8 = FUN_0023c67c(*(undefined8 *)(param_2 + 0x20),param_1);
  uVar9 = FUN_0023b034(param_1,uVar2,uVar3,uVar9,uVar4,uVar5,uVar6,iVar1 == 1,uVar7,uVar8);
  return uVar9;
}

