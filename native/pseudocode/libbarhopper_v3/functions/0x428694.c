// rea decompile_all
// name: FUN_00428694
// address: 0x428694
// body: available
// range: 0x428694-0x42876b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00428694(byte *param_1,byte *param_2,undefined8 *param_3)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  
  if ((((param_1 + 0xd != param_2) || ((*param_1 & 0xdf) != 0x55)) ||
      ((*(uint *)(param_1 + 1) & 0xdfdfdfdf) != 0x4556494e)) ||
     ((*(uint *)(param_1 + 5) & 0xdfdfdfdf) != 0x4c415352)) {
    return 0;
  }
  uVar5 = param_1[9] - 0x30;
  if (uVar5 < 10) {
    iVar3 = 0;
    lVar1 = 0;
    do {
      lVar4 = lVar1;
      iVar3 = uVar5 + iVar3 * 10;
      if (lVar4 == 3) {
        *(int *)(param_3 + 1) = iVar3;
        bVar2 = false;
        *param_3 = 0x600000003;
        *(undefined8 *)((long)param_3 + 0xc) = 0;
        goto LAB_00428764;
      }
      uVar5 = param_1[lVar4 + 10] - 0x30;
      lVar1 = lVar4 + 1;
    } while (uVar5 < 10);
    bVar2 = lVar4 + 9U < 0xc;
  }
  else {
    bVar2 = true;
  }
LAB_00428764:
  return bVar2 ^ 1;
}

