// rea decompile_all
// name: FUN_0022d384
// address: 0x22d384
// body: available
// range: 0x22d384-0x22d49f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0022d384(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  int iVar1;
  undefined1 auVar2 [16];
  undefined1 auStack_1c0 [96];
  undefined1 auStack_160 [96];
  undefined1 local_100 [16];
  undefined8 uStack_f0;
  undefined8 local_e0;
  undefined1 local_a0 [16];
  undefined8 uStack_90;
  undefined8 local_80;
  
  iVar1 = FUN_0022bf48(param_7,param_4,param_5);
  if (iVar1 < 0) {
    iVar1 = 1;
  }
  else {
    auVar2 = FUN_001fdc1c();
    iVar1 = FUN_0022ab34(param_1,auVar2._0_8_,auVar2._8_8_,param_6,param_7);
    if (iVar1 == 3) {
      local_a0 = thunk_FUN_001fcefc(param_4);
      uStack_90 = param_2;
      local_80 = param_3;
      local_100 = thunk_FUN_001fcefc(param_5);
      uStack_f0 = param_2;
      local_e0 = param_3;
      FUN_0022dc70(param_6);
      FUN_0022dda0();
      iVar1 = FUN_0022af84();
      if (iVar1 == 3) {
        FUN_001fcf8c(local_a0,param_4);
        FUN_001fcf8c(local_100,param_5);
        FUN_001fcf8c(auStack_160,param_6);
        FUN_001fcf8c(auStack_1c0,param_7);
        FUN_0022dfc4();
        FUN_0022dda0();
        iVar1 = FUN_0022ce68();
        FUN_0022de10();
        FUN_0022df3c();
        FUN_0022dfbc();
        FUN_0022e178();
        FUN_0022de7c();
      }
    }
  }
  return iVar1;
}

