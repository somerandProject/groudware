// rea decompile_all
// name: FUN_011ac024
// address: 0x11ac024
// body: available
// range: 0x11ac024-0x11ac117 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011ac024(undefined8 param_1,undefined8 param_2,long param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  undefined8 local_448;
  undefined8 uStack_440;
  undefined1 auStack_438 [16];
  char *local_428;
  undefined4 local_420;
  long local_418;
  undefined4 local_410;
  undefined1 auStack_408 [664];
  long *local_170;
  undefined1 auStack_168 [272];
  long *local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  FUN_011ad158(auStack_168,*(undefined4 *)(param_3 + 0xc));
                    /* try { // try from 011ac058 to 011ac073 has its CatchHandler @ 011ac12c */
  FUN_011abd68(param_2,auStack_168);
  (**(code **)(*local_58 + 0x18))();
  local_418 = param_3 + 0x51;
  uVar1 = *(undefined4 *)(param_3 + 0xc);
  local_410 = 0x30;
  local_428 = "server finished";
  local_420 = 0xf;
                    /* try { // try from 011ac0a8 to 011ac0cf has its CatchHandler @ 011ac128 */
  (**(code **)(*local_58 + 0x20))(auStack_438);
  local_448 = 0;
  uStack_440 = 0;
  FUN_011ac5ec(auStack_408,uVar1,&local_418,&local_428,auStack_438,&local_448);
  uStack_48 = param_4[1];
  local_50 = *param_4;
                    /* try { // try from 011ac0e4 to 011ac0ef has its CatchHandler @ 011ac118 */
  (**(code **)(*local_170 + 0x10))(param_1,local_170,&local_50);
  FUN_011ac814(auStack_408);
  FUN_011ad264(auStack_168);
  return;
}

