// rea decompile_all
// name: FUN_012d07b4
// address: 0x12d07b4
// body: available
// range: 0x12d07b4-0x12d08d7 inclusive
// range: 0x12d08ec-0x12d08f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x12d08f4 to 0x13a0cc0 FUN_013a0cc0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012d07b4(undefined8 *param_1,long *param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined **local_60;
  long local_58;
  undefined **local_50;
  undefined1 *local_48;
  undefined8 local_40;
  undefined4 local_38;
  
  lVar2 = FUN_012e19c8(1);
  plVar3 = *(long **)(lVar2 + 8);
  local_58 = *(long *)((long)param_2 + *(long *)(*param_2 + -0x18) + 0x18);
  if (local_58 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(undefined8 *)(local_58 + 8);
    *(int *)(local_58 + 4) = *(int *)(local_58 + 4) + 1;
  }
  local_60 = &PTR_FUN_013aa8a8;
                    /* try { // try from 012d0824 to 012d082f has its CatchHandler @ 012d08d8 */
  uVar5 = (**(code **)(*plVar3 + 0x568))(plVar3,uVar5,param_3);
  local_40 = 0;
  local_38 = 0;
  local_50 = &PTR_FUN_013a97c0;
  local_48 = (undefined1 *)0x0;
                    /* try { // try from 012d0844 to 012d0853 has its CatchHandler @ 012d08c4 */
  FUN_0126c7c8(&local_50,uVar5,&local_40,3);
  puVar1 = local_48;
  param_1[1] = local_48;
  if (local_48 != (undefined1 *)0x0) {
    *(int *)(local_48 + 4) = *(int *)(local_48 + 4) + 1;
  }
  *param_1 = &PTR_FUN_013b05f8;
  FUN_0126cb58(&local_50);
  FUN_0126cb58(&local_60);
                    /* try { // try from 012d0888 to 012d08c3 has its CatchHandler @ 012d08e4 */
  uVar4 = FUN_0127a6dc();
  if ((uVar4 & 1) == 0) {
    return;
  }
  if (puVar1 != (undefined1 *)0x0) {
    *puVar1 = 1;
  }
  uVar5 = FUN_0127a730("/builds/master/acrobits/ali/src/JNI/java/lang/Array.h",0x8100000035);
                    /* catch() { ... } // from try @ 012d0844 with catch @ 012d08c4 */
  FUN_0126cb58(&local_50);
  FUN_0126cb58(&local_60);
                    /* WARNING: Subroutine does not return */
  FUN_013a0cc0(uVar5);
}

