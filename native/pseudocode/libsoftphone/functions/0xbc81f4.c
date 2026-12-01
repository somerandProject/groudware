// rea decompile_all
// name: FUN_00bc81f4
// address: 0xbc81f4
// body: available
// range: 0xbc81f4-0xbc873b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bc81f4(undefined8 *param_1,undefined8 param_2)

{
  void *pvVar1;
  undefined1 *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 local_88;
  undefined *local_80;
  undefined4 local_78;
  undefined *local_70;
  undefined4 local_68;
  
  local_88 = 0xb;
  local_90 = "Web Service";
  FUN_0121c414(&local_a0,&local_90);
  local_88 = 0xf;
  local_90 = "wsContactsTitle";
                    /* try { // try from 00bc8250 to 00bc8267 has its CatchHandler @ 00bc88b0 */
  FUN_008cd3e0(param_1,param_2,&local_90,&local_a0,0);
  param_1[9] = 0;
  *param_1 = &PTR_FUN_013ca738;
  FUN_0121c4d4(&local_a0);
  local_a0 = (undefined1 *)((long)&uStack_98 + 4);
  uStack_98 = 0;
  local_90 = "wsContactsUrl";
  local_88 = 0xd;
                    /* try { // try from 00bc82a8 to 00bc82bf has its CatchHandler @ 00bc88a0 */
  FUN_008cd3e0(param_1 + 10,param_2,&local_90,&local_a0,0);
  param_1[10] = &PTR_FUN_013ca738;
  param_1[0x13] = 0;
  FUN_0121c4d4(&local_a0);
  local_88 = 0;
  local_90 = "";
                    /* try { // try from 00bc82e0 to 00bc82ef has its CatchHandler @ 00bc8898 */
  FUN_0121c414(&local_a0,&local_90);
                    /* try { // try from 00bc82f0 to 00bc82f7 has its CatchHandler @ 00bc8888 */
  pvVar1 = operator_new(0x18);
  local_90 = "";
  local_78 = 3;
  local_80 = &DAT_0029bc14;
  local_88 = 0;
  local_68 = 4;
  local_70 = &DAT_0029bc0f;
                    /* try { // try from 00bc832c to 00bc8337 has its CatchHandler @ 00bc8878 */
  FUN_008cd74c(pvVar1,&local_90,3);
  local_90 = "wsContactsMethod";
  local_88 = 0x10;
                    /* try { // try from 00bc8350 to 00bc8367 has its CatchHandler @ 00bc8860 */
  FUN_008cd3e0(param_1 + 0x14,param_2,&local_90,&local_a0,0);
  param_1[0x14] = &PTR_FUN_013ca738;
  param_1[0x1d] = pvVar1;
  FUN_0121c4d4(&local_a0);
  local_a0 = (undefined1 *)((long)&uStack_98 + 4);
  uStack_98 = 0;
  local_90 = "wsContactsPostData";
  local_88 = 0x12;
                    /* try { // try from 00bc83a0 to 00bc83bb has its CatchHandler @ 00bc8850 */
  FUN_008cd3e0(param_1 + 0x1e,param_2,&local_90,&local_a0,0);
  param_1[0x1e] = &PTR_FUN_013ca738;
  param_1[0x27] = 0;
  FUN_0121c4d4(&local_a0);
  local_a0 = (undefined1 *)((long)&uStack_98 + 4);
  uStack_98 = 0;
  local_90 = "wsContactsContentType";
  local_88 = 0x15;
                    /* try { // try from 00bc83f4 to 00bc840f has its CatchHandler @ 00bc8840 */
  FUN_008cd3e0(param_1 + 0x28,param_2,&local_90,&local_a0,0);
  param_1[0x28] = &PTR_FUN_013ca738;
  param_1[0x31] = 0;
  FUN_0121c4d4(&local_a0);
  local_a0 = (undefined1 *)((long)&uStack_98 + 4);
  uStack_98 = 0;
  local_90 = "wsContactsCustomHeaders";
  local_88 = 0x17;
                    /* try { // try from 00bc8448 to 00bc8463 has its CatchHandler @ 00bc8830 */
  FUN_008cd3e0(param_1 + 0x32,param_2,&local_90,&local_a0,0);
  param_1[0x32] = &PTR_FUN_013ca738;
  param_1[0x3b] = 0;
  FUN_0121c4d4(&local_a0);
  local_a0 = (undefined1 *)((long)&uStack_98 + 4);
  uStack_98 = 0;
  local_90 = "wsContactsAuthUsername";
  local_88 = 0x16;
                    /* try { // try from 00bc849c to 00bc84b7 has its CatchHandler @ 00bc8820 */
  FUN_008cd3e0(param_1 + 0x3c,param_2,&local_90,&local_a0,0);
  param_1[0x3c] = &PTR_FUN_013ca738;
  param_1[0x45] = 0;
  FUN_0121c4d4(&local_a0);
  local_a0 = (undefined1 *)((long)&uStack_98 + 4);
  local_88 = 0x16;
  uStack_98 = 0;
  local_90 = "wsContactsAuthPassword";
                    /* try { // try from 00bc84f0 to 00bc8507 has its CatchHandler @ 00bc8810 */
  FUN_008cd3e0(param_1 + 0x46,param_2,&local_90,&local_a0,0);
  param_1[0x46] = &PTR_FUN_013ca738;
  param_1[0x4f] = 0;
  FUN_0121c4d4(&local_a0);
  local_a0 = (undefined1 *)((long)&uStack_98 + 4);
  uStack_98 = 0;
  local_90 = "wsContactsBadTokenStatusCode";
  local_88 = 0x1c;
                    /* try { // try from 00bc8544 to 00bc855b has its CatchHandler @ 00bc8800 */
  FUN_008cd3e0(param_1 + 0x50,param_2,&local_90,&local_a0,0);
  param_1[0x50] = &PTR_FUN_013ca738;
  param_1[0x59] = 0;
  FUN_0121c4d4(&local_a0);
  local_90 = "wsContactsTimeout";
  local_88 = 0x11;
                    /* try { // try from 00bc8588 to 00bc859f has its CatchHandler @ 00bc87f8 */
  FUN_008e39f0(param_1 + 0x5a,param_2,&local_90,0,0);
  local_a0 = (undefined1 *)((long)&uStack_98 + 4);
  param_1[0x5a] = &PTR_FUN_013cb420;
  param_1[99] = 0;
  uStack_98 = 0;
  local_90 = "wsContactsXPath";
  local_88 = 0xf;
                    /* try { // try from 00bc85d4 to 00bc85eb has its CatchHandler @ 00bc87e8 */
  FUN_008cd3e0(param_1 + 100,param_2,&local_90,&local_a0,0);
  param_1[100] = &PTR_FUN_013ca738;
  param_1[0x6d] = 0;
  FUN_0121c4d4(&local_a0);
  local_88 = 7;
  local_90 = "contact";
                    /* try { // try from 00bc8610 to 00bc861b has its CatchHandler @ 00bc8784 */
  FUN_0121c414(&local_a0,&local_90);
  local_90 = "wsContactNodeName";
  local_88 = 0x11;
                    /* try { // try from 00bc8634 to 00bc864b has its CatchHandler @ 00bc8774 */
  FUN_008cd3e0(param_1 + 0x6e,param_2,&local_90,&local_a0,0);
  param_1[0x6e] = &PTR_FUN_013ca738;
  param_1[0x77] = 0;
  FUN_0121c4d4(&local_a0);
  local_a0 = (undefined1 *)((long)&uStack_98 + 4);
  uStack_98 = 0;
  local_90 = "wsContactsKeywordMapping";
  local_88 = 0x18;
                    /* try { // try from 00bc8684 to 00bc869b has its CatchHandler @ 00bc875c */
  FUN_008cd3e0(param_1 + 0x78,param_2,&local_90,&local_a0,0);
  param_1[0x78] = &PTR_FUN_013ca738;
  param_1[0x81] = 0;
  FUN_0121c4d4(&local_a0);
  local_90 = "wsContactsRefresh";
  local_88 = 0x11;
                    /* try { // try from 00bc86c4 to 00bc86db has its CatchHandler @ 00bc874c */
  FUN_008e39f0(param_1 + 0x82,param_2,&local_90,0xb4,0);
  param_1[0x82] = &PTR_FUN_013cb420;
  param_1[0x8b] = 0;
  local_88 = 0x11;
  local_90 = "wsContactsLogging";
                    /* try { // try from 00bc86f8 to 00bc870b has its CatchHandler @ 00bc873c */
  FUN_008cc8c0(param_1 + 0x8c,param_2,&local_90,0,0);
  param_1[0x95] = 0;
  param_1[0x8c] = &PTR_FUN_013ca698;
  return;
}

