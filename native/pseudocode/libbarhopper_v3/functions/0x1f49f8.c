// rea decompile_all
// name: FUN_001f49f8
// address: 0x1f49f8
// body: available
// range: 0x1f49f8-0x1f4aab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_001f49f8(long param_1,undefined8 param_2)

{
  int iVar1;
  bool bVar2;
  byte bVar3;
  byte bVar4;
  int extraout_w8;
  long extraout_x9;
  int iVar5;
  undefined1 auStack_c0 [112];
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  bVar2 = *(int *)(param_1 + 0xc) == 2;
  if (*(int *)(param_1 + 0xc) < 3) {
    FUN_001f9cb4();
    bVar3 = !bVar2;
  }
  else {
    uStack_48 = 0x3f653cc5488bec88;
    local_50 = 0xbf847a99aa86ed3b;
    local_40 = 0x3fefff901a72d2ac;
    FUN_001fddb4(auStack_c0,&local_50,param_2,*(undefined8 *)(param_1 + 0x10));
    bVar3 = *(char *)(param_1 + 0x1a) != '\0';
    for (iVar5 = 1; iVar1 = iVar5 - *(int *)(param_1 + 0xc),
        iVar1 == 0 || iVar5 < *(int *)(param_1 + 0xc); iVar5 = iVar5 + 1) {
      FUN_001f9ce0(iVar1);
      bVar4 = FUN_001fdd7c(auStack_c0,extraout_x9 + (long)extraout_w8 * 0x18);
      bVar3 = bVar3 ^ bVar4;
    }
  }
  return bVar3 & 1;
}

