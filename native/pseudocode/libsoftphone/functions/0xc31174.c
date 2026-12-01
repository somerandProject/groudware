// rea decompile_all
// name: FUN_00c31174
// address: 0xc31174
// body: available
// range: 0xc31174-0xc31213 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_00c31174(void)

{
  int iVar1;
  undefined8 local_30;
  undefined8 local_28;
  
  if (((DAT_01469d88 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_01469d88), iVar1 != 0)) {
                    /* try { // try from 00c311bc to 00c311c3 has its CatchHandler @ 00c31214 */
    FUN_00c314c4(&local_30);
    _DAT_01469d78 = local_28;
    DAT_01469d70 = local_30;
    local_30 = 0;
    local_28 = 0;
    _DAT_01469d80 = 0;
    FUN_00c31740(&local_30);
    __cxa_atexit(&LAB_00c31728,&DAT_01469d70,&PTR_LOOP_013a9710);
    __cxa_guard_release(&DAT_01469d88);
  }
  return &DAT_01469d70;
}

