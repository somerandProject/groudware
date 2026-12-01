// rea decompile_all
// name: FUN_00bd776c
// address: 0xbd776c
// body: available
// range: 0xbd776c-0xbd782f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bd776c(undefined8 param_1,long param_2,undefined8 *param_3)

{
  undefined8 local_e0;
  undefined4 local_d8;
  undefined1 auStack_b0 [24];
  undefined8 local_98;
  undefined4 local_90;
  ulong local_30;
  int local_28;
  
  if (*(char *)(param_2 + 0x10) == '\0') {
    local_98 = *param_3;
    local_90 = *(undefined4 *)(param_3 + 1);
    *param_3 = 0;
    *(undefined4 *)(param_3 + 1) = 0;
    FUN_0121c414(param_1,&local_98);
  }
  else {
    FUN_0108be20(&local_98);
    local_e0 = *param_3;
    local_d8 = *(undefined4 *)(param_3 + 1);
    FUN_0108bf14(&local_98,&local_e0);
    FUN_0108d0a8(auStack_b0,&local_98);
                    /* try { // try from 00bd77bc to 00bd77cf has its CatchHandler @ 00bd7834 */
    FUN_0070ea6c(&local_e0,auStack_b0,1);
    local_30 = (ulong)&local_e0 | 4;
    local_28 = (int)local_e0 + -1;
                    /* try { // try from 00bd77e4 to 00bd77ef has its CatchHandler @ 00bd7830 */
    FUN_0121c414(param_1,&local_30);
    FUN_0108be68(&local_98);
  }
  return;
}

