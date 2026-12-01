// rea decompile_all
// name: FUN_00b37d14
// address: 0xb37d14
// body: available
// range: 0xb37d14-0xb37e37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b37d14(undefined8 *param_1,long param_2,undefined4 param_3,undefined8 *param_4)

{
  char *local_60;
  undefined4 local_58;
  char *local_50;
  undefined4 local_48;
  
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)(param_1 + 3) = param_3;
  *param_1 = &PTR_LAB_013d9db8;
  param_1[1] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = *param_4;
  param_1[7] = param_4[1];
  *param_4 = 0;
  param_4[1] = 0;
  if (*(int *)(param_2 + 8) != 0) {
    local_48 = 0x1f;
    local_50 = "Parsing baseline translation...";
                    /* try { // try from 00b37d90 to 00b37d9b has its CatchHandler @ 00b37e54 */
    FUN_0121c414(&local_60,&local_50);
    local_50 = "";
    if (local_60 != (char *)0x0) {
      local_50 = local_60;
    }
    local_48 = local_58;
                    /* try { // try from 00b37dbc to 00b37dc3 has its CatchHandler @ 00b37e44 */
    FUN_00c30fe4(&local_50);
    FUN_0121c4d4(&local_60);
                    /* try { // try from 00b37dcc to 00b37dd7 has its CatchHandler @ 00b37e40 */
    FUN_00b37e78(param_1,param_2);
    local_48 = 0x25;
    local_50 = "Baseline translation parsing finished";
                    /* try { // try from 00b37dec to 00b37df7 has its CatchHandler @ 00b37e3c */
    FUN_0121c414(&local_60,&local_50);
    local_50 = "";
    if (local_60 != (char *)0x0) {
      local_50 = local_60;
    }
    local_48 = local_58;
                    /* try { // try from 00b37e10 to 00b37e17 has its CatchHandler @ 00b37e38 */
    FUN_00c30fe4(&local_50);
    FUN_0121c4d4(&local_60);
  }
  return;
}

