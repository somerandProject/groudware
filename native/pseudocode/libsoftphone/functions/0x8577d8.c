// rea decompile_all
// name: FUN_008577d8
// address: 0x8577d8
// body: available
// range: 0x8577d8-0x8578df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008577d8(long *param_1,uint param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  
  if (param_2 != 0) {
    lVar5 = 0;
    iVar4 = (int)param_1[1];
    do {
      lVar6 = *param_1;
      lVar2 = *param_3;
      lVar3 = lVar6 + (long)iVar4 * 0x48;
      lVar1 = lVar2 + lVar5;
      FUN_0121c350(lVar3,lVar1,0,0x7fffffff);
                    /* try { // try from 0085784c to 0085785b has its CatchHandler @ 00857900 */
      FUN_0121c350(lVar3 + 0x10,lVar1 + 0x10,0,0x7fffffff);
      lVar3 = (long)iVar4;
                    /* try { // try from 0085786c to 0085787b has its CatchHandler @ 008578f0 */
      FUN_0121c350(lVar6 + lVar3 * 0x48 + 0x20,lVar1 + 0x20,0,0x7fffffff);
      lVar2 = lVar2 + lVar5;
                    /* try { // try from 0085788c to 00857897 has its CatchHandler @ 008578e0 */
      FUN_0121c350(lVar6 + lVar3 * 0x48 + 0x30,lVar2 + 0x30,0,0x7fffffff);
      lVar5 = lVar5 + 0x48;
      *(undefined8 *)(lVar6 + lVar3 * 0x48 + 0x40) = *(undefined8 *)(lVar2 + 0x40);
      iVar4 = (int)param_1[1] + 1;
      *(int *)(param_1 + 1) = iVar4;
    } while ((ulong)param_2 * 0x48 != lVar5);
  }
  return;
}

