// rea decompile_all
// name: FUN_00f4e920
// address: 0xf4e920
// body: available
// range: 0xf4e920-0xf4ebb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf4e9a8 to 0xb059f8 FUN_00b059f8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf4ebb4 to 0xf1a964 FUN_00f1a964 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00f4e920(long *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  void *pvVar3;
  void *pvVar4;
  size_t sVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  long lVar14;
  long lVar15;
  size_t __n;
  ulong uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  if ((long)param_4 - (long)param_3 < 1) {
    return param_2;
  }
  puVar1 = (undefined8 *)param_1[1];
  lVar15 = (long)param_4 - (long)param_3 >> 3;
  if (param_1[2] - (long)puVar1 >> 3 < lVar15) {
    lVar14 = *param_1;
    uVar16 = lVar15 + ((long)puVar1 - lVar14 >> 3);
    if (uVar16 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00f1a964(param_1);
    }
    lVar6 = param_1[2] - lVar14;
    if ((ulong)(lVar6 >> 3) < 0xfffffffffffffff) {
      uVar7 = lVar6 >> 2;
      if (uVar16 <= uVar7) {
        uVar16 = uVar7;
      }
      if (uVar16 == 0) {
        pvVar3 = (void *)0x0;
        goto LAB_00f4ea0c;
      }
      if (uVar16 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00b059f8("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
    }
    else {
      uVar16 = 0x1fffffffffffffff;
    }
    pvVar3 = operator_new(uVar16 << 3);
LAB_00f4ea0c:
    lVar6 = lVar15 * 8;
    puVar1 = (undefined8 *)((long)pvVar3 + ((long)param_2 - lVar14 >> 3) * 8);
    puVar10 = puVar1 + lVar15;
    puVar11 = puVar1;
    do {
      lVar6 = lVar6 + -8;
      *puVar11 = *param_3;
      puVar11 = puVar11 + 1;
      param_3 = param_3 + 1;
    } while (lVar6 != 0);
    sVar5 = (long)param_2 - *param_1;
    if (0 < (long)sVar5) {
      memcpy((void *)((long)puVar1 - sVar5),(void *)*param_1,sVar5);
    }
    __n = param_1[1] - (long)param_2;
    if (0 < (long)__n) {
      memcpy(puVar10,param_2,__n);
      puVar10 = (undefined8 *)((long)puVar10 + __n);
    }
    pvVar4 = (void *)*param_1;
    *param_1 = (long)((long)puVar1 - sVar5);
    param_1[1] = (long)puVar10;
    param_1[2] = (long)((long)pvVar3 + uVar16 * 8);
    if (pvVar4 != (void *)0x0) {
      operator_delete(pvVar4);
    }
    return puVar1;
  }
  uVar16 = (long)puVar1 - (long)param_2 >> 3;
  puVar10 = puVar1;
  if (lVar15 <= (long)uVar16) goto LAB_00f4eb40;
  puVar11 = param_3 + uVar16;
  if (puVar11 != param_4) {
    uVar8 = (long)param_4 + (~uVar16 * 8 - (long)param_3) >> 3;
    uVar7 = uVar8 + 1;
    puVar9 = puVar1;
    if (uVar7 < 4) {
      puVar12 = puVar11;
    }
    else if ((param_3 + uVar16 + uVar8 + 1 <= puVar1) ||
            (puVar12 = puVar11, puVar1 + uVar8 + 1 <= puVar11)) {
      uVar8 = uVar7 & 0x3ffffffffffffffc;
      puVar10 = param_3 + uVar16 + 2;
      puVar9 = puVar1 + uVar8;
      puVar12 = puVar11 + uVar8;
      puVar13 = puVar1 + 2;
      uVar16 = uVar8;
      do {
        puVar2 = puVar10 + -1;
        uVar17 = puVar10[-2];
        uVar19 = puVar10[1];
        uVar18 = *puVar10;
        puVar10 = puVar10 + 4;
        uVar16 = uVar16 - 4;
        puVar13[-1] = *puVar2;
        puVar13[-2] = uVar17;
        puVar13[1] = uVar19;
        *puVar13 = uVar18;
        puVar13 = puVar13 + 4;
      } while (uVar16 != 0);
      puVar10 = puVar9;
      if (uVar7 == uVar8) goto LAB_00f4eb2c;
    }
    do {
      puVar13 = puVar12 + 1;
      *puVar9 = *puVar12;
      puVar10 = puVar9 + 1;
      puVar9 = puVar9 + 1;
      puVar12 = puVar13;
    } while (param_4 != puVar13);
  }
LAB_00f4eb2c:
  param_1[1] = (long)puVar10;
  if ((long)puVar1 - (long)param_2 < 1) {
    return param_2;
  }
  param_4 = puVar11;
LAB_00f4eb40:
  sVar5 = (long)puVar10 - (long)(param_2 + lVar15);
  puVar9 = puVar10;
  for (puVar11 = puVar10 + -lVar15; puVar11 < puVar1; puVar11 = puVar11 + 1) {
    *puVar9 = *puVar11;
    puVar9 = puVar9 + 1;
  }
  param_1[1] = (long)puVar9;
  if (sVar5 != 0) {
    memmove(puVar10 + -((long)sVar5 >> 3),param_2,sVar5);
  }
  if ((long)param_4 - (long)param_3 == 0) {
    return param_2;
  }
  memmove(param_2,param_3,(long)param_4 - (long)param_3);
  return param_2;
}

