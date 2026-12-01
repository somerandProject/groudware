// rea decompile_all
// name: FUN_00231290
// address: 0x231290
// body: available
// range: 0x231290-0x2312ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2312fc to 0x231328 FUN_00231328 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00231290(undefined1 param_1 [16],double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 *param_6)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  long unaff_x19;
  long unaff_x20;
  double dVar4;
  double dVar5;
  double local_70;
  double dStack_68;
  double local_60;
  double dStack_58;
  undefined8 local_50;
  double dStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  FUN_001f9bec(*param_6);
  dVar4 = (double)FUN_001ffcc4();
  dVar5 = param_2;
  local_60 = dVar4;
  dStack_58 = param_2;
  local_70 = (double)FUN_001ffcc4(*(undefined8 *)(unaff_x19 + 8),unaff_x20 + 0x10);
  bVar1 = false;
  bVar2 = false;
  bVar3 = false;
  if (local_70 <= dVar5) {
    bVar1 = false;
    bVar2 = false;
    bVar3 = true;
    if (!NAN(dVar4) && !NAN(param_2)) {
      bVar1 = dVar4 < param_2;
      bVar2 = dVar4 == param_2;
      bVar3 = false;
    }
  }
  dStack_68 = dVar5;
  if (bVar2 || bVar1 != bVar3) {
    FUN_00231310(&local_50,&local_60,&local_70);
  }
  else {
    local_50 = FUN_00202578();
    dStack_48 = dVar5;
    local_40 = param_3;
    uStack_38 = param_4;
  }
  FUN_00231328();
  return;
}

