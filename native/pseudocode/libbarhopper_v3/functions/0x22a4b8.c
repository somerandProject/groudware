// rea decompile_all
// name: FUN_0022a4b8
// address: 0x22a4b8
// body: available
// range: 0x22a4b8-0x22a58f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x22a58c to 0x21c3cc FUN_0021c3cc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022a4b8(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined1 auStack_58 [24];
  
  FUN_001fbf4c();
  FUN_001fb58c();
  FUN_001fdc1c();
  FUN_0022e1f4();
  FUN_0022deac();
  FUN_001fdc6c();
  FUN_0022e1dc();
  local_88 = FUN_001fdc6c();
  uStack_80 = param_2;
  local_78 = param_3;
  local_a0 = FUN_001fbe44();
  uStack_98 = param_2;
  local_90 = param_3;
  local_70 = FUN_001fb430(&local_88,&local_a0);
  uStack_68 = param_2;
  local_60 = param_3;
  dVar2 = (double)FUN_001f9a48(auStack_58);
  dVar3 = (double)FUN_001f9a48(&local_70);
  dVar4 = (double)FUN_001f988c(auStack_58,&local_70);
  dVar2 = dVar2 * 11.928203230275509 * dVar3 + (dVar2 + dVar3) * 6.153480596427404e-15;
  iVar1 = -(uint)(dVar4 < -(dVar2 * 1.1102230246251565e-16));
  if (dVar2 * 1.1102230246251565e-16 < dVar4) {
    iVar1 = 1;
  }
  FUN_0021c3cc(iVar1);
  return;
}

