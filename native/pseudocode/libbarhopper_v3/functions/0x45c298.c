// rea decompile_all
// name: FUN_0045c298
// address: 0x45c298
// body: available
// range: 0x45c298-0x45c37f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x45c36c to 0x200e68 FUN_00200e68 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x45c37c to 0x491918 FUN_00491918 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045c298(undefined8 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined8 extraout_x1;
  undefined8 uVar3;
  int extraout_w8;
  int extraout_w9;
  int *piVar4;
  int *piVar5;
  
  if (((uint)*param_1 >> 4 & 1) == 0) {
    return;
  }
  uVar3 = 0x40;
  FUN_0045de90(0x407,param_1,0x10,0x40);
  FUN_00200e44();
  piVar2 = (int *)(&DAT_004c1e40 + (ulong)(uint)((int)param_1 - extraout_w9 * extraout_w8) * 8);
  do {
    piVar4 = piVar2;
    piVar5 = *(int **)piVar4;
    if (piVar5 == (int *)0x0) {
      FUN_0045dd5c(param_1,extraout_x1,uVar3);
      FUN_001c0cf8();
      FUN_00200e68(&DAT_004c3e78);
      return;
    }
    piVar2 = piVar5 + 2;
  } while (*(ulong *)(piVar5 + 4) != ((ulong)param_1 ^ 0xf03a5f7bf03a5f7b));
  *(undefined8 *)piVar4 = *(undefined8 *)(piVar5 + 2);
  iVar1 = *piVar5;
  *piVar5 = iVar1 + -1;
  FUN_0045dd5c(param_1,extraout_x1,uVar3);
  FUN_0045de6c();
  if (iVar1 + -1 == 0) {
    FUN_001c0cf8(piVar5);
    FUN_00491918();
    return;
  }
  FUN_001c0cf8();
  return;
}

