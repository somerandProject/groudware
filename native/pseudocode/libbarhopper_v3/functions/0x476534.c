// rea decompile_all
// name: FUN_00476534
// address: 0x476534
// body: available
// range: 0x476534-0x4766ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00476534(undefined8 param_1,long *param_2,long *param_3,uint *param_4,long *param_5)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  
  plVar4 = (long *)*param_2;
  if ((plVar4 == (long *)0x0) || (plVar4[3] != plVar4[4])) {
LAB_0047658c:
    if (param_3 == (long *)0x0) goto LAB_004765c8;
LAB_00476590:
    if ((param_3[3] == param_3[4]) && (iVar2 = (**(code **)(*param_3 + 0x48))(param_3), iVar2 == -1)
       ) goto LAB_004765c8;
    if (plVar4 != (long *)0x0) goto LAB_004765e8;
  }
  else {
    iVar2 = (**(code **)(*plVar4 + 0x48))(plVar4);
    if (iVar2 != -1) {
      plVar4 = (long *)*param_2;
      goto LAB_0047658c;
    }
    plVar4 = (long *)0x0;
    *param_2 = 0;
    if (param_3 != (long *)0x0) goto LAB_00476590;
LAB_004765c8:
    if (plVar4 == (long *)0x0) {
LAB_004765e8:
      uVar3 = *param_4 | 6;
      goto LAB_004766d4;
    }
    param_3 = (long *)0x0;
  }
  plVar4 = (long *)*param_2;
  if ((byte *)plVar4[3] == (byte *)plVar4[4]) {
    uVar3 = (**(code **)(*plVar4 + 0x48))();
  }
  else {
    uVar3 = (uint)*(byte *)plVar4[3];
  }
  cVar1 = (**(code **)(*param_5 + 0x48))(param_5,uVar3,0);
  if (cVar1 != '%') {
    uVar3 = *param_4 | 4;
    goto LAB_004766d4;
  }
  plVar4 = (long *)*param_2;
  if (plVar4[3] == plVar4[4]) {
    (**(code **)(*plVar4 + 0x50))(plVar4);
    plVar4 = (long *)*param_2;
    if (plVar4 != (long *)0x0) goto LAB_00476664;
LAB_0047668c:
    if (param_3 == (long *)0x0) goto LAB_004766c8;
LAB_00476690:
    if ((param_3[3] == param_3[4]) && (iVar2 = (**(code **)(*param_3 + 0x48))(param_3), iVar2 == -1)
       ) goto LAB_004766c8;
    if (plVar4 == (long *)0x0) {
      return;
    }
  }
  else {
    plVar4[3] = plVar4[3] + 1;
LAB_00476664:
    if (plVar4[3] != plVar4[4]) goto LAB_0047668c;
    iVar2 = (**(code **)(*plVar4 + 0x48))(plVar4);
    if (iVar2 != -1) {
      plVar4 = (long *)*param_2;
      goto LAB_0047668c;
    }
    plVar4 = (long *)0x0;
    *param_2 = 0;
    if (param_3 != (long *)0x0) goto LAB_00476690;
LAB_004766c8:
    if (plVar4 != (long *)0x0) {
      return;
    }
  }
  uVar3 = *param_4 | 2;
LAB_004766d4:
  *param_4 = uVar3;
  return;
}

