// rea decompile_all
// name: FUN_0044cc00
// address: 0x44cc00
// body: available
// range: 0x44cc00-0x44cc73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x44cc34 to 0x44d4e0 FUN_0044d4e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044cc00(long param_1,uint param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  long lVar5;
  
  pbVar2 = (byte *)(param_1 + 1);
  lVar5 = -0x15;
  pbVar3 = pbVar2;
  do {
    if (lVar5 == 0) {
      if ((*(byte *)(param_1 + 4) < 8) &&
         (param_2 = param_2 + (uint)*(byte *)(param_1 + 4) * 0x10000000 + 0xf0000000,
         param_2 < 0x7ffffff0)) {
        pbVar2 = (byte *)(param_1 + 5);
      }
      else {
        pbVar2 = (byte *)0x0;
        param_2 = 0;
      }
      break;
    }
    bVar1 = *pbVar3;
    iVar4 = (int)lVar5;
    pbVar2 = pbVar2 + 1;
    lVar5 = lVar5 + 7;
    param_2 = (bVar1 - 1 << (ulong)(iVar4 + 0x1cU & 0x1f)) + param_2;
    pbVar3 = pbVar3 + 1;
  } while ((char)bVar1 < '\0');
  FUN_0044d4e0(pbVar2,param_1,param_2);
  return;
}

