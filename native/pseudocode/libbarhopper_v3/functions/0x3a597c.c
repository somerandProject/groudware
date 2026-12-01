// rea decompile_all
// name: FUN_003a597c
// address: 0x3a597c
// body: available
// range: 0x3a597c-0x3a5bbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3a5bbc to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003a597c(long param_1,long param_2,undefined8 param_3)

{
  bool bVar1;
  undefined8 ****ppppuVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 ****ppppuVar5;
  undefined8 *puVar6;
  undefined8 ****ppppuVar7;
  undefined8 *puVar8;
  undefined4 uVar9;
  undefined8 ****__dest;
  ulong uVar10;
  undefined8 ****ppppuVar11;
  long lVar12;
  ulong uVar13;
  int *piVar14;
  long lVar15;
  undefined8 *puVar16;
  uint *__src;
  uint uVar17;
  ulong uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  undefined8 ***pppuVar32;
  undefined8 uVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  undefined8 ****local_80 [3];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  if (param_2 == 0) {
    lVar15 = 0;
    bVar1 = false;
    uVar17 = 0;
    uVar10 = 1;
  }
  else {
    __src = *(uint **)(param_2 + 0x10) + 1;
    uVar17 = **(uint **)(param_2 + 0x10);
    uVar18 = (ulong)uVar17;
    bVar1 = 5 < (long)(int)uVar17;
    if ((int)uVar17 < 6) {
      __dest = local_80;
      memcpy(__dest,__src,(long)(int)uVar17 << 2);
      if (0 < (int)uVar17) goto LAB_003a5a30;
      bVar1 = false;
      uVar10 = 1;
LAB_003a5ac4:
      lVar15 = *(long *)(param_2 + 8);
      iVar19 = (int)uVar10;
    }
    else {
      __dest = (undefined8 ****)thunk_FUN_004855e0(uVar18 << 2);
      local_80[0] = __dest;
      memcpy(__dest,__src,uVar18 << 2);
LAB_003a5a30:
      if (uVar17 < 8) {
        uVar13 = 0;
        uVar10 = 1;
LAB_003a5a8c:
        lVar15 = uVar18 - uVar13;
        piVar14 = (int *)((long)__dest + uVar13 * 4);
        do {
          lVar15 = lVar15 + -1;
          uVar10 = (ulong)(uint)(*piVar14 * (int)uVar10);
          piVar14 = piVar14 + 1;
        } while (lVar15 != 0);
      }
      else {
        uVar13 = uVar18 & 0xfffffff8;
        ppppuVar11 = __dest + 2;
        iVar19 = 1;
        iVar20 = 1;
        iVar21 = 1;
        iVar22 = 1;
        iVar23 = 1;
        iVar24 = 1;
        iVar25 = 1;
        iVar26 = 1;
        uVar10 = uVar13;
        do {
          ppppuVar2 = ppppuVar11 + -2;
          ppppuVar5 = ppppuVar11 + -1;
          ppppuVar7 = ppppuVar11 + 1;
          pppuVar32 = *ppppuVar11;
          uVar10 = uVar10 - 8;
          ppppuVar11 = ppppuVar11 + 4;
          iVar19 = (int)*ppppuVar2 * iVar19;
          iVar20 = (int)((ulong)*ppppuVar2 >> 0x20) * iVar20;
          iVar21 = (int)*ppppuVar5 * iVar21;
          iVar22 = (int)((ulong)*ppppuVar5 >> 0x20) * iVar22;
          iVar23 = (int)pppuVar32 * iVar23;
          iVar24 = (int)((ulong)pppuVar32 >> 0x20) * iVar24;
          iVar25 = (int)*ppppuVar7 * iVar25;
          iVar26 = (int)((ulong)*ppppuVar7 >> 0x20) * iVar26;
        } while (uVar10 != 0);
        uVar10 = (ulong)(uint)(iVar23 * iVar19 * iVar25 * iVar21 * iVar24 * iVar20 * iVar26 * iVar22
                              );
        if (uVar13 != uVar18) goto LAB_003a5a8c;
      }
      if (param_2 != 0) goto LAB_003a5ac4;
      lVar15 = 0;
      iVar19 = (int)uVar10;
    }
    if (iVar19 < 1) {
      iVar19 = 0;
      goto LAB_003a5b54;
    }
  }
  if ((uint)uVar10 < 8) {
    uVar13 = 0;
    iVar19 = 0;
  }
  else {
    uVar13 = uVar10 & 0xfffffff8;
    puVar16 = (undefined8 *)(lVar15 + 0x10);
    iVar19 = 0;
    iVar20 = 0;
    iVar21 = 0;
    iVar22 = 0;
    iVar23 = 0;
    iVar24 = 0;
    iVar25 = 0;
    iVar26 = 0;
    uVar18 = uVar13;
    do {
      puVar3 = puVar16 + -2;
      puVar6 = puVar16 + -1;
      puVar8 = puVar16 + 1;
      uVar33 = *puVar16;
      uVar18 = uVar18 - 8;
      puVar16 = puVar16 + 4;
      iVar27 = -(uint)((int)*puVar3 == 0);
      iVar28 = -(uint)((int)((ulong)*puVar3 >> 0x20) == 0);
      iVar29 = -(uint)((int)*puVar6 == 0);
      iVar30 = -(uint)((int)((ulong)*puVar6 >> 0x20) == 0);
      iVar31 = -(uint)((int)uVar33 == 0);
      iVar34 = -(uint)((int)((ulong)uVar33 >> 0x20) == 0);
      iVar35 = -(uint)((int)*puVar8 == 0);
      iVar36 = -(uint)((int)((ulong)*puVar8 >> 0x20) == 0);
      iVar27 = CONCAT13(~(byte)((uint)iVar27 >> 0x18),
                        CONCAT12(~(byte)((uint)iVar27 >> 0x10),
                                 CONCAT11(~(byte)((uint)iVar27 >> 8),~(byte)iVar27)));
      iVar29 = CONCAT13(~(byte)((uint)iVar29 >> 0x18),
                        CONCAT12(~(byte)((uint)iVar29 >> 0x10),
                                 CONCAT11(~(byte)((uint)iVar29 >> 8),~(byte)iVar29)));
      iVar31 = CONCAT13(~(byte)((uint)iVar31 >> 0x18),
                        CONCAT12(~(byte)((uint)iVar31 >> 0x10),
                                 CONCAT11(~(byte)((uint)iVar31 >> 8),~(byte)iVar31)));
      iVar35 = CONCAT13(~(byte)((uint)iVar35 >> 0x18),
                        CONCAT12(~(byte)((uint)iVar35 >> 0x10),
                                 CONCAT11(~(byte)((uint)iVar35 >> 8),~(byte)iVar35)));
      iVar19 = iVar19 - iVar27;
      iVar20 = iVar20 - (int)(CONCAT17(~(byte)((uint)iVar28 >> 0x18),
                                       CONCAT16(~(byte)((uint)iVar28 >> 0x10),
                                                CONCAT15(~(byte)((uint)iVar28 >> 8),
                                                         CONCAT14(~(byte)iVar28,iVar27)))) >> 0x20);
      iVar21 = iVar21 - iVar29;
      iVar22 = iVar22 - (int)(CONCAT17(~(byte)((uint)iVar30 >> 0x18),
                                       CONCAT16(~(byte)((uint)iVar30 >> 0x10),
                                                CONCAT15(~(byte)((uint)iVar30 >> 8),
                                                         CONCAT14(~(byte)iVar30,iVar29)))) >> 0x20);
      iVar23 = iVar23 - iVar31;
      iVar24 = iVar24 - (int)(CONCAT17(~(byte)((uint)iVar34 >> 0x18),
                                       CONCAT16(~(byte)((uint)iVar34 >> 0x10),
                                                CONCAT15(~(byte)((uint)iVar34 >> 8),
                                                         CONCAT14(~(byte)iVar34,iVar31)))) >> 0x20);
      iVar25 = iVar25 - iVar35;
      iVar26 = iVar26 - (int)(CONCAT17(~(byte)((uint)iVar36 >> 0x18),
                                       CONCAT16(~(byte)((uint)iVar36 >> 0x10),
                                                CONCAT15(~(byte)((uint)iVar36 >> 8),
                                                         CONCAT14(~(byte)iVar36,iVar35)))) >> 0x20);
    } while (uVar18 != 0);
    iVar19 = iVar23 + iVar19 + iVar24 + iVar20 + iVar25 + iVar21 + iVar26 + iVar22;
    if (uVar13 == uVar10) goto LAB_003a5b54;
  }
  lVar12 = uVar10 - uVar13;
  piVar14 = (int *)(lVar15 + uVar13 * 4);
  do {
    if (*piVar14 != 0) {
      iVar19 = iVar19 + 1;
    }
    lVar12 = lVar12 + -1;
    piVar14 = piVar14 + 1;
  } while (lVar12 != 0);
LAB_003a5b54:
  lVar15 = FUN_00443298(2);
  *(int *)(lVar15 + 4) = iVar19;
  *(uint *)(lVar15 + 8) = uVar17;
  uVar9 = (**(code **)(param_1 + 0x20))(param_1,param_3,lVar15);
  if ((bVar1) && (local_80[0] != (undefined8 ****)0x0)) {
    free(local_80[0]);
  }
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar9;
}

