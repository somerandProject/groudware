// rea decompile_all
// name: FUN_00960b30
// address: 0x960b30
// body: available
// range: 0x960b30-0x960ca7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00960b30(undefined8 *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined1 auStack_50 [16];
  undefined4 *local_40;
  undefined4 local_38;
  undefined4 *local_30;
  undefined4 local_28;
  
  *param_1 = 0;
  *(undefined4 *)(param_1 + 1) = 0;
                    /* try { // try from 00960b4c to 00960b83 has its CatchHandler @ 00960cc8 */
  lVar1 = FUN_00bb87e4();
  (**(code **)(*(long *)(lVar1 + 0x2a18) + 0x18))(&local_40,lVar1 + 0x2a18);
  local_30 = local_40;
  local_28 = local_38;
  FUN_0121c414(auStack_50,&local_30);
  local_28 = 0;
  local_30 = &DAT_002bc31a;
                    /* try { // try from 00960b94 to 00960b9f has its CatchHandler @ 00960cb0 */
  uVar2 = FUN_0090e480(param_1,&local_30);
  FUN_0121cd54(uVar2,auStack_50,0,0x7fffffff);
  FUN_0121c4d4(auStack_50);
                    /* try { // try from 00960bb8 to 00960bef has its CatchHandler @ 00960cc4 */
  lVar1 = FUN_00bb87e4();
  (**(code **)(*(long *)(lVar1 + 0x2bf8) + 0x18))(&local_40,lVar1 + 0x2bf8);
  local_30 = local_40;
  local_28 = local_38;
  FUN_0121c414(auStack_50,&local_30);
  local_28 = 3;
  local_30 = (undefined4 *)&DAT_002b097a;
                    /* try { // try from 00960c04 to 00960c0f has its CatchHandler @ 00960cac */
  uVar2 = FUN_0090e480(param_1,&local_30);
  FUN_0121cd54(uVar2,auStack_50,0,0x7fffffff);
  FUN_0121c4d4(auStack_50);
                    /* try { // try from 00960c28 to 00960c5f has its CatchHandler @ 00960cc0 */
  lVar1 = FUN_00bb87e4();
  (**(code **)(*(long *)(lVar1 + 0x2b08) + 0x18))(&local_40,lVar1 + 0x2b08);
  local_30 = local_40;
  local_28 = local_38;
  FUN_0121c414(auStack_50,&local_30);
  local_28 = 3;
  local_30 = (undefined4 *)&DAT_002754f7;
                    /* try { // try from 00960c74 to 00960c7f has its CatchHandler @ 00960ca8 */
  uVar2 = FUN_0090e480(param_1,&local_30);
  FUN_0121cd54(uVar2,auStack_50,0,0x7fffffff);
  FUN_0121c4d4(auStack_50);
  return;
}

