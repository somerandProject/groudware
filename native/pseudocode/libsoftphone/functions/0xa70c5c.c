// rea decompile_all
// name: FUN_00a70c5c
// address: 0xa70c5c
// body: available
// range: 0xa70c5c-0xa70d1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a70c5c(long *param_1,long *param_2,int param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = *param_1;
  lVar3 = (long)param_3;
  lVar1 = *(long *)(lVar2 + (long)param_3 * 0x118);
  *param_2 = lVar1;
  if (lVar1 != 0) {
    *(int *)(lVar1 + 0x68) = *(int *)(lVar1 + 0x68) + 1;
  }
  param_2[2] = 0;
  param_2[1] = 0;
  *(undefined8 *)((long)param_2 + 0x37) = 0;
  param_2[4] = 0;
  param_2[3] = 0;
  param_2[6] = 0;
  param_2[5] = 0;
  *(undefined1 *)((long)param_2 + 0x3f) = 1;
  if (*(char *)(lVar2 + lVar3 * 0x118 + 0x3f) == '\0') {
                    /* try { // try from 00a70cd0 to 00a70cd7 has its CatchHandler @ 00a70d20 */
    FUN_00a6ce44(param_2 + 1,lVar2 + lVar3 * 0x118 + 8);
  }
                    /* try { // try from 00a70ce8 to 00a70cf3 has its CatchHandler @ 00a70d3c */
  FUN_0121c350(param_2 + 8,lVar2 + lVar3 * 0x118 + 0x40,0,0x7fffffff);
  lVar2 = lVar2 + lVar3 * 0x118;
  *(undefined1 *)(param_2 + 10) = *(undefined1 *)(lVar2 + 0x50);
                    /* try { // try from 00a70d0c to 00a70d0f has its CatchHandler @ 00a70d28 */
  FUN_00788c6c(param_2 + 0xb,lVar2 + 0x58);
  return;
}

