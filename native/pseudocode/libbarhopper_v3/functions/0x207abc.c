// rea decompile_all
// name: FUN_00207abc
// address: 0x207abc
// body: available
// range: 0x207abc-0x207bb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00207abc(undefined8 *param_1,long param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  *param_1 = 0;
  param_1[1] = *(undefined8 *)(param_2 + 8);
  uVar6 = *(undefined8 *)(param_2 + 0x10);
  uVar5 = *(undefined8 *)(param_2 + 0x28);
  uVar3 = *(undefined8 *)(param_2 + 0x20);
  param_1[3] = *(undefined8 *)(param_2 + 0x18);
  param_1[2] = uVar6;
  param_1[5] = uVar5;
  param_1[4] = uVar3;
  FUN_001fe5b8(param_1 + 6);
  *(int *)((long)param_1 + 0x5c) = *(int *)(param_2 + 0x5c) + 1;
  iVar1 = *(int *)(&LAB_001434a8 +
                  (long)(param_4 + param_3 * 2) * 4 + (long)*(int *)(param_2 + 0x58) * 0x10);
  uVar3 = FUN_00207bb4(param_2,iVar1);
  *param_1 = uVar3;
  uVar2 = 0x1e - *(int *)((long)param_1 + 0x5c);
  *(int *)(param_1 + 10) = (param_3 << (ulong)(uVar2 & 0x1f)) + *(int *)(param_2 + 0x50);
  *(int *)((long)param_1 + 0x54) = *(int *)(param_2 + 0x54) + (param_4 << (ulong)(uVar2 & 0x1f));
  *(uint *)(param_1 + 0xb) = *(uint *)(&DAT_00143528 + (long)iVar1 * 4) ^ *(uint *)(param_2 + 0x58);
  lVar4 = FUN_00207bd8(param_2);
  param_1[-(long)param_3 + 3] = *(undefined8 *)(lVar4 + (-(long)param_3 + 1) * 8);
  param_1[-(long)param_4 + 5] = *(undefined8 *)(lVar4 + (-(long)param_4 + 1) * 8 + 0x10);
  return;
}

