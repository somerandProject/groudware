// rea decompile_all
// name: FUN_002f60b8
// address: 0x2f60b8
// body: available
// range: 0x2f60b8-0x2f6483 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2f6480 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002f60b8(undefined8 param_1,undefined8 param_2)

{
  bool bVar1;
  undefined8 ****ppppuVar2;
  uint uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 ****ppppuVar6;
  undefined8 ****ppppuVar7;
  undefined8 uVar8;
  undefined8 ****ppppuVar9;
  ulong uVar10;
  int *piVar11;
  long lVar12;
  ulong uVar13;
  float *pfVar14;
  ulong uVar15;
  ulong uVar16;
  undefined8 ****ppppuVar17;
  long lVar18;
  undefined8 *puVar19;
  ulong uVar20;
  undefined8 *puVar21;
  ulong uVar22;
  uint *puVar23;
  uint uVar24;
  ulong uVar25;
  ulong uVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar33;
  undefined8 uVar32;
  int iVar34;
  int iVar36;
  undefined8 uVar35;
  undefined8 ***pppuVar37;
  long local_98;
  long local_90;
  uint local_88;
  undefined8 ****local_80 [3];
  uint local_68;
  undefined8 ****local_60 [3];
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  uVar8 = FUN_003d9114(param_1,param_2,0,&local_90);
  if (((int)uVar8 != 0) || (uVar8 = FUN_003d9270(param_1,param_2,0,&local_98), (int)uVar8 != 0))
  goto LAB_002f6404;
  if (local_90 == 0) {
    uVar24 = 0;
    local_68 = 0;
    uVar25 = 0;
    uVar26 = 0;
    lVar12 = local_98;
    if (local_98 == 0) goto LAB_002f614c;
LAB_002f6188:
    puVar23 = *(uint **)(lVar12 + 0x10);
    uVar3 = *puVar23;
    local_88 = uVar3;
    if ((int)uVar3 < 6) {
      ppppuVar9 = local_80;
    }
    else {
      ppppuVar9 = (undefined8 ****)thunk_FUN_004855e0((ulong)uVar3 << 2);
      local_80[0] = ppppuVar9;
    }
    memcpy(ppppuVar9,puVar23 + 1,(long)(int)uVar3 << 2);
    uVar10 = *(ulong *)(lVar12 + 8);
    bVar1 = 5 < (int)uVar3;
    ppppuVar9 = local_80[0];
    if ((int)uVar3 < 6) {
      if (0 < (int)uVar3) {
        ppppuVar9 = local_80;
        goto joined_r0x002f6218;
      }
      bVar1 = false;
      uVar15 = 1;
      uVar25 = 1;
      if ((uVar10 & 3) == 0) goto LAB_002f628c;
    }
    else {
joined_r0x002f6218:
      if (uVar3 < 8) {
        uVar15 = 0;
        iVar27 = 1;
LAB_002f6264:
        lVar12 = uVar3 - uVar15;
        piVar11 = (int *)((long)ppppuVar9 + uVar15 * 4);
        do {
          lVar12 = lVar12 + -1;
          iVar27 = *piVar11 * iVar27;
          piVar11 = piVar11 + 1;
        } while (lVar12 != 0);
      }
      else {
        uVar15 = (ulong)uVar3 & 0xfffffff8;
        ppppuVar17 = ppppuVar9 + 2;
        iVar27 = 1;
        iVar28 = 1;
        iVar29 = 1;
        iVar30 = 1;
        iVar31 = 1;
        iVar33 = 1;
        iVar34 = 1;
        iVar36 = 1;
        uVar25 = uVar15;
        do {
          ppppuVar2 = ppppuVar17 + -2;
          ppppuVar6 = ppppuVar17 + -1;
          ppppuVar7 = ppppuVar17 + 1;
          pppuVar37 = *ppppuVar17;
          uVar25 = uVar25 - 8;
          ppppuVar17 = ppppuVar17 + 4;
          iVar27 = (int)*ppppuVar2 * iVar27;
          iVar28 = (int)((ulong)*ppppuVar2 >> 0x20) * iVar28;
          iVar29 = (int)*ppppuVar6 * iVar29;
          iVar30 = (int)((ulong)*ppppuVar6 >> 0x20) * iVar30;
          iVar31 = (int)pppuVar37 * iVar31;
          iVar33 = (int)((ulong)pppuVar37 >> 0x20) * iVar33;
          iVar34 = (int)*ppppuVar7 * iVar34;
          iVar36 = (int)((ulong)*ppppuVar7 >> 0x20) * iVar36;
        } while (uVar25 != 0);
        iVar27 = iVar31 * iVar27 * iVar34 * iVar29 * iVar33 * iVar28 * iVar36 * iVar30;
        if (uVar15 != uVar3) goto LAB_002f6264;
      }
      uVar15 = (ulong)iVar27;
      uVar25 = uVar15;
      if ((uVar10 & 3) == 0) goto LAB_002f628c;
    }
  }
  else {
    puVar23 = *(uint **)(local_90 + 0x10);
    uVar24 = *puVar23;
    local_68 = uVar24;
    if ((int)uVar24 < 6) {
      ppppuVar9 = local_60;
    }
    else {
      ppppuVar9 = (undefined8 ****)thunk_FUN_004855e0((ulong)uVar24 << 2);
      local_60[0] = ppppuVar9;
    }
    memcpy(ppppuVar9,puVar23 + 1,(long)(int)uVar24 << 2);
    uVar25 = *(ulong *)(local_90 + 8);
    uVar26 = uVar25;
    lVar12 = local_98;
    if (local_98 != 0) goto LAB_002f6188;
LAB_002f614c:
    bVar1 = false;
    uVar10 = 0;
    uVar15 = 1;
    uVar26 = uVar25;
LAB_002f628c:
    uVar25 = (ulong)-((uint)uVar10 >> 2) & 3;
    if ((long)uVar15 <= (long)uVar25) {
      uVar25 = uVar15;
    }
  }
  uVar16 = uVar15 - uVar25;
  uVar13 = uVar16 + 3;
  if (-1 < (long)uVar16) {
    uVar13 = uVar16;
  }
  if (0 < (long)uVar25) {
    if ((uVar25 < 8) || ((uVar10 < uVar26 + uVar25 * 4 && (uVar26 < uVar10 + uVar25 * 4)))) {
      uVar20 = 0;
    }
    else {
      uVar20 = uVar25 & 0xfffffffffffffff8;
      puVar21 = (undefined8 *)(uVar10 + 0x10);
      puVar19 = (undefined8 *)(uVar26 + 0x10);
      uVar22 = uVar20;
      do {
        puVar5 = puVar19 + -1;
        uVar8 = puVar19[-2];
        uVar35 = puVar19[1];
        uVar32 = *puVar19;
        uVar22 = uVar22 - 8;
        puVar19 = puVar19 + 4;
        puVar21[-1] = CONCAT44((int)(float)((ulong)*puVar5 >> 0x20),(int)(float)*puVar5);
        puVar21[-2] = CONCAT44((int)(float)((ulong)uVar8 >> 0x20),(int)(float)uVar8);
        puVar21[1] = CONCAT44((int)(float)((ulong)uVar35 >> 0x20),(int)(float)uVar35);
        *puVar21 = CONCAT44((int)(float)((ulong)uVar32 >> 0x20),(int)(float)uVar32);
        puVar21 = puVar21 + 4;
      } while (uVar22 != 0);
      if (uVar25 == uVar20) goto LAB_002f6304;
    }
    lVar12 = uVar25 - uVar20;
    pfVar14 = (float *)(uVar26 + uVar20 * 4);
    piVar11 = (int *)(uVar10 + uVar20 * 4);
    do {
      lVar12 = lVar12 + -1;
      *piVar11 = (int)*pfVar14;
      pfVar14 = pfVar14 + 1;
      piVar11 = piVar11 + 1;
    } while (lVar12 != 0);
  }
LAB_002f6304:
  lVar12 = (uVar13 & 0xfffffffffffffffc) + uVar25;
  if (3 < (long)uVar16) {
    puVar21 = (undefined8 *)(uVar26 + uVar25 * 4);
    puVar19 = (undefined8 *)(uVar10 + uVar25 * 4);
    uVar20 = uVar25;
    do {
      uVar8 = *puVar21;
      uVar20 = uVar20 + 4;
      puVar19[1] = CONCAT44((int)(float)((ulong)puVar21[1] >> 0x20),(int)(float)puVar21[1]);
      *puVar19 = CONCAT44((int)(float)((ulong)uVar8 >> 0x20),(int)(float)uVar8);
      puVar21 = puVar21 + 2;
      puVar19 = puVar19 + 2;
    } while ((long)uVar20 < lVar12);
  }
  if (lVar12 < (long)uVar15) {
    uVar16 = (long)uVar16 % 4;
    if (7 < uVar16) {
      lVar18 = (uVar25 + (uVar13 & 0xfffffffffffffffc)) * 4;
      if ((uVar26 + uVar15 * 4 <= uVar10 + lVar18) || (uVar10 + uVar15 * 4 <= uVar26 + lVar18)) {
        uVar13 = uVar16 & 0xfffffffffffffff8;
        lVar12 = lVar12 + uVar13;
        puVar19 = (undefined8 *)(uVar10 + lVar18 + 0x10);
        puVar21 = (undefined8 *)(uVar26 + lVar18 + 0x10);
        uVar25 = uVar13;
        do {
          puVar5 = puVar21 + -1;
          uVar8 = puVar21[-2];
          uVar35 = puVar21[1];
          uVar32 = *puVar21;
          uVar25 = uVar25 - 8;
          puVar21 = puVar21 + 4;
          puVar19[-1] = CONCAT44((int)(float)((ulong)*puVar5 >> 0x20),(int)(float)*puVar5);
          puVar19[-2] = CONCAT44((int)(float)((ulong)uVar8 >> 0x20),(int)(float)uVar8);
          puVar19[1] = CONCAT44((int)(float)((ulong)uVar35 >> 0x20),(int)(float)uVar35);
          *puVar19 = CONCAT44((int)(float)((ulong)uVar32 >> 0x20),(int)(float)uVar32);
          puVar19 = puVar19 + 4;
        } while (uVar25 != 0);
        if (uVar16 == uVar13) goto LAB_002f63dc;
      }
    }
    lVar18 = uVar15 - lVar12;
    piVar11 = (int *)(uVar10 + lVar12 * 4);
    pfVar14 = (float *)(uVar26 + lVar12 * 4);
    do {
      lVar18 = lVar18 + -1;
      *piVar11 = (int)*pfVar14;
      piVar11 = piVar11 + 1;
      pfVar14 = pfVar14 + 1;
    } while (lVar18 != 0);
  }
LAB_002f63dc:
  if ((bVar1) && (local_80[0] != (undefined8 ****)0x0)) {
    free(local_80[0]);
  }
  if ((5 < (int)uVar24) && (local_60[0] != (undefined8 ****)0x0)) {
    free(local_60[0]);
  }
  uVar8 = 0;
LAB_002f6404:
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar8);
  }
  return;
}

