// rea decompile_all
// name: FUN_00997e18
// address: 0x997e18
// body: available
// range: 0x997e18-0x99806f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00997e18(undefined8 *param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 local_50 [2];
  undefined8 local_40 [2];
  char *local_30;
  undefined4 local_28;
  
  *param_1 = 0;
  uVar3 = FUN_00f8ad78();
  *param_1 = uVar3;
  FUN_00f8aab0(uVar3,&DAT_002bc31a,&LAB_00f8b054,1);
  FUN_00f8aab0(*param_1,"package",&LAB_00f92950,1);
  FUN_00f8aab0(*param_1,"table",&LAB_00fa1b0c,1);
  FUN_00f8aab0(*param_1,"string",(undefined *)0xf9d52c,1);
  FUN_00f8aab0(*param_1,&DAT_002c0313,&LAB_00f91d20,1);
  FUN_00f8aab0(*param_1,"debug",&LAB_00f8c04c,1);
  FUN_00f87724(*param_1,0,0);
  uVar2 = FUN_00c6fb24();
  FUN_00f86cdc(*param_1,uVar2);
  FUN_00f87ac4(*param_1,0xfffffffe,"buildNumber");
  FUN_00c6fbe8(&local_30);
  pcVar1 = "";
  if (local_30 != (char *)0x0) {
    pcVar1 = local_30;
  }
                    /* try { // try from 00997f30 to 00997f33 has its CatchHandler @ 00998084 */
  FUN_00f86d74(*param_1,pcVar1);
  FUN_0121c4d4(&local_30);
  FUN_00f87ac4(*param_1,0xfffffffe,"buildCommitId");
  FUN_00c6fd3c(local_40);
  FUN_00f86d74(*param_1,local_40[0]);
  FUN_00f87ac4(*param_1,0xfffffffe,"appId");
  local_28 = 7;
  local_30 = "appInfo";
  FUN_0121c414(local_50,&local_30);
                    /* try { // try from 00997fa0 to 00997fa3 has its CatchHandler @ 00998078 */
  FUN_00f87994(*param_1,local_50[0]);
  FUN_0121c4d4(local_50);
  FUN_00f86edc(*param_1,FUN_00997c00,0);
  local_28 = 3;
  local_30 = "log";
  FUN_0121c414(local_50,&local_30);
                    /* try { // try from 00997fe8 to 00997feb has its CatchHandler @ 00998074 */
  FUN_00f87994(*param_1,local_50[0]);
  FUN_0121c4d4(local_50);
  FUN_00f87724(*param_1,0,0);
  FUN_00f86edc(*param_1,&LAB_00997cc4,0);
  FUN_00f87ac4(*param_1,0xfffffffe,"getStringValue");
  local_28 = 8;
  local_30 = "prefKeys";
  FUN_0121c414(local_50,&local_30);
                    /* try { // try from 00998054 to 00998057 has its CatchHandler @ 00998070 */
  FUN_00f87994(*param_1,local_50[0]);
  FUN_0121c4d4(local_50);
  return;
}

