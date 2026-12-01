// rea decompile_all
// name: FUN_00307298
// address: 0x307298
// body: available
// range: 0x307298-0x307683 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x307680 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00307298(int *param_1,uint *param_2,int *param_3)

{
  int *piVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  undefined8 *puVar7;
  uint *puVar8;
  int *piVar9;
  undefined8 *puVar10;
  uint *puVar11;
  uint *puVar12;
  int *piVar13;
  ulong uVar14;
  uint *puVar15;
  ulong uVar16;
  uint *puVar17;
  long lVar18;
  int *piVar19;
  long lVar20;
  ulong uVar21;
  undefined8 *puVar22;
  ulong uVar23;
  long lVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  undefined8 uVar33;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0] = 1;
  param_1[1] = 1;
  iVar25 = *param_3;
  piVar19 = *(int **)(param_3 + 2);
  uVar5 = iVar25 - 1;
  uVar16 = (ulong)uVar5;
  piVar13 = piVar19;
  if (iVar25 < 6) {
    piVar13 = param_3 + 2;
  }
  uVar3 = *(uint *)((long)piVar13 + (-(ulong)(uVar5 >> 0x1f) & 0xfffffffc00000000 | uVar16 << 2));
  lVar24 = (long)(int)uVar3;
  param_1[2] = uVar3;
  uVar4 = *param_2;
  uVar23 = (ulong)uVar4;
  if (iVar25 < 2) {
    if ((int)uVar3 < (int)uVar4) goto LAB_00307434;
LAB_0030730c:
    if ((int)uVar4 < 6) goto LAB_00307554;
LAB_00307314:
    puVar15 = *(uint **)(param_2 + 2);
  }
  else {
    if (iVar25 < 6) {
      if (uVar5 < 8) {
        uVar21 = 0;
        iVar25 = 1;
      }
      else {
        uVar21 = uVar16 & 0xfffffff8;
        piVar13 = param_3 + 6;
        iVar25 = 1;
        iVar26 = 1;
        iVar27 = 1;
        iVar28 = 1;
        iVar29 = 1;
        iVar30 = 1;
        iVar31 = 1;
        iVar32 = 1;
        uVar14 = uVar21;
        do {
          piVar19 = piVar13 + -4;
          piVar1 = piVar13 + -2;
          piVar6 = piVar13 + 2;
          uVar33 = *(undefined8 *)piVar13;
          uVar14 = uVar14 - 8;
          piVar13 = piVar13 + 8;
          iVar25 = iVar25 * (int)*(undefined8 *)piVar19;
          iVar26 = iVar26 * (int)((ulong)*(undefined8 *)piVar19 >> 0x20);
          iVar27 = iVar27 * (int)*(undefined8 *)piVar1;
          iVar28 = iVar28 * (int)((ulong)*(undefined8 *)piVar1 >> 0x20);
          iVar29 = iVar29 * (int)uVar33;
          iVar30 = iVar30 * (int)((ulong)uVar33 >> 0x20);
          iVar31 = iVar31 * (int)*(undefined8 *)piVar6;
          iVar32 = iVar32 * (int)((ulong)*(undefined8 *)piVar6 >> 0x20);
        } while (uVar14 != 0);
        iVar25 = iVar29 * iVar25 * iVar31 * iVar27 * iVar30 * iVar26 * iVar32 * iVar28;
        if (uVar21 == uVar16) goto LAB_00307428;
      }
      lVar18 = uVar16 - uVar21;
      piVar13 = param_3 + uVar21 + 2;
      do {
        lVar18 = lVar18 + -1;
        iVar25 = iVar25 * *piVar13;
        piVar13 = piVar13 + 1;
      } while (lVar18 != 0);
    }
    else {
      if (uVar5 < 8) {
        uVar21 = 0;
        iVar25 = 1;
      }
      else {
        uVar21 = uVar16 & 0xfffffff8;
        piVar13 = piVar19 + 4;
        iVar25 = 1;
        iVar26 = 1;
        iVar27 = 1;
        iVar28 = 1;
        iVar29 = 1;
        iVar30 = 1;
        iVar31 = 1;
        iVar32 = 1;
        uVar14 = uVar21;
        do {
          piVar1 = piVar13 + -4;
          piVar6 = piVar13 + -2;
          piVar9 = piVar13 + 2;
          uVar33 = *(undefined8 *)piVar13;
          uVar14 = uVar14 - 8;
          piVar13 = piVar13 + 8;
          iVar25 = iVar25 * (int)*(undefined8 *)piVar1;
          iVar26 = iVar26 * (int)((ulong)*(undefined8 *)piVar1 >> 0x20);
          iVar27 = iVar27 * (int)*(undefined8 *)piVar6;
          iVar28 = iVar28 * (int)((ulong)*(undefined8 *)piVar6 >> 0x20);
          iVar29 = iVar29 * (int)uVar33;
          iVar30 = iVar30 * (int)((ulong)uVar33 >> 0x20);
          iVar31 = iVar31 * (int)*(undefined8 *)piVar9;
          iVar32 = iVar32 * (int)((ulong)*(undefined8 *)piVar9 >> 0x20);
        } while (uVar14 != 0);
        iVar25 = iVar29 * iVar25 * iVar31 * iVar27 * iVar30 * iVar26 * iVar32 * iVar28;
        if (uVar21 == uVar16) goto LAB_00307428;
      }
      lVar18 = uVar16 - uVar21;
      piVar13 = piVar19 + uVar21;
      do {
        lVar18 = lVar18 + -1;
        iVar25 = iVar25 * *piVar13;
        piVar13 = piVar13 + 1;
      } while (lVar18 != 0);
    }
LAB_00307428:
    *param_1 = iVar25;
    if ((int)uVar4 <= (int)uVar3) goto LAB_0030730c;
LAB_00307434:
    if ((int)uVar4 < 6) {
      uVar16 = (int)uVar4 - lVar24;
      if (uVar16 < 8) {
        iVar25 = 1;
        lVar18 = lVar24;
      }
      else {
        uVar21 = uVar16 & 0xfffffffffffffff8;
        iVar25 = 1;
        iVar26 = 1;
        iVar27 = 1;
        iVar28 = 1;
        lVar18 = uVar21 + lVar24;
        puVar15 = param_2 + lVar24 + 6;
        iVar29 = 1;
        iVar30 = 1;
        iVar31 = 1;
        iVar32 = 1;
        uVar14 = uVar21;
        do {
          puVar17 = puVar15 + -4;
          puVar8 = puVar15 + -2;
          puVar11 = puVar15 + 2;
          uVar33 = *(undefined8 *)puVar15;
          uVar14 = uVar14 - 8;
          puVar15 = puVar15 + 8;
          iVar25 = iVar25 * (int)*(undefined8 *)puVar17;
          iVar26 = iVar26 * (int)((ulong)*(undefined8 *)puVar17 >> 0x20);
          iVar27 = iVar27 * (int)*(undefined8 *)puVar8;
          iVar28 = iVar28 * (int)((ulong)*(undefined8 *)puVar8 >> 0x20);
          iVar29 = iVar29 * (int)uVar33;
          iVar30 = iVar30 * (int)((ulong)uVar33 >> 0x20);
          iVar31 = iVar31 * (int)*(undefined8 *)puVar11;
          iVar32 = iVar32 * (int)((ulong)*(undefined8 *)puVar11 >> 0x20);
        } while (uVar14 != 0);
        iVar25 = iVar29 * iVar25 * iVar31 * iVar27 * iVar30 * iVar26 * iVar32 * iVar28;
        if (uVar16 == uVar21) goto LAB_00307548;
      }
      lVar20 = (int)uVar4 - lVar18;
      puVar15 = param_2 + lVar18 + 2;
      do {
        lVar20 = lVar20 + -1;
        iVar25 = iVar25 * *puVar15;
        puVar15 = puVar15 + 1;
      } while (lVar20 != 0);
    }
    else {
      uVar16 = uVar23 - lVar24;
      if (uVar16 < 8) {
        iVar25 = 1;
        lVar18 = lVar24;
      }
      else {
        uVar21 = uVar16 & 0xfffffffffffffff8;
        iVar25 = 1;
        iVar26 = 1;
        iVar27 = 1;
        iVar28 = 1;
        lVar18 = uVar21 + lVar24;
        puVar22 = (undefined8 *)(*(long *)(param_2 + 2) + lVar24 * 4 + 0x10);
        iVar29 = 1;
        iVar30 = 1;
        iVar31 = 1;
        iVar32 = 1;
        uVar14 = uVar21;
        do {
          puVar2 = puVar22 + -2;
          puVar7 = puVar22 + -1;
          puVar10 = puVar22 + 1;
          uVar33 = *puVar22;
          uVar14 = uVar14 - 8;
          puVar22 = puVar22 + 4;
          iVar25 = iVar25 * (int)*puVar2;
          iVar26 = iVar26 * (int)((ulong)*puVar2 >> 0x20);
          iVar27 = iVar27 * (int)*puVar7;
          iVar28 = iVar28 * (int)((ulong)*puVar7 >> 0x20);
          iVar29 = iVar29 * (int)uVar33;
          iVar30 = iVar30 * (int)((ulong)uVar33 >> 0x20);
          iVar31 = iVar31 * (int)*puVar10;
          iVar32 = iVar32 * (int)((ulong)*puVar10 >> 0x20);
        } while (uVar14 != 0);
        iVar25 = iVar29 * iVar25 * iVar31 * iVar27 * iVar30 * iVar26 * iVar32 * iVar28;
        if (uVar16 == uVar21) goto LAB_00307548;
      }
      lVar20 = uVar23 - lVar18;
      piVar13 = (int *)(*(long *)(param_2 + 2) + lVar18 * 4);
      do {
        lVar20 = lVar20 + -1;
        iVar25 = iVar25 * *piVar13;
        piVar13 = piVar13 + 1;
      } while (lVar20 != 0);
    }
LAB_00307548:
    param_1[1] = iVar25;
    if (5 < (int)uVar4) goto LAB_00307314;
LAB_00307554:
    if ((int)uVar4 < 1) {
      iVar25 = 1;
      goto joined_r0x00307618;
    }
    puVar15 = param_2 + 2;
  }
  if (uVar4 < 8) {
    uVar14 = 0;
    iVar25 = 1;
  }
  else {
    uVar14 = uVar23 & 0xfffffff8;
    puVar17 = puVar15 + 4;
    iVar25 = 1;
    iVar26 = 1;
    iVar27 = 1;
    iVar28 = 1;
    iVar29 = 1;
    iVar30 = 1;
    iVar31 = 1;
    iVar32 = 1;
    uVar16 = uVar14;
    do {
      puVar8 = puVar17 + -4;
      puVar11 = puVar17 + -2;
      puVar12 = puVar17 + 2;
      uVar33 = *(undefined8 *)puVar17;
      uVar16 = uVar16 - 8;
      puVar17 = puVar17 + 8;
      iVar25 = (int)*(undefined8 *)puVar8 * iVar25;
      iVar26 = (int)((ulong)*(undefined8 *)puVar8 >> 0x20) * iVar26;
      iVar27 = (int)*(undefined8 *)puVar11 * iVar27;
      iVar28 = (int)((ulong)*(undefined8 *)puVar11 >> 0x20) * iVar28;
      iVar29 = (int)uVar33 * iVar29;
      iVar30 = (int)((ulong)uVar33 >> 0x20) * iVar30;
      iVar31 = (int)*(undefined8 *)puVar12 * iVar31;
      iVar32 = (int)((ulong)*(undefined8 *)puVar12 >> 0x20) * iVar32;
    } while (uVar16 != 0);
    iVar25 = iVar29 * iVar25 * iVar31 * iVar27 * iVar30 * iVar26 * iVar32 * iVar28;
    if (uVar14 == uVar23) goto joined_r0x00307618;
  }
  lVar18 = uVar23 - uVar14;
  puVar15 = puVar15 + uVar14;
  do {
    lVar18 = lVar18 + -1;
    iVar25 = *puVar15 * iVar25;
    puVar15 = puVar15 + 1;
  } while (lVar18 != 0);
