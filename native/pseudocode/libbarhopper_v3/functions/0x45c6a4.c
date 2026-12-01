// rea decompile_all
// name: FUN_0045c6a4
// address: 0x45c6a4
// body: available
// range: 0x45c6a4-0x45c73f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x45c73c to 0x45c740 FUN_0045c740 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045c6a4(ulong *param_1)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  ulong extraout_x9;
  ulong uVar5;
  
  if ((*param_1 & 0x19) == 0) {
    while( true ) {
      bVar3 = true;
      FUN_0045ded0();
      if (!bVar3) break;
      cVar1 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(param_1,0x10);
      if (bVar3) {
        *param_1 = extraout_x9;
        cVar1 = ExclusiveMonitorsStatus();
      }
      if (cVar1 == '\0') {
        return;
      }
    }
    ClearExclusiveLocal();
  }
  FUN_0045c23c();
  iVar4 = DAT_004c1e04;
  do {
    uVar5 = *param_1;
    if ((uVar5 & 0x11) != 0) break;
    if (((uint)uVar5 >> 3 & 1) == 0) {
      while (*param_1 == uVar5) {
        cVar1 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(param_1,0x10);
        if (bVar3) {
          *param_1 = uVar5 | 8;
          cVar1 = ExclusiveMonitorsStatus();
        }
        if (cVar1 == '\0') {
          return;
        }
      }
      ClearExclusiveLocal();
    }
    iVar2 = iVar4 + -1;
    bVar3 = 0 < iVar4;
    iVar4 = iVar2;
  } while (iVar2 != 0 && bVar3);
  FUN_0045c740(param_1,&DAT_00148728,0,0);
  return;
}

