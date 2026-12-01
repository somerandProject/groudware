// rea decompile_all
// name: FUN_001f4128
// address: 0x1f4128
// body: available
// range: 0x1f4128-0x1f420f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1f420c to 0x1f3f9c FUN_001f3f9c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f4128(undefined8 *param_1,long param_2)

{
  long lVar1;
  int iVar2;
  undefined1 auVar3 [16];
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  *param_1 = &PTR_FUN_00493ee8;
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 8);
  iVar2 = *(int *)(param_2 + 0xc);
  auVar3._8_8_ = 0;
  auVar3._0_8_ = (long)iVar2;
  lVar5 = (long)iVar2 * 0x18;
  *(int *)((long)param_1 + 0xc) = iVar2;
  lVar1 = lVar5;
  if (SUB168(auVar3 * ZEXT816(0x18),8) != 0) {
    lVar1 = -1;
  }
  uVar4 = thunk_FUN_004855e0(lVar1);
  if (iVar2 != 0) {
    FUN_001f9c10(lVar5 + -0x18);
    FUN_001f9c48(uVar4);
  }
  param_1[2] = uVar4;
  *(undefined1 *)(param_1 + 3) = 1;
  *(undefined1 *)((long)param_1 + 0x19) = *(undefined1 *)(param_2 + 0x19);
  *(undefined1 *)((long)param_1 + 0x1a) = *(undefined1 *)(param_2 + 0x1a);
  *(undefined4 *)((long)param_1 + 0x1c) = 0;
  param_1[4] = &PTR_FUN_00494298;
  uVar6 = *(undefined8 *)(param_2 + 0x40);
  uVar4 = *(undefined8 *)(param_2 + 0x38);
  uVar8 = *(undefined8 *)(param_2 + 0x30);
  uVar7 = *(undefined8 *)(param_2 + 0x28);
  param_1[9] = &PTR_FUN_00494298;
  param_1[8] = uVar6;
  param_1[7] = uVar4;
  param_1[6] = uVar8;
  param_1[5] = uVar7;
  uVar7 = *(undefined8 *)(param_2 + 0x50);
  uVar6 = *(undefined8 *)(param_2 + 0x68);
  uVar4 = *(undefined8 *)(param_2 + 0x60);
  param_1[0xb] = *(undefined8 *)(param_2 + 0x58);
  param_1[10] = uVar7;
  param_1[0xd] = uVar6;
  param_1[0xc] = uVar4;
  FUN_002008cc(param_1 + 0xe);
  if (*(int *)((long)param_1 + 0xc) != 0) {
    memmove((void *)param_1[2],*(void **)(param_2 + 0x10),(long)*(int *)((long)param_1 + 0xc) * 0x18
           );
  }
  FUN_001c0cf8(param_1);
  FUN_001f3f9c();
  return;
}

