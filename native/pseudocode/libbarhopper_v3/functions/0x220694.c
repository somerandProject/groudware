// rea decompile_all
// name: FUN_00220694
// address: 0x220694
// body: available
// range: 0x220694-0x22082f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x22082c to 0x1d8d10 FUN_001d8d10 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00220694(long param_1,undefined8 *param_2,long *param_3)

{
  long *plVar1;
  ulong uVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  uint *puVar6;
  ulong uVar7;
  undefined4 *puVar8;
  long lVar9;
  ulong uVar10;
  uint *local_60;
  long lStack_58;
  undefined8 local_50;
  long *local_48;
  long **local_38;
  
  puVar4 = (undefined8 *)*param_3;
  local_48 = param_3;
  for (lVar9 = param_3[1] - *param_3; lVar9 != 0; lVar9 = lVar9 + -0x18) {
    thunk_FUN_0020db50(*puVar4,puVar4[1]);
    puVar4 = puVar4 + 3;
  }
  local_60 = (uint *)0x0;
  lStack_58 = 0;
  local_50 = 0;
  FUN_001ce3a4(&local_60,(param_3[1] - *param_3) / 0x18);
  lVar9 = 0;
  for (uVar10 = 0; uVar10 < (ulong)((param_3[1] - *param_3) / 0x18); uVar10 = uVar10 + 1) {
    plVar1 = (long *)(*param_3 + lVar9);
    if (*plVar1 != plVar1[1]) {
      local_38 = (long **)CONCAT44(local_38._4_4_,(int)uVar10);
      FUN_001ca644(&local_60,&local_38);
      param_3 = local_48;
    }
    lVar9 = lVar9 + 0x18;
  }
  local_38 = &local_48;
  FUN_00228814(local_60,lStack_58,&local_38);
  puVar3 = (undefined4 *)param_2[1];
  for (puVar8 = (undefined4 *)*param_2; puVar8 != puVar3; puVar8 = puVar8 + 1) {
    local_38 = (long **)CONCAT44(local_38._4_4_,*puVar8);
    iVar5 = FUN_0021fe30(param_1);
    uVar10 = lStack_58 - (long)local_60 >> 2;
    puVar6 = local_60;
    while (uVar10 != 0) {
      uVar7 = uVar10 >> 1;
      uVar2 = uVar10 + (uVar10 >> 1 ^ 0xffffffffffffffff);
      uVar10 = uVar7;
      if (**(int **)(*local_48 + (ulong)puVar6[uVar7] * 0x18) <= (int)local_38) {
        uVar10 = uVar2;
        puVar6 = puVar6 + uVar7 + 1;
      }
    }
    if (puVar6 == local_60) {
      lVar9 = *local_48;
      puVar6 = local_60;
    }
    else {
      lVar9 = *local_48;
      if (*(int *)(**(long **)(param_1 + 0x88) + (long)iVar5 * 4) <=
          **(int **)(lVar9 + (ulong)puVar6[-1] * 0x18)) {
        puVar6 = puVar6 + -1;
      }
    }
    FUN_001bc3bc(lVar9 + (ulong)*puVar6 * 0x18,&local_38);
  }
  FUN_001ab3e8(&local_60);
  FUN_001d8d10();
  return;
}

