// rea decompile_all
// name: FUN_00c360d0
// address: 0xc360d0
// body: available
// range: 0xc360d0-0xc3619f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c360d0(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  
  *param_1 = &PTR_FUN_013deff8;
  lVar3 = *(long *)(DAT_014693a0 + 0x6b0);
  plVar2 = *(long **)(lVar3 + 0x78);
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 00c36120 to 00c36123 has its CatchHandler @ 00c361c8 */
    (**(code **)(*plVar2 + 0x18))(plVar2,lVar3 + 0x50);
    lVar1 = DAT_014693a0;
    *(undefined8 *)(lVar3 + 0x78) = 0;
    lVar3 = *(long *)(lVar1 + 0x6b0);
  }
  plVar2 = *(long **)(lVar3 + 0xd8);
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 00c36154 to 00c36157 has its CatchHandler @ 00c361b4 */
    (**(code **)(*plVar2 + 0x18))(plVar2,lVar3 + 0xb0);
    lVar1 = DAT_014693a0;
    *(undefined8 *)(lVar3 + 0xd8) = 0;
    lVar3 = *(long *)(lVar1 + 0x6b0);
  }
  plVar2 = *(long **)(lVar3 + 0x108);
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 00c36188 to 00c3618b has its CatchHandler @ 00c361a0 */
    (**(code **)(*plVar2 + 0x18))(plVar2,lVar3 + 0xe0);
    *(undefined8 *)(lVar3 + 0x108) = 0;
  }
  return;
}

