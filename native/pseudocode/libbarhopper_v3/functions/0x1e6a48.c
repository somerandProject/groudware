// rea decompile_all
// name: _INIT_3
// address: 0x1e6a48
// body: available
// range: 0x1e6a48-0x1e6b9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_3(void)

{
  bool bVar1;
  undefined8 uVar2;
  long lVar3;
  undefined1 auStack_198 [24];
  undefined1 auStack_180 [24];
  undefined1 auStack_168 [24];
  undefined1 auStack_150 [24];
  undefined1 auStack_138 [24];
  undefined1 auStack_120 [24];
  undefined1 auStack_108 [24];
  undefined1 auStack_f0 [24];
  undefined1 auStack_d8 [24];
  undefined1 auStack_c0 [24];
  undefined1 auStack_a8 [24];
  undefined1 auStack_90 [24];
  undefined1 auStack_78 [24];
  undefined1 auStack_60 [24];
  undefined1 auStack_48 [24];
  
  uVar2 = FUN_004855e0(0x18);
  FUN_001aa058(auStack_198,&DAT_00133c40);
  FUN_001aa058(auStack_180,&DAT_0012b143);
  FUN_001aa058(auStack_168,&DAT_0013962c);
  FUN_001aa058(auStack_150,&DAT_0012fef6);
  FUN_001aa058(auStack_138,&DAT_00137357);
  FUN_001aa058(auStack_120,&DAT_00131745);
  FUN_001aa058(auStack_108,&DAT_0012bda6);
  FUN_001aa058(auStack_f0,&DAT_00123dd4);
  FUN_001aa058(auStack_d8,&DAT_00128078);
  FUN_001aa058(auStack_c0,&DAT_001273cf);
  FUN_001aa058(auStack_a8,&DAT_0012c774);
  FUN_001aa058(auStack_90,&DAT_00131749);
  FUN_001aa058(auStack_78,&DAT_0013a260);
  FUN_001aa058(auStack_60,&DAT_00128bdf);
  FUN_001aa058(auStack_48,&DAT_00136769);
  FUN_001e5ea4(uVar2,auStack_198,0xf);
  lVar3 = 0x150;
  do {
    FUN_00485e08(auStack_198 + lVar3);
    bVar1 = lVar3 != 0;
    lVar3 = lVar3 + -0x18;
  } while (bVar1);
  DAT_004a5948 = uVar2;
  return;
}

