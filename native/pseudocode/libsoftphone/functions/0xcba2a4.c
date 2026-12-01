// rea decompile_all
// name: FUN_00cba2a4
// address: 0xcba2a4
// body: available
// range: 0xcba2a4-0xcba43b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cba2a4(long param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  char *local_220;
  undefined4 local_218;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [24];
  
  FUN_0121c350(param_1,param_4,0,0x7fffffff);
  local_218 = 0xc;
  local_220 = "EventChannel";
                    /* try { // try from 00cba2f4 to 00cba303 has its CatchHandler @ 00cba4b8 */
  FUN_0107199c(param_1,&local_220,param_1);
  *(undefined8 *)(param_1 + 0x10) = param_3;
  *(undefined8 *)(param_1 + 0x20) = *param_2;
  *(undefined4 *)(param_1 + 0x18) = 0;
  lVar1 = param_2[1];
  *(long *)(param_1 + 0x28) = lVar1;
  if (lVar1 != 0) {
    FUN_013a0a00(1,lVar1 + 8);
  }
  *(undefined8 *)(param_1 + 0x38) = *param_2;
  *(undefined8 *)(param_1 + 0x30) = 0;
  lVar1 = param_2[1];
  *(long *)(param_1 + 0x40) = lVar1;
  if (lVar1 != 0) {
    FUN_013a0a00(1,lVar1 + 8);
  }
  *(undefined8 *)(param_1 + 0x48) = *param_2;
  lVar1 = param_2[1];
  *(long *)(param_1 + 0x50) = lVar1;
  if (lVar1 != 0) {
    FUN_013a0a00(1,lVar1 + 8);
  }
                    /* try { // try from 00cba380 to 00cba387 has its CatchHandler @ 00cba4b0 */
  FUN_0122c3b8(param_1 + 0x58);
                    /* try { // try from 00cba38c to 00cba397 has its CatchHandler @ 00cba47c */
  FUN_00cba4c0(&local_220,*(undefined8 *)(param_1 + 0x10),1);
                    /* try { // try from 00cba39c to 00cba3b3 has its CatchHandler @ 00cba46c */
  FUN_010eb5d8(param_1 + 0x88,param_2,&local_220,param_1);
  FUN_0121c4d4(auStack_78);
  FUN_0121c4d4(auStack_88);
  FUN_009b3aa8(&local_220);
                    /* try { // try from 00cba3d0 to 00cba3db has its CatchHandler @ 00cba45c */
  FUN_00cba4c0(&local_220,*(undefined8 *)(param_1 + 0x10),0);
                    /* try { // try from 00cba3e0 to 00cba3f7 has its CatchHandler @ 00cba44c */
  FUN_010eb5d8(param_1 + 0x690,param_2,&local_220,param_1);
  FUN_0121c4d4(auStack_78);
  FUN_0121c4d4(auStack_88);
  FUN_009b3aa8(&local_220);
                    /* try { // try from 00cba414 to 00cba41b has its CatchHandler @ 00cba43c */
  FUN_00cba8b0(param_1 + 0xc98,param_1);
  return;
}

