// rea decompile_all
// name: FUN_00d625ac
// address: 0xd625ac
// body: available
// range: 0xd625ac-0xd62833 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd627e8 to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xd62830 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d625ac(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  long *plVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  long *plVar11;
  int iVar12;
  ulong uVar13;
  long *plVar14;
  long lVar15;
  long lVar16;
  char *local_60;
  undefined4 local_58;
  
  uVar2 = *(uint *)(param_1 + 1);
  uVar13 = (ulong)uVar2;
  iVar3 = *(int *)(param_2 + 1);
  iVar12 = 0xfffffff - uVar2;
  if (iVar12 < iVar3) {
    local_58 = 0x1c;
    local_60 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_60,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar6 = uVar2;
  if ((int)uVar2 < 0) {
    uVar6 = uVar2 + 1;
  }
  iVar1 = (int)uVar6 >> 1;
  if (iVar12 <= (int)uVar6 >> 1) {
    iVar1 = iVar12;
  }
  if (iVar3 <= iVar1) {
    iVar3 = iVar1;
  }
  uVar6 = iVar3 + uVar2;
  if ((int)uVar6 < 5) {
    uVar6 = 4;
  }
  plVar5 = operator_new__((ulong)uVar6 << 3);
  plVar11 = (long *)*param_1;
  if (uVar2 == 0) goto LAB_00d626bc;
  if ((uVar2 < 4) ||
     ((plVar11 + uVar13 > plVar5 && plVar11 <= plVar5 + uVar13) &&
      (plVar11 + uVar13 <= plVar5 || plVar5 + uVar13 != plVar11))) {
    uVar7 = 0;
LAB_00d62690:
    lVar8 = uVar13 - uVar7;
    plVar11 = plVar11 + uVar7;
    plVar14 = plVar5 + uVar7;
    do {
      lVar8 = lVar8 + -1;
      *plVar14 = *plVar11;
      *plVar11 = 0;
      plVar11 = plVar11 + 1;
      plVar14 = plVar14 + 1;
    } while (lVar8 != 0);
  }
  else {
    uVar7 = uVar13 & 0xfffffffc;
    plVar14 = plVar5 + 2;
    plVar9 = plVar11 + 2;
    uVar10 = uVar7;
    do {
      lVar8 = plVar9[-2];
      lVar16 = plVar9[1];
      lVar15 = *plVar9;
      uVar10 = uVar10 - 4;
      plVar14[-1] = plVar9[-1];
      plVar14[-2] = lVar8;
      plVar14[1] = lVar16;
      *plVar14 = lVar15;
      plVar14 = plVar14 + 4;
      plVar9[-1] = 0;
      plVar9[-2] = 0;
      plVar9[1] = 0;
      *plVar9 = 0;
      plVar9 = plVar9 + 4;
    } while (uVar10 != 0);
    if (uVar7 != uVar13) goto LAB_00d62690;
  }
  plVar11 = (long *)*param_1;
LAB_00d626bc:
  *param_1 = plVar5;
  iVar3 = *(int *)((long)param_1 + 0xc);
  *(uint *)((long)param_1 + 0xc) = uVar6;
  plVar14 = (long *)*param_2;
  uVar6 = (uint)((ulong)((long)plVar14 - (long)plVar11) >> 3);
  if ((plVar11 + (int)uVar2 <= plVar14 || plVar14 < plVar11) || plVar11 == (long *)0x0) {
    uVar6 = 0xffffffff;
  }
  uVar4 = *(uint *)(param_2 + 1);
  uVar7 = (ulong)uVar4;
  if ((int)uVar6 < 0) {
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    if (uVar4 != 0) {
      while( true ) {
        uVar7 = uVar7 - 1;
        lVar8 = *plVar14;
        iVar12 = (int)uVar13;
        plVar5[iVar12] = lVar8;
        if (lVar8 != 0) {
                    /* try { // try from 00d62754 to 00d6275b has its CatchHandler @ 00d62834 */
          FUN_010fa9b8(lVar8);
          iVar12 = *(int *)(param_1 + 1);
        }
        uVar13 = (ulong)(iVar12 + 1U);
        *(uint *)(param_1 + 1) = iVar12 + 1U;
        if (uVar7 == 0) break;
        plVar5 = (long *)*param_1;
        plVar14 = plVar14 + 1;
      }
    }
  }
  else if (uVar4 != 0) {
    plVar14 = plVar5 + uVar6;
    while( true ) {
      uVar7 = uVar7 - 1;
      lVar8 = *plVar14;
      iVar12 = (int)uVar13;
      plVar5[iVar12] = lVar8;
      if (lVar8 != 0) {
                    /* try { // try from 00d62710 to 00d62717 has its CatchHandler @ 00d62838 */
        FUN_010fa9b8(lVar8);
        iVar12 = *(int *)(param_1 + 1);
      }
      uVar13 = (ulong)(iVar12 + 1U);
      *(uint *)(param_1 + 1) = iVar12 + 1U;
      if (uVar7 == 0) break;
      plVar5 = (long *)*param_1;
      plVar14 = plVar14 + 1;
    }
  }
  if (uVar2 != 0) {
    iVar12 = uVar2 - 1;
    plVar5 = plVar11 + iVar12;
    do {
      if (*plVar5 != 0) {
                    /* try { // try from 00d627ac to 00d627af has its CatchHandler @ 00d6284c */
        FUN_010fa9c8();
      }
      plVar5 = plVar5 + -1;
      iVar12 = iVar12 + -1;
    } while (iVar12 != -1);
  }
  if (iVar3 != 0) {
    memset(plVar11,0,(long)iVar3 << 3);
  }
  if (plVar11 == (long *)0x0) {
    return;
  }
  operator_delete__(plVar11);
  return;
}

