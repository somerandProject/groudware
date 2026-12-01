// rea decompile_all
// name: FUN_0022c4a8
// address: 0x22c4a8
// body: available
// range: 0x22c4a8-0x22c5cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x22c5c8 to 0x22e09c FUN_0022e09c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022c4a8(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  undefined1 auStack_170 [32];
  undefined1 auStack_150 [96];
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  
  FUN_0022ddb4();
  local_90 = FUN_001f3ca0();
  uStack_88 = param_2;
  local_80 = param_3;
  uVar3 = FUN_001f3cec();
  if ((uVar3 & 1) != 0) {
    local_f0 = FUN_001f3ca0();
    uStack_e8 = param_2;
    local_e0 = param_3;
    uVar3 = FUN_001f3cec();
    if ((uVar3 & 1) != 0) {
      FUN_001fdc6c();
      iVar1 = FUN_0022c5cc();
      if (0 < iVar1) {
        FUN_0022dfa4();
        iVar1 = FUN_0022c5cc();
        if (0 < iVar1) {
          FUN_001fcf8c(&local_90);
          FUN_001fcf8c(&local_f0);
          FUN_001fcf8c(auStack_150);
          FUN_002326b8(param_1,auStack_170);
          iVar1 = FUN_0022c308(&local_90,&local_f0,auStack_150,auStack_170);
          FUN_0022dd98();
          FUN_0022df3c();
          FUN_0022dfbc();
          FUN_0022e178();
          goto LAB_0022c5b4;
        }
      }
    }
  }
  FUN_001fdab0();
  iVar2 = FUN_0022c220(param_1);
  iVar1 = FUN_0022c220(param_1);
  if (iVar2 <= iVar1) {
    iVar1 = iVar2;
  }
LAB_0022c5b4:
  FUN_0022e09c(iVar1);
  return;
}

