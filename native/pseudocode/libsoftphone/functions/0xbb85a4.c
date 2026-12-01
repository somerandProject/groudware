// rea decompile_all
// name: FUN_00bb85a4
// address: 0xbb85a4
// body: available
// range: 0xbb85a4-0xbb8657 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_00bb85a4(void)

{
  undefined8 *puVar1;
  int iVar2;
  
  if (((DAT_01469428 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_01469428), iVar2 != 0)) {
    DAT_014693f0 = &PTR_FUN_013dc578;
    _DAT_014693f8 = 0;
    uRam0000000001469420 = 0;
    _DAT_01469418 = 0;
    DAT_01469400 = 0x146940c;
    DAT_01469408 = 0;
    DAT_01469410 = &DAT_0146941c;
    __cxa_atexit(FUN_00bb8658,&DAT_014693f0,&PTR_LOOP_013a9710);
    __cxa_guard_release(&DAT_01469428);
  }
  puVar1 = &DAT_014693f0;
  if (DAT_014693a0 != 0) {
    puVar1 = (undefined8 *)(DAT_014693a0 + 0x10);
  }
  return puVar1;
}

