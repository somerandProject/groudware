// rea decompile_all
// name: FUN_00be153c
// address: 0xbe153c
// body: available
// range: 0xbe153c-0xbe1653 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00be153c(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined1 auStack_70 [16];
  undefined1 *local_60;
  undefined4 local_58;
  undefined1 local_54 [4];
  undefined1 *local_50;
  undefined4 local_48;
  undefined1 local_44 [4];
  char *local_40;
  undefined4 local_38;
  
  local_40 = "SELECT * FROM applicationBackup where storageType=\'";
  local_38 = 0x33;
  FUN_0121c414(auStack_70,&local_40);
  local_40 = "";
  if ((char *)*param_3 != (char *)0x0) {
    local_40 = (char *)*param_3;
  }
  local_38 = *(undefined4 *)(param_3 + 1);
                    /* try { // try from 00be159c to 00be15a7 has its CatchHandler @ 00be1688 */
  FUN_0121d03c(auStack_70,&local_40);
  local_60 = local_54;
  local_58 = 0;
  local_54[0] = 0;
  FUN_0121c688(&local_60,auStack_70);
  local_38 = 2;
  local_40 = "\';";
                    /* try { // try from 00be15dc to 00be15e7 has its CatchHandler @ 00be1674 */
  FUN_0121d03c(&local_60,&local_40);
  local_50 = local_44;
  local_48 = 0;
  local_44[0] = 0;
  FUN_0121c688(&local_50,&local_60);
  FUN_0121c4d4(&local_60);
  FUN_0121c4d4(auStack_70);
                    /* try { // try from 00be1618 to 00be161f has its CatchHandler @ 00be1668 */
  puVar1 = operator_new(0x10);
  *puVar1 = 0;
  puVar1[1] = 0;
  *param_1 = puVar1;
                    /* try { // try from 00be162c to 00be1637 has its CatchHandler @ 00be1654 */
  FUN_00be144c(param_2,local_50,param_1);
  FUN_0121c4d4(&local_50);
  return;
}

