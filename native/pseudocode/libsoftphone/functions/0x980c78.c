// rea decompile_all
// name: FUN_00980c78
// address: 0x980c78
// body: available
// range: 0x980c78-0x980d0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00980c78(long param_1)

{
  undefined4 *local_38;
  undefined4 *local_30;
  uint local_28;
  
  if (*(char *)(param_1 + 8) != '\0') {
    FUN_00980d2c(&local_38,
                 "INSERT INTO Streams(streamKey,eventId,lastEventTimestamp,lastSeenTimestamp,unreadCount) VALUES(\'%q\',NULL,0,0,0)"
                 ,"legacy:calls");
    local_30 = local_38;
    if (local_38 == (undefined4 *)0x0) {
      local_28 = 0;
      local_30 = &DAT_002bc31a;
    }
    else {
                    /* try { // try from 00980cb8 to 00980cc3 has its CatchHandler @ 00980d0c */
      local_28 = __strlen_chk(local_38,0xffffffffffffffff);
      local_28 = local_28 & ((int)local_28 >> 0x1f ^ 0xffffffffU);
    }
                    /* try { // try from 00980ce4 to 00980cf3 has its CatchHandler @ 00980d14 */
    FUN_00b68814(param_1 + 0xa8,&local_30,0,0);
                    /* try { // try from 00980cf8 to 00980cfb has its CatchHandler @ 00980d10 */
    FUN_00fb00a0(local_38);
  }
  return;
}

