// rea decompile_all
// name: FUN_003a572c
// address: 0x3a572c
// body: available
// range: 0x3a572c-0x3a597b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3a5978 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003a572c(long param_1,long param_2,undefined8 param_3)

{
  bool bVar1;
  undefined8 ****ppppuVar2;
  long *plVar3;
  long lVar4;
  undefined8 ****ppppuVar5;
  long *plVar6;
  undefined8 ****ppppuVar7;
  long *plVar8;
  undefined4 uVar9;
  undefined8 ****__dest;
  ulong uVar10;
  int *piVar11;
  long *plVar12;
  undefined8 ****ppppuVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  uint *__src;
  uint uVar17;
  ulong uVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  long lVar28;
  undefined8 ***pppuVar29;
  long lVar30;
  long lVar31;
  undefined8 ****local_80 [3];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  if (param_2 == 0) {
    lVar16 = 0;
    bVar1 = false;
    uVar17 = 0;
    uVar19 = 1;
  }
  else {
    __src = *(uint **)(param_2 + 0x10) + 1;
    uVar17 = **(uint **)(param_2 + 0x10);
    uVar18 = (ulong)uVar17;
    bVar1 = 5 < (long)(int)uVar17;
    if ((int)uVar17 < 6) {
      __dest = local_80;
      memcpy(__dest,__src,(long)(int)uVar17 << 2);
      if (0 < (int)uVar17) goto LAB_003a57e0;
      bVar1 = false;
      uVar19 = 1;
LAB_003a5874:
      lVar16 = *(long *)(param_2 + 8);
    }
    else {
      __dest = (undefined8 ****)thunk_FUN_004855e0(uVar18 << 2);
      local_80[0] = __dest;
      memcpy(__dest,__src,uVar18 << 2);
LAB_003a57e0:
      if (uVar17 < 8) {
        uVar10 = 0;
        uVar19 = 1;
LAB_003a583c:
        lVar16 = uVar18 - uVar10;
        piVar11 = (int *)((long)__dest + uVar10 * 4);
        do {
          lVar16 = lVar16 + -1;
          uVar19 = *piVar11 * uVar19;
          piVar11 = piVar11 + 1;
        } while (lVar16 != 0);
      }
      else {
        uVar10 = uVar18 & 0xfffffff8;
        ppppuVar13 = __dest + 2;
        iVar20 = 1;
        iVar21 = 1;
        iVar23 = 1;
        iVar25 = 1;
        iVar22 = 1;
        iVar24 = 1;
        iVar26 = 1;
        iVar27 = 1;
        uVar15 = uVar10;
        do {
          ppppuVar2 = ppppuVar13 + -2;
          ppppuVar5 = ppppuVar13 + -1;
          ppppuVar7 = ppppuVar13 + 1;
          pppuVar29 = *ppppuVar13;
          uVar15 = uVar15 - 8;
          ppppuVar13 = ppppuVar13 + 4;
          iVar20 = (int)*ppppuVar2 * iVar20;
          iVar21 = (int)((ulong)*ppppuVar2 >> 0x20) * iVar21;
          iVar23 = (int)*ppppuVar5 * iVar23;
          iVar25 = (int)((ulong)*ppppuVar5 >> 0x20) * iVar25;
          iVar22 = (int)pppuVar29 * iVar22;
          iVar24 = (int)((ulong)pppuVar29 >> 0x20) * iVar24;
          iVar26 = (int)*ppppuVar7 * iVar26;
          iVar27 = (int)((ulong)*ppppuVar7 >> 0x20) * iVar27;
        } while (uVar15 != 0);
        uVar19 = iVar22 * iVar20 * iVar26 * iVar23 * iVar24 * iVar21 * iVar27 * iVar25;
        if (uVar10 != uVar18) goto LAB_003a583c;
      }
      if (param_2 != 0) goto LAB_003a5874;
      lVar16 = 0;
    }
    if ((int)uVar19 < 1) {
      iVar20 = 0;
      goto LAB_003a5910;
    }
  }
  uVar18 = (ulong)uVar19;
  if (uVar19 < 4) {
    uVar10 = 0;
    iVar20 = 0;
  }
  else {
    uVar10 = uVar18 & 0xfffffffc;
    iVar20 = 0;
    iVar21 = 0;
    plVar12 = (long *)(lVar16 + 0x10);
    iVar23 = 0;
    iVar25 = 0;
    uVar15 = uVar10;
    do {
      plVar3 = plVar12 + -2;
      plVar6 = plVar12 + -1;
      plVar8 = plVar12 + 1;
      lVar30 = *plVar12;
      uVar15 = uVar15 - 4;
      plVar12 = plVar12 + 4;
      lVar14 = -(ulong)(*plVar3 == 0);
      lVar28 = -(ulong)(*plVar6 == 0);
      lVar30 = -(ulong)(lVar30 == 0);
      lVar31 = -(ulong)(*plVar8 == 0);
      iVar20 = iVar20 - CONCAT13(~(byte)((ulong)lVar14 >> 0x18),
                                 CONCAT12(~(byte)((ulong)lVar14 >> 0x10),
                                          CONCAT11(~(byte)((ulong)lVar14 >> 8),~(byte)lVar14)));
      iVar21 = iVar21 - CONCAT13(~(byte)((ulong)lVar28 >> 0x18),
                                 CONCAT12(~(byte)((ulong)lVar28 >> 0x10),
                                          CONCAT11(~(byte)((ulong)lVar28 >> 8),~(byte)lVar28)));
      iVar23 = iVar23 - CONCAT13(~(byte)((ulong)lVar30 >> 0x18),
                                 CONCAT12(~(byte)((ulong)lVar30 >> 0x10),
                                          CONCAT11(~(byte)((ulong)lVar30 >> 8),~(byte)lVar30)));
      iVar25 = iVar25 - CONCAT13(~(byte)((ulong)lVar31 >> 0x18),
                                 CONCAT12(~(byte)((ulong)lVar31 >> 0x10),
                                          CONCAT11(~(byte)((ulong)lVar31 >> 8),~(byte)lVar31)));
    } while (uVar15 != 0);
    iVar20 = iVar23 + iVar20 + iVar25 + iVar21;
    if (uVar10 == uVar18) goto LAB_003a5910;
  }
  lVar14 = uVar18 - uVar10;
  plVar12 = (long *)(lVar16 + uVar10 * 8);
  do {
    if (*plVar12 != 0) {
      iVar20 = iVar20 + 1;
    }
    lVar14 = lVar14 + -1;
    plVar12 = plVar12 + 1;
  } while (lVar14 != 0);
LAB_003a5910:
  lVar16 = FUN_00443298(2);
  *(int *)(lVar16 + 4) = iVar20;
  *(uint *)(lVar16 + 8) = uVar17;
  uVar9 = (**(code **)(param_1 + 0x20))(param_1,param_3,lVar16);
  if ((bVar1) && (local_80[0] != (undefined8 ****)0x0)) {
    free(local_80[0]);
  }
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar9;
}