joined_r0x00307618:
  if (uVar3 == 0) {
    piVar13 = (int *)0x0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
  }
  else {
    local_58 = 0;
    uStack_60 = 0;
    local_68 = 0;
    if ((int)uVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00488a90(&local_68);
    }
    piVar13 = (int *)FUN_004855e0(lVar24 * 4);
    memset(piVar13,0,lVar24 * 4);
    *(int **)(param_1 + 4) = piVar13;
    *(int **)(param_1 + 6) = piVar13 + lVar24;
    *(int **)(param_1 + 8) = piVar13 + lVar24;
  }
  if (0 < (int)uVar3) {
    param_2 = param_2 + 2;
    puVar15 = *(uint **)param_2;
    uVar16 = (ulong)uVar3;
    do {
      puVar17 = puVar15;
      if ((int)uVar4 < 6) {
        puVar17 = param_2;
      }
      puVar15 = puVar15 + 1;
      uVar16 = uVar16 - 1;
      param_2 = param_2 + 1;
      iVar26 = 0;
      if (*puVar17 != 0) {
        iVar26 = iVar25 / (int)*puVar17;
      }
      *piVar13 = iVar26;
      piVar13 = piVar13 + 1;
      iVar25 = iVar26;
    } while (uVar16 != 0);
  }
  return;
}

