// rea decompile_all
// name: FUN_0022f680
// address: 0x22f680
// body: available
// range: 0x22f680-0x22f767 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022f680(long *param_1,undefined4 param_2,undefined8 *param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint extraout_var;
  uint uVar4;
  undefined1 auStack_70 [24];
  undefined1 auStack_58 [24];
  
  (**(code **)(*param_1 + 0x38))();
  iVar3 = (**(code **)(*param_1 + 0x20))(param_1);
  uVar2 = extraout_var;
  if (iVar3 == 1) {
    uVar2 = extraout_var + 1;
  }
  param_3[1] = *param_3;
  FUN_0020691c(param_3,(long)(int)uVar2);
  bVar1 = (uVar2 & 1) != 0;
  if (bVar1) {
    FUN_0022f850(*param_1,param_1,param_2,0);
    FUN_001bf1cc(param_3,auStack_70);
  }
  for (uVar4 = (uint)bVar1; (int)uVar4 < (int)uVar2; uVar4 = uVar4 + 2) {
    FUN_0022f850(*param_1,param_1,param_2,uVar4);
    FUN_00206980(param_3,auStack_70);
    FUN_00206980(param_3,auStack_58);
  }
  return;
}

