// rea decompile_all
// name: FUN_0045860c
// address: 0x45860c
// body: available
// range: 0x45860c-0x4586e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x458688 to 0x4586e8 FUN_004586e8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4586e4 to 0x4867e0 FUN_004867e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045860c(undefined8 param_1,undefined8 param_2)

{
  ulong extraout_x8;
  byte *pbVar1;
  undefined8 uVar2;
  undefined8 *unaff_x19;
  byte *unaff_x20;
  
  FUN_001aa10c(param_1);
  FUN_00459894(param_2,param_1);
  if ((extraout_x8 & 1) == 0) {
    FUN_0044ba64(unaff_x20,0xf);
    if ((*unaff_x20 & 1) == 0) {
      pbVar1 = unaff_x20 + 1;
    }
    else {
      pbVar1 = *(byte **)(unaff_x20 + 0x10);
    }
    uVar2 = *unaff_x19;
    *(undefined8 *)(pbVar1 + 7) = *(undefined8 *)((long)unaff_x19 + 7);
    *(undefined8 *)pbVar1 = uVar2;
    FUN_004867e0(unaff_x20,*(byte *)((long)unaff_x19 + 0xf) >> 1,0xffffffffffffffff);
    return;
  }
  uVar2 = FUN_0044ba64(unaff_x20,*(undefined8 *)*unaff_x19);
  if ((*unaff_x20 & 1) == 0) {
    pbVar1 = unaff_x20 + 1;
  }
  else {
    pbVar1 = *(byte **)(unaff_x20 + 0x10);
  }
  FUN_0045991c(uVar2,pbVar1);
  FUN_004586e8();
  return;
}

