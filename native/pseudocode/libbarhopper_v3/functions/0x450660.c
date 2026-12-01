// rea decompile_all
// name: FUN_00450660
// address: 0x450660
// body: available
// range: 0x450660-0x450743 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00450660(long param_1,undefined8 param_2,undefined4 param_3,int param_4)

{
  long lVar1;
  byte bVar2;
  undefined1 local_38 [16];
  int local_28;
  undefined4 uStack_24;
  undefined8 uStack_18;
  
  local_28 = param_4;
  uStack_24 = param_3;
  uStack_18 = param_2;
  FUN_00450744();
  local_38 = FUN_0045eff4();
  FUN_00450760(param_1 + 8,&uStack_18,&uStack_24,&local_28,local_38);
  FUN_004507b4(param_1 + 0x10,*(long *)(param_1 + 8) + 0x3ba8);
  if ((local_28 == 3) && ((DAT_004a1200 & 1) != 0)) {
    FUN_00451d04();
    bVar2 = FUN_004507d0(&DAT_004afcd9,0);
    bVar2 = bVar2 ^ 1;
  }
  else {
    bVar2 = 0;
  }
  *(byte *)(*(long *)(param_1 + 8) + 0x79) = bVar2 & 1;
  *(undefined1 *)(*(long *)(param_1 + 8) + 0x78) = 0;
  *(undefined1 *)(*(long *)(param_1 + 8) + 0x7b) = 0;
  *(undefined1 *)(*(long *)(param_1 + 8) + 0x7a) = 0;
  lVar1 = param_1 + 0x10 + *(long *)(*(long *)(param_1 + 0x10) + -0x18);
  *(uint *)(lVar1 + 8) = *(uint *)(lVar1 + 8) | 0x201;
  FUN_004507dc(param_1);
  return;
}

