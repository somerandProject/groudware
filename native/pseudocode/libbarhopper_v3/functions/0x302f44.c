// rea decompile_all
// name: FUN_00302f44
// address: 0x302f44
// body: available
// range: 0x302f44-0x30313f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00302f44(long param_1,undefined8 param_2,long param_3,undefined8 param_4)

{
  uint *puVar1;
  int iVar2;
  char *pcVar3;
  ulong uVar4;
  uint *puVar5;
  code *pcVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  ulong uVar13;
  undefined8 uVar14;
  long *plVar15;
  undefined1 auVar16 [12];
  void *local_70;
  void *local_68;
  undefined8 local_60;
  undefined4 *local_58;
  undefined4 *local_50;
  undefined4 *puStack_48;
  
  local_70 = (void *)0x0;
  local_68 = (void *)0x0;
  local_60 = 0;
  local_58 = (undefined4 *)FUN_004855e0(4);
  local_50 = local_58 + 1;
  *local_58 = 0;
  if (param_3 == 0) {
    plVar15 = (long *)0x0;
    uVar4 = uRam0000000000000028;
  }
  else {
    plVar15 = *(long **)(param_3 + 8);
    uVar4 = *(ulong *)(param_3 + 0x28);
  }
  uVar4 = uVar4 >> 3;
  puStack_48 = local_50;
  if (uVar4 != 0) {
    plVar7 = plVar15;
    do {
      if (*plVar7 < 0) {
        pcVar6 = *(code **)(param_1 + 0x28);
        pcVar3 = "indices_has_only_positive_elements";
        uVar14 = 0x9f;
        goto LAB_003030f8;
      }
      uVar4 = uVar4 - 1;
      plVar7 = plVar7 + 1;
    } while (uVar4 != 0);
  }
  iVar2 = FUN_0044319c(param_2);
  puVar5 = *(uint **)(param_3 + 0x10);
  uVar11 = *puVar5;
  uVar4 = (ulong)uVar11;
  if ((int)uVar11 < 1) {
    uVar11 = 1;
    goto LAB_0030307c;
  }
  if (uVar11 == 1) {
    uVar9 = 0;
    uVar11 = 1;
LAB_00303058:
    puVar5 = puVar5 + uVar9;
    lVar8 = uVar4 - uVar9;
    do {
      puVar5 = puVar5 + 1;
      lVar8 = lVar8 + -1;
      uVar11 = uVar11 * *puVar5;
    } while (lVar8 != 0);
  }
  else {
    uVar9 = uVar4 & 0xfffffffe;
    iVar10 = 1;
    iVar12 = 1;
    uVar13 = uVar9;
    puVar1 = puVar5;
    do {
      uVar13 = uVar13 - 2;
      iVar10 = iVar10 * puVar1[1];
      iVar12 = iVar12 * puVar1[2];
      puVar1 = puVar1 + 2;
    } while (uVar13 != 0);
    uVar11 = iVar12 * iVar10;
    if (uVar9 != uVar4) goto LAB_00303058;
  }
  if ((int)uVar11 < 1) {
LAB_003030b8:
    FUN_00443130(&local_70,param_4,0);
    uVar14 = 0;
    if (local_58 != (undefined4 *)0x0) {
LAB_0030310c:
      local_50 = local_58;
      free(local_58);
    }
LAB_00303114:
    if (local_70 != (void *)0x0) {
      local_68 = local_70;
      free(local_70);
    }
    return uVar14;
  }
LAB_0030307c:
  uVar4 = (ulong)uVar11;
LAB_00303084:
  if (*plVar15 < (long)iVar2) goto code_r0x00303090;
  pcVar6 = *(code **)(param_1 + 0x28);
  pcVar3 = "pos < num_strings";
  uVar14 = 0xa6;
LAB_003030f8:
  (*pcVar6)(param_1,"%s:%d %s was not true.","third_party/tensorflow/lite/kernels/gather.cc",uVar14,
            pcVar3);
  uVar14 = 1;
  if (local_58 == (undefined4 *)0x0) goto LAB_00303114;
  goto LAB_0030310c;
code_r0x00303090:
  auVar16 = FUN_004431a8(param_2);
  FUN_00442e88(&local_70,auVar16._0_8_,(long)auVar16._8_4_);
  uVar4 = uVar4 - 1;
  plVar15 = plVar15 + 1;
  if (uVar4 == 0) goto LAB_003030b8;
  goto LAB_00303084;
}

