// rea decompile_all
// name: FUN_001ec970
// address: 0x1ec970
// body: available
// range: 0x1ec970-0x1eca7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ec970(long *param_1,ulong param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  code *pcVar5;
  void *__ptr;
  
  if ((param_1[0xb] != 0) && ((param_2 & 1) == 0)) {
    piVar4 = (int *)(param_1[0xb] + 8);
    do {
      iVar1 = *piVar4;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar4,0x10);
      if (bVar3) {
        *piVar4 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 + -1 == 0) {
      (**(code **)param_1[0xb])();
    }
    param_1[0xb] = 0;
    param_1[2] = 0;
    param_1[3] = param_1[3] & 0xfffffffffffffffe;
  }
  piVar4 = (int *)param_1[0xc];
  if (piVar4 != (int *)0x0) {
    do {
      iVar1 = *piVar4;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar4,0x10);
      if (bVar3) {
        *piVar4 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 + -1 != 0) goto LAB_001eca68;
  }
  if (*param_1 != 0) {
    if (param_1[0xc] == 0) {
switchD_001eca08_caseD_0:
      pcVar5 = *(code **)(param_1[1] + 8);
    }
    else {
      switch(*(undefined4 *)(param_1[0xc] + 4)) {
      case 0:
        goto switchD_001eca08_caseD_0;
      case 1:
        pcVar5 = *(code **)(param_1[1] + 0x68);
        break;
      default:
        goto switchD_001eca08_caseD_2;
      case 3:
        pcVar5 = *(code **)(param_1[1] + 0x38);
        break;
      case 4:
        pcVar5 = *(code **)(param_1[1] + 0x58);
      }
    }
    (*pcVar5)(0,param_1);
  }
switchD_001eca08_caseD_2:
  __ptr = (void *)param_1[0xc];
  if (__ptr != (void *)0x0) {
    if (*(int *)((long)__ptr + 4) == 4) {
      FUN_001ec7d8((long)__ptr + 8);
    }
    free(__ptr);
  }
LAB_001eca68:
  param_1[0xc] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  return;
}

