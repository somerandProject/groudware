// rea decompile_all
// name: FUN_002249ac
// address: 0x2249ac
// body: available
// range: 0x2249ac-0x224ae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002249ac(long *param_1,long param_2,double *param_3)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  double dVar5;
  double local_d0 [2];
  undefined1 auStack_c0 [160];
  
  param_1[1] = (long)param_3;
  param_1[2] = param_2;
  dVar5 = *param_3;
  param_1[8] = 0x7ff0000000000000;
  param_1[9] = 0;
  param_1[7] = (long)dVar5;
  if (dVar5 != 0.0) {
    bVar2 = false;
    if ((*(int *)(param_3 + 3) == 0x7fffffff) && (bVar2 = false, !NAN(*param_3))) {
      bVar2 = *param_3 == INFINITY;
    }
    if ((bVar2) && (param_3[2] == 0.0)) {
      FUN_00450660(local_d0,"./util/geometry/s2closest_point_query_base.h",0x1dc,1);
      FUN_001a99a8(auStack_c0,"Returning all points (max_results/max_distance/region not set)");
      FUN_00450840(local_d0);
    }
    if ((param_3[1] == 0.0) ||
       (local_d0[0] = param_3[1],
       uVar4 = (**(code **)(*(long *)param_1[2] + 0x38))((long *)param_1[2],local_d0),
       (uVar4 & 1) == 0)) {
      bVar2 = false;
    }
    else if ((double)param_1[7] == INFINITY) {
      bVar2 = true;
    }
    else {
      dVar5 = (double)thunk_FUN_002314dc(param_1[7],param_3[1]);
      bVar2 = 0.0 < dVar5;
    }
    *(bool *)(param_1 + 3) = bVar2;
    if ((*(char *)((long)param_3 + 0x1c) == '\0') &&
       (iVar1 = *(int *)(*param_1 + 0x10), iVar3 = (**(code **)(*(long *)param_1[2] + 0x40))(),
       iVar3 < iVar1)) {
      FUN_00224ba0(param_1);
    }
    else {
      FUN_00224b30(param_1);
    }
  }
  return;
}

