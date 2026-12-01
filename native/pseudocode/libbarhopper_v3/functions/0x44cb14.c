// rea decompile_all
// name: FUN_0044cb14
// address: 0x44cb14
// body: available
// range: 0x44cb14-0x44cb7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x44cb48 to 0x44d4e0 FUN_0044d4e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044cb14(long param_1,ulong param_2)

{
  char *pcVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  long lVar6;
  
  pbVar3 = (byte *)(param_1 + 2);
  lVar6 = -0x15;
  pbVar4 = pbVar3;
  do {
    if (lVar6 == 0) {
      lVar6 = 0;
      goto LAB_0044cb54;
    }
    bVar2 = *pbVar4;
    iVar5 = (int)lVar6;
    pbVar3 = pbVar3 + 1;
    lVar6 = lVar6 + 7;
    param_2 = (ulong)((bVar2 - 1 << (ulong)(iVar5 + 0x23U & 0x1f)) + (int)param_2);
    pbVar4 = pbVar4 + 1;
  } while ((char)bVar2 < '\0');
  goto LAB_0044cb48;
  while (pcVar1 = (char *)(param_1 + 5 + lVar6), lVar6 = lVar6 + 1, *pcVar1 < '\0') {
LAB_0044cb54:
    if (lVar6 == 5) {
      pbVar3 = (byte *)0x0;
      param_2 = 0;
      goto LAB_0044cb48;
    }
  }
  pbVar3 = (byte *)(param_1 + lVar6 + 5);
LAB_0044cb48:
  FUN_0044d4e0(pbVar3,param_1,param_2);
  return;
}

