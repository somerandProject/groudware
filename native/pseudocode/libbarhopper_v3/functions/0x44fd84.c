// rea decompile_all
// name: FUN_0044fd84
// address: 0x44fd84
// body: available
// range: 0x44fd84-0x44ff0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x44feb0 to 0x44ff4c FUN_0044ff4c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044fd84(int *param_1,byte param_2)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  long *plVar9;
  int *piVar10;
  
  lVar5 = FUN_0044fc68();
  *(uint *)(lVar5 + 0x54) = *(uint *)(lVar5 + 0x54) | 1;
  if (*param_1 == 1) {
    piVar8 = (int *)0x0;
    piVar7 = param_1;
  }
  else {
    piVar7 = *(int **)(param_1 + 4);
    piVar8 = param_1;
  }
  iVar4 = FUN_0044ff0c(*(undefined8 *)(*(long *)(piVar7 + 6) + 8));
  if ((iVar4 == 0x7fffffff) || (*(int *)(*(long *)(piVar7 + 6) + 0x18) <= iVar4)) {
    if (piVar8 != (int *)0x0) {
      piVar8[4] = 0;
      piVar8[5] = 0;
    }
  }
  else {
    if (piVar8 != (int *)0x0) {
      piVar7 = piVar8;
    }
    piVar7 = (int *)FUN_0044fcac(piVar7,param_2 & 1,iVar4);
    if (piVar7 == (int *)0x0) {
      piVar6 = (int *)0x0;
LAB_0044fea0:
      FUN_0044ff4c(lVar5,piVar6);
      return;
    }
    if (*(int **)(piVar7 + 4) == (int *)0x0) {
      param_2 = 0;
      piVar8 = (int *)0x0;
    }
    else {
      param_2 = 1;
      piVar8 = piVar7;
      piVar7 = *(int **)(piVar7 + 4);
    }
  }
LAB_0044fdec:
  plVar9 = *(long **)(piVar7 + 6);
  do {
    piVar1 = piVar7 + 1;
    while( true ) {
      piVar10 = *(int **)(piVar7 + 4);
      if (((param_2 & 1) == 0) && (piVar8 != (int *)0x0)) {
        piVar6 = piVar8 + 1;
        do {
          iVar4 = *piVar6;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
          if (bVar3) {
            *piVar6 = iVar4 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        param_2 = 0 < iVar4;
      }
      piVar6 = (int *)(**(code **)(*plVar9 + 0x20))(plVar9,piVar7,piVar8,param_2 & 1);
      if (piVar6 != (int *)0x0) {
        param_2 = 0;
        *(int **)(piVar6 + 4) = piVar7;
        piVar8 = (int *)0x0;
        piVar7 = piVar6;
        if (*piVar6 != 2) goto LAB_0044fdec;
        goto LAB_0044fea0;
      }
      if (*(long **)(piVar7 + 2) != (long *)0x0) break;
      do {
        iVar4 = *piVar1;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = iVar4 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      param_2 = 0;
      piVar8 = (int *)0x0;
      if (iVar4 < 1) goto LAB_0044fea0;
    }
    param_2 = 0;
    piVar8 = piVar7;
    plVar9 = *(long **)(piVar7 + 2);
    piVar7 = piVar10;
  } while( true );
}

