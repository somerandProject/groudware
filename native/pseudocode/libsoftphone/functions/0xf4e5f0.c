// rea decompile_all
// name: FUN_00f4e5f0
// address: 0xf4e5f0
// body: available
// range: 0xf4e5f0-0xf4e817 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf4e6d8 to 0xb059f8 FUN_00b059f8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf4e808 to 0xf1a964 FUN_00f1a964 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf4e814 to 0xb059f8 FUN_00b059f8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00f4e5f0(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  void *pvVar1;
  void *pvVar2;
  size_t sVar3;
  ulong uVar4;
  undefined8 *puVar6;
  undefined8 *puVar5;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  void *pvVar11;
  size_t __n;
  undefined8 *puVar12;
  
  puVar12 = (undefined8 *)param_1[1];
  if (puVar12 < (undefined8 *)param_1[2]) {
    if (param_2 == puVar12) {
      *param_2 = *param_3;
      param_1[1] = (long)(param_2 + 1);
      return param_2;
    }
    sVar3 = (long)puVar12 + (-8 - (long)param_2);
    puVar10 = puVar12;
    if (puVar12 + -1 < puVar12) {
      puVar5 = puVar12 + -1;
      puVar9 = puVar12;
      do {
        puVar6 = puVar5 + 1;
        puVar10 = puVar9 + 1;
        *puVar9 = *puVar5;
        puVar5 = puVar6;
        puVar9 = puVar10;
      } while (puVar6 < puVar12);
    }
    param_1[1] = (long)puVar10;
    if (sVar3 != 0) {
      memmove(puVar12 + -((long)sVar3 >> 3),param_2,sVar3);
    }
    puVar12 = param_3;
    if ((param_2 <= param_3) && (puVar12 = param_3 + 1, (undefined8 *)param_1[1] <= param_3)) {
      puVar12 = param_3;
    }
    *param_2 = *puVar12;
    return param_2;
  }
  pvVar11 = (void *)*param_1;
  uVar4 = ((long)puVar12 - (long)pvVar11 >> 3) + 1;
  if (uVar4 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00f1a964(param_1);
  }
  lVar7 = param_1[2] - (long)pvVar11;
  if ((ulong)(lVar7 >> 3) < 0xfffffffffffffff) {
    uVar8 = lVar7 >> 2;
    if (uVar4 <= uVar8) {
      uVar4 = uVar8;
    }
    if (uVar4 == 0) {
      pvVar1 = (void *)0x0;
      goto LAB_00f4e6ec;
    }
    if (uVar4 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00b059f8("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
  }
  else {
    uVar4 = 0x1fffffffffffffff;
  }
  pvVar1 = operator_new(uVar4 << 3);
LAB_00f4e6ec:
  lVar7 = (long)param_2 - (long)pvVar11;
  uVar8 = lVar7 >> 3;
  puVar12 = (undefined8 *)((long)pvVar1 + uVar8 * 8);
  pvVar2 = (void *)((long)pvVar1 + uVar4 * 8);
  if (uVar8 == uVar4) {
    if (lVar7 < 1) {
      uVar4 = lVar7 >> 2;
      if (lVar7 == 0) {
        uVar4 = 1;
      }
      if (uVar4 >> 0x3d != 0) {
                    /* try { // try from 00f4e80c to 00f4e817 has its CatchHandler @ 00f4e818 */
                    /* WARNING: Subroutine does not return */
        FUN_00b059f8("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
                    /* try { // try from 00f4e760 to 00f4e763 has its CatchHandler @ 00f4e818 */
      pvVar2 = operator_new(uVar4 << 3);
      puVar12 = (undefined8 *)((long)pvVar2 + (uVar4 & 0x7ffffffffffffffc) * 2);
      pvVar2 = (void *)((long)pvVar2 + uVar4 * 8);
      if (pvVar1 != (void *)0x0) {
        operator_delete(pvVar1);
        pvVar11 = (void *)*param_1;
      }
    }
    else {
      uVar4 = uVar8 + 2;
      if (-1 < (long)(uVar8 + 1)) {
        uVar4 = uVar8 + 1;
      }
      puVar12 = (undefined8 *)((long)puVar12 + (uVar4 & 0x3ffffffffffffffe) * -4);
    }
  }
  sVar3 = (long)param_2 - (long)pvVar11;
  puVar10 = puVar12 + 1;
  *puVar12 = *param_3;
  if (0 < (long)sVar3) {
    memcpy((void *)((long)puVar12 - sVar3),pvVar11,sVar3);
  }
  __n = param_1[1] - (long)param_2;
  if (0 < (long)__n) {
    memcpy(puVar10,param_2,__n);
    puVar10 = (undefined8 *)((long)puVar10 + __n);
  }
  pvVar11 = (void *)*param_1;
  *param_1 = (long)((long)puVar12 - sVar3);
  param_1[1] = (long)puVar10;
  param_1[2] = (long)pvVar2;
  if (pvVar11 != (void *)0x0) {
    operator_delete(pvVar11);
  }
  return puVar12;
}

