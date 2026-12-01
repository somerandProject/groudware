// rea decompile_all
// name: FUN_00477b18
// address: 0x477b18
// body: available
// range: 0x477b18-0x477cff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00477b18(undefined8 param_1,long *param_2,long *param_3,uint *param_4,long *param_5)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  long *plVar4;
  ulong uVar5;
  
  plVar4 = (long *)*param_2;
  if (plVar4 != (long *)0x0) goto LAB_00477b5c;
LAB_00477ba0:
  bVar1 = true;
  if (param_3 == (long *)0x0) goto LAB_00477be0;
  while( true ) {
    if ((int *)param_3[3] == (int *)param_3[4]) {
      iVar3 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar3 = *(int *)param_3[3];
    }
    if (iVar3 == -1) goto LAB_00477be0;
    if (!bVar1) break;
    while( true ) {
      plVar4 = (long *)*param_2;
      if ((undefined4 *)plVar4[3] == (undefined4 *)plVar4[4]) {
        uVar2 = (**(code **)(*plVar4 + 0x48))();
      }
      else {
        uVar2 = *(undefined4 *)plVar4[3];
      }
      uVar5 = (**(code **)(*param_5 + 0x18))(param_5,1,uVar2);
      if ((uVar5 & 1) == 0) goto LAB_00477c50;
      plVar4 = (long *)*param_2;
      if (plVar4[3] == plVar4[4]) {
        (**(code **)(*plVar4 + 0x50))();
        plVar4 = (long *)*param_2;
      }
      else {
        plVar4[3] = plVar4[3] + 4;
        plVar4 = (long *)*param_2;
      }
      if (plVar4 == (long *)0x0) goto LAB_00477ba0;
LAB_00477b5c:
      if ((int *)plVar4[3] == (int *)plVar4[4]) {
        iVar3 = (**(code **)(*plVar4 + 0x48))();
      }
      else {
        iVar3 = *(int *)plVar4[3];
      }
      if (iVar3 == -1) {
        *param_2 = 0;
        goto LAB_00477ba0;
      }
      bVar1 = *param_2 == 0;
      if (param_3 != (long *)0x0) break;
LAB_00477be0:
      param_3 = (long *)0x0;
      if (bVar1) goto LAB_00477c50;
    }
  }
LAB_00477c50:
  plVar4 = (long *)*param_2;
  if (plVar4 != (long *)0x0) {
    if ((int *)plVar4[3] == (int *)plVar4[4]) {
      iVar3 = (**(code **)(*plVar4 + 0x48))();
    }
    else {
      iVar3 = *(int *)plVar4[3];
    }
    if (iVar3 != -1) {
      bVar1 = *param_2 == 0;
      goto joined_r0x00477ca4;
    }
    *param_2 = 0;
  }
  bVar1 = true;
joined_r0x00477ca4:
  if (param_3 == (long *)0x0) {
    if (!bVar1) {
      return;
    }
  }
  else {
    if ((int *)param_3[3] == (int *)param_3[4]) {
      iVar3 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar3 = *(int *)param_3[3];
    }
    if (bVar1 != (iVar3 == -1)) {
      return;
    }
  }
  *param_4 = *param_4 | 2;
  return;
}

