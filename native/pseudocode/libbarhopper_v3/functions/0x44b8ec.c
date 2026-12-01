// rea decompile_all
// name: FUN_0044b8ec
// address: 0x44b8ec
// body: available
// range: 0x44b8ec-0x44b9eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0044b8ec(ulong *param_1,undefined8 param_2,long param_3)

{
  ulong uVar1;
  undefined1 *puVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  
  puVar2 = (undefined1 *)*param_1;
  if (puVar2 != &DAT_004afa30 && ((ulong)puVar2 & 7) != 1) {
    return (ulong)puVar2 & 0xfffffffffffffff8;
  }
  if ((undefined1 *)*param_1 != &DAT_004afa30) {
    uVar1 = *param_1 & 0xfffffffffffffff8;
    if (uVar1 != 0) {
      FUN_0044ed88(param_3,uVar1,&LAB_001b6f1c);
    }
    *param_1 = uVar1 | 5;
    return uVar1;
  }
  if (param_3 == 0) {
    uVar1 = FUN_004855e0(0x18);
    FUN_001aa10c();
    uVar3 = uVar1 | 6;
  }
  else {
    auVar4 = thunk_FUN_0044ec4c(param_3,0x18,0);
    uVar1 = auVar4._0_8_;
    *auVar4._8_8_ = uVar1;
    auVar4._8_8_[1] = (ulong)&LAB_001b6f1c;
    FUN_001aa10c();
    uVar3 = uVar1 | 5;
  }
  *param_1 = uVar3;
  return uVar1;
}

