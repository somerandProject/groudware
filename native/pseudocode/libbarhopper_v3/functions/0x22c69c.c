// rea decompile_all
// name: FUN_0022c69c
// address: 0x22c69c
// body: available
// range: 0x22c69c-0x22c753 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x22c700 to 0x22c220 FUN_0022c220 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022c69c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  int iVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  undefined1 local_c0 [16];
  undefined8 uStack_b0;
  undefined8 local_a0;
  undefined1 auStack_90 [48];
  undefined1 auStack_60 [48];
  
  iVar1 = FUN_00229fdc();
  if (iVar1 == 0) {
    FUN_001fdbac();
    uVar2 = FUN_001f3c90();
    if ((uVar2 & 1) != 0) {
      FUN_0022c220(param_1,param_4,param_5);
      return;
    }
    thunk_FUN_001fcefc(param_4);
    FUN_0022dcd8(param_5);
    local_c0 = FUN_0022e030(param_6);
    uStack_b0 = param_2;
    local_a0 = param_3;
    FUN_0048c894(param_1);
    iVar1 = FUN_0022a1d4(auStack_60,auStack_90,local_c0);
    if (iVar1 == 0) {
      auVar3 = FUN_00213e74();
      FUN_0022c4a8(param_1,auVar3._0_8_,auVar3._8_8_,param_6);
    }
  }
  return;
}

