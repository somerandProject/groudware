// rea decompile_all
// name: FUN_001de810
// address: 0x1de810
// body: available
// range: 0x1de810-0x1de8a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1de8a0 to 0x1de698 FUN_001de698 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001de810(int param_1,undefined8 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  
  lVar6 = 0;
  iVar5 = 0;
  uVar7 = 0x7fffffff;
  do {
    if (lVar6 == 0x22) {
      if (3 < uVar7) {
        FUN_001c86f0();
        return 0;
      }
LAB_001de890:
      FUN_001c86f0(iVar5,param_2);
      uVar4 = FUN_001de698();
      return uVar4;
    }
    if ((&DAT_0013bdec)[lVar6] == param_1) {
      iVar5 = (int)lVar6 + 7;
      goto LAB_001de890;
    }
    uVar3 = FUN_001c8760(param_1);
    uVar1 = uVar3 & 0xff;
    iVar2 = (int)lVar6 + 7;
    if (uVar7 <= (uVar3 & 0xff)) {
      uVar1 = uVar7;
      iVar2 = iVar5;
    }
    iVar5 = iVar2;
    lVar6 = lVar6 + 1;
    uVar7 = uVar1;
  } while( true );
}

