// rea decompile_all
// name: FUN_00bc9050
// address: 0xbc9050
// body: available
// range: 0xbc9050-0xbc9433 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bc9050(undefined8 *param_1,undefined8 param_2)

{
  undefined1 auStack_80 [16];
  char *local_70;
  undefined4 local_68;
  
  local_68 = 6;
  local_70 = "Google";
  FUN_0121c414(auStack_80,&local_70);
  local_68 = 0x13;
  local_70 = "googleContactsTitle";
                    /* try { // try from 00bc90ac to 00bc90c3 has its CatchHandler @ 00bc9548 */
  FUN_008cd3e0(param_1,param_2,&local_70,auStack_80,0);
  param_1[9] = 0;
  *param_1 = &PTR_FUN_013ca738;
  FUN_0121c4d4(auStack_80);
  local_68 = 0x48;
  local_70 = "882677569339-gi47mivnrgdb28p5u6o83egf7rfpofvl.apps.googleusercontent.com";
                    /* try { // try from 00bc90f0 to 00bc90fb has its CatchHandler @ 00bc9540 */
  FUN_0121c414(auStack_80,&local_70);
  local_70 = "googleClientId";
  local_68 = 0xe;
                    /* try { // try from 00bc9114 to 00bc912b has its CatchHandler @ 00bc9530 */
  FUN_008cd3e0(param_1 + 10,param_2,&local_70,auStack_80,0);
  param_1[10] = &PTR_FUN_013ca738;
  param_1[0x13] = 0;
  FUN_0121c4d4(auStack_80);
  local_68 = 0x59;
  local_70 = 
  "com.googleusercontent.apps.882677569339-gi47mivnrgdb28p5u6o83egf7rfpofvl:/oauth2/callback";
                    /* try { // try from 00bc9154 to 00bc915f has its CatchHandler @ 00bc9528 */
  FUN_0121c414(auStack_80,&local_70);
  local_70 = "googleRedirectUrl";
  local_68 = 0x11;
                    /* try { // try from 00bc9178 to 00bc918f has its CatchHandler @ 00bc9518 */
  FUN_008cd3e0(param_1 + 0x14,param_2,&local_70,auStack_80,0);
  param_1[0x14] = &PTR_FUN_013ca738;
  param_1[0x1d] = 0;
  FUN_0121c4d4(auStack_80);
  local_68 = 0;
  local_70 = "";
                    /* try { // try from 00bc91b0 to 00bc91bb has its CatchHandler @ 00bc9510 */
  FUN_0121c414(auStack_80,&local_70);
  local_70 = "googleAuthorizationCode";
  local_68 = 0x17;
                    /* try { // try from 00bc91d4 to 00bc91eb has its CatchHandler @ 00bc9500 */
  FUN_008cd3e0(param_1 + 0x1e,param_2,&local_70,auStack_80,0);
  param_1[0x1e] = &PTR_FUN_013ca738;
  param_1[0x27] = 0;
  FUN_0121c4d4(auStack_80);
  local_70 = "";
  local_68 = 0;
                    /* try { // try from 00bc9204 to 00bc920f has its CatchHandler @ 00bc94f8 */
  FUN_0121c414(auStack_80,&local_70);
  local_70 = "googleCodeVerifier";
  local_68 = 0x12;
                    /* try { // try from 00bc9228 to 00bc923f has its CatchHandler @ 00bc94e8 */
  FUN_008cd3e0(param_1 + 0x28,param_2,&local_70,auStack_80,0);
  param_1[0x28] = &PTR_FUN_013ca738;
  param_1[0x31] = 0;
  FUN_0121c4d4(auStack_80);
  local_68 = 0x18;
  local_70 = "MpT_xwokhUYfgsqjzeH7srpH";
                    /* try { // try from 00bc9264 to 00bc926f has its CatchHandler @ 00bc94e0 */
  FUN_0121c414(auStack_80,&local_70);
  local_70 = "googleClientSecret";
  local_68 = 0x12;
                    /* try { // try from 00bc9288 to 00bc929f has its CatchHandler @ 00bc94d0 */
  FUN_008cd3e0(param_1 + 0x32,param_2,&local_70,auStack_80,0);
  param_1[0x32] = &PTR_FUN_013ca738;
  param_1[0x3b] = 0;
  FUN_0121c4d4(auStack_80);
  local_70 = "";
  local_68 = 0;
                    /* try { // try from 00bc92b8 to 00bc92c3 has its CatchHandler @ 00bc94c8 */
  FUN_0121c414(auStack_80,&local_70);
  local_70 = "googleAccessToken";
  local_68 = 0x11;
                    /* try { // try from 00bc92dc to 00bc92f3 has its CatchHandler @ 00bc94b8 */
  FUN_008cd3e0(param_1 + 0x3c,param_2,&local_70,auStack_80,0);
  param_1[0x3c] = &PTR_FUN_013ca738;
  param_1[0x45] = 0;
  FUN_0121c4d4(auStack_80);
  local_70 = "";
  local_68 = 0;
                    /* try { // try from 00bc930c to 00bc9317 has its CatchHandler @ 00bc9474 */
  FUN_0121c414(auStack_80,&local_70);
  local_70 = "googleRefreshToken";
  local_68 = 0x12;
                    /* try { // try from 00bc9330 to 00bc9347 has its CatchHandler @ 00bc9464 */
  FUN_008cd3e0(param_1 + 0x46,param_2,&local_70,auStack_80,0);
  param_1[0x46] = &PTR_FUN_013ca738;
  param_1[0x4f] = 0;
  FUN_0121c4d4(auStack_80);
  local_70 = "googleAccessTokenExpiry";
  local_68 = 0x17;
                    /* try { // try from 00bc9370 to 00bc9387 has its CatchHandler @ 00bc9454 */
  FUN_00bcc8dc(0,param_1 + 0x50,param_2,&local_70,0);
  param_1[0x59] = 0;
  param_1[0x50] = &PTR_FUN_013cb5d0;
  local_70 = "googleRefresh";
  local_68 = 0xd;
                    /* try { // try from 00bc93b0 to 00bc93c7 has its CatchHandler @ 00bc9444 */
  FUN_008e39f0(param_1 + 0x5a,param_2,&local_70,0xe10,0);
  param_1[99] = 0;
  param_1[0x5a] = &PTR_FUN_013cb420;
  local_70 = "googleAskForLogin";
  local_68 = 0x11;
                    /* try { // try from 00bc93f0 to 00bc9403 has its CatchHandler @ 00bc9434 */
  FUN_008cc8c0(param_1 + 100,param_2,&local_70,0,0);
  param_1[0x6d] = 0;
  param_1[100] = &PTR_FUN_013ca698;
  return;
}

