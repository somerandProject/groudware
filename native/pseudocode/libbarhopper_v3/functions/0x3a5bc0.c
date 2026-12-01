// rea decompile_all
// name: FUN_003a5bc0
// address: 0x3a5bc0
// body: available
// range: 0x3a5bc0-0x3a5df3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3a5df0 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003a5bc0(long param_1,long param_2,undefined8 param_3)

{
  bool bVar1;
  undefined8 ****ppppuVar2;
  long lVar3;
  undefined8 ****ppppuVar4;
  undefined8 ****ppppuVar5;
  undefined4 uVar6;
  undefined8 ****__dest;
  ulong uVar7;
  undefined8 ****ppppuVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  char *pcVar12;
  long lVar13;
  uint *__src;
  uint uVar14;
  ulong uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  undefined8 ***pppuVar24;
  undefined8 ****local_80 [3];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if (param_2 == 0) {
    lVar13 = 0;
    bVar1 = false;
    uVar14 = 0;
    uVar7 = 1;
  }
  else {
    __src = *(uint **)(param_2 + 0x10) + 1;
    uVar14 = **(uint **)(param_2 + 0x10);
    uVar15 = (ulong)uVar14;
    bVar1 = 5 < (long)(int)uVar14;
    if ((int)uVar14 < 6) {
      __dest = local_80;
      memcpy(__dest,__src,(long)(int)uVar14 << 2);
      if (0 < (int)uVar14) goto LAB_003a5c74;
      bVar1 = false;
      uVar7 = 1;
LAB_003a5d08:
      lVar13 = *(long *)(param_2 + 8);
      iVar16 = (int)uVar7;
    }
    else {
      __dest = (undefined8 ****)thunk_FUN_004855e0(uVar15 << 2);
      local_80[0] = __dest;
      memcpy(__dest,__src,uVar15 << 2);
LAB_003a5c74:
      if (uVar14 < 8) {
        uVar10 = 0;
        uVar7 = 1;
LAB_003a5cd0:
        lVar13 = uVar15 - uVar10;
        piVar11 = (int *)((long)__dest + uVar10 * 4);
        do {
          lVar13 = lVar13 + -1;
          uVar7 = (ulong)(uint)(*piVar11 * (int)uVar7);
          piVar11 = piVar11 + 1;
        } while (lVar13 != 0);
      }
      else {
        uVar10 = uVar15 & 0xfffffff8;
        ppppuVar8 = __dest + 2;
        iVar16 = 1;
        iVar17 = 1;
        iVar18 = 1;
        iVar19 = 1;
        iVar20 = 1;
        iVar21 = 1;
        iVar22 = 1;
        iVar23 = 1;
        uVar7 = uVar10;
        do {
          ppppuVar2 = ppppuVar8 + -2;
          ppppuVar4 = ppppuVar8 + -1;
          ppppuVar5 = ppppuVar8 + 1;
          pppuVar24 = *ppppuVar8;
          uVar7 = uVar7 - 8;
          ppppuVar8 = ppppuVar8 + 4;
          iVar16 = (int)*ppppuVar2 * iVar16;
          iVar17 = (int)((ulong)*ppppuVar2 >> 0x20) * iVar17;
          iVar18 = (int)*ppppuVar4 * iVar18;
          iVar19 = (int)((ulong)*ppppuVar4 >> 0x20) * iVar19;
          iVar20 = (int)pppuVar24 * iVar20;
          iVar21 = (int)((ulong)pppuVar24 >> 0x20) * iVar21;
          iVar22 = (int)*ppppuVar5 * iVar22;
          iVar23 = (int)((ulong)*ppppuVar5 >> 0x20) * iVar23;
        } while (uVar7 != 0);
        uVar7 = (ulong)(uint)(iVar20 * iVar16 * iVar22 * iVar18 * iVar21 * iVar17 * iVar23 * iVar19)
        ;
        if (uVar10 != uVar15) goto LAB_003a5cd0;
      }
      if (param_2 != 0) goto LAB_003a5d08;
      lVar13 = 0;
      iVar16 = (int)uVar7;
    }
    if (iVar16 < 1) {
      iVar16 = 0;
      goto LAB_003a5d88;
    }
  }
  if ((uint)uVar7 < 2) {
    uVar10 = 0;
    iVar16 = 0;
  }
  else {
    uVar10 = uVar7 & 0xfffffffe;
    iVar17 = 0;
    iVar16 = 0;
    pcVar12 = (char *)(lVar13 + 1);
    uVar15 = uVar10;
    do {
      if (pcVar12[-1] != '\0') {
        iVar17 = iVar17 + 1;
      }
      if (*pcVar12 != '\0') {
        iVar16 = iVar16 + 1;
      }
      uVar15 = uVar15 - 2;
      pcVar12 = pcVar12 + 2;
    } while (uVar15 != 0);
    iVar16 = iVar16 + iVar17;
    if (uVar10 == uVar7) goto LAB_003a5d88;
  }
  lVar9 = uVar7 - uVar10;
  pcVar12 = (char *)(lVar13 + uVar10);
  do {
    if (*pcVar12 != '\0') {
      iVar16 = iVar16 + 1;
    }
    lVar9 = lVar9 + -1;
    pcVar12 = pcVar12 + 1;
  } while (lVar9 != 0);
LAB_003a5d88:
  lVar13 = FUN_00443298(2);
  *(int *)(lVar13 + 4) = iVar16;
  *(uint *)(lVar13 + 8) = uVar14;
  uVar6 = (**(code **)(param_1 + 0x20))(param_1,param_3,lVar13);
  if ((bVar1) && (local_80[0] != (undefined8 ****)0x0)) {
    free(local_80[0]);
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar6;
}

