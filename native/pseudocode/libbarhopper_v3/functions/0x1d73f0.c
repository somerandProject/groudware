// rea decompile_all
// name: FUN_001d73f0
// address: 0x1d73f0
// body: available
// range: 0x1d73f0-0x1d74b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d73f0(undefined1 *param_1,long *param_2,undefined8 param_3)

{
  undefined8 uVar1;
  long extraout_x8;
  long lVar2;
  ulong uVar3;
  undefined1 auStack_70 [24];
  undefined1 auStack_58 [24];
  
  FUN_001aa10c(param_1);
  lVar2 = 0;
  for (uVar3 = 0; uVar3 < (ulong)((param_2[1] - *param_2) / 0x18); uVar3 = uVar3 + 1) {
    uVar1 = FUN_001d81f8(*param_1,auStack_70);
    if (extraout_x8 == 0) {
      FUN_001aa058(uVar1,&DAT_0013724d);
    }
    else {
      FUN_00485d68(uVar1,param_3);
    }
    FUN_001cb574(auStack_58,auStack_70,*param_2 + lVar2);
    FUN_001c23e8(param_1,auStack_58);
    FUN_001d8218();
    FUN_00485e08(auStack_70);
    lVar2 = lVar2 + 0x18;
  }
  return;
}

