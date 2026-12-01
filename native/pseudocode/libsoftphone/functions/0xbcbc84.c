// rea decompile_all
// name: FUN_00bcbc84
// address: 0xbcbc84
// body: available
// range: 0xbcbc84-0xbcbd9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bcbc84(undefined8 *param_1,long *param_2,undefined8 *param_3,undefined8 param_4,
                 byte param_5)

{
  char *pcVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  
  pcVar3 = (char *)*param_3;
  uVar2 = *(undefined4 *)(param_3 + 1);
  FUN_00b937bc(&local_80,param_4);
  pcVar1 = "";
  if (local_80 != (char *)0x0) {
    pcVar1 = local_80;
  }
  *param_1 = &PTR_FUN_013ca648;
                    /* try { // try from 00bcbd08 to 00bcbd13 has its CatchHandler @ 00bcbe70 */
  local_70 = "RingerSetting";
  local_68 = 0xd;
  FUN_0121c414(param_1 + 1,&local_70);
                    /* try { // try from 00bcbd20 to 00bcbd2b has its CatchHandler @ 00bcbe60 */
  local_70 = pcVar3;
  local_68 = uVar2;
  FUN_0121c414(param_1 + 3,&local_70);
  local_68 = local_78;
                    /* try { // try from 00bcbd38 to 00bcbd3f has its CatchHandler @ 00bcbe50 */
  local_70 = pcVar1;
  FUN_0121c414(param_1 + 5,&local_70);
  *(undefined1 *)(param_1 + 7) = 0;
  *(byte *)((long)param_1 + 0x39) = param_5 & 1;
  FUN_0121c4d4(&local_80);
  param_1[8] = param_2;
  *param_1 = &PTR_FUN_013dcc30;
                    /* try { // try from 00bcbd70 to 00bcbd7b has its CatchHandler @ 00bcbd9c */
  (**(code **)(*param_2 + 0x18))(param_2,param_1);
  return;
}

