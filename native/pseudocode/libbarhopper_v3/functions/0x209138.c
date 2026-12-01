// rea decompile_all
// name: FUN_00209138
// address: 0x209138
// body: available
// range: 0x209138-0x20922b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00209138(long param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined1 auStack_68 [8];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0x3ff0000000000000;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0xc00921fb54442d18;
  *(undefined8 *)(param_1 + 0x48) = 0x400921fb54442d18;
  lVar2 = *(long *)(param_1 + 8);
  iVar1 = 0;
  for (lVar4 = 0; lVar4 < (int)((ulong)(*(long *)(param_1 + 0x10) - lVar2) >> 3); lVar4 = lVar4 + 1)
  {
    lVar3 = *(long *)(lVar2 + lVar4 * 8);
    if (*(int *)(lVar3 + 8) == 0) {
      FUN_0020cc00(auStack_68,*(undefined8 *)(lVar3 + 0x38));
      FUN_001ffd4c();
      *(undefined8 *)(param_1 + 0x40) = uStack_58;
      *(undefined8 *)(param_1 + 0x38) = local_60;
      *(undefined8 *)(param_1 + 0x50) = uStack_48;
      *(undefined8 *)(param_1 + 0x48) = uStack_50;
      lVar2 = *(long *)(param_1 + 8);
      iVar1 = *(int *)(param_1 + 0x24);
    }
    iVar1 = iVar1 + *(int *)(*(long *)(lVar2 + lVar4 * 8) + 0xc);
    *(int *)(param_1 + 0x24) = iVar1;
  }
  FUN_002061c8(auStack_68,param_1 + 0x30);
  FUN_0020cb58(uStack_50,local_60);
  return;
}

