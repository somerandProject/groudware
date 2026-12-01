// rea decompile_all
// name: FUN_002793e8
// address: 0x2793e8
// body: available
// range: 0x2793e8-0x27951b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_002793e8(long param_1,long param_2,long param_3,long param_4,undefined4 *param_5,long param_6,
            long param_7,long param_8,long param_9,long param_10,long param_11,long param_12,
            long param_13,undefined8 param_14)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  int *piVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  if (param_9 == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = *(undefined8 *)(param_9 + 8);
  }
  if (param_3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined8 *)(param_3 + 8);
  }
  uVar3 = 0;
  if (param_4 != 0) {
    uVar3 = *(undefined8 *)(param_4 + 8);
  }
  if (param_6 == 0) {
    uVar9 = 0;
    piVar7 = *(int **)(param_10 + 0x10);
  }
  else {
    uVar9 = *(undefined8 *)(param_6 + 8);
    piVar7 = *(int **)(param_10 + 0x10);
  }
  if (param_7 == 0) {
    uVar10 = 0;
    lVar6 = *(long *)(param_1 + 0x10);
    lVar4 = *(long *)(param_2 + 0x10);
    iVar1 = *piVar7;
  }
  else {
    uVar10 = *(undefined8 *)(param_7 + 8);
    lVar6 = *(long *)(param_1 + 0x10);
    lVar4 = *(long *)(param_2 + 0x10);
    iVar1 = *piVar7;
  }
  if (param_8 == 0) {
    uVar11 = 0;
  }
  else {
    uVar11 = *(undefined8 *)(param_8 + 8);
  }
  uVar12 = 0;
  if (param_12 != 0) {
    uVar12 = *(undefined8 *)(param_12 + 8);
  }
  if (*(char *)(param_5 + 1) == '\0') {
    uVar5 = 0;
    uVar13 = 0;
  }
  else {
    uVar5 = 0;
    if (param_11 != 0) {
      uVar5 = *(undefined8 *)(param_11 + 8);
    }
    uVar13 = 0;
    if (param_13 != 0) {
      uVar13 = *(undefined8 *)(param_13 + 8);
    }
  }
  FUN_003b3ae0(*(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_3 + 0x18),
               *(undefined8 *)(param_1 + 8),*(undefined8 *)(param_2 + 8),uVar2,uVar3,
               *(undefined4 *)(lVar6 + 8),*(undefined4 *)(lVar4 + 4),*(undefined4 *)(lVar6 + 4),
               piVar7[iVar1],*param_5,uVar9,uVar10,uVar11,uVar8,*(undefined8 *)(param_10 + 8),
               *(char *)(param_5 + 1) != '\0',uVar5,uVar12,uVar13,param_14);
  return 0;
}

