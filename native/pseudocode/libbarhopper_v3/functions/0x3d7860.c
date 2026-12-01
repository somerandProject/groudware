// rea decompile_all
// name: FUN_003d7860
// address: 0x3d7860
// body: available
// range: 0x3d7860-0x3d79bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003d7860(long param_1,undefined8 param_2,undefined8 *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 local_60;
  long local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  
  uStack_40 = param_3[5];
  local_48 = param_3[4];
  local_38 = *(undefined4 *)(param_3 + 6);
  local_50 = param_2;
  lVar3 = FUN_003d7a80(param_1,&local_50);
  if (lVar3 == 0) {
    piVar1 = (int *)((long)param_3 + 0x24);
    if (*(char *)((long)param_3 + 0x2c) != '\0') {
      piVar1 = (int *)(param_3 + 4);
    }
    lVar3 = (long)*(int *)(param_3 + 5) * (long)*piVar1 * (ulong)*(byte *)((long)param_3 + 2);
    uVar4 = FUN_003d83c0(lVar3);
    param_3[1] = uVar4;
    if (*(char *)((long)param_3 + 0x11) == '\0') {
      lVar6 = (long)*(int *)((long)param_3 + 0x24) * (ulong)*(byte *)((long)param_3 + 0x12);
      uVar4 = FUN_003d83c0(lVar6);
      param_3[3] = uVar4;
      lVar5 = *(long *)(param_1 + 0x18);
      lVar3 = lVar6 + lVar3;
    }
    else {
      lVar5 = *(long *)(param_1 + 0x18);
    }
    while ((lVar5 != 0 && (*(long *)(param_1 + 0x28) < *(long *)(param_1 + 0x30) + lVar3))) {
      FUN_003d79c0(param_1);
      lVar5 = *(long *)(param_1 + 0x18);
    }
    local_60 = *(undefined4 *)(param_3 + 6);
    uStack_78 = param_3[3];
    local_80 = param_3[2];
    uStack_68 = param_3[5];
    uStack_70 = param_3[4];
    uStack_88 = param_3[1];
    local_90 = *param_3;
    local_58 = *(long *)(param_1 + 0x38);
    *(long *)(param_1 + 0x38) = local_58 + 1;
    FUN_003d7c74(param_1,&local_50,&local_50,&local_90);
    uVar4 = 1;
    *(long *)(param_1 + 0x30) = *(long *)(param_1 + 0x30) + lVar3;
  }
  else {
    lVar5 = *(long *)(param_1 + 0x38);
    uVar4 = 0;
    *(long *)(param_1 + 0x38) = lVar5 + 1;
    uVar11 = *(undefined8 *)(lVar3 + 0x40);
    uVar8 = *(undefined8 *)(lVar3 + 0x58);
    uVar7 = *(undefined8 *)(lVar3 + 0x50);
    uVar2 = *(undefined4 *)(lVar3 + 0x60);
    uVar10 = *(undefined8 *)(lVar3 + 0x38);
    uVar9 = *(undefined8 *)(lVar3 + 0x30);
    *(long *)(lVar3 + 0x68) = lVar5;
    param_3[3] = *(undefined8 *)(lVar3 + 0x48);
    param_3[2] = uVar11;
    param_3[5] = uVar8;
    param_3[4] = uVar7;
    *(undefined4 *)(param_3 + 6) = uVar2;
    param_3[1] = uVar10;
    *param_3 = uVar9;
  }
  return uVar4;
}

