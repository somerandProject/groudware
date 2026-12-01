// rea decompile_all
// name: FUN_00bc8af4
// address: 0xbc8af4
// body: available
// range: 0xbc8af4-0xbc8f17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bc8af4(undefined8 *param_1,undefined8 param_2)

{
  undefined4 *local_a0;
  undefined4 local_98;
  undefined4 *local_90;
  undefined4 local_88;
  undefined1 auStack_80 [16];
  char *local_70;
  undefined4 local_68;
  
  local_68 = 9;
  local_70 = "Office365";
  FUN_0121c414(auStack_80,&local_70);
  local_68 = 0x16;
  local_70 = "office365ContactsTitle";
                    /* try { // try from 00bc8b50 to 00bc8b67 has its CatchHandler @ 00bc903c */
  FUN_008cd3e0(param_1,param_2,&local_70,auStack_80,0);
  param_1[9] = 0;
  *param_1 = &PTR_FUN_013ca738;
  FUN_0121c4d4(auStack_80);
  local_68 = 0x24;
  local_70 = "696ba7f4-29be-4747-b7b8-886a3f6ef1f1";
                    /* try { // try from 00bc8b94 to 00bc8b9f has its CatchHandler @ 00bc9034 */
  FUN_0121c414(auStack_80,&local_70);
  local_70 = "office365ClientId";
  local_68 = 0x11;
                    /* try { // try from 00bc8bb8 to 00bc8bcf has its CatchHandler @ 00bc9024 */
  FUN_008cd3e0(param_1 + 10,param_2,&local_70,auStack_80,0);
  param_1[10] = &PTR_FUN_013ca738;
  param_1[0x13] = 0;
  FUN_0121c4d4(auStack_80);
  local_68 = 0x26;
  local_70 = "office365contactsync://oauth2/callback";
                    /* try { // try from 00bc8bf4 to 00bc8c03 has its CatchHandler @ 00bc901c */
  FUN_0121c414(auStack_80,&local_70);
  local_70 = "office365RedirectUrl";
  local_68 = 0x14;
                    /* try { // try from 00bc8c1c to 00bc8c33 has its CatchHandler @ 00bc900c */
  FUN_008cd3e0(param_1 + 0x14,param_2,&local_70,auStack_80,0);
  param_1[0x14] = &PTR_FUN_013ca738;
  param_1[0x1d] = 0;
  FUN_0121c4d4(auStack_80);
  local_68 = 0;
  local_70 = "";
                    /* try { // try from 00bc8c54 to 00bc8c63 has its CatchHandler @ 00bc9004 */
  FUN_0121c414(auStack_80,&local_70);
  local_70 = "office365AuthorizationCode";
  local_68 = 0x1a;
                    /* try { // try from 00bc8c7c to 00bc8c93 has its CatchHandler @ 00bc8ff4 */
  FUN_008cd3e0(param_1 + 0x1e,param_2,&local_70,auStack_80,0);
  param_1[0x1e] = &PTR_FUN_013ca738;
  param_1[0x27] = 0;
  FUN_0121c4d4(auStack_80);
  local_70 = "";
  local_68 = 0;
                    /* try { // try from 00bc8cac to 00bc8cbb has its CatchHandler @ 00bc8fec */
  FUN_0121c414(auStack_80,&local_70);
  local_70 = "office365AccessToken";
  local_68 = 0x14;
                    /* try { // try from 00bc8cd4 to 00bc8ceb has its CatchHandler @ 00bc8fdc */
  FUN_008cd3e0(param_1 + 0x28,param_2,&local_70,auStack_80,0);
  param_1[0x28] = &PTR_FUN_013ca738;
  param_1[0x31] = 0;
  FUN_0121c4d4(auStack_80);
  local_70 = "";
  local_68 = 0;
                    /* try { // try from 00bc8d04 to 00bc8d13 has its CatchHandler @ 00bc8fd4 */
  FUN_0121c414(auStack_80,&local_70);
  local_70 = "office365RefreshToken";
  local_68 = 0x15;
                    /* try { // try from 00bc8d2c to 00bc8d43 has its CatchHandler @ 00bc8fc4 */
  FUN_008cd3e0(param_1 + 0x32,param_2,&local_70,auStack_80,0);
  param_1[0x32] = &PTR_FUN_013ca738;
  param_1[0x3b] = 0;
  FUN_0121c4d4(auStack_80);
  local_70 = "office365AccessTokenExpiry";
  local_68 = 0x1a;
                    /* try { // try from 00bc8d6c to 00bc8d83 has its CatchHandler @ 00bc8fbc */
  FUN_00bcc8dc(0,param_1 + 0x3c,param_2,&local_70,0);
  param_1[0x45] = 0;
  param_1[0x3c] = &PTR_FUN_013cb5d0;
  local_70 = "office365Refresh";
  local_68 = 0x10;
                    /* try { // try from 00bc8dac to 00bc8dc3 has its CatchHandler @ 00bc8fb4 */
  FUN_008e39f0(param_1 + 0x46,param_2,&local_70,0xe10,0);
  param_1[0x4f] = 0;
  param_1[0x46] = &PTR_FUN_013cb420;
  local_70 = "office365AskForLogin";
  local_68 = 0x14;
                    /* try { // try from 00bc8dec to 00bc8e03 has its CatchHandler @ 00bc8fac */
  FUN_008cc8c0(param_1 + 0x50,param_2,&local_70,0,0);
  param_1[0x59] = 0;
  param_1[0x50] = &PTR_FUN_013ca698;
  local_70 = "office365IsCloned";
  local_68 = 0x11;
                    /* try { // try from 00bc8e2c to 00bc8e43 has its CatchHandler @ 00bc8f58 */
  FUN_008cc8c0(param_1 + 0x5a,param_2,&local_70,0,0);
  param_1[0x5a] = &PTR_FUN_013ca698;
  param_1[99] = 0;
  local_90 = &DAT_002bc31a;
  local_88 = 0;
                    /* try { // try from 00bc8e54 to 00bc8e5f has its CatchHandler @ 00bc8f48 */
  FUN_009cc000(auStack_80,&local_90);
  local_70 = "office365ContactsDeltaUpdateToken";
  local_68 = 0x21;
                    /* try { // try from 00bc8e78 to 00bc8e8f has its CatchHandler @ 00bc8f38 */
  FUN_00bcc59c(param_1 + 100,param_2,&local_70,auStack_80,0);
  param_1[0x6d] = 0;
  param_1[100] = &PTR_FUN_013cb580;
  FUN_00805638(auStack_80);
  local_a0 = &DAT_002bc31a;
  local_98 = 0;
                    /* try { // try from 00bc8eb0 to 00bc8ebb has its CatchHandler @ 00bc8f28 */
  FUN_009cc000(auStack_80,&local_a0);
  local_70 = "office365CalendarEventsDeltaUpdateToken";
  local_68 = 0x27;
                    /* try { // try from 00bc8ed4 to 00bc8ee7 has its CatchHandler @ 00bc8f18 */
  FUN_00bcc59c(param_1 + 0x6e,param_2,&local_70,auStack_80,0);
  param_1[0x6e] = &PTR_FUN_013cb580;
  param_1[0x77] = 0;
  FUN_00805638(auStack_80);
  return;
}

