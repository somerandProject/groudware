// rea decompile_all
// name: FUN_001f36f0
// address: 0x1f36f0
// body: available
// range: 0x1f36f0-0x1f3837 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1f3834 to 0x1f3848 FUN_001f3848 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f36f0(undefined8 *param_1,void *param_2,ulong param_3,undefined1 param_4)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined1 *)((long)param_1 + 0x19) = param_4;
  *(undefined1 *)((long)param_1 + 0x1a) = 0;
  *param_1 = &PTR_FUN_00493ee8;
  param_1[1] = 0;
  param_1[4] = &PTR_FUN_00494298;
  param_1[9] = &PTR_FUN_00494298;
  param_1[6] = 0;
  param_1[5] = 0x3ff0000000000000;
  param_1[8] = 0xc00921fb54442d18;
  param_1[7] = 0x400921fb54442d18;
  param_1[0xb] = 0;
  param_1[10] = 0x3ff0000000000000;
  param_1[0xd] = 0xc00921fb54442d18;
  param_1[0xc] = 0x400921fb54442d18;
  FUN_002008cc(param_1 + 0xe);
  FUN_001f3838();
  if ((*(char *)(param_1 + 3) != '\0') && ((void *)param_1[2] != (void *)0x0)) {
    free((void *)param_1[2]);
  }
  iVar2 = (int)param_3;
  uVar3 = (ulong)iVar2;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = uVar3;
  lVar1 = (uVar3 * 2 + (long)iVar2) * 8;
  if (SUB168(auVar4 * ZEXT816(0x18),8) != 0) {
    lVar1 = -1;
  }
  *(int *)((long)param_1 + 0xc) = iVar2;
  auVar4 = thunk_FUN_004855e0(lVar1);
  auVar4._0_8_ = auVar4._0_8_;
  if ((param_3 & 0xffffffff) != 0) {
    FUN_001f9c48(auVar4._0_8_,auVar4._8_8_,((uVar3 * 0x18 - 0x18) / 0x18) * 0x18 + 0x18);
  }
  param_1[2] = auVar4._0_8_;
  if (param_3 * 0x18 != 0) {
    memmove(auVar4._0_8_,param_2,param_3 * 0x18);
  }
  *(undefined1 *)(param_1 + 3) = 1;
  FUN_001f3848(param_1);
  return;
}

