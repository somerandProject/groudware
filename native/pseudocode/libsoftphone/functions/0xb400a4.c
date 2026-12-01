// rea decompile_all
// name: FUN_00b400a4
// address: 0xb400a4
// body: available
// range: 0xb400a4-0xb4019b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b400a4(long *param_1,long *param_2,int *param_3,long *param_4)

{
  long *plVar1;
  undefined8 *puVar2;
  long lVar3;
  
  lVar3 = *param_4;
  if ((lVar3 == 0) || (param_4[1] == 0)) {
    plVar1 = param_4;
  }
  else {
    plVar1 = (long *)FUN_00b401b4(param_2,param_3,param_4);
    lVar3 = *plVar1;
  }
  *param_1 = (long)plVar1;
  lVar3 = plVar1[lVar3 == 0];
  puVar2 = *(undefined8 **)(((long)param_3 + 0xbU & 0xfffffffffffffff8) + (long)*param_3 * 8 + -8);
  if (puVar2 == (undefined8 *)0x0) {
    *param_2 = lVar3;
  }
  else {
    puVar2[plVar1 != (long *)*puVar2] = lVar3;
    plVar1 = (long *)*param_1;
  }
  if (plVar1 != param_4) {
                    /* try { // try from 00b40154 to 00b4015f has its CatchHandler @ 00b401a0 */
    FUN_0121cbc8(param_4 + 3,plVar1 + 3,0,0x7fffffff);
  }
  if ((*param_2 != 0) && ((plVar1 == (long *)0x0 || ((int)plVar1[2] == 1)))) {
                    /* try { // try from 00b40178 to 00b40187 has its CatchHandler @ 00b4019c */
    FUN_00b40298(param_2,param_3,lVar3);
  }
  return;
}

