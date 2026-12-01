// rea decompile_all
// name: FUN_0046224c
// address: 0x46224c
// body: available
// range: 0x46224c-0x4622db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0046224c(long param_1,long param_2,long param_3)

{
  int iVar1;
  undefined1 uVar2;
  undefined1 auVar3 [16];
  long lVar4;
  undefined1 *puVar5;
  undefined1 auVar6 [16];
  
  auVar3._8_8_ = param_2;
  auVar3._0_8_ = param_1;
  if (param_1 == 0 && param_2 == 0) {
    return 0;
  }
  while( true ) {
    if (auVar3._0_8_ == 0 && auVar3._8_8_ == 0) break;
    auVar6 = FUN_0048d0d4(auVar3._0_8_,auVar3._8_8_,10,0);
    lVar4 = *(long *)(param_3 + 0x58);
    *(long *)(param_3 + 0x58) = lVar4 + -1;
    *(byte *)(lVar4 + -1) = auVar3[0] + auVar6[0] * -10 | 0x30;
    auVar3 = auVar6;
  }
  puVar5 = *(undefined1 **)(param_3 + 0x58);
  iVar1 = *(int *)(param_3 + 0x60);
  uVar2 = *puVar5;
  *(undefined1 **)(param_3 + 0x58) = puVar5 + -1;
  puVar5[-1] = uVar2;
  *(undefined1 *)(*(long *)(param_3 + 0x58) + 1) = 0x2e;
  return iVar1 - (int)puVar5;
}

