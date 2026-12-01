// rea decompile_all
// name: FUN_00bc9a5c
// address: 0xbc9a5c
// body: available
// range: 0xbc9a5c-0xbc9e5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bc9a5c(undefined8 *param_1,undefined8 param_2)

{
  void *pvVar1;
  undefined1 *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  
  local_a0 = (undefined1 *)((long)&uStack_98 + 4);
  uStack_98 = 0;
  local_90 = "msgActivationEndpointUrl";
  local_88 = 0x18;
                    /* try { // try from 00bc9aa8 to 00bc9ab7 has its CatchHandler @ 00bc9f94 */
  FUN_008cd3e0(param_1,param_2,&local_90,&local_a0,0);
  param_1[9] = 0;
  *param_1 = &PTR_FUN_013ca738;
  FUN_0121c4d4(&local_a0);
  local_88 = 0;
  local_90 = "";
                    /* try { // try from 00bc9ae0 to 00bc9aeb has its CatchHandler @ 00bc9f80 */
  FUN_0121c414(&local_a0,&local_90);
                    /* try { // try from 00bc9aec to 00bc9af3 has its CatchHandler @ 00bc9f70 */
  pvVar1 = operator_new(0x18);
  local_90 = "";
  local_78 = 3;
  local_80 = "GET";
  local_88 = 0;
  local_68 = 4;
  local_70 = "POST";
                    /* try { // try from 00bc9b28 to 00bc9b33 has its CatchHandler @ 00bc9f60 */
  FUN_008cd74c(pvVar1,&local_90,3);
  local_90 = "msgActivationEndpointMethod";
  local_88 = 0x1b;
                    /* try { // try from 00bc9b4c to 00bc9b63 has its CatchHandler @ 00bc9f48 */
  FUN_008cd3e0(param_1 + 10,param_2,&local_90,&local_a0,0);
  param_1[10] = &PTR_FUN_013ca738;
  param_1[0x13] = pvVar1;
  FUN_0121c4d4(&local_a0);
  local_a0 = (undefined1 *)((long)&uStack_98 + 4);
  uStack_98 = 0;
  local_90 = "msgActivationEndpointPostData";
  local_88 = 0x1d;
                    /* try { // try from 00bc9b9c to 00bc9bb7 has its CatchHandler @ 00bc9f38 */
  FUN_008cd3e0(param_1 + 0x14,param_2,&local_90,&local_a0,0);
  param_1[0x14] = &PTR_FUN_013ca738;
  param_1[0x1d] = 0;
  FUN_0121c4d4(&local_a0);
  local_a0 = (undefined1 *)((long)&uStack_98 + 4);
  uStack_98 = 0;
  local_90 = "msgActivationEndpointContentType";
  local_88 = 0x20;
                    /* try { // try from 00bc9bf0 to 00bc9c0b has its CatchHandler @ 00bc9f28 */
  FUN_008cd3e0(param_1 + 0x1e,param_2,&local_90,&local_a0,0);
  param_1[0x1e] = &PTR_FUN_013ca738;
  param_1[0x27] = 0;
  FUN_0121c4d4(&local_a0);
  local_a0 = (undefined1 *)((long)&uStack_98 + 4);
  uStack_98 = 0;
  local_90 = "msgActivationEndpointCustomHeaders";
  local_88 = 0x22;
                    /* try { // try from 00bc9c48 to 00bc9c5f has its CatchHandler @ 00bc9f18 */
  FUN_008cd3e0(param_1 + 0x28,param_2,&local_90,&local_a0,0);
  param_1[0x28] = &PTR_FUN_013ca738;
  param_1[0x31] = 0;
  FUN_0121c4d4(&local_a0);
  local_a0 = (undefined1 *)((long)&uStack_98 + 4);
  uStack_98 = 0;
  local_90 = "msgActivationEndpointAuthUsername";
  local_88 = 0x21;
                    /* try { // try from 00bc9c98 to 00bc9caf has its CatchHandler @ 00bc9f08 */
  FUN_008cd3e0(param_1 + 0x32,param_2,&local_90,&local_a0,0);
  param_1[0x32] = &PTR_FUN_013ca738;
  param_1[0x3b] = 0;
  FUN_0121c4d4(&local_a0);
  local_a0 = (undefined1 *)((long)&uStack_98 + 4);
  local_88 = 0x21;
  uStack_98 = 0;
  local_90 = "msgActivationEndpointAuthPassword";
                    /* try { // try from 00bc9ce4 to 00bc9cfb has its CatchHandler @ 00bc9ef8 */
  FUN_008cd3e0(param_1 + 0x3c,param_2,&local_90,&local_a0,0);
  param_1[0x3c] = &PTR_FUN_013ca738;
  param_1[0x45] = 0;
  FUN_0121c4d4(&local_a0);
  local_90 = "msgActivationEndpointTimeout";
  local_88 = 0x1c;
                    /* try { // try from 00bc9d28 to 00bc9d3f has its CatchHandler @ 00bc9ef0 */
  FUN_008e39f0(param_1 + 0x46,param_2,&local_90,0x1e,0);
  param_1[0x4f] = 0;
  param_1[0x46] = &PTR_FUN_013cb420;
  local_a0 = (undefined1 *)((long)&uStack_98 + 4);
  local_90 = "msgActivationPageUrl";
  uStack_98 = 0;
  local_88 = 0x14;
                    /* try { // try from 00bc9d74 to 00bc9d8b has its CatchHandler @ 00bc9ea8 */
  FUN_008cd3e0(param_1 + 0x50,param_2,&local_90,&local_a0,0);
  param_1[0x50] = &PTR_FUN_013ca738;
  param_1[0x59] = 0;
  FUN_0121c4d4(&local_a0);
  local_88 = 8;
  local_90 = "disabled";
                    /* try { // try from 00bc9db0 to 00bc9dbb has its CatchHandler @ 00bc9e98 */
  FUN_0121c414(&local_a0,&local_90);
                    /* try { // try from 00bc9dbc to 00bc9dc3 has its CatchHandler @ 00bc9e88 */
  pvVar1 = operator_new(0x18);
  local_70 = "disabled";
  local_90 = "inactive";
  local_88 = 8;
  local_80 = "active";
  local_78 = 6;
  local_68 = 8;
                    /* try { // try from 00bc9df8 to 00bc9e03 has its CatchHandler @ 00bc9e78 */
  FUN_008cd74c(pvVar1,&local_90,3);
  local_90 = "msgActivationState";
  local_88 = 0x12;
                    /* try { // try from 00bc9e1c to 00bc9e2f has its CatchHandler @ 00bc9e60 */
  FUN_008cd3e0(param_1 + 0x5a,param_2,&local_90,&local_a0,0);
  param_1[0x5a] = &PTR_FUN_013ca738;
  param_1[99] = pvVar1;
  FUN_0121c4d4(&local_a0);
  return;
}

