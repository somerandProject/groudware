// rea decompile_all
// name: FUN_00f8ded0
// address: 0xf8ded0
// body: available
// range: 0xf8ded0-0xf8e02f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf8e02c to 0xf8e38c FUN_00f8e38c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f8ded0(long param_1)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  
  uVar2 = *(uint *)(param_1 + 200);
  plVar8 = *(long **)(param_1 + 0x20);
  iVar4 = *(int *)(param_1 + 0xc0) + -1;
  uVar1 = (uint)(iVar4 == 0) & uVar2 >> 3;
  *(int *)(param_1 + 0xc0) = iVar4;
  if (uVar1 == 1) {
    *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_1 + 0xbc);
    uVar3 = *(ushort *)((long)plVar8 + 0x42);
  }
  else {
    if ((uVar2 >> 2 & 1) == 0) {
      return;
    }
    uVar3 = *(ushort *)((long)plVar8 + 0x42);
  }
  if ((uVar3 >> 6 & 1) != 0) {
    *(ushort *)((long)plVar8 + 0x42) = uVar3 & 0xffbf;
    return;
  }
  if (uVar1 != 0) {
    FUN_00f8e814(param_1,3,0xffffffff);
  }
  if ((uVar2 >> 2 & 1) == 0) goto LAB_00f8dfc0;
  lVar6 = *(long *)(*(long *)(*(long *)*plVar8 + 0x18) + 0x38);
  lVar7 = *(long *)(*(long *)(*(long *)*plVar8 + 0x18) + 0x48);
  iVar4 = (int)((ulong)(plVar8[5] - lVar6) >> 2) + -1;
  if (lVar7 == 0) {
    iVar5 = -1;
  }
  else {
    iVar5 = *(int *)(lVar7 + (long)iVar4 * 4);
  }
  if ((iVar4 != 0) && (*(ulong *)(param_1 + 0x28) < (ulong)plVar8[5])) {
    if (lVar7 == 0) {
      if (iVar5 == -1) goto LAB_00f8dfc0;
    }
    else if (iVar5 == *(int *)(lVar7 + ((long)((*(ulong *)(param_1 + 0x28) - lVar6) * 0x40000000 +
                                              -0x100000000) >> 0x1e))) goto LAB_00f8dfc0;
  }
  FUN_00f8e814(param_1,2);
LAB_00f8dfc0:
  *(long *)(param_1 + 0x28) = plVar8[5];
  if (*(char *)(param_1 + 0xc) != '\x01') {
    return;
  }
  if (uVar1 != 0) {
    *(undefined4 *)(param_1 + 0xc0) = 1;
  }
  plVar8[5] = plVar8[5] + -4;
  *(ushort *)((long)plVar8 + 0x42) = *(ushort *)((long)plVar8 + 0x42) | 0x40;
  *plVar8 = *(long *)(param_1 + 0x10) + -0x10;
                    /* WARNING: Subroutine does not return */
  FUN_00f8e38c(param_1,1);
}

