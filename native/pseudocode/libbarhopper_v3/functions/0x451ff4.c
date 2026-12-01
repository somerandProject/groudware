// rea decompile_all
// name: FUN_00451ff4
// address: 0x451ff4
// body: available
// range: 0x451ff4-0x4520c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00451ff4(char *param_1,byte param_2)

{
  byte *pbVar1;
  char *__s;
  size_t sVar2;
  ulong uVar3;
  byte *pbVar4;
  byte bVar5;
  undefined1 auVar6 [16];
  undefined1 auStack_68 [24];
  undefined1 auStack_50 [24];
  byte local_38 [16];
  ulong local_28;
  byte local_14 [4];
  
  local_14[0] = param_2 & 1;
  __s = getenv(param_1);
  bVar5 = param_2 & 1;
  if (__s != (char *)0x0) {
    FUN_001aa10c(local_38);
    sVar2 = strlen(__s);
    uVar3 = FUN_00455410(__s,sVar2,local_14,local_38);
    if ((uVar3 & 1) == 0) {
      FUN_001aa058(auStack_50,"Check absl::ParseFlag(val, &dflt, &err) failed: ");
      uVar3 = (ulong)local_38 | 1;
      if ((local_38[0] & 1) != 0) {
        uVar3 = local_28;
      }
      FUN_001aa058(auStack_68,uVar3);
      thunk_FUN_001c23e8(auStack_50,auStack_68);
      FUN_00485e08(auStack_68);
      auVar6 = (*(code *)PTR_FUN_004a17f8)(3,"base/logging_flags.cc",0x1c,auStack_50);
      pbVar4 = auVar6._8_8_;
      uVar3 = *(ulong *)(pbVar4 + 8);
      pbVar1 = *(byte **)(pbVar4 + 0x10);
      if ((*pbVar4 & 1) == 0) {
        pbVar1 = pbVar4 + 1;
        uVar3 = (ulong)(*pbVar4 >> 1);
      }
      uVar3 = FUN_00486318(auVar6._0_8_,pbVar1,uVar3);
      return uVar3;
    }
    FUN_00485e08(local_38);
    bVar5 = local_14[0];
  }
  return (ulong)(bVar5 != 0);
}

