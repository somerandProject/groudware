// rea decompile_all
// name: FUN_003067e8
// address: 0x3067e8
// body: available
// range: 0x3067e8-0x306adb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x306ad8 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003067e8(long param_1,long param_2,void *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 ****ppppuVar8;
  ulong uVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 *puVar12;
  int *piVar13;
  int *piVar14;
  void *__src;
  void *pvVar15;
  uint *puVar16;
  size_t __n;
  undefined8 *puVar17;
  ulong uVar18;
  uint uVar19;
  long lVar20;
  ulong uVar21;
  ulong uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  long local_f8;
  uint local_f0;
  int local_ec;
  uint uStack_e8;
  void *local_e0;
  void *local_d8;
  uint local_c8;
  undefined8 ****local_c0 [3];
  uint local_a8 [2];
  undefined8 ****local_a0 [3];
  uint local_88 [2];
  undefined8 ****local_80 [3];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if (param_1 == 0) {
    local_88[0] = 0;
    __src = (void *)0x0;
    pvVar15 = (void *)0x0;
    if (param_2 != 0) goto LAB_00306880;
LAB_0030684c:
    local_f8 = 0;
    local_a8[0] = 0;
    if (param_3 != (void *)0x0) goto LAB_003068c8;
LAB_00306858:
    uVar19 = 0;
  }
  else {
    puVar16 = *(uint **)(param_1 + 0x10);
    uVar19 = *puVar16;
    local_88[0] = uVar19;
    if ((int)uVar19 < 6) {
      ppppuVar8 = local_80;
    }
    else {
      ppppuVar8 = (undefined8 ****)thunk_FUN_004855e0((ulong)uVar19 << 2);
      local_80[0] = ppppuVar8;
    }
    memcpy(ppppuVar8,puVar16 + 1,(long)(int)uVar19 << 2);
    __src = *(void **)(param_1 + 8);
    pvVar15 = __src;
    if (param_2 == 0) goto LAB_0030684c;
LAB_00306880:
    puVar16 = *(uint **)(param_2 + 0x10);
    uVar19 = *puVar16;
    local_a8[0] = uVar19;
    if ((int)uVar19 < 6) {
      ppppuVar8 = local_a0;
    }
    else {
      ppppuVar8 = (undefined8 ****)thunk_FUN_004855e0((ulong)uVar19 << 2);
      local_a0[0] = ppppuVar8;
    }
    memcpy(ppppuVar8,puVar16 + 1,(long)(int)uVar19 << 2);
    local_f8 = *(long *)(param_2 + 8);
    __src = pvVar15;
    if (param_3 == (void *)0x0) goto LAB_00306858;
LAB_003068c8:
    puVar16 = *(uint **)((long)param_3 + 0x10);
    uVar19 = *puVar16;
    local_c8 = uVar19;
    if ((int)uVar19 < 6) {
      ppppuVar8 = local_c0;
    }
    else {
      ppppuVar8 = (undefined8 ****)thunk_FUN_004855e0((ulong)uVar19 << 2);
      local_c0[0] = ppppuVar8;
    }
    memcpy(ppppuVar8,puVar16 + 1,(long)(int)uVar19 << 2);
    param_3 = *(void **)((long)param_3 + 8);
  }
  FUN_00307298(&local_f0,local_88,local_a8);
  if ((int)local_f0 < 1) {
LAB_00306a50:
    if (local_e0 == (void *)0x0) goto LAB_00306a60;
  }
  else {
    uVar18 = (ulong)uStack_e8;
    __n = (size_t)local_ec;
    if ((int)uStack_e8 < 1) {
      if ((int)local_f0 < 2) {
        local_f0 = 1;
      }
      uVar18 = (ulong)local_f0;
      do {
        memcpy(param_3,__src,__n);
        uVar18 = uVar18 - 1;
        param_3 = (void *)((long)param_3 + __n);
      } while (uVar18 != 0);
      goto LAB_00306a50;
    }
    lVar20 = 0;
    uVar21 = 0;
    uVar22 = uVar18 & 0xfffffff8;
    puVar17 = (undefined8 *)(local_f8 + 0x10);
    if ((int)local_f0 < 2) {
      local_f0 = 1;
    }
    do {
      if (uStack_e8 < 8) {
        iVar23 = 0;
        uVar9 = 0;
LAB_003069f0:
        lVar11 = uVar18 - uVar9;
        piVar13 = (int *)((long)local_e0 + uVar9 * 4);
        piVar14 = (int *)(local_f8 + (uVar9 + lVar20) * 4);
        do {
          lVar11 = lVar11 + -1;
          iVar23 = iVar23 + *piVar13 * *piVar14;
          piVar13 = piVar13 + 1;
          piVar14 = piVar14 + 1;
        } while (lVar11 != 0);
      }
      else {
        iVar23 = 0;
        iVar24 = 0;
        iVar25 = 0;
        iVar26 = 0;
        iVar27 = 0;
        iVar28 = 0;
        iVar29 = 0;
        iVar30 = 0;
        uVar9 = uVar22;
        puVar10 = (undefined8 *)((long)local_e0 + 0x10);
        puVar12 = puVar17;
        do {
          puVar1 = puVar12 + -2;
          puVar4 = puVar12 + -1;
          puVar5 = puVar12 + 1;
          uVar31 = *puVar12;
          puVar2 = puVar10 + -2;
          puVar6 = puVar10 + -1;
          puVar7 = puVar10 + 1;
          uVar32 = *puVar10;
          puVar12 = puVar12 + 4;
          uVar9 = uVar9 - 8;
          puVar10 = puVar10 + 4;
          iVar23 = iVar23 + (int)*puVar2 * (int)*puVar1;
          iVar24 = iVar24 + (int)((ulong)*puVar2 >> 0x20) * (int)((ulong)*puVar1 >> 0x20);
          iVar25 = iVar25 + (int)*puVar6 * (int)*puVar4;
          iVar26 = iVar26 + (int)((ulong)*puVar6 >> 0x20) * (int)((ulong)*puVar4 >> 0x20);
          iVar27 = iVar27 + (int)uVar32 * (int)uVar31;
          iVar28 = iVar28 + (int)((ulong)uVar32 >> 0x20) * (int)((ulong)uVar31 >> 0x20);
          iVar29 = iVar29 + (int)*puVar7 * (int)*puVar5;
          iVar30 = iVar30 + (int)((ulong)*puVar7 >> 0x20) * (int)((ulong)*puVar5 >> 0x20);
        } while (uVar9 != 0);
        iVar23 = iVar27 + iVar23 + iVar28 + iVar24 + iVar29 + iVar25 + iVar30 + iVar26;
        uVar9 = uVar22;
        if (uVar22 != uVar18) goto LAB_003069f0;
      }
      memcpy((void *)((long)param_3 + uVar21 * __n),(void *)((long)__src + (long)iVar23),__n);
      uVar21 = uVar21 + 1;
      puVar17 = (undefined8 *)((long)puVar17 + uVar18 * 4);
      lVar20 = lVar20 + uVar18;
    } while (uVar21 != local_f0);
  }
  local_d8 = local_e0;
  free(local_e0);
LAB_00306a60:
  if ((5 < (int)uVar19) && (local_c0[0] != (undefined8 ****)0x0)) {
    free(local_c0[0]);
  }
  if ((5 < (int)local_a8[0]) && (local_a0[0] != (undefined8 ****)0x0)) {
    free(local_a0[0]);
  }
  if ((5 < (int)local_88[0]) && (local_80[0] != (undefined8 ****)0x0)) {
    free(local_80[0]);
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}

