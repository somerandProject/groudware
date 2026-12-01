// rea decompile_all
// name: FUN_008cd3e0
// address: 0x8cd3e0
// body: available
// range: 0x8cd3e0-0x8cd4e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008cd3e0(undefined8 *param_1,long *param_2,undefined8 *param_3,undefined8 *param_4,
                 byte param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  char *local_70;
  undefined4 local_68;
  
  local_70 = "string";
  local_68 = 6;
  pcVar3 = (char *)*param_3;
  uVar1 = *(undefined4 *)(param_3 + 1);
  pcVar4 = (char *)*param_4;
  uVar2 = *(undefined4 *)(param_4 + 1);
  *param_1 = &PTR_FUN_013ca648;
  FUN_0121c414(param_1 + 1,&local_70);
                    /* try { // try from 008cd464 to 008cd46f has its CatchHandler @ 008cd5a4 */
  local_70 = pcVar3;
  local_68 = uVar1;
  FUN_0121c414(param_1 + 3,&local_70);
  local_70 = "";
  if (pcVar4 != (char *)0x0) {
    local_70 = pcVar4;
  }
                    /* try { // try from 008cd48c to 008cd493 has its CatchHandler @ 008cd594 */
  local_68 = uVar2;
  FUN_0121c414(param_1 + 5,&local_70);
  *(undefined1 *)(param_1 + 7) = 0;
  *(byte *)((long)param_1 + 0x39) = param_5 & 1;
  param_1[8] = param_2;
  *param_1 = &PTR_FUN_013ca788;
                    /* try { // try from 008cd4bc to 008cd4c7 has its CatchHandler @ 008cd4e8 */
  (**(code **)(*param_2 + 0x18))(param_2,param_1);
  return;
}

