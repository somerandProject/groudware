// rea decompile_all
// name: FUN_00f95b6c
// address: 0xf95b6c
// body: available
// range: 0xf95b6c-0xf95cfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf95cec to 0xf97594 FUN_00f97594 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xf95cf8 to 0xf97694 FUN_00f97694 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f95b6c(long param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  undefined8 uVar11;
  long lVar12;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 0x10);
  FUN_00f9a79c();
  if (iVar2 == 0x10a) {
    if (*(int *)(param_1 + 0x10) != 0x124) {
                    /* WARNING: Subroutine does not return */
      FUN_00f97694(param_1,0x124);
    }
    uVar11 = *(undefined8 *)(param_1 + 0x18);
    FUN_00f9a79c(param_1);
  }
  else {
    uVar11 = FUN_00f9d410(*(undefined8 *)(param_1 + 0x38),"break");
  }
  lVar12 = *(long *)(param_1 + 0x58);
  iVar2 = *(int *)(lVar12 + 0x18);
  lVar9 = (long)iVar2;
  if (iVar2 < *(int *)(lVar12 + 0x1c)) {
    lVar5 = *(long *)(lVar12 + 0x10);
    lVar8 = lVar12;
  }
  else {
    lVar5 = FUN_00f92798(*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(lVar12 + 0x10),
                         (int *)(lVar12 + 0x1c),0x18,0x7fff,"labels/gotos");
    *(long *)(lVar12 + 0x10) = lVar5;
    lVar8 = *(long *)(param_1 + 0x58);
  }
  puVar6 = (undefined8 *)(lVar5 + lVar9 * 0x18);
  *puVar6 = uVar11;
  *(undefined4 *)((long)puVar6 + 0xc) = uVar1;
  lVar5 = *(long *)(param_1 + 0x30);
  uVar3 = *(undefined1 *)(lVar5 + 0x3a);
  *(undefined4 *)(puVar6 + 1) = param_2;
  *(undefined1 *)(puVar6 + 2) = uVar3;
  *(int *)(lVar12 + 0x18) = iVar2 + 1;
  iVar4 = *(int *)(*(long *)(lVar5 + 0x18) + 8);
  if (iVar4 < *(int *)(lVar8 + 0x28)) {
    lVar7 = *(long *)(lVar8 + 0x10);
    plVar10 = (long *)(*(long *)(lVar8 + 0x20) + (long)iVar4 * 0x18);
    lVar12 = (long)*(int *)(lVar8 + 0x28) - (long)iVar4;
    do {
      if (*plVar10 == *(long *)(lVar7 + lVar9 * 0x18)) {
        if (*(byte *)(plVar10 + 2) < *(byte *)(lVar7 + lVar9 * 0x18 + 0x10)) {
          FUN_00f981a4(lVar5,*(undefined4 *)(lVar7 + lVar9 * 0x18 + 8));
        }
        FUN_00f97594(param_1,iVar2,plVar10);
        return;
      }
      lVar12 = lVar12 + -1;
      plVar10 = plVar10 + 3;
    } while (lVar12 != 0);
  }
  return;
}

