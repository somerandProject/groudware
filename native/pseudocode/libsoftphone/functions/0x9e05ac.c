// rea decompile_all
// name: FUN_009e05ac
// address: 0x9e05ac
// body: available
// range: 0x9e05ac-0x9e07d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009e05ac(undefined8 *param_1,undefined8 *param_2)

{
  undefined1 auStack_128 [16];
  undefined4 local_118 [2];
  undefined8 local_110;
  undefined1 auStack_100 [16];
  undefined4 local_f0 [2];
  undefined8 local_e8;
  undefined1 auStack_d8 [16];
  undefined4 local_c8 [2];
  undefined8 local_c0;
  undefined1 auStack_b0 [16];
  undefined4 local_a0 [2];
  undefined1 *local_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  undefined4 local_78 [2];
  undefined1 *local_70;
  undefined8 uStack_68;
  char *local_60;
  undefined4 local_58;
  
  local_58 = 5;
  local_60 = "fixed";
  FUN_0121c414(auStack_128,&local_60);
  local_110 = *param_2;
  local_118[0] = 6;
  local_60 = "perMinute";
  local_58 = 9;
                    /* try { // try from 009e061c to 009e068b has its CatchHandler @ 009e07e8 */
  FUN_0121c414(auStack_100,&local_60);
  local_e8 = param_2[1];
  local_f0[0] = 6;
  local_60 = "perSecond";
  local_58 = 9;
  FUN_0121c414(auStack_d8,&local_60);
  local_c0 = param_2[2];
  local_c8[0] = 6;
  local_58 = 8;
  local_60 = "currency";
  FUN_0121c414(auStack_b0,&local_60);
  local_98 = (undefined1 *)((long)&uStack_90 + 4);
  local_a0[0] = 1;
  uStack_90 = 0;
                    /* try { // try from 009e06a4 to 009e06af has its CatchHandler @ 009e07d8 */
  FUN_0121cbc8(&local_98,param_2 + 3,0,0x7fffffff);
  local_58 = 9;
  local_60 = "formatted";
                    /* try { // try from 009e06cc to 009e06d7 has its CatchHandler @ 009e07e8 */
  FUN_0121c414(auStack_88,&local_60);
  local_70 = (undefined1 *)((long)&uStack_68 + 4);
  local_78[0] = 1;
  uStack_68 = 0;
                    /* try { // try from 009e06f0 to 009e06fb has its CatchHandler @ 009e07d4 */
  FUN_0121cbc8(&local_70,param_2 + 5,0,0x7fffffff);
  *param_1 = 0;
  param_1[1] = 0;
                    /* try { // try from 009e0708 to 009e075f has its CatchHandler @ 009e0810 */
  FUN_00949094(param_1,auStack_128,local_118);
  FUN_00949094(param_1,auStack_100,local_f0);
  FUN_00949094(param_1,auStack_d8,local_c8);
  FUN_00949094(param_1,auStack_b0,local_a0);
  FUN_00949094(param_1,auStack_88,local_78);
                    /* try { // try from 009e0760 to 009e07af has its CatchHandler @ 009e080c */
  FUN_01096c14(local_78);
  FUN_0121c4d4(auStack_88);
  FUN_01096c14(local_a0);
  FUN_0121c4d4(auStack_b0);
  FUN_01096c14(local_c8);
  FUN_0121c4d4(auStack_d8);
  FUN_01096c14(local_f0);
  FUN_0121c4d4(auStack_100);
  FUN_01096c14(local_118);
  FUN_0121c4d4(auStack_128);
  return;
}

