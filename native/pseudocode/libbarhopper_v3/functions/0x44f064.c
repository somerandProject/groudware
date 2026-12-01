// rea decompile_all
// name: FUN_0044f064
// address: 0x44f064
// body: available
// range: 0x44f064-0x44f113 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x44f0c8 to 0x44f160 FUN_0044f160 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x44f110 to 0x44eee4 FUN_0044eee4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044f064(long *param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  
  uVar3 = param_1[1];
  if (((uint)uVar3 >> 1 & 1) != 0) {
LAB_0044f0f8:
    FUN_0044eee4(param_1,param_2,param_3);
    return;
  }
  lVar1 = FUN_0048d344(&DAT_004a11e0);
  if (*(long *)(lVar1 + 8) == *param_1) {
    lVar1 = FUN_0048d344(&DAT_004a11e0);
    plVar2 = *(long **)(lVar1 + 0x10);
  }
  else {
    plVar2 = (long *)param_1[3];
    if ((plVar2 == (long *)0x0) ||
       (lVar4 = *plVar2, lVar1 = FUN_0048d344(&DAT_004a11e0), lVar4 != lVar1)) goto LAB_0044f0f8;
    uVar3 = param_1[1];
  }
  FUN_0044f160(plVar2,param_2,uVar3 & 0xfffffffffffffff8);
  return;
}

