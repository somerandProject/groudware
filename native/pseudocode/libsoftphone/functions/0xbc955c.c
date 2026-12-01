// rea decompile_all
// name: FUN_00bc955c
// address: 0xbc955c
// body: available
// range: 0xbc955c-0xbc985b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bc955c(undefined8 *param_1,undefined8 param_2)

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
  
  local_a0 = (undefined1 *)((long)&uStack_98 + 4);
  uStack_98 = 0;
  local_90 = "globalExtProvUrl";
  local_88 = 0x10;
                    /* try { // try from 00bc95a8 to 00bc95b7 has its CatchHandler @ 00bc9930 */
  FUN_008cd3e0(param_1,param_2,&local_90,&local_a0,0);
  param_1[9] = 0;
  *param_1 = &PTR_FUN_013ca738;
  FUN_0121c4d4(&local_a0);
  local_88 = 0;
  local_90 = "";
                    /* try { // try from 00bc95e0 to 00bc95eb has its CatchHandler @ 00bc991c */
  FUN_0121c414(&local_a0,&local_90);
                    /* try { // try from 00bc95ec to 00bc95f3 has its CatchHandler @ 00bc990c */
  pvVar1 = operator_new(0x18);
  local_90 = "";
  local_78 = 3;
  local_80 = &DAT_0029bc14;
  local_88 = 0;
  local_68 = 4;
  local_70 = &DAT_0029bc0f;
                    /* try { // try from 00bc9628 to 00bc9633 has its CatchHandler @ 00bc98fc */
  FUN_008cd74c(pvVar1,&local_90,3);
  local_90 = "globalExtProvMethod";
  local_88 = 0x13;
                    /* try { // try from 00bc964c to 00bc9663 has its CatchHandler @ 00bc98e4 */
  FUN_008cd3e0(param_1 + 10,param_2,&local_90,&local_a0,0);
  param_1[10] = &PTR_FUN_013ca738;
  param_1[0x13] = pvVar1;
  FUN_0121c4d4(&local_a0);
  local_a0 = (undefined1 *)((long)&uStack_98 + 4);
  uStack_98 = 0;
  local_90 = "globalExtProvPostData";
  local_88 = 0x15;
                    /* try { // try from 00bc969c to 00bc96b3 has its CatchHandler @ 00bc98d4 */
  FUN_008cd3e0(param_1 + 0x14,param_2,&local_90,&local_a0,0);
  param_1[0x14] = &PTR_FUN_013ca738;
  param_1[0x1d] = 0;
  FUN_0121c4d4(&local_a0);
  local_a0 = (undefined1 *)((long)&uStack_98 + 4);
  uStack_98 = 0;
  local_90 = "globalExtProvContentType";
  local_88 = 0x18;
                    /* try { // try from 00bc96ec to 00bc9703 has its CatchHandler @ 00bc98b4 */
  FUN_008cd3e0(param_1 + 0x1e,param_2,&local_90,&local_a0,0);
  param_1[0x1e] = &PTR_FUN_013ca738;
  param_1[0x27] = 0;
  FUN_0121c4d4(&local_a0);
  local_a0 = (undefined1 *)((long)&uStack_98 + 4);
  uStack_98 = 0;
  local_90 = "globalExtProvCustomHeaders";
  local_88 = 0x1a;
                    /* try { // try from 00bc973c to 00bc9753 has its CatchHandler @ 00bc989c */
  FUN_008cd3e0(param_1 + 0x28,param_2,&local_90,&local_a0,0);
  param_1[0x28] = &PTR_FUN_013ca738;
  param_1[0x31] = 0;
  FUN_0121c4d4(&local_a0);
  local_a0 = (undefined1 *)((long)&uStack_98 + 4);
  uStack_98 = 0;
  local_90 = "globalExtProvAuthUsername";
  local_88 = 0x19;
                    /* try { // try from 00bc978c to 00bc97a3 has its CatchHandler @ 00bc9884 */
  FUN_008cd3e0(param_1 + 0x32,param_2,&local_90,&local_a0,0);
  param_1[0x32] = &PTR_FUN_013ca738;
  param_1[0x3b] = 0;
  FUN_0121c4d4(&local_a0);
  local_a0 = (undefined1 *)((long)&uStack_98 + 4);
  local_88 = 0x19;
  uStack_98 = 0;
  local_90 = "globalExtProvAuthPassword";
                    /* try { // try from 00bc97d8 to 00bc97ef has its CatchHandler @ 00bc986c */
  FUN_008cd3e0(param_1 + 0x3c,param_2,&local_90,&local_a0,0);
  param_1[0x3c] = &PTR_FUN_013ca738;
  param_1[0x45] = 0;
  FUN_0121c4d4(&local_a0);
  local_90 = "globalExtProvTimeout";
  local_88 = 0x14;
                    /* try { // try from 00bc9818 to 00bc982b has its CatchHandler @ 00bc985c */
  FUN_008e39f0(param_1 + 0x46,param_2,&local_90,0x1e,0);
  param_1[0x4f] = 0;
  param_1[0x46] = &PTR_FUN_013cb420;
  return;
}

