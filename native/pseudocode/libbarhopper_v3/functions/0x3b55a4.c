// rea decompile_all
// name: FUN_003b55a4
// address: 0x3b55a4
// body: available
// range: 0x3b55a4-0x3b57a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3b5770 to 0x3b5f14 FUN_003b5f14 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3b57a4 to 0x3b6320 FUN_003b6320 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b55a4(int param_1,int param_2,long param_3,int param_4,long param_5)

{
  long lVar1;
  
  if (param_1 == 0x200) {
    param_5 = param_5 + (long)param_4 * 8;
    FUN_003b8628(0x80,param_3);
    FUN_003b8470(param_3);
    FUN_003b84d8(param_3 + 0x100);
    FUN_003b8470(param_3 + 0x200);
    FUN_003b8470(param_3 + 0x300);
    lVar1 = param_5 + -0x400;
    FUN_003b783c(0x80,param_3 + 0x400,lVar1);
    FUN_003b8470(param_3 + 0x400);
    FUN_003b84d8(param_3 + 0x500);
    FUN_003b8470(param_3 + 0x600);
    FUN_003b84d8(param_3 + 0x700);
    FUN_003b8628(0x80,param_3 + 0x800);
    FUN_003b8470(param_3 + 0x800);
    FUN_003b84d8(param_3 + 0x900);
    FUN_003b8470(param_3 + 0xa00);
    FUN_003b8470(param_3 + 0xb00);
    if (param_2 == 0) {
      FUN_003b783c(0x80,param_3 + 0xc00,lVar1);
      FUN_003b84d8(param_3 + 0xf00);
    }
    else {
      FUN_003b8628();
      FUN_003b8470(param_3 + 0xf00);
    }
    FUN_003b8470(param_3 + 0xc00);
    FUN_003b84d8(param_3 + 0xd00);
    FUN_001c86f0(param_3 + 0xe00,param_5 + -0x40);
    FUN_003b5f14();
    return;
  }
  param_5 = param_5 + (long)param_4 * 8;
  FUN_003b8620(0x40,param_3);
  FUN_003b8478(param_3);
  FUN_003b8530(param_3 + 0x80);
  FUN_003b8478(param_3 + 0x100);
  FUN_003b8478(param_3 + 0x180);
  lVar1 = param_5 + -0x200;
  FUN_003b783c(0x40,param_3 + 0x200,lVar1);
  FUN_003b8478(param_3 + 0x200);
  FUN_003b8530(param_3 + 0x280);
  FUN_003b8478(param_3 + 0x300);
  FUN_003b8530(param_3 + 0x380);
  FUN_003b8620(0x40,param_3 + 0x400);
  FUN_003b8478(param_3 + 0x400);
  FUN_003b8530(param_3 + 0x480);
  FUN_003b8478(param_3 + 0x500);
  FUN_003b8478(param_3 + 0x580);
  if (param_2 == 0) {
    FUN_003b783c(0x40,param_3 + 0x600,lVar1);
    FUN_003b8530(param_3 + 0x780);
  }
  else {
    FUN_003b8620();
    FUN_003b8478(param_3 + 0x780);
  }
  FUN_003b8478(param_3 + 0x600);
  FUN_003b8530(param_3 + 0x680);
  FUN_001c86f0(param_3 + 0x700,param_5 + -0x40);
  FUN_003b6320();
  return;
}

