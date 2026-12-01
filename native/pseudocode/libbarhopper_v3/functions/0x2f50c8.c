// rea decompile_all
// name: FUN_002f50c8
// address: 0x2f50c8
// body: available
// range: 0x2f50c8-0x2f51cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002f50c8(long param_1,int *param_2,undefined8 param_3)

{
  long lVar1;
  ulong uVar2;
  uint uVar3;
  uint *__ptr;
  undefined8 uVar4;
  char *pcVar5;
  int iVar6;
  code *pcVar7;
  ulong uVar8;
  long lVar9;
  
  iVar6 = *param_2;
  if (iVar6 == 4) {
    __ptr = (uint *)FUN_00443298(*(undefined4 *)(*(long *)(param_2 + 4) + 4));
    uVar3 = *__ptr;
    if (0 < (int)uVar3) {
      uVar8 = 0;
      do {
        lVar9 = *(long *)(*(long *)(param_2 + 2) + uVar8 * 8);
        if (lVar9 < 0) goto LAB_002f51a0;
        uVar2 = uVar8 + 1;
        __ptr[uVar8 + 1] = (uint)lVar9;
        uVar8 = uVar2;
      } while (uVar3 != uVar2);
    }
  }
  else {
    if (iVar6 != 2) {
      pcVar7 = *(code **)(param_1 + 0x28);
      pcVar5 = "Fill only currently supports int32, int64 for input 0, got %d.";
      goto LAB_002f51b8;
    }
    __ptr = (uint *)FUN_00443298(*(undefined4 *)(*(long *)(param_2 + 4) + 4));
    uVar3 = *__ptr;
    if (0 < (int)uVar3) {
      lVar9 = 0;
      do {
        if (*(int *)(*(long *)(param_2 + 2) + lVar9) < 0) goto LAB_002f51a0;
        lVar1 = lVar9 + 4;
        *(int *)((long)__ptr + lVar9 + 4) = *(int *)(*(long *)(param_2 + 2) + lVar9);
        lVar9 = lVar1;
      } while ((ulong)uVar3 * 4 != lVar1);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x002f518c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (**(code **)(param_1 + 0x20))(param_1,param_3);
  return uVar4;
LAB_002f51a0:
  free(__ptr);
  pcVar7 = *(code **)(param_1 + 0x28);
  iVar6 = *param_2;
  pcVar5 = "Fill dimensions must be >= 0";
LAB_002f51b8:
  (*pcVar7)(param_1,pcVar5,iVar6);
  return 1;
}

