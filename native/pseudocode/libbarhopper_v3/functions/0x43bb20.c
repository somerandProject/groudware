// rea decompile_all
// name: FUN_0043bb20
// address: 0x43bb20
// body: available
// range: 0x43bb20-0x43bc53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0043bb20(long param_1)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  long lVar4;
  int *piVar5;
  int *local_58;
  int *piStack_50;
  
  FUN_0043be40(&local_58);
  piVar1 = piStack_50;
  for (piVar5 = local_58; uVar2 = piVar1 == piVar5, !(bool)uVar2; piVar5 = piVar5 + 1) {
    FUN_001b379c(*(undefined8 *)(param_1 + 0x10),(long)*piVar5);
    FUN_0043c988();
    if ((((bool)uVar2) && (*(long *)(*(long *)(param_1 + 0x18) + (long)*piVar5 * 0x20 + 8) != 0)) &&
       (iVar3 = FUN_0043cd90(param_1 + 0x60,*(undefined8 *)(param_1 + 8)), iVar3 != 0))
    goto LAB_0043bc30;
  }
  for (piVar5 = local_58; piStack_50 != piVar5; piVar5 = piVar5 + 1) {
    lVar4 = FUN_001b379c(*(undefined8 *)(param_1 + 0x10),(long)*piVar5);
    iVar3 = *(int *)(lVar4 + 0x20);
    if (iVar3 == 2) {
      FUN_0043c96c(*(undefined8 *)(param_1 + 0x30));
      iVar3 = FUN_0043cb24(param_1 + 0x60);
      if (iVar3 != 0) goto LAB_0043bc30;
      iVar3 = *(int *)(lVar4 + 0x20);
    }
    if ((iVar3 == 3) && (*(long *)(*(long *)(param_1 + 0x18) + (long)*piVar5 * 0x20 + 8) == 0)) {
      FUN_0043c96c(*(undefined8 *)(param_1 + 0x30));
      iVar3 = FUN_0043cb24(param_1 + 0xa8);
      if (iVar3 != 0) goto LAB_0043bc30;
    }
  }
  iVar3 = 0;
LAB_0043bc30:
  FUN_001ab3e8(&local_58);
  return iVar3;
}

