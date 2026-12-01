// rea decompile_all
// name: FUN_0020592c
// address: 0x20592c
// body: available
// range: 0x20592c-0x205b77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2059f8 to 0x1bf93c FUN_001bf93c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x205ad8 to 0x205c20 FUN_00205c20 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0020592c(long param_1,ulong *param_2,double *param_3)

{
  uint uVar1;
  undefined8 uVar2;
  double *pdVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  double dVar9;
  double dVar10;
  undefined1 auStack_150 [96];
  undefined1 auStack_f0 [96];
  undefined1 auStack_90 [32];
  undefined1 auStack_70 [32];
  
  plVar7 = (long *)(param_1 + 0x28);
  (**(code **)(*(long *)*plVar7 + 0x30))((long *)*plVar7,(*param_2 & *param_2 - 1) + 1);
  uVar4 = *(ulong *)(*plVar7 + 8);
  if ((uVar4 == 0xffffffffffffffff) || (uVar5 = *param_2, (uVar5 + (uVar5 & -uVar5)) - 1 < uVar4)) {
    uVar1 = 1;
    goto LAB_002059a4;
  }
  if (uVar4 == uVar5) {
    uVar6 = *(undefined8 *)(param_1 + 0x30);
    uVar2 = FUN_001f8dc8(plVar7);
    uVar4 = FUN_001bf93c(uVar6,uVar2);
    return uVar4;
  }
  pdVar3 = (double *)FUN_00207bd8(param_2);
  dVar10 = *pdVar3;
  dVar9 = pdVar3[2];
  if (param_3[1] < dVar10) {
    uVar2 = 0;
LAB_00205abc:
    uVar4 = FUN_00205c20(dVar9,param_1,param_3,uVar2,param_2);
    return uVar4;
  }
  if (dVar10 <= *param_3) {
    uVar2 = 1;
    goto LAB_00205abc;
  }
  lVar8 = 0;
  do {
    FUN_001fe5b8(auStack_90 + lVar8);
    lVar8 = lVar8 + 0x20;
  } while (lVar8 != 0x40);
  FUN_00205d44(dVar10,param_1,param_3,auStack_90);
  if (dVar9 <= param_3[3]) {
    if (param_3[2] < dVar9) {
      uVar4 = FUN_00205c20(dVar9,param_1,auStack_90,0,param_2);
      uVar1 = 0;
      if ((uVar4 & 1) != 0) {
        uVar1 = FUN_00205c20(dVar9,param_1,auStack_70,1,param_2);
      }
      goto LAB_002059a4;
    }
    FUN_00207abc(auStack_f0,param_2,0,1);
    uVar4 = FUN_00205e30();
    uVar1 = 0;
    if ((uVar4 & 1) == 0) goto LAB_002059a4;
    uVar2 = 1;
  }
  else {
    FUN_00207abc(auStack_f0,param_2,0,0);
    uVar4 = FUN_00205e30();
    uVar1 = 0;
    if ((uVar4 & 1) == 0) goto LAB_002059a4;
    uVar2 = 0;
  }
  FUN_00207abc(auStack_150,param_2,1,uVar2);
  uVar1 = FUN_0020592c(param_1,auStack_150,param_3 + 4);
LAB_002059a4:
  return (ulong)(uVar1 & 1);
}

