// rea decompile_all
// name: FUN_0024c7e4
// address: 0x24c7e4
// body: available
// range: 0x24c7e4-0x24c883 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_0024c7e4(long param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  bool bVar1;
  undefined4 uVar2;
  long *plVar3;
  long lVar4;
  undefined1 auVar5 [16];
  long local_50;
  long lStack_48;
  undefined1 local_40;
  undefined8 local_38;
  
  plVar3 = (long *)FUN_001d3fb0(param_1,&local_38,param_2);
  lVar4 = *plVar3;
  bVar1 = lVar4 == 0;
  if (bVar1) {
    lVar4 = FUN_004855e0(0x28);
    uVar2 = *(undefined4 *)*param_4;
    *(undefined1 *)(lVar4 + 0x20) = 0;
    *(undefined4 *)(lVar4 + 0x1c) = uVar2;
    local_40 = 1;
    local_50 = lVar4;
    lStack_48 = param_1 + 8;
    FUN_001c84e4(param_1,local_38,plVar3,lVar4);
    local_50 = 0;
    FUN_001c6380(&local_50);
  }
  auVar5[8] = bVar1;
  auVar5._0_8_ = lVar4;
  auVar5._9_7_ = 0;
  return auVar5;
}

