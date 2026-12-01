// rea decompile_all
// name: FUN_0024ee5c
// address: 0x24ee5c
// body: available
// range: 0x24ee5c-0x24f01f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x24f01c to 0x1bf95c FUN_001bf95c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0024ee5c(long param_1,undefined8 param_2,long *param_3,long param_4,undefined4 param_5,
                 undefined8 param_6)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  int *piVar6;
  int *local_78;
  int *local_70;
  undefined8 local_68;
  undefined8 local_60;
  long lStack_58;
  long *local_50;
  undefined8 uStack_48;
  
  if (*(int *)(param_4 + 0x28) == 6) {
    iVar2 = *(int *)(*param_3 + 4);
    lVar5 = *(long *)(*(long *)(param_1 + 8) + 0x10);
    if ((*(int *)(lVar5 + (long)iVar2 * 0x70) == 10) &&
       (*(int *)(lVar5 + (long)iVar2 * 0x70 + 0x20) == 1)) {
      local_78 = (int *)(param_3[1] + 4);
      lVar5 = FUN_00250094(param_1 + 0xa0,local_78,&DAT_00146164,&local_78,&uStack_48);
      *(int *)(lVar5 + 0x14) = iVar2;
      local_78 = (int *)(param_3[1] + 4);
      lVar5 = FUN_00250094(param_1 + 0x78,local_78,&DAT_00146164,&local_78,&uStack_48);
      uVar3 = 0;
      *(undefined4 *)(lVar5 + 0x14) = param_5;
      goto LAB_0024f000;
    }
  }
  local_78 = (int *)0x0;
  local_70 = (int *)0x0;
  local_68 = 0;
  if (*(long *)(param_1 + 0x90) != 0) {
    FUN_0024f020(param_1,param_3,&local_78);
  }
  plVar4 = *(long **)(param_1 + 0x60);
  local_60 = param_6;
  lStack_58 = param_4;
  local_50 = param_3;
  uStack_48 = param_2;
  if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_001bf95c();
  }
  uVar3 = (**(code **)(*plVar4 + 0x30))(plVar4,&uStack_48,&local_50,&lStack_58,&local_60);
  if (local_78 != local_70) {
    iVar2 = *(int *)*param_3;
    if (((long)iVar2 == (long)local_70 - (long)local_78 >> 2) && (0 < iVar2)) {
      ((int *)*param_3)[1] = *local_78;
      piVar6 = (int *)*param_3;
      if (1 < *piVar6) {
        lVar5 = 0;
        do {
          lVar1 = lVar5 + 2;
          piVar6[lVar5 + 2] = local_78[lVar5 + 1];
          piVar6 = (int *)*param_3;
          lVar5 = lVar5 + 1;
        } while (lVar1 < *piVar6);
      }
    }
  }
  if (local_78 != (int *)0x0) {
    local_70 = local_78;
    free(local_78);
  }
LAB_0024f000:
  return uVar3 & 1;
}

