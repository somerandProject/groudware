// rea decompile_all
// name: _INIT_524
// address: 0xc5a9a4
// body: available
// range: 0xc5a9a4-0xc5aabb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_524(void)

{
  undefined1 auStack_60 [16];
  undefined1 *local_50;
  undefined4 local_48;
  undefined1 local_44 [4];
  char *local_40;
  undefined4 local_38;
  
  if ((DAT_0146a710 & 1) == 0) {
    local_38 = 6;
    local_40 = "array<";
    FUN_0121c414(auStack_60,&local_40);
    local_40 = "";
    if (DAT_0146a6e8 != (char *)0x0) {
      local_40 = DAT_0146a6e8;
    }
    local_38 = DAT_0146a6f0;
                    /* try { // try from 00c5aa0c to 00c5aa17 has its CatchHandler @ 00c5aacc */
    FUN_0121d03c(auStack_60,&local_40);
    local_50 = local_44;
    local_48 = 0;
    local_44[0] = 0;
    FUN_0121c688(&local_50,auStack_60);
    local_38 = 1;
    local_40 = ">";
                    /* try { // try from 00c5aa4c to 00c5aa57 has its CatchHandler @ 00c5aabc */
    FUN_0121d03c(&local_50,&local_40);
    DAT_0146a708 = 0;
    DAT_0146a70c = 0;
    DAT_0146a700 = &DAT_0146a70c;
    FUN_0121c688(&DAT_0146a700,&local_50);
    FUN_0121c4d4(&local_50);
    FUN_0121c4d4(auStack_60);
    __cxa_atexit(FUN_00658b84,&DAT_0146a700,&PTR_LOOP_013a9710);
    DAT_0146a710 = 1;
  }
  return;
}

