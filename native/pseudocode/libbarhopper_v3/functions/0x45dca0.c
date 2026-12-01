// rea decompile_all
// name: FUN_0045dca0
// address: 0x45dca0
// body: available
// range: 0x45dca0-0x45dd5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045dca0(int *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  int local_14;
  
  local_14 = 0;
  uVar4 = FUN_00232024(param_1,&local_14,0x65c2937b,0);
  if (((uVar4 & 1) != 0) || (iVar3 = FUN_00464b6c(param_1,3,&DAT_00148778,0), iVar3 == 0)) {
    iVar3 = FUN_004647dc();
    DAT_004c1e0c = 0xfa;
    if (iVar3 < 2) {
      DAT_004c1e0c = 0;
    }
    _DAT_004c1e04 =
         CONCAT44((int)((uint)(1 < iVar3) << 0x1f) >> 0x1f,(int)((uint)(1 < iVar3) << 0x1f) >> 0x1f)
         & 0x1388000005dc;
    do {
      local_14 = *param_1;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(param_1,0x10);
      if (bVar2) {
        *param_1 = 0xdd;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (local_14 == 0x5a308d2) {
      FUN_00464b48(param_1,1);
    }
  }
  return;
}

