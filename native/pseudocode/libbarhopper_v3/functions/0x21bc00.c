// rea decompile_all
// name: FUN_0021bc00
// address: 0x21bc00
// body: available
// range: 0x21bc00-0x21bd9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021bc00(long *param_1,long *param_2,int param_3,long *param_4,long *param_5)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  ulong uVar7;
  long lVar8;
  int local_78;
  int iStack_74;
  undefined1 local_70;
  undefined4 local_6c;
  int local_64;
  
  piVar6 = (int *)(param_1[4] + (long)*(int *)(*param_2 + (long)param_3 * 4) * 4);
  lVar8 = (long)*piVar6;
  piVar1 = (int *)(param_1[1] + lVar8 * 4);
  for (lVar8 = (long)piVar6[1] * 4 + lVar8 * -4; lVar8 != 0; lVar8 = lVar8 + -4) {
    iVar3 = *piVar1;
    iVar4 = *(int *)(*(long *)param_1[0xf] + (long)iVar3 * 4);
    lVar2 = *param_4;
    piVar6 = (int *)param_4[1];
    local_64 = iVar4;
    piVar5 = (int *)FUN_0021be20(lVar2,piVar6,&local_64);
    if ((piVar6 != piVar5) && (iVar4 == *piVar5 >> 1)) {
      local_6c = *(undefined4 *)(**(long **)(*param_1 + 0x18) + (long)iVar3 * 8);
      local_70 = 0;
      local_78 = iVar3;
      iStack_74 = param_3;
      FUN_0021be60(*param_5 + ((long)piVar5 - lVar2 >> 2) * 0x28,&local_78);
    }
    piVar1 = piVar1 + 1;
  }
  piVar1 = (int *)(param_1[8] + (long)*(int *)(*param_2 + (long)param_3 * 4) * 4);
  lVar8 = (long)*piVar1;
  iVar3 = piVar1[1];
  uVar7 = lVar8 << 3 | 4;
  for (; iVar3 != lVar8; lVar8 = lVar8 + 1) {
    iVar4 = *(int *)(*(long *)param_1[0xf] + lVar8 * 4);
    lVar2 = *param_4;
    piVar1 = (int *)param_4[1];
    local_64 = iVar4;
    piVar6 = (int *)FUN_0021be20(lVar2,piVar1,&local_64);
    if ((piVar1 != piVar6) && (iVar4 == *piVar6 >> 1)) {
      local_6c = *(undefined4 *)(**(long **)(*param_1 + 0x18) + uVar7);
      local_78 = (int)lVar8;
      local_70 = 1;
      iStack_74 = param_3;
      FUN_0021be60(*param_5 + ((long)piVar6 - lVar2 >> 2) * 0x28,&local_78);
    }
    uVar7 = uVar7 + 8;
  }
  FUN_002137dc();
  return;
}

