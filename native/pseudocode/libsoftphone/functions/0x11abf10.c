// rea decompile_all
// name: FUN_011abf10
// address: 0x11abf10
// body: available
// range: 0x11abf10-0x11abffb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_011abf10(undefined8 param_1,long param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 local_438;
  undefined8 uStack_430;
  undefined1 auStack_428 [16];
  char *local_418;
  undefined4 local_410;
  long local_408;
  undefined4 local_400;
  undefined1 auStack_3f8 [664];
  long *local_160;
  undefined1 auStack_158 [272];
  long *local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  FUN_011ad158(auStack_158,*(undefined4 *)(param_2 + 0xc));
                    /* try { // try from 011abf3c to 011abf57 has its CatchHandler @ 011ac010 */
  FUN_011abd68(param_1,auStack_158);
  (**(code **)(*local_48 + 0x18))();
  local_408 = param_2 + 0x51;
  uVar1 = *(undefined4 *)(param_2 + 0xc);
  local_400 = 0x30;
  local_418 = "server finished";
  local_410 = 0xf;
                    /* try { // try from 011abf8c to 011abfb3 has its CatchHandler @ 011ac00c */
  (**(code **)(*local_48 + 0x20))(auStack_428);
  local_438 = 0;
  uStack_430 = 0;
  FUN_011ac5ec(auStack_3f8,uVar1,&local_408,&local_418,auStack_428,&local_438);
  uStack_38 = param_3[1];
  local_40 = *param_3;
                    /* try { // try from 011abfc8 to 011abfcf has its CatchHandler @ 011abffc */
  uVar2 = (**(code **)(*local_160 + 0x18))(local_160,&local_40);
  FUN_011ac814(auStack_3f8);
  FUN_011ad264(auStack_158);
  return uVar2 & 1;
}

