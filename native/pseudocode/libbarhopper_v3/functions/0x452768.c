// rea decompile_all
// name: FUN_00452768
// address: 0x452768
// body: available
// range: 0x452768-0x45282b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00452768(long param_1,undefined8 *param_2)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  int *piVar9;
  undefined8 local_30;
  undefined8 uStack_28;
  
  plVar1 = (long *)(param_1 + 0x18);
  lVar8 = *plVar1;
  plVar2 = param_2 + 2;
  do {
    if (*plVar2 != 0) {
      ClearExclusiveLocal();
      goto LAB_004527d4;
    }
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(plVar2,0x10);
    if (bVar5) {
      *plVar2 = lVar8;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  do {
    lVar7 = *plVar1;
    if (lVar7 == lVar8) {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar5) {
        *plVar1 = (long)param_2;
        cVar4 = ExclusiveMonitorsStatus();
      }
      if (cVar4 == '\0') break;
    }
    else {
      ClearExclusiveLocal();
    }
    *plVar2 = lVar7;
    lVar8 = lVar7;
  } while( true );
LAB_004527d4:
  piVar9 = (int *)(param_2 + 1);
  FUN_001aae5c(&local_30,*param_2);
  iVar6 = FUN_00452880(param_1,local_30,uStack_28);
  do {
    iVar3 = *piVar9;
    if (iVar3 != 0x7fffffff) {
      ClearExclusiveLocal();
      bVar5 = false;
      goto LAB_00452814;
    }
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar9,0x10);
    if (bVar5) {
      *piVar9 = iVar6;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  bVar5 = true;
LAB_00452814:
  if (!bVar5) {
    iVar6 = iVar3;
  }
  return iVar6;
}

