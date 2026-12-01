// rea decompile_all
// name: FUN_00231c54
// address: 0x231c54
// body: available
// range: 0x231c54-0x231d87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00231c54(undefined8 param_1,int param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  undefined4 uVar7;
  ulong *unaff_x22;
  ulong local_68;
  uint local_58;
  uint uStack_54;
  
  uVar7 = FUN_00232314(param_1,&uStack_54,&local_58);
  uVar3 = 1 << (ulong)(0x1dU - param_2 & 0x1f);
  local_68 = 1L << ((ulong)(param_2 * -2 + 0x3c) & 0x3f);
  local_68 = *unaff_x22 & -local_68 | local_68;
  bVar5 = (uStack_54 & uVar3) != 0;
  bVar4 = (int)(uVar3 * 2) <= (int)uStack_54;
  if (bVar5) {
    bVar4 = (int)(uStack_54 + uVar3 * 2) < 0x40000000;
  }
  iVar1 = uVar3 * -2;
  if (bVar5) {
    iVar1 = uVar3 * 2;
  }
  bVar6 = (local_58 & uVar3) != 0;
  bVar5 = (int)(uVar3 * 2) <= (int)local_58;
  if (bVar6) {
    bVar5 = (int)(local_58 + uVar3 * 2) < 0x40000000;
  }
  iVar2 = uVar3 * -2;
  if (bVar6) {
    iVar2 = uVar3 * 2;
  }
  FUN_001ae3fc(param_3,&local_68);
  FUN_00231c48(uVar7,iVar1 + uStack_54,local_58,bVar4);
  FUN_002322d8();
  FUN_00231c48(uVar7,uStack_54,iVar2 + local_58,bVar5);
  FUN_002322d8();
  if ((bVar4 != false) || (bVar5 != false)) {
    FUN_00231c48(uVar7,iVar1 + uStack_54,iVar2 + local_58,bVar4 & bVar5);
    FUN_002322d8();
  }
  return;
}

