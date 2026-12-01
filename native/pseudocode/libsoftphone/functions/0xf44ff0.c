// rea decompile_all
// name: FUN_00f44ff0
// address: 0xf44ff0
// body: available
// range: 0xf44ff0-0xf450fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf450f8 to 0xf1cf20 FUN_00f1cf20 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f44ff0(long param_1)

{
  void *__src;
  undefined8 uVar1;
  void *__dest;
  ulong uVar2;
  ulong local_70;
  ulong uStack_68;
  void *local_60;
  byte local_58;
  undefined7 uStack_57;
  ulong uStack_50;
  void *local_48;
  
  if (*(long *)(param_1 + 0x18) == 0) {
    return;
  }
  FUN_00f1f248(&local_58,"LMP: ");
  __src = local_48;
  uVar1 = *(undefined8 *)(param_1 + 0x18);
  uStack_68 = 0;
  local_60 = (void *)0x0;
  local_70 = 0;
  if ((local_58 & 1) == 0) {
    local_70 = CONCAT71(uStack_57,local_58);
    uStack_68 = uStack_50;
    local_60 = local_48;
    goto LAB_00f450b0;
  }
  if (0xffffffffffffffef < uStack_50) {
                    /* try { // try from 00f450f4 to 00f450fb has its CatchHandler @ 00f450fc */
                    /* WARNING: Subroutine does not return */
    FUN_00f1cf20(&local_70);
  }
  if (uStack_50 < 0x17) {
    __dest = (void *)((ulong)&local_70 | 1);
    local_70 = (ulong)(byte)((int)uStack_50 << 1);
    if (uStack_50 != 0) goto LAB_00f4509c;
  }
  else {
    uVar2 = uStack_50 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00f45084 to 00f4508b has its CatchHandler @ 00f450fc */
    __dest = operator_new(uVar2);
    local_70 = uVar2 | 1;
    uStack_68 = uStack_50;
    local_60 = __dest;
LAB_00f4509c:
    memcpy(__dest,__src,uStack_50);
  }
  *(undefined1 *)((long)__dest + uStack_50) = 0;
LAB_00f450b0:
                    /* try { // try from 00f450b0 to 00f450bb has its CatchHandler @ 00f4510c */
  FUN_00f3ae8c(uVar1,&local_70);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  if ((local_58 & 1) != 0) {
    operator_delete(local_48);
  }
  return;
}

