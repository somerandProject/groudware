// rea decompile_all
// name: FUN_00f96e3c
// address: 0xf96e3c
// body: available
// range: 0xf96e3c-0xf96f77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf96f68 to 0xf97694 FUN_00f97694 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf96f74 to 0xf97694 FUN_00f97694 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f96e3c(long param_1,long param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined1 auStack_70 [24];
  undefined4 local_58 [2];
  undefined4 local_50;
  undefined8 local_48;
  
  lVar5 = *(long *)(param_1 + 0x30);
  uVar2 = *(undefined1 *)(lVar5 + 0x3c);
  if (*(int *)(param_1 + 0x10) == 0x124) {
    uVar6 = *(undefined8 *)(param_1 + 0x18);
    FUN_00f9a79c(param_1);
    local_50 = FUN_00f983e8(*(undefined8 *)(param_1 + 0x30),uVar6);
    local_48 = 0xffffffffffffffff;
    local_58[0] = 4;
  }
  else {
    FUN_00f9a79c(param_1);
    FUN_00f96264(param_1,local_58,0);
    FUN_00f98d48(*(undefined8 *)(param_1 + 0x30),local_58);
    if (*(int *)(param_1 + 0x10) != 0x5d) {
                    /* WARNING: Subroutine does not return */
      FUN_00f97694(param_1,0x5d);
    }
    FUN_00f9a79c(param_1);
  }
  *(int *)(param_2 + 0x20) = *(int *)(param_2 + 0x20) + 1;
  if (*(int *)(param_1 + 0x10) != 0x3d) {
                    /* WARNING: Subroutine does not return */
    FUN_00f97694(param_1,0x3d);
  }
  FUN_00f9a79c(param_1);
  uVar3 = FUN_00f98d5c(lVar5,local_58);
  FUN_00f96264(param_1,auStack_70,0);
  uVar1 = *(undefined4 *)(*(long *)(param_2 + 0x18) + 8);
  uVar4 = FUN_00f98d5c(lVar5,auStack_70);
  FUN_00f97d70(lVar5,10,uVar1,uVar3,uVar4);
  *(undefined1 *)(lVar5 + 0x3c) = uVar2;
  return;
}

