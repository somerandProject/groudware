// rea decompile_all
// name: FUN_009cad58
// address: 0x9cad58
// body: available
// range: 0x9cad58-0x9cae33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009cad58(long *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  long lVar2;
  undefined1 *puVar3;
  long lVar4;
  long lVar5;
  
  lVar4 = *param_1;
  lVar5 = (long)(int)param_1[1];
  puVar3 = (undefined1 *)(lVar4 + lVar5 * 0x58);
  *puVar3 = *param_2;
  FUN_0121c350(puVar3 + 8,param_2 + 8,0,0x7fffffff);
                    /* try { // try from 009cadac to 009cadbf has its CatchHandler @ 009cae54 */
  FUN_0121c350(puVar3 + 0x18,param_2 + 0x18,0,0x7fffffff);
  lVar2 = lVar4 + lVar5 * 0x58;
  *(undefined4 *)(lVar2 + 0x28) = *(undefined4 *)(param_2 + 0x28);
                    /* try { // try from 009cadd8 to 009caddf has its CatchHandler @ 009cae44 */
  FUN_009cae68(lVar2 + 0x30,param_2 + 0x30);
                    /* try { // try from 009cadf0 to 009cadfb has its CatchHandler @ 009cae34 */
  FUN_0121c350(lVar4 + lVar5 * 0x58 + 0x40,param_2 + 0x40,0,0x7fffffff);
  uVar1 = param_2[0x50];
  *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  *(undefined1 *)(lVar4 + lVar5 * 0x58 + 0x50) = uVar1;
  return;
}

