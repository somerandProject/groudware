// rea decompile_all
// name: FUN_00f96f78
// address: 0xf96f78
// body: available
// range: 0xf96f78-0xf970ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf970fc to 0xf94b8c FUN_00f94b8c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f96f78(long param_1,long param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  short sVar12;
  long lVar13;
  
  plVar9 = *(long **)(param_1 + 0x30);
  plVar11 = *(long **)(param_1 + 0x58);
  lVar10 = *plVar9;
  iVar4 = *(int *)(lVar10 + 0x24);
  lVar13 = (long)iVar4;
  if ((short)plVar9[7] < iVar4) {
    lVar1 = *(long *)(lVar10 + 0x50);
  }
  else {
    lVar1 = FUN_00f92798(*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(lVar10 + 0x50),
                         (int *)(lVar10 + 0x24),0x10,0x7fff,"local variables");
    iVar2 = *(int *)(lVar10 + 0x24);
    *(long *)(lVar10 + 0x50) = lVar1;
    if (iVar4 < iVar2) {
      uVar5 = iVar2 - lVar13;
      if (1 < uVar5) {
        uVar7 = uVar5 & 0xfffffffffffffffe;
        lVar3 = lVar13 * 0x10;
        lVar13 = uVar7 + lVar13;
        puVar6 = (undefined8 *)(lVar1 + lVar3 + 0x10);
        uVar8 = uVar7;
        do {
          puVar6[-2] = 0;
          *puVar6 = 0;
          uVar8 = uVar8 - 2;
          puVar6 = puVar6 + 4;
        } while (uVar8 != 0);
        if (uVar5 == uVar7) goto LAB_00f97034;
      }
      lVar3 = iVar2 - lVar13;
      puVar6 = (undefined8 *)(lVar1 + lVar13 * 0x10);
      do {
        lVar3 = lVar3 + -1;
        *puVar6 = 0;
        puVar6 = puVar6 + 2;
      } while (lVar3 != 0);
    }
  }
LAB_00f97034:
  sVar12 = (short)plVar9[7];
  *(long *)(lVar1 + (long)sVar12 * 0x10) = param_2;
  if (((*(byte *)(lVar10 + 9) >> 2 & 1) != 0) && ((*(byte *)(param_2 + 9) & 3) != 0)) {
    FUN_00f900ac(*(undefined8 *)(param_1 + 0x38),lVar10,param_2);
    sVar12 = (short)plVar9[7];
  }
  *(short *)(plVar9 + 7) = sVar12 + 1;
  iVar2 = (int)plVar11[1];
  iVar4 = iVar2 + 1;
  if (200 < iVar4 - *(int *)((long)plVar9 + 0x34)) {
                    /* WARNING: Subroutine does not return */
    FUN_00f94b8c(plVar9,200,"local variables");
  }
  if (*(int *)((long)plVar11 + 0xc) < iVar2 + 2) {
    lVar13 = FUN_00f92798(*(undefined8 *)(param_1 + 0x38),*plVar11,(int *)((long)plVar11 + 0xc),2,
                          0x7fffffff,"local variables");
    iVar2 = (int)plVar11[1];
    *plVar11 = lVar13;
    iVar4 = iVar2 + 1;
  }
  else {
    lVar13 = *plVar11;
  }
  *(int *)(plVar11 + 1) = iVar4;
  *(short *)(lVar13 + (long)iVar2 * 2) = sVar12;
  return;
}

