// rea decompile_all
// name: FUN_00960ff4
// address: 0x960ff4
// body: available
// range: 0x960ff4-0x961133 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00960ff4(undefined8 *param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined1 auStack_60 [16];
  undefined4 *local_50;
  undefined4 local_48;
  undefined4 *local_40;
  undefined4 local_38;
  
  *param_1 = 0;
  *(undefined4 *)(param_1 + 1) = 0;
                    /* try { // try from 00961018 to 0096104f has its CatchHandler @ 00961150 */
  lVar1 = FUN_00bb87e4();
  (**(code **)(*(long *)(lVar1 + 0x29c8) + 0x18))(&local_50,lVar1 + 0x29c8);
  local_40 = local_50;
  local_38 = local_48;
  FUN_0121c414(auStack_60,&local_40);
  local_38 = 0;
  local_40 = &DAT_002bc31a;
                    /* try { // try from 00961060 to 0096106b has its CatchHandler @ 00961138 */
  uVar2 = FUN_0090e480(param_1,&local_40);
  FUN_0121cd54(uVar2,auStack_60,0,0x7fffffff);
  FUN_0121c4d4(auStack_60);
                    /* try { // try from 00961084 to 009610bb has its CatchHandler @ 0096114c */
  lVar1 = FUN_00bb87e4();
  (**(code **)(*(long *)(lVar1 + 0x2ba8) + 0x18))(&local_50,lVar1 + 0x2ba8);
  local_40 = local_50;
  local_38 = local_48;
  FUN_0121c414(auStack_60,&local_40);
  local_38 = 3;
  local_40 = (undefined4 *)&DAT_002b097a;
                    /* try { // try from 009610d0 to 009610db has its CatchHandler @ 00961134 */
  uVar2 = FUN_0090e480(param_1,&local_40);
  FUN_0121cd54(uVar2,auStack_60,0,0x7fffffff);
  FUN_0121c4d4(auStack_60);
  local_38 = 3;
  local_40 = (undefined4 *)&DAT_002754f7;
                    /* try { // try from 00961104 to 0096111f has its CatchHandler @ 00961148 */
  uVar2 = FUN_0090e480(param_1,&local_40);
  FUN_0121cbc8(uVar2,param_2,0,0x7fffffff);
  return;
}

