// rea decompile_all
// name: FUN_0023d4b0
// address: 0x23d4b0
// body: available
// range: 0x23d4b0-0x23d58f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x23d500 to 0x4855e0 FUN_004855e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined ** FUN_0023d4b0(undefined4 param_1,undefined8 *param_2,undefined **param_3)

{
  undefined **ppuVar1;
  ulong uVar2;
  undefined1 local_28 [24];
  
  ppuVar1 = (undefined **)0x1;
  switch(param_1) {
  case 0:
    ppuVar1 = (undefined **)FUN_004855e0(1);
    return ppuVar1;
  case 1:
    free(param_3);
  default:
switchD_0023d4e0_default:
    ppuVar1 = (undefined **)0x0;
    break;
  case 2:
  case 3:
    ppuVar1 = (undefined **)0x0;
    *(undefined1 *)param_3 = *(undefined1 *)param_2;
    break;
  case 4:
    break;
  case 5:
    ppuVar1 = (undefined **)&DAT_00145a1a;
    break;
  case 6:
    ppuVar1 = &PTR_PTR_0049a880;
    break;
  case 7:
    local_28[0] = *(undefined1 *)param_3;
    uVar2 = FUN_00455410(*param_2,param_2[1],local_28);
    if ((uVar2 & 1) == 0) {
      ppuVar1 = (undefined **)0x0;
    }
    else {
      *(undefined1 *)param_3 = local_28[0];
      ppuVar1 = param_3;
    }
    break;
  case 8:
    FUN_0023d970(local_28,param_2);
    FUN_001bc7d0(param_3,local_28);
    FUN_00485e08(local_28);
    goto switchD_0023d4e0_default;
  case 9:
    ppuVar1 = (undefined **)0x50;
  }
  return ppuVar1;
}

