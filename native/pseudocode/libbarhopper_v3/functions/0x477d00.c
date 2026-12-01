// rea decompile_all
// name: FUN_00477d00
// address: 0x477d00
// body: available
// range: 0x477d00-0x477ef3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00477d00(undefined8 param_1,long *param_2,long *param_3,uint *param_4,long *param_5)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  long *plVar5;
  long *plVar6;
  uint uVar7;
  
  plVar5 = (long *)*param_2;
  if (plVar5 == (long *)0x0) {
LAB_00477d7c:
    bVar1 = true;
    if (param_3 != (long *)0x0) goto LAB_00477d84;
LAB_00477d58:
    if (bVar1) goto LAB_00477dd4;
    plVar5 = (long *)0x0;
  }
  else {
    if ((int *)plVar5[3] == (int *)plVar5[4]) {
      iVar4 = (**(code **)(*plVar5 + 0x48))();
    }
    else {
      iVar4 = *(int *)plVar5[3];
    }
    if (iVar4 == -1) {
      *param_2 = 0;
      goto LAB_00477d7c;
    }
    bVar1 = *param_2 == 0;
    if (param_3 == (long *)0x0) goto LAB_00477d58;
LAB_00477d84:
    if ((int *)param_3[3] == (int *)param_3[4]) {
      iVar4 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar4 = *(int *)param_3[3];
    }
    plVar5 = (long *)0x0;
    if (iVar4 != -1) {
      plVar5 = param_3;
    }
    if (bVar1 == (iVar4 == -1)) {
LAB_00477dd4:
      uVar7 = *param_4 | 6;
      goto LAB_00477ed8;
    }
  }
  plVar6 = (long *)*param_2;
  if ((undefined4 *)plVar6[3] == (undefined4 *)plVar6[4]) {
    uVar3 = (**(code **)(*plVar6 + 0x48))();
  }
  else {
    uVar3 = *(undefined4 *)plVar6[3];
  }
  cVar2 = (**(code **)(*param_5 + 0x68))(param_5,uVar3,0);
  if (cVar2 != '%') {
    uVar7 = *param_4 | 4;
    goto LAB_00477ed8;
  }
  plVar6 = (long *)*param_2;
  if (plVar6[3] == plVar6[4]) {
    (**(code **)(*plVar6 + 0x50))();
    plVar6 = (long *)*param_2;
    if (plVar6 != (long *)0x0) goto LAB_00477e4c;
LAB_00477ea0:
    bVar1 = true;
    if (plVar5 == (long *)0x0) goto LAB_00477ea8;
LAB_00477e74:
    if ((int *)plVar5[3] == (int *)plVar5[4]) {
      iVar4 = (**(code **)(*plVar5 + 0x48))(plVar5);
    }
    else {
      iVar4 = *(int *)plVar5[3];
    }
    if (bVar1 != (iVar4 == -1)) {
      return;
    }
  }
  else {
    plVar6[3] = plVar6[3] + 4;
LAB_00477e4c:
    if ((int *)plVar6[3] == (int *)plVar6[4]) {
      iVar4 = (**(code **)(*plVar6 + 0x48))();
    }
    else {
      iVar4 = *(int *)plVar6[3];
    }
    if (iVar4 == -1) {
      *param_2 = 0;
      goto LAB_00477ea0;
    }
    bVar1 = *param_2 == 0;
    if (plVar5 != (long *)0x0) goto LAB_00477e74;
LAB_00477ea8:
    if (!bVar1) {
      return;
    }
  }
  uVar7 = *param_4 | 2;
LAB_00477ed8:
  *param_4 = uVar7;
  return;
}

