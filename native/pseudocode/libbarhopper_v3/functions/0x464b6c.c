// rea decompile_all
// name: FUN_00464b6c
// address: 0x464b6c
// body: available
// range: 0x464b6c-0x464c13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00464b6c(int *param_1,ulong param_2,long param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  int *piVar5;
  ulong uVar6;
  int iVar7;
  
  iVar7 = 0;
LAB_00464b8c:
  do {
    iVar1 = *param_1;
    piVar5 = (int *)(param_3 + 4);
    for (uVar6 = param_2 & 0xffffffff; uVar6 != 0; uVar6 = uVar6 - 1) {
      if (iVar1 == piVar5[-1]) {
        iVar2 = *piVar5;
        if (iVar2 == iVar1) goto LAB_00464bec;
        goto LAB_00464bd8;
      }
      piVar5 = piVar5 + 3;
    }
    iVar7 = iVar7 + 1;
    FUN_00464a94(param_1,iVar1,iVar7,param_4);
  } while( true );
  while( true ) {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(param_1,0x10);
    if (bVar4) {
      *param_1 = iVar2;
      cVar3 = ExclusiveMonitorsStatus();
    }
    if (cVar3 == '\0') break;
LAB_00464bd8:
    if (*param_1 != iVar1) {
      ClearExclusiveLocal();
      goto LAB_00464b8c;
    }
  }
LAB_00464bec:
  if ((char)piVar5[1] != '\0') {
    return iVar1;
  }
  goto LAB_00464b8c;
}

