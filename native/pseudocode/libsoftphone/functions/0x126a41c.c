// rea decompile_all
// name: FUN_0126a41c
// address: 0x126a41c
// body: available
// range: 0x126a41c-0x126a543 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x126a540 to 0x13a6350 <EXTERNAL>::memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0126a41c(uint param_1,long param_2,void *param_3)

{
  ulong __n;
  long lVar1;
  void *__src;
  
  __n = -(ulong)(param_1 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_1 << 2;
  __src = (void *)(param_2 - __n);
  memcpy(param_3,__src,__n);
  lVar1 = (long)(int)(param_1 - 5);
  *(float *)((long)param_3 + (long)(int)(param_1 - 5) * 4) =
       *(float *)(param_2 + -0x14) + *(float *)((long)__src + -0x14) * 0.0;
  if (lVar1 + 1 < (long)(int)param_1) {
    *(float *)((long)param_3 + (lVar1 + 1) * 4) =
         *(float *)((long)__src + -0x10) * 0.2 + *(float *)(param_2 + -0x10) * 0.8;
    *(float *)((long)param_3 + lVar1 * 4 + 8) =
         *(float *)((long)__src + -0xc) * 0.4 + *(float *)(param_2 + -0xc) * 0.6;
    *(float *)((long)param_3 + lVar1 * 4 + 0xc) =
         *(float *)((long)__src + -8) * 0.6 + *(float *)(param_2 + -8) * 0.39999998;
    *(float *)((long)param_3 + lVar1 * 4 + 0x10) =
         *(float *)((long)__src + -4) * 0.8 + *(float *)(param_2 + -4) * 0.19999999;
  }
  memcpy((void *)((long)param_3 + (long)(int)param_1 * 4),__src,
         -(ulong)(0x28 - param_1 >> 0x1f) & 0xfffffffc00000000 | (ulong)(0x28 - param_1) << 2);
  return;
}

