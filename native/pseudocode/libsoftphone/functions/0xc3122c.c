// rea decompile_all
// name: FUN_00c3122c
// address: 0xc3122c
// body: available
// range: 0xc3122c-0xc312c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c3122c(undefined4 param_1)

{
  int iVar1;
  long local_30;
  long *local_28;
  
  FUN_00c312dc(&local_30);
  if (local_30 != 0) {
                    /* try { // try from 00c31250 to 00c31257 has its CatchHandler @ 00c312c8 */
    FUN_00c3320c(local_30,param_1);
  }
  if ((local_28 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,local_28 + 1), iVar1 == 1)) {
                    /* try { // try from 00c3127c to 00c31283 has its CatchHandler @ 00c312c4 */
    (**(code **)(*local_28 + 0x10))(local_28);
    iVar1 = FUN_013a0a00(0xffffffff,(long)local_28 + 0xc);
    if (iVar1 == 1) {
                    /* WARNING: Could not recover jumptable at 0x00c312b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*local_28 + 8))(local_28);
      return;
    }
  }
  return;
}

