// rea decompile_all
// name: FUN_00c6b950
// address: 0xc6b950
// body: available
// range: 0xc6b950-0xc6ba07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c6b950(undefined8 *param_1,long *param_2)

{
  undefined8 uVar1;
  undefined4 *local_60;
  undefined4 local_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined4 *local_30;
  undefined4 local_28;
  
  if ((char)param_2[7] != '\0') {
    uVar1 = *param_1;
    local_30 = &DAT_002bc31a;
    if ((undefined4 *)param_2[3] != (undefined4 *)0x0) {
      local_30 = (undefined4 *)param_2[3];
    }
    local_28 = (undefined4)param_2[4];
    FUN_0121c414(auStack_40,&local_30);
                    /* try { // try from 00c6b9a4 to 00c6b9d3 has its CatchHandler @ 00c6ba18 */
    (**(code **)(*param_2 + 0x18))(&local_60,param_2);
    local_28 = local_58;
    local_30 = local_60;
    local_60 = (undefined4 *)0x0;
    local_58 = 0;
    FUN_0121c414(auStack_50,&local_30);
                    /* try { // try from 00c6b9d4 to 00c6b9e7 has its CatchHandler @ 00c6ba08 */
    FUN_00ba7070(uVar1,auStack_40,auStack_50,0);
    FUN_0121c4d4(auStack_50);
    FUN_0121c4d4(auStack_40);
  }
  return;
}

