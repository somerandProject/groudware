// rea decompile_all
// name: FUN_00f9bf14
// address: 0xf9bf14
// body: available
// range: 0xf9bf14-0xf9c08f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf9c08c to 0xf9a540 FUN_00f9a540 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00f9bf14(uint *param_1)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  byte *pbVar6;
  ulong uVar7;
  uint uVar8;
  long *plVar9;
  
  plVar9 = *(long **)(param_1 + 0x12);
  uVar2 = *param_1;
  lVar5 = plVar9[1];
  uVar1 = plVar9[2];
  uVar7 = lVar5 + 1;
  if (uVar1 < uVar7) {
    if (0x3ffffffffffffffe < uVar1) {
LAB_00f9c07c:
                    /* WARNING: Subroutine does not return */
      FUN_00f9a540(param_1,"lexical element too long",0);
    }
    lVar4 = FUN_00f928a0(*(undefined8 *)(param_1 + 0xe),*plVar9,uVar1,uVar1 << 1);
    lVar5 = plVar9[1];
    *plVar9 = lVar4;
    plVar9[2] = uVar1 << 1;
    uVar7 = lVar5 + 1;
  }
  else {
    lVar4 = *plVar9;
  }
  plVar9[1] = uVar7;
  *(char *)(lVar4 + lVar5) = (char)uVar2;
  plVar9 = *(long **)(param_1 + 0x10);
  lVar5 = *plVar9;
  *plVar9 = lVar5 + -1;
  if (lVar5 == 0) {
    uVar3 = FUN_00fa702c();
  }
  else {
    pbVar6 = (byte *)plVar9[1];
    plVar9[1] = (long)(pbVar6 + 1);
    uVar3 = (uint)*pbVar6;
  }
  uVar8 = 0;
  *param_1 = uVar3;
  do {
    if (uVar3 != 0x3d) {
      if (uVar3 != uVar2) {
        uVar8 = ~uVar8;
      }
      return uVar8;
    }
    plVar9 = *(long **)(param_1 + 0x12);
    lVar5 = plVar9[1];
    uVar1 = plVar9[2];
    uVar7 = lVar5 + 1;
    if (uVar1 < uVar7) {
      if (0x3ffffffffffffffe < uVar1) goto LAB_00f9c07c;
      lVar4 = FUN_00f928a0(*(undefined8 *)(param_1 + 0xe),*plVar9,uVar1,uVar1 << 1);
      lVar5 = plVar9[1];
      *plVar9 = lVar4;
      plVar9[2] = uVar1 << 1;
      uVar7 = lVar5 + 1;
    }
    else {
      lVar4 = *plVar9;
    }
    plVar9[1] = uVar7;
    *(undefined1 *)(lVar4 + lVar5) = 0x3d;
    plVar9 = *(long **)(param_1 + 0x10);
    lVar5 = *plVar9;
    *plVar9 = lVar5 + -1;
    if (lVar5 == 0) {
      uVar3 = FUN_00fa702c();
    }
    else {
      pbVar6 = (byte *)plVar9[1];
      plVar9[1] = (long)(pbVar6 + 1);
      uVar3 = (uint)*pbVar6;
    }
    uVar8 = uVar8 + 1;
    *param_1 = uVar3;
  } while( true );
}

