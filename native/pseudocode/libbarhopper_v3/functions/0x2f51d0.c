// rea decompile_all
// name: FUN_002f51d0
// address: 0x2f51d0
// body: available
// range: 0x2f51d0-0x2f5313 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002f51d0(undefined8 param_1,long param_2)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  ulong uVar5;
  long lVar6;
  uint *puVar7;
  ulong uVar8;
  uint *puVar9;
  ulong uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined8 uVar19;
  undefined1 auVar20 [12];
  void *local_60;
  void *local_58;
  undefined8 local_50;
  undefined4 *local_48;
  undefined4 *local_40;
  undefined4 *puStack_38;
  
  local_60 = (void *)0x0;
  local_58 = (void *)0x0;
  local_50 = 0;
  local_48 = (undefined4 *)FUN_004855e0(4);
  local_40 = local_48 + 1;
  *local_48 = 0;
  puStack_38 = local_40;
  auVar20 = FUN_004431a8(param_1,0);
  puVar7 = *(uint **)(param_2 + 0x10);
  uVar2 = *puVar7;
  uVar5 = (ulong)uVar2;
  if ((int)uVar2 < 1) {
    iVar11 = 1;
  }
  else {
    if (uVar2 < 8) {
      uVar8 = 0;
      iVar11 = 1;
LAB_002f528c:
      puVar7 = puVar7 + uVar8;
      lVar6 = uVar5 - uVar8;
      do {
        puVar7 = puVar7 + 1;
        lVar6 = lVar6 + -1;
        iVar11 = *puVar7 * iVar11;
      } while (lVar6 != 0);
    }
    else {
      uVar8 = uVar5 & 0xfffffff8;
      puVar9 = puVar7 + 5;
      iVar11 = 1;
      iVar12 = 1;
      iVar13 = 1;
      iVar14 = 1;
      iVar15 = 1;
      iVar16 = 1;
      iVar17 = 1;
      iVar18 = 1;
      uVar10 = uVar8;
      do {
        puVar1 = puVar9 + -4;
        puVar3 = puVar9 + -2;
        puVar4 = puVar9 + 2;
        uVar19 = *(undefined8 *)puVar9;
        uVar10 = uVar10 - 8;
        puVar9 = puVar9 + 8;
        iVar11 = (int)*(undefined8 *)puVar1 * iVar11;
        iVar12 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar12;
        iVar13 = (int)*(undefined8 *)puVar3 * iVar13;
        iVar14 = (int)((ulong)*(undefined8 *)puVar3 >> 0x20) * iVar14;
        iVar15 = (int)uVar19 * iVar15;
        iVar16 = (int)((ulong)uVar19 >> 0x20) * iVar16;
        iVar17 = (int)*(undefined8 *)puVar4 * iVar17;
        iVar18 = (int)((ulong)*(undefined8 *)puVar4 >> 0x20) * iVar18;
      } while (uVar10 != 0);
      iVar11 = iVar15 * iVar11 * iVar17 * iVar13 * iVar16 * iVar12 * iVar18 * iVar14;
      if (uVar8 != uVar5) goto LAB_002f528c;
    }
    if (iVar11 < 1) goto LAB_002f52cc;
  }
  do {
    FUN_00442e88(&local_60,auVar20._0_8_,(long)auVar20._8_4_);
    iVar11 = iVar11 + -1;
  } while (iVar11 != 0);
LAB_002f52cc:
  FUN_00443130(&local_60,param_2,0);
  if (local_48 != (undefined4 *)0x0) {
    local_40 = local_48;
    free(local_48);
  }
  if (local_60 != (void *)0x0) {
    local_58 = local_60;
    free(local_60);
  }
  return 0;
}

