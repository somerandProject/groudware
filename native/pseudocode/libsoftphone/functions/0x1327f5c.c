// rea decompile_all
// name: FUN_01327f5c
// address: 0x1327f5c
// body: available
// range: 0x1327f5c-0x13282a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x13281d4 to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x13282a4 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01327f5c(undefined8 *param_1,undefined8 *param_2)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  void *pvVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  ulong uVar15;
  void *pvVar16;
  ulong uVar17;
  undefined8 uVar18;
  ulong uVar19;
  void *__s;
  ulong uVar20;
  long lVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  char *local_60;
  undefined4 local_58;
  
  uVar3 = *(uint *)(param_1 + 1);
  uVar20 = (ulong)uVar3;
  iVar4 = *(int *)(param_2 + 1);
  iVar6 = 0xfffffff - uVar3;
  if (iVar6 < iVar4) {
    local_58 = 0x1c;
    local_60 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_60,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar8 = uVar3;
  if ((int)uVar3 < 0) {
    uVar8 = uVar3 + 1;
  }
  iVar2 = (int)uVar8 >> 1;
  if (iVar6 <= (int)uVar8 >> 1) {
    iVar2 = iVar6;
  }
  lVar21 = (long)(int)uVar3;
  if (iVar4 <= iVar2) {
    iVar4 = iVar2;
  }
  uVar8 = iVar4 + uVar3;
  if ((int)uVar8 < 5) {
    uVar8 = 4;
  }
  pvVar7 = operator_new__((ulong)uVar8 << 3);
  __s = (void *)*param_1;
  if (uVar3 != 0) {
    if ((uVar3 < 4) ||
       (__s < (void *)((long)pvVar7 + uVar20 * 8) && pvVar7 < (void *)((long)__s + uVar20 * 8))) {
      uVar9 = 0;
LAB_0132803c:
      lVar10 = uVar20 - uVar9;
      puVar13 = (undefined8 *)((long)__s + uVar9 * 8);
      puVar14 = (undefined8 *)((long)pvVar7 + uVar9 * 8);
      do {
        uVar18 = *puVar13;
        lVar10 = lVar10 + -1;
        *puVar13 = 0;
        *puVar14 = uVar18;
        puVar13 = puVar13 + 1;
        puVar14 = puVar14 + 1;
      } while (lVar10 != 0);
    }
    else {
      uVar9 = uVar20 & 0xfffffffc;
      puVar13 = (undefined8 *)((long)pvVar7 + 0x10);
      puVar14 = (undefined8 *)((long)__s + 0x10);
      uVar15 = uVar9;
      do {
        uVar22 = puVar14[-1];
        uVar18 = puVar14[-2];
        uVar24 = puVar14[1];
        uVar23 = *puVar14;
        puVar14[-1] = 0;
        puVar14[-2] = 0;
        puVar14[1] = 0;
        *puVar14 = 0;
        puVar14 = puVar14 + 4;
        uVar15 = uVar15 - 4;
        puVar13[-1] = uVar22;
        puVar13[-2] = uVar18;
        puVar13[1] = uVar24;
        *puVar13 = uVar23;
        puVar13 = puVar13 + 4;
      } while (uVar15 != 0);
      if (uVar9 != uVar20) goto LAB_0132803c;
    }
    __s = (void *)*param_1;
  }
  *param_1 = pvVar7;
  pvVar16 = (void *)*param_2;
  iVar4 = *(int *)((long)param_1 + 0xc);
  *(uint *)((long)param_1 + 0xc) = uVar8;
  uVar8 = (uint)((ulong)((long)pvVar16 - (long)__s) >> 3);
  if (((void *)((long)__s + lVar21 * 8) <= pvVar16 || pvVar16 < __s) || __s == (void *)0x0) {
    uVar8 = 0xffffffff;
  }
  uVar15 = (ulong)uVar8;
  uVar5 = *(uint *)(param_2 + 1);
  uVar9 = (ulong)uVar5;
  lVar10 = lVar21;
  if ((int)uVar8 < 0) {
    if (uVar5 == 0) goto LAB_01328164;
    if ((uVar5 < 4) ||
       ((pvVar1 = (void *)((long)pvVar7 + lVar21 * 8),
        pvVar16 < (void *)((long)pvVar7 + (lVar21 + uVar9) * 8) &&
        (pvVar1 < (void *)((long)pvVar16 + uVar9 * 8))))) {
      uVar15 = 0;
LAB_01328140:
      lVar12 = uVar9 - uVar15;
      puVar13 = (undefined8 *)((long)pvVar16 + uVar15 * 8);
      do {
        uVar18 = *puVar13;
        lVar12 = lVar12 + -1;
        *puVar13 = 0;
        *(undefined8 *)((long)pvVar7 + lVar10 * 8) = uVar18;
        lVar10 = lVar10 + 1;
        puVar13 = puVar13 + 1;
      } while (lVar12 != 0);
    }
    else {
      uVar15 = uVar9 & 0xfffffffc;
      puVar13 = (undefined8 *)((long)pvVar16 + 0x10);
      lVar10 = uVar15 + lVar21;
      puVar14 = (undefined8 *)((long)pvVar1 + 0x10);
      uVar17 = uVar15;
      do {
        uVar22 = puVar13[-1];
        uVar18 = puVar13[-2];
        uVar24 = puVar13[1];
        uVar23 = *puVar13;
        puVar13[-1] = 0;
        puVar13[-2] = 0;
        puVar13[1] = 0;
        *puVar13 = 0;
        puVar13 = puVar13 + 4;
        uVar17 = uVar17 - 4;
        puVar14[-1] = uVar22;
        puVar14[-2] = uVar18;
        puVar14[1] = uVar24;
        *puVar14 = uVar23;
        puVar14 = puVar14 + 4;
      } while (uVar17 != 0);
      if (uVar15 != uVar9) goto LAB_01328140;
    }
  }
  else {
    if (uVar5 == 0) goto LAB_01328164;
    if (uVar5 < 4) {
LAB_013280d8:
      uVar17 = 0;
    }
    else {
      if (((void *)((long)pvVar7 + uVar15 * 8) < (void *)((long)pvVar7 + lVar21 * 8 + uVar9 * 8)) &&
         ((void *)((long)pvVar7 + lVar21 * 8) < (void *)((long)pvVar7 + uVar9 * 8 + uVar15 * 8)))
      goto LAB_013280d8;
      uVar17 = uVar9 & 0xfffffffc;
      lVar10 = uVar17 + lVar21;
      puVar13 = (undefined8 *)((long)pvVar7 + uVar15 * 8 + 0x10);
      puVar14 = (undefined8 *)((long)pvVar7 + lVar21 * 8 + 0x10);
      uVar19 = uVar17;
      do {
        uVar22 = puVar13[-1];
        uVar18 = puVar13[-2];
        uVar24 = puVar13[1];
        uVar23 = *puVar13;
        puVar13[-1] = 0;
        puVar13[-2] = 0;
        puVar13[1] = 0;
        *puVar13 = 0;
        puVar13 = puVar13 + 4;
        uVar19 = uVar19 - 4;
        puVar14[-1] = uVar22;
        puVar14[-2] = uVar18;
        puVar14[1] = uVar24;
        *puVar14 = uVar23;
        puVar14 = puVar14 + 4;
      } while (uVar19 != 0);
      if (uVar17 == uVar9) goto LAB_01328160;
    }
    lVar11 = uVar9 - uVar17;
    lVar12 = uVar17 * 8 + uVar15 * 8;
    do {
      uVar18 = *(undefined8 *)((long)pvVar7 + lVar12);
      *(undefined8 *)((long)pvVar7 + lVar12) = 0;
      lVar11 = lVar11 + -1;
      lVar12 = lVar12 + 8;
      *(undefined8 *)((long)pvVar7 + lVar10 * 8) = uVar18;
      lVar10 = lVar10 + 1;
    } while (lVar11 != 0);
  }
LAB_01328160:
  *(int *)(param_1 + 1) = (int)lVar10;
LAB_01328164:
  if (uVar3 != 0) {
    puVar13 = (undefined8 *)((long)__s + lVar21 * 8);
    do {
      puVar13 = puVar13 + -1;
      pvVar7 = (void *)*puVar13;
      if (pvVar7 != (void *)0x0) {
        FUN_01328414(pvVar7);
        operator_delete(pvVar7);
      }
      uVar3 = (int)uVar20 - 1;
      uVar20 = (ulong)uVar3;
      *puVar13 = 0xffffffffffffffff;
    } while (uVar3 != 0);
  }
  if (iVar4 != 0) {
    memset(__s,0,(long)iVar4 << 3);
  }
  if (__s == (void *)0x0) {
    return;
  }
  operator_delete__(__s);
  return;
}

