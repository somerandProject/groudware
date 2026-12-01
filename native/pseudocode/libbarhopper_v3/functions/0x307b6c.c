// rea decompile_all
// name: FUN_00307b6c
// address: 0x307b6c
// body: available
// range: 0x307b6c-0x307e6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x307e68 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00307b6c(long param_1,long param_2,void *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 ****ppppuVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  int *piVar10;
  int *piVar11;
  void *__src;
  void *pvVar12;
  uint *puVar13;
  size_t __n;
  undefined8 *puVar14;
  ulong uVar15;
  uint uVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  undefined8 uVar24;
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
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (param_1 == 0) {
    local_88[0] = 0;
    __src = (void *)0x0;
    pvVar12 = (void *)0x0;
    if (param_2 != 0) goto LAB_00307c04;
LAB_00307bd0:
    local_f8 = 0;
    local_a8[0] = 0;
    if (param_3 != (void *)0x0) goto LAB_00307c4c;
LAB_00307bdc:
    uVar16 = 0;
  }
  else {
    puVar13 = *(uint **)(param_1 + 0x10);
    uVar16 = *puVar13;
    local_88[0] = uVar16;
    if ((int)uVar16 < 6) {
      ppppuVar5 = local_80;
    }
    else {
      ppppuVar5 = (undefined8 ****)thunk_FUN_004855e0((ulong)uVar16 << 2);
      local_80[0] = ppppuVar5;
    }
    memcpy(ppppuVar5,puVar13 + 1,(long)(int)uVar16 << 2);
    __src = *(void **)(param_1 + 8);
    pvVar12 = __src;
    if (param_2 == 0) goto LAB_00307bd0;
LAB_00307c04:
    puVar13 = *(uint **)(param_2 + 0x10);
    uVar16 = *puVar13;
    local_a8[0] = uVar16;
    if ((int)uVar16 < 6) {
      ppppuVar5 = local_a0;
    }
    else {
      ppppuVar5 = (undefined8 ****)thunk_FUN_004855e0((ulong)uVar16 << 2);
      local_a0[0] = ppppuVar5;
    }
    memcpy(ppppuVar5,puVar13 + 1,(long)(int)uVar16 << 2);
    local_f8 = *(long *)(param_2 + 8);
    __src = pvVar12;
    if (param_3 == (void *)0x0) goto LAB_00307bdc;
LAB_00307c4c:
    puVar13 = *(uint **)((long)param_3 + 0x10);
    uVar16 = *puVar13;
    local_c8 = uVar16;
    if ((int)uVar16 < 6) {
      ppppuVar5 = local_c0;
    }
    else {
      ppppuVar5 = (undefined8 ****)thunk_FUN_004855e0((ulong)uVar16 << 2);
      local_c0[0] = ppppuVar5;
    }
    memcpy(ppppuVar5,puVar13 + 1,(long)(int)uVar16 << 2);
    param_3 = *(void **)((long)param_3 + 8);
  }
  FUN_00307298(&local_f0,local_88,local_a8);
  if ((int)local_f0 < 1) {
LAB_00307de0:
    if (local_e0 == (void *)0x0) goto LAB_00307df0;
  }
  else {
    uVar15 = (ulong)uStack_e8;
    __n = (size_t)local_ec;
    if ((int)uStack_e8 < 1) {
      if ((int)local_f0 < 2) {
        local_f0 = 1;
      }
      uVar15 = (ulong)local_f0;
      do {
        memcpy(param_3,__src,__n);
        uVar15 = uVar15 - 1;
        param_3 = (void *)((long)param_3 + __n);
      } while (uVar15 != 0);
      goto LAB_00307de0;
    }
    lVar17 = 0;
    uVar18 = 0;
    uVar19 = uVar15 & 0xfffffffc;
    puVar14 = (undefined8 *)(local_f8 + 0x10);
    if ((int)local_f0 < 2) {
      local_f0 = 1;
    }
    do {
      if (uStack_e8 < 4) {
        iVar20 = 0;
        uVar6 = 0;
LAB_00307d80:
        lVar8 = uVar15 - uVar6;
        piVar10 = (int *)((long)local_e0 + uVar6 * 4);
        piVar11 = (int *)(local_f8 + (uVar6 + lVar17) * 8);
        do {
          lVar8 = lVar8 + -1;
          iVar20 = iVar20 + *piVar10 * *piVar11;
          piVar10 = piVar10 + 1;
          piVar11 = piVar11 + 2;
        } while (lVar8 != 0);
      }
      else {
        iVar20 = 0;
        iVar21 = 0;
        iVar22 = 0;
        iVar23 = 0;
        uVar6 = uVar19;
        puVar7 = (undefined8 *)((long)local_e0 + 8);
        puVar9 = puVar14;
        do {
          puVar1 = puVar9 + -2;
          puVar3 = puVar9 + -1;
          puVar4 = puVar9 + 1;
          uVar24 = *puVar9;
          puVar9 = puVar9 + 4;
          uVar6 = uVar6 - 4;
          iVar20 = iVar20 + (int)puVar7[-1] * (int)*puVar1;
          iVar21 = iVar21 + (int)((ulong)puVar7[-1] >> 0x20) * (int)*puVar3;
          iVar22 = iVar22 + (int)*puVar7 * (int)uVar24;
          iVar23 = iVar23 + (int)((ulong)*puVar7 >> 0x20) * (int)*puVar4;
          puVar7 = puVar7 + 2;
        } while (uVar6 != 0);
        iVar20 = iVar22 + iVar20 + iVar23 + iVar21;
        uVar6 = uVar19;
        if (uVar19 != uVar15) goto LAB_00307d80;
      }
      memcpy((void *)((long)param_3 + uVar18 * __n),(void *)((long)__src + (long)iVar20),__n);
      uVar18 = uVar18 + 1;
      puVar14 = puVar14 + uVar15;
      lVar17 = lVar17 + uVar15;
    } while (uVar18 != local_f0);
  }
  local_d8 = local_e0;
  free(local_e0);
LAB_00307df0:
  if ((5 < (int)uVar16) && (local_c0[0] != (undefined8 ****)0x0)) {
    free(local_c0[0]);
  }
  if ((5 < (int)local_a8[0]) && (local_a0[0] != (undefined8 ****)0x0)) {
    free(local_a0[0]);
  }
  if ((5 < (int)local_88[0]) && (local_80[0] != (undefined8 ****)0x0)) {
    free(local_80[0]);
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}

