// rea decompile_all
// name: FUN_00b63d00
// address: 0xb63d00
// body: available
// range: 0xb63d00-0xb63dff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b63d00(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  undefined8 local_80;
  undefined4 local_78;
  undefined1 auStack_70 [24];
  int local_58 [2];
  undefined8 local_50;
  undefined4 local_48;
  undefined4 *local_40;
  undefined4 local_38;
  
  FUN_00b64668(local_58);
  if (local_58[0] == 1) {
    puVar1 = (undefined4 *)*param_2;
    local_40 = &DAT_002bc31a;
    if (puVar1 != (undefined4 *)0x0) {
      local_40 = puVar1;
    }
    local_38 = puVar1[-1];
                    /* try { // try from 00b63d7c to 00b63d8b has its CatchHandler @ 00b63e2c */
    FUN_0121c414(&local_80,&local_40);
    puVar1 = (undefined4 *)param_2[1];
    local_40 = &DAT_002bc31a;
    if (puVar1 != (undefined4 *)0x0) {
      local_40 = puVar1;
    }
    local_38 = puVar1[-1];
                    /* try { // try from 00b63da8 to 00b63daf has its CatchHandler @ 00b63e1c */
    FUN_008c07b0(auStack_70,&local_40);
    *param_1 = 0;
    param_1[1] = 0;
                    /* try { // try from 00b63dbc to 00b63dcb has its CatchHandler @ 00b63e04 */
    FUN_00949094(param_1,&local_80,auStack_70);
                    /* try { // try from 00b63dcc to 00b63dd3 has its CatchHandler @ 00b63e00 */
    FUN_01096c14(auStack_70);
    FUN_0121c4d4(&local_80);
  }
  else if (local_58[0] == 3) {
    *param_1 = 0;
    param_1[1] = 0;
    local_80 = local_50;
    local_78 = local_48;
                    /* try { // try from 00b63d4c to 00b63d57 has its CatchHandler @ 00b63e34 */
    FUN_0076ca50(param_1,&local_80);
  }
  else {
    *param_1 = 0;
    param_1[1] = 0;
  }
                    /* try { // try from 00b63de4 to 00b63deb has its CatchHandler @ 00b63e88 */
  FUN_01096c14(local_58);
  return;
}

