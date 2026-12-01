// rea decompile_all
// name: FUN_003b110c
// address: 0x3b110c
// body: available
// range: 0x3b110c-0x3b12cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b110c(uint *param_1,uint *param_2,uint param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  undefined8 uVar9;
  long lVar10;
  ulong local_18;
  
  uVar8 = (uint)((ulong)(*(long *)(param_2 + 2) - *(long *)param_2) >> 3);
  param_1[2] = uVar8;
  if (param_1 + 6 != param_2) {
    FUN_003b12d0(param_1 + 6,*(undefined8 *)param_2,*(undefined8 *)(param_2 + 2));
    uVar8 = param_1[2];
  }
  if (((int)uVar8 < 2) || (param_1[3] = param_3, (int)param_3 < 1)) {
    *(undefined1 *)(param_1 + 4) = 0;
    return;
  }
  uVar3 = uVar8 >> 0x10;
  uVar2 = uVar8;
  if (uVar3 != 0) {
    uVar2 = uVar3;
  }
  uVar4 = uVar2 >> 8;
  if (uVar4 != 0) {
    uVar2 = uVar4;
  }
  uVar5 = uVar2 >> 4;
  if (uVar5 != 0) {
    uVar2 = uVar5;
  }
  uVar6 = uVar2 >> 2;
  if (uVar6 != 0) {
    uVar2 = uVar6;
  }
  uVar8 = (uint)(uVar3 != 0) << 4 | (uint)(uVar4 != 0) << 3 | (uint)(uVar5 != 0) << 2 |
          (uint)((uVar8 & uVar8 - 1) != 0) | (uint)(uVar6 != 0) << 1;
  if (1 < uVar2) {
    uVar8 = uVar8 + 1;
  }
  uVar2 = 1 << (ulong)(uVar8 & 0x1f);
  uVar8 = uVar2;
  if ((int)uVar2 < 0) {
    uVar8 = uVar2 + 1;
  }
  *param_1 = uVar2;
  param_1[1] = ((int)uVar8 >> 1) + 1;
  local_18 = 0;
  FUN_003b0968(param_1 + 0xc,(long)(int)(uVar2 + 2),&local_18);
  uVar8 = *param_1;
  local_18 = 0;
  if ((int)uVar8 < 0) {
    uVar8 = uVar8 + 1;
  }
  FUN_003b0968(param_1 + 0x24,(long)((ulong)uVar8 << 0x20) >> 0x21,&local_18);
  local_18 = local_18 & 0xffffffff00000000;
  FUN_001ca664(param_1 + 0x1e,(long)((int)SQRT((double)((int)uVar8 >> 1)) + 2),&local_18);
  **(undefined4 **)(param_1 + 0x1e) = 0;
  puVar1 = *(undefined8 **)(param_1 + 0x14);
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  lVar10 = *(long *)(param_1 + 0x16) - (long)puVar1;
  while (uVar7 = lVar10 >> 3, 2 < uVar7) {
    free((void *)*puVar1);
    puVar1 = (undefined8 *)(*(long *)(param_1 + 0x14) + 8);
    *(undefined8 **)(param_1 + 0x14) = puVar1;
    lVar10 = *(long *)(param_1 + 0x16) - (long)puVar1;
  }
  if (uVar7 == 1) {
    uVar9 = 0x100;
  }
  else {
    if (uVar7 != 2) goto LAB_003b12b4;
    uVar9 = 0x200;
  }
  *(undefined8 *)(param_1 + 0x1a) = uVar9;
LAB_003b12b4:
  param_1[5] = param_1[2];
  *(undefined1 *)(param_1 + 4) = 1;
  return;
}

