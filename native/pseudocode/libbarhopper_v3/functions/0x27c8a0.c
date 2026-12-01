// rea decompile_all
// name: FUN_0027c8a0
// address: 0x27c8a0
// body: available
// range: 0x27c8a0-0x27cc47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x27cc44 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027c8a0(undefined8 *param_1,uint *param_2,void *param_3,uint *param_4,void *param_5)

{
  uint *puVar1;
  undefined8 ****ppppuVar2;
  uint uVar3;
  long lVar4;
  uint *puVar5;
  undefined8 ****ppppuVar6;
  uint *puVar7;
  undefined8 ****ppppuVar8;
  undefined8 ****ppppuVar9;
  size_t __n;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  uint *puVar13;
  int *piVar14;
  ulong uVar15;
  undefined8 ****ppppuVar16;
  uint *puVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  undefined8 uVar27;
  undefined8 ***pppuVar28;
  undefined1 auStack_118 [24];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  uint local_e8 [2];
  void *local_e0;
  int local_c8 [2];
  void *local_c0;
  uint local_a8 [2];
  undefined8 ****local_a0 [3];
  uint local_88 [2];
  undefined8 ****local_80 [3];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  uVar19 = *param_2;
  uVar3 = *param_4;
  local_88[0] = uVar19;
  if ((int)uVar19 < 6) {
    ppppuVar9 = local_80;
  }
  else {
    ppppuVar9 = (undefined8 ****)thunk_FUN_004855e0((ulong)uVar19 << 2);
    local_80[0] = ppppuVar9;
  }
  puVar17 = param_2 + 2;
  puVar13 = *(uint **)puVar17;
  if ((int)uVar19 < 6) {
    puVar13 = puVar17;
  }
  memcpy(ppppuVar9,puVar13,(long)(int)uVar19 << 2);
  local_a8[0] = uVar3;
  if ((int)uVar3 < 6) {
    ppppuVar9 = local_a0;
  }
  else {
    ppppuVar9 = (undefined8 ****)thunk_FUN_004855e0((ulong)uVar3 << 2);
    local_a0[0] = ppppuVar9;
  }
  puVar13 = *(uint **)(param_4 + 2);
  if ((int)uVar3 < 6) {
    puVar13 = param_4 + 2;
  }
  memcpy(ppppuVar9,puVar13,(long)(int)uVar3 << 2);
  local_f0 = param_1[2];
  uStack_f8 = param_1[1];
  local_100 = *param_1;
  FUN_003c3710(local_88,local_a8,&local_100);
  if ('\0' < (char)(byte)local_100) {
    uVar19 = (uint)(byte)local_100;
    uVar10 = 0;
    if (uVar19 < 2) {
      uVar19 = 1;
    }
    do {
      if (uVar10 != local_e8[uVar10 - 5]) {
        if (((int)uVar3 < 3) || (local_100._4_4_ != 0)) {
          FUN_0027cc48(&local_100,local_88,param_3,local_a8,param_5);
          goto LAB_0027ca9c;
        }
        uVar10 = (ulong)local_88[0];
        local_c8[0] = 0;
        local_e8[0] = 0;
        ppppuVar9 = local_80[0];
        if ((int)local_88[0] < 6) {
          if ((int)local_88[0] < 1) {
            iVar18 = FUN_003c3a50(local_88,local_a8,&local_100,local_c8,local_e8,auStack_118);
            uVar19 = 1;
            goto LAB_0027cbe0;
          }
          ppppuVar9 = local_80;
        }
        if (local_88[0] < 8) {
          uVar15 = 0;
          uVar19 = 1;
          goto LAB_0027cb80;
        }
        uVar15 = uVar10 & 0xfffffff8;
        ppppuVar16 = ppppuVar9 + 2;
        iVar18 = 1;
        iVar20 = 1;
        iVar21 = 1;
        iVar22 = 1;
        iVar23 = 1;
        iVar24 = 1;
        iVar25 = 1;
        iVar26 = 1;
        uVar12 = uVar15;
        do {
          ppppuVar2 = ppppuVar16 + -2;
          ppppuVar6 = ppppuVar16 + -1;
          ppppuVar8 = ppppuVar16 + 1;
          pppuVar28 = *ppppuVar16;
          uVar12 = uVar12 - 8;
          ppppuVar16 = ppppuVar16 + 4;
          iVar18 = (int)*ppppuVar2 * iVar18;
          iVar20 = (int)((ulong)*ppppuVar2 >> 0x20) * iVar20;
          iVar21 = (int)*ppppuVar6 * iVar21;
          iVar22 = (int)((ulong)*ppppuVar6 >> 0x20) * iVar22;
          iVar23 = (int)pppuVar28 * iVar23;
          iVar24 = (int)((ulong)pppuVar28 >> 0x20) * iVar24;
          iVar25 = (int)*ppppuVar8 * iVar25;
          iVar26 = (int)((ulong)*ppppuVar8 >> 0x20) * iVar26;
        } while (uVar12 != 0);
        uVar19 = iVar23 * iVar18 * iVar25 * iVar21 * iVar24 * iVar20 * iVar26 * iVar22;
        if (uVar15 != uVar10) {
LAB_0027cb80:
          lVar11 = uVar10 - uVar15;
          piVar14 = (int *)((long)ppppuVar9 + uVar15 * 4);
          do {
            lVar11 = lVar11 + -1;
            uVar19 = *piVar14 * uVar19;
            piVar14 = piVar14 + 1;
          } while (lVar11 != 0);
        }
        iVar18 = FUN_003c3a50(local_88,local_a8,&local_100,local_c8,local_e8,auStack_118);
        if (0 < (int)uVar19) {
LAB_0027cbe0:
          lVar11 = 0;
          do {
            FUN_0027cc48(auStack_118,local_c8,(long)param_3 + lVar11,local_e8,(long)param_5 + lVar11
                        );
            lVar11 = lVar11 + iVar18;
          } while (lVar11 < (long)(ulong)uVar19);
        }
        if ((5 < (int)local_e8[0]) && (local_e0 != (void *)0x0)) {
          free(local_e0);
        }
        if ((5 < local_c8[0]) && (local_c0 != (void *)0x0)) {
          free(local_c0);
        }
        goto LAB_0027ca9c;
      }
      uVar10 = uVar10 + 1;
    } while (uVar19 != uVar10);
  }
  uVar19 = *param_2;
  uVar10 = (ulong)uVar19;
  if ((int)uVar19 < 6) {
    if ((int)uVar19 < 1) {
      __n = 1;
      goto LAB_0027ca90;
    }
  }
  else {
    puVar17 = *(uint **)(param_2 + 2);
  }
  if (uVar19 < 8) {
    uVar12 = 0;
    iVar18 = 1;
LAB_0027ca74:
    lVar11 = uVar10 - uVar12;
    puVar13 = puVar17 + uVar12;
    do {
      lVar11 = lVar11 + -1;
      iVar18 = *puVar13 * iVar18;
      puVar13 = puVar13 + 1;
    } while (lVar11 != 0);
  }
  else {
    uVar12 = uVar10 & 0xfffffff8;
    puVar13 = puVar17 + 4;
    iVar18 = 1;
    iVar20 = 1;
    iVar21 = 1;
    iVar22 = 1;
    iVar23 = 1;
    iVar24 = 1;
    iVar25 = 1;
    iVar26 = 1;
    uVar15 = uVar12;
    do {
      puVar1 = puVar13 + -4;
      puVar5 = puVar13 + -2;
      puVar7 = puVar13 + 2;
      uVar27 = *(undefined8 *)puVar13;
      uVar15 = uVar15 - 8;
      puVar13 = puVar13 + 8;
      iVar18 = (int)*(undefined8 *)puVar1 * iVar18;
      iVar20 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar20;
      iVar21 = (int)*(undefined8 *)puVar5 * iVar21;
      iVar22 = (int)((ulong)*(undefined8 *)puVar5 >> 0x20) * iVar22;
      iVar23 = (int)uVar27 * iVar23;
      iVar24 = (int)((ulong)uVar27 >> 0x20) * iVar24;
      iVar25 = (int)*(undefined8 *)puVar7 * iVar25;
      iVar26 = (int)((ulong)*(undefined8 *)puVar7 >> 0x20) * iVar26;
    } while (uVar15 != 0);
    iVar18 = iVar23 * iVar18 * iVar25 * iVar21 * iVar24 * iVar20 * iVar26 * iVar22;
    if (uVar12 != uVar10) goto LAB_0027ca74;
  }
  __n = (size_t)iVar18;
LAB_0027ca90:
  memcpy(param_5,param_3,__n);
LAB_0027ca9c:
  if ((5 < (int)local_a8[0]) && (local_a0[0] != (undefined8 ****)0x0)) {
    free(local_a0[0]);
  }
  if ((5 < (int)local_88[0]) && (local_80[0] != (undefined8 ****)0x0)) {
    free(local_80[0]);
  }
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

