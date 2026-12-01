// rea decompile_all
// name: FUN_00cc925c
// address: 0xcc925c
// body: available
// range: 0xcc925c-0xcc930b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xcc9308 to 0xcc75b4 FUN_00cc75b4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cc925c(long param_1)

{
  undefined8 uVar1;
  undefined1 auStack_50 [16];
  char *local_40;
  undefined8 local_38;
  char *local_30;
  undefined4 local_28;
  
  if (*(int *)(param_1 + 0x84) == 0) {
    if (*(int *)(param_1 + 0x88) == 0) {
      FUN_00cc75b4(param_1,0);
      return;
    }
    uVar1 = FUN_0107e9fc(3);
    local_40 = "/builds/master/acrobits/siplib/src/Msrp_Core.cpp";
    local_30 = "Connection failure.";
    local_38 = 0x58800000030;
    local_28 = 0x13;
    FUN_0121c414(auStack_50,&local_30);
                    /* try { // try from 00cc92c4 to 00cc92db has its CatchHandler @ 00cc930c */
    FUN_00cc7960(param_1,3,uVar1,&local_40,auStack_50);
    FUN_0121c4d4(auStack_50);
  }
  return;
}

