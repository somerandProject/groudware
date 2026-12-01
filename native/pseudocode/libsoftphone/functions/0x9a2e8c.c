// rea decompile_all
// name: FUN_009a2e8c
// address: 0x9a2e8c
// body: available
// range: 0x9a2e8c-0x9a2ff7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009a2e8c(undefined8 *param_1,long *param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long lVar4;
  char *local_60;
  undefined4 local_58;
  char *local_50;
  undefined4 local_48;
  char *local_40;
  undefined4 local_38;
  
  lVar4 = *param_2;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 1) = 0;
                    /* try { // try from 009a2eb8 to 009a2ebf has its CatchHandler @ 009a300c */
  (**(code **)(lVar4 + 0x68))(&local_40);
  local_48 = 5;
  local_50 = "scope";
                    /* try { // try from 009a2ed4 to 009a2edf has its CatchHandler @ 009a2ffc */
  uVar3 = FUN_0091b1b0(param_1,&local_50);
  FUN_0121cd54(uVar3,&local_40,0,0x7fffffff);
  FUN_0121c4d4(&local_40);
                    /* try { // try from 009a2f00 to 009a2f0b has its CatchHandler @ 009a2ff8 */
  (**(code **)(*param_2 + 0x60))(&local_50,param_2);
  uVar2 = local_48;
  pcVar1 = local_50;
  local_48 = 0;
  local_50 = "";
  local_60 = "authorizationUrl";
  local_58 = 0x10;
                    /* try { // try from 009a2f38 to 009a2f53 has its CatchHandler @ 009a301c */
  uVar3 = FUN_0091b1b0(param_1,&local_60);
  local_40 = pcVar1;
  local_38 = uVar2;
  FUN_0121cc9c(uVar3,&local_40);
  local_38 = 8;
  local_40 = "clientId";
                    /* try { // try from 009a2f68 to 009a2f83 has its CatchHandler @ 009a3018 */
  uVar3 = FUN_0091b1b0(param_1,&local_40);
  FUN_0121cbc8(uVar3,param_2 + 8,0,0x7fffffff);
  local_38 = 8;
  local_40 = "authCode";
                    /* try { // try from 009a2f98 to 009a2fb3 has its CatchHandler @ 009a3014 */
  uVar3 = FUN_0091b1b0(param_1,&local_40);
  FUN_0121cbc8(uVar3,param_2 + 0xc,0,0x7fffffff);
  local_38 = 0xb;
  local_40 = "redirectUri";
                    /* try { // try from 009a2fc8 to 009a2fe3 has its CatchHandler @ 009a3010 */
  uVar3 = FUN_0091b1b0(param_1,&local_40);
  FUN_0121cbc8(uVar3,param_2 + 10,0,0x7fffffff);
  return;
}

