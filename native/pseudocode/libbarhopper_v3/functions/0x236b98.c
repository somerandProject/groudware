// rea decompile_all
// name: FUN_00236b98
// address: 0x236b98
// body: available
// range: 0x236b98-0x236c3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x236c3c to 0x1c9d54 FUN_001c9d54 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00236b98(undefined8 param_1,long param_2)

{
  undefined **ppuVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long extraout_x8;
  undefined **extraout_x9;
  undefined **local_48 [3];
  
  local_48[0] = &PTR_PTR_004a0f48;
  ppuVar1 = &PTR_PTR_004a0f48;
  if (*(undefined ***)(param_2 + 0x100) != (undefined **)0x0) {
    ppuVar1 = *(undefined ***)(param_2 + 0x100);
  }
  iVar2 = *(int *)(ppuVar1 + 0xe);
  uVar3 = FUN_00445abc(iVar2);
  FUN_00485d68(param_1,uVar3);
  if (iVar2 == 1) {
    local_48[0] = &PTR_PTR_004a0f48;
    lVar4 = FUN_00238ccc(*(undefined8 *)(param_2 + 0x100),"imensions(input)");
    ppuVar1 = extraout_x9;
    if (*(undefined ***)(extraout_x8 + 0x18) != (undefined **)0x0) {
      ppuVar1 = *(undefined ***)(extraout_x8 + 0x18);
    }
    local_48[0] = extraout_x9;
    FUN_004872a0(local_48,lVar4 + 0x636,(ulong)ppuVar1[3] & 0xfffffffffffffff8);
    FUN_001c23e8(param_1,local_48);
    FUN_001d1cc8();
  }
  FUN_001c9d28();
  FUN_001c9d54();
  return;
}

