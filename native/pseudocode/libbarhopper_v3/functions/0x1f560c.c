// rea decompile_all
// name: FUN_001f560c
// address: 0x1f560c
// body: available
// range: 0x1f560c-0x1f589b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1f5898 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f560c(undefined8 *param_1,long *param_2,double *param_3)

{
  long lVar1;
  undefined **ppuVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  ulong uVar6;
  byte bVar7;
  double dVar8;
  undefined8 local_138;
  undefined4 local_130;
  undefined4 uStack_12c;
  undefined **local_128;
  undefined **ppuStack_120;
  undefined8 local_118;
  undefined **local_110;
  undefined ***local_108;
  double *local_100 [2];
  undefined ***local_f0;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  param_1[1] = param_3;
  param_1[2] = param_2;
  FUN_001f5ca4(param_1 + 0x19);
  dVar8 = *param_3;
  param_1[0x10] = 0x7ff0000000000000;
  param_1[0xf] = dVar8;
  param_1[0x11] = 0xffffffffffffffff;
  if (dVar8 != 0.0) {
    bVar3 = false;
    if ((*(int *)(param_3 + 2) == 0x7fffffff) && (bVar3 = false, !NAN(*param_3))) {
      bVar3 = *param_3 == INFINITY;
    }
    if (bVar3) {
      FUN_00450660(&local_110,"./util/geometry/s2closest_edge_query_base.h",0x227,1);
      FUN_001a99a8(local_100,"Returning all edges (max_results/max_distance not set)");
      FUN_00450840(&local_110);
    }
    if (*(char *)((long)param_3 + 0x14) != '\0') {
      local_118 = 0;
      local_108 = &local_128;
      local_f0 = &local_110;
      local_128 = &PTR_LOOP_00494098;
      ppuStack_120 = &PTR_LOOP_00494098;
      local_110 = &PTR_FUN_004940b8;
      local_100[0] = param_3;
      (**(code **)(*param_2 + 0x30))(param_2,*param_1,&local_110);
      FUN_001bf964(&local_110);
      ppuVar2 = ppuStack_120;
      local_110 = (undefined **)*local_128;
      local_108 = (undefined ***)0x0;
      bVar7 = *(byte *)((long)ppuStack_120 + 10);
      local_108._0_4_ = 0;
      while (local_110 != ppuVar2 || (uint)local_108 != bVar7) {
        local_130 = *(undefined4 *)((long)local_110 + (long)(int)(uint)local_108 * 4 + 0xc);
        local_138 = 0;
        uStack_12c = 0xffffffff;
        FUN_001f589c(param_1,&local_138);
        FUN_001f80f4(&local_110);
      }
      dVar8 = (double)param_1[0xf];
      FUN_001f81e0(&local_128);
      if (dVar8 == 0.0) goto LAB_001f581c;
    }
    if ((param_3[1] == 0.0) ||
       (local_110 = (undefined **)param_3[1],
       uVar6 = (**(code **)(*(long *)param_1[2] + 0x38))((long *)param_1[2],&local_110),
       (uVar6 & 1) == 0)) {
      bVar7 = 0;
      bVar3 = false;
    }
    else if ((double)param_1[0xf] == INFINITY) {
      bVar7 = 1;
      bVar3 = true;
    }
    else {
      dVar8 = (double)thunk_FUN_002314dc(param_1[0xf],param_3[1]);
      bVar3 = 0.0 < dVar8;
      bVar7 = 1;
    }
    *(bool *)(param_1 + 3) = bVar3;
    iVar4 = (**(code **)(*(long *)param_1[2] + 0x40))();
    if ((*(int *)((long)param_1 + 0x74) <= iVar4) &&
       (*(int *)((long)param_1 + 0x74) <= *(int *)(param_1 + 0xe))) {
      uVar5 = FUN_001f5980(*param_1,iVar4 + 1);
      *(undefined4 *)(param_1 + 0xe) = uVar5;
      *(int *)((long)param_1 + 0x74) = iVar4 + 1;
    }
    if ((*(char *)((long)param_3 + 0x15) == '\0') && (iVar4 < *(int *)(param_1 + 0xe))) {
      *(byte *)(param_1 + 0x18) = bVar7 & 1 < *(int *)(param_3 + 2);
      FUN_001f5aa4(param_1);
    }
    else {
      *(undefined1 *)(param_1 + 0x18) = 0;
      FUN_001f5a00(param_1);
    }
  }
LAB_001f581c:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

