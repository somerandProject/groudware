// rea decompile_all
// name: FUN_00a09204
// address: 0xa09204
// body: available
// range: 0xa09204-0xa09aeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a09204(byte *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  char *pcVar1;
  char *pcVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  uint uVar6;
  undefined8 *puVar7;
  long lVar8;
  byte *pbVar9;
  ulong uVar10;
  byte *pbVar11;
  uint uVar12;
  undefined **local_130;
  byte *pbStack_128;
  undefined1 *local_120;
  undefined8 uStack_118;
  undefined4 uStack_110;
  undefined3 uStack_10c;
  undefined ***local_108;
  undefined **local_100;
  byte *pbStack_f8;
  code *local_f0;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined3 uStack_dc;
  undefined ***local_d8;
  undefined **local_d0;
  byte *pbStack_c8;
  undefined1 *local_c0;
  undefined8 uStack_b8;
  undefined4 local_b0;
  undefined3 uStack_ac;
  undefined ***local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  byte *local_90;
  int iStack_88;
  undefined4 uStack_84;
  byte *local_80;
  undefined8 uStack_78;
  undefined8 local_70 [2];
  
  uStack_98 = _DAT_0145ac18;
  local_a0 = DAT_0145ac10;
  FUN_00a09cdc(param_1,&local_a0,param_3,param_2,param_4,param_5);
  *(undefined ***)param_1 = &PTR_FUN_013d1e58;
  *(undefined ***)(param_1 + 0x358) = &PTR_LAB_013d2070;
  *(undefined ***)(param_1 + 0x4e8) = &PTR_LAB_013d2090;
  *(undefined ***)(param_1 + 0x568) = &PTR_LAB_013d20c0;
  *(undefined ***)(param_1 + 0x5c0) = &PTR_LAB_013d2100;
  *(undefined ***)(param_1 + 0x658) = &PTR_LAB_013d2158;
  *(undefined ***)(param_1 + 0x6f8) = &PTR_LAB_013d2190;
  *(undefined ***)(param_1 + 0x818) = &PTR_LAB_013d21d8;
  *(undefined ***)(param_1 + 0x928) = &PTR_LAB_013d21f8;
  *(undefined ***)(param_1 + 0x978) = &PTR_LAB_013d2218;
  *(undefined ***)(param_1 + 0x998) = &PTR_LAB_013d2238;
  *(undefined ***)(param_1 + 0xa38) = &PTR_LAB_013d2268;
  *(undefined ***)(param_1 + 0xa80) = &PTR_LAB_013d2290;
                    /* try { // try from 00a092cc to 00a092d7 has its CatchHandler @ 00a09b90 */
  FUN_00acdd08(param_1 + 0x358,param_1);
  *(undefined ***)param_1 = &PTR_FUN_013d1e58;
  *(undefined ***)(param_1 + 0x658) = &PTR_LAB_013d2158;
  *(undefined ***)(param_1 + 0x358) = &PTR_LAB_013d2070;
  *(undefined ***)(param_1 + 0x6f8) = &PTR_LAB_013d2190;
  *(undefined ***)(param_1 + 0x818) = &PTR_LAB_013d21d8;
  *(undefined ***)(param_1 + 0x4e8) = &PTR_LAB_013d2090;
  *(undefined ***)(param_1 + 0x928) = &PTR_LAB_013d21f8;
  *(undefined ***)(param_1 + 0x978) = &PTR_LAB_013d2218;
  *(undefined ***)(param_1 + 0x568) = &PTR_LAB_013d20c0;
  *(undefined ***)(param_1 + 0x998) = &PTR_LAB_013d2238;
  *(undefined ***)(param_1 + 0xa38) = &PTR_LAB_013d2268;
  *(undefined ***)(param_1 + 0x5c0) = &PTR_LAB_013d2100;
  *(undefined ***)(param_1 + 0xa80) = &PTR_LAB_013d2290;
                    /* try { // try from 00a09320 to 00a0932b has its CatchHandler @ 00a09b88 */
  FUN_00a9607c(param_1 + 0x4e8,param_1);
  param_1[0x590] = 0;
  param_1[0x591] = 0;
  param_1[0x592] = 0;
  param_1[0x593] = 0;
  param_1[0x594] = 0;
  param_1[0x595] = 0;
  param_1[0x596] = 0;
  param_1[0x597] = 0;
  param_1[0x588] = 0;
  param_1[0x589] = 0;
  param_1[0x58a] = 0;
  param_1[0x58b] = 0;
  param_1[0x58c] = 0;
  param_1[0x58d] = 0;
  param_1[0x58e] = 0;
  param_1[0x58f] = 0;
  param_1[0x5a0] = 0;
  param_1[0x5a1] = 0;
  param_1[0x5a2] = 0;
  param_1[0x5a3] = 0;
  param_1[0x5a4] = 0;
  param_1[0x5a5] = 0;
  param_1[0x5a6] = 0;
  param_1[0x5a7] = 0;
  param_1[0x598] = 0;
  param_1[0x599] = 0;
  param_1[0x59a] = 0;
  param_1[0x59b] = 0;
  param_1[0x59c] = 0;
  param_1[0x59d] = 0;
  param_1[0x59e] = 0;
  param_1[0x59f] = 0;
  param_1[0x5a7] = 0;
  param_1[0x5a8] = 0;
  param_1[0x5a9] = 0;
  param_1[0x5aa] = 0;
  param_1[0x5ab] = 0;
  param_1[0x5ac] = 0;
  param_1[0x5ad] = 0;
  param_1[0x5ae] = 0;
  *(undefined ***)(param_1 + 0x358) = &PTR_LAB_013d2070;
  param_1[0x570] = 0;
  param_1[0x571] = 0;
  param_1[0x572] = 0;
  param_1[0x573] = 0;
  param_1[0x574] = 0;
  param_1[0x575] = 0;
  param_1[0x576] = 0;
  param_1[0x577] = 0;
  *(byte **)(param_1 + 0x578) = param_1;
  *(undefined8 *)(param_1 + 0x580) = param_6;
  param_1[0x5b8] = 0;
  param_1[0x5b9] = 0;
  param_1[0x5ba] = 0;
  param_1[0x5bb] = 0;
  param_1[0x5bc] = 0;
  param_1[0x5bd] = 0;
  param_1[0x5be] = 0;
  param_1[0x5bf] = 0;
  param_1[0x5b0] = 0;
  param_1[0x5b1] = 0;
  param_1[0x5b2] = 0;
  param_1[0x5b3] = 0;
  param_1[0x5b4] = 0;
  param_1[0x5b5] = 0;
  param_1[0x5b6] = 0;
  param_1[0x5b7] = 0;
  *(undefined ***)param_1 = &PTR_FUN_013d1e58;
  *(undefined ***)(param_1 + 0x4e8) = &PTR_LAB_013d2090;
  *(undefined ***)(param_1 + 0x568) = &PTR_LAB_013d20c0;
  *(undefined ***)(param_1 + 0x5c0) = &PTR_LAB_013d2100;
  *(undefined ***)(param_1 + 0x658) = &PTR_LAB_013d2158;
  *(undefined ***)(param_1 + 0x6f8) = &PTR_LAB_013d2190;
  *(undefined ***)(param_1 + 0x818) = &PTR_LAB_013d21d8;
  *(undefined ***)(param_1 + 0x928) = &PTR_LAB_013d21f8;
  *(undefined ***)(param_1 + 0x978) = &PTR_LAB_013d2218;
  *(undefined ***)(param_1 + 0x998) = &PTR_LAB_013d2238;
  *(undefined ***)(param_1 + 0xa38) = &PTR_LAB_013d2268;
  *(undefined ***)(param_1 + 0xa80) = &PTR_LAB_013d2290;
                    /* try { // try from 00a093d0 to 00a093db has its CatchHandler @ 00a09b80 */
  FUN_00ab3940(param_1 + 0x5c0,param_1);
  *(undefined ***)param_1 = &PTR_FUN_013d1e58;
  *(undefined ***)(param_1 + 0x658) = &PTR_LAB_013d2158;
  *(undefined ***)(param_1 + 0x358) = &PTR_LAB_013d2070;
  *(undefined ***)(param_1 + 0x6f8) = &PTR_LAB_013d2190;
  *(undefined ***)(param_1 + 0x818) = &PTR_LAB_013d21d8;
  *(undefined ***)(param_1 + 0x4e8) = &PTR_LAB_013d2090;
  *(undefined ***)(param_1 + 0x928) = &PTR_LAB_013d21f8;
  *(undefined ***)(param_1 + 0x978) = &PTR_LAB_013d2218;
  *(undefined ***)(param_1 + 0x568) = &PTR_LAB_013d20c0;
  *(undefined ***)(param_1 + 0x998) = &PTR_LAB_013d2238;
  *(undefined ***)(param_1 + 0xa38) = &PTR_LAB_013d2268;
  *(undefined ***)(param_1 + 0x5c0) = &PTR_LAB_013d2100;
  *(undefined ***)(param_1 + 0xa80) = &PTR_LAB_013d2290;
                    /* try { // try from 00a09424 to 00a0942f has its CatchHandler @ 00a09b78 */
  FUN_00abfcb8(param_1 + 0x658,param_1);
  *(undefined ***)param_1 = &PTR_FUN_013d1e58;
  *(undefined ***)(param_1 + 0x358) = &PTR_LAB_013d2070;
  *(undefined ***)(param_1 + 0x4e8) = &PTR_LAB_013d2090;
  *(undefined ***)(param_1 + 0x568) = &PTR_LAB_013d20c0;
  *(undefined ***)(param_1 + 0x5c0) = &PTR_LAB_013d2100;
  *(undefined ***)(param_1 + 0x658) = &PTR_LAB_013d2158;
  *(undefined ***)(param_1 + 0x6f8) = &PTR_LAB_013d2190;
  *(undefined ***)(param_1 + 0x818) = &PTR_LAB_013d21d8;
  *(undefined ***)(param_1 + 0x928) = &PTR_LAB_013d21f8;
  *(undefined ***)(param_1 + 0x978) = &PTR_LAB_013d2218;
  *(undefined ***)(param_1 + 0x998) = &PTR_LAB_013d2238;
  *(undefined ***)(param_1 + 0xa38) = &PTR_LAB_013d2268;
  *(undefined ***)(param_1 + 0xa80) = &PTR_LAB_013d2290;
                    /* try { // try from 00a094a0 to 00a094ab has its CatchHandler @ 00a09b70 */
  FUN_00ad2418(param_1 + 0x6f8,param_1);
  *(undefined ***)param_1 = &PTR_FUN_013d1e58;
  *(undefined ***)(param_1 + 0x658) = &PTR_LAB_013d2158;
  *(undefined ***)(param_1 + 0x358) = &PTR_LAB_013d2070;
  *(undefined ***)(param_1 + 0x6f8) = &PTR_LAB_013d2190;
  *(undefined ***)(param_1 + 0x818) = &PTR_LAB_013d21d8;
  *(undefined ***)(param_1 + 0x4e8) = &PTR_LAB_013d2090;
  *(undefined ***)(param_1 + 0x928) = &PTR_LAB_013d21f8;
  *(undefined ***)(param_1 + 0x978) = &PTR_LAB_013d2218;
  *(undefined ***)(param_1 + 0x568) = &PTR_LAB_013d20c0;
  *(undefined ***)(param_1 + 0x998) = &PTR_LAB_013d2238;
  *(undefined ***)(param_1 + 0xa38) = &PTR_LAB_013d2268;
  *(undefined ***)(param_1 + 0x5c0) = &PTR_LAB_013d2100;
  *(undefined ***)(param_1 + 0xa80) = &PTR_LAB_013d2290;
                    /* try { // try from 00a094f4 to 00a094ff has its CatchHandler @ 00a09b68 */
  FUN_00abcab4(param_1 + 0x818,param_1);
  *(undefined ***)param_1 = &PTR_FUN_013d1e58;
  *(undefined ***)(param_1 + 0x358) = &PTR_LAB_013d2070;
  *(undefined ***)(param_1 + 0x4e8) = &PTR_LAB_013d2090;
  *(undefined ***)(param_1 + 0x568) = &PTR_LAB_013d20c0;
  *(undefined ***)(param_1 + 0x5c0) = &PTR_LAB_013d2100;
  *(undefined ***)(param_1 + 0x658) = &PTR_LAB_013d2158;
  *(undefined ***)(param_1 + 0x6f8) = &PTR_LAB_013d2190;
  *(undefined ***)(param_1 + 0x818) = &PTR_LAB_013d21d8;
  *(undefined ***)(param_1 + 0x928) = &PTR_LAB_013d21f8;
  *(undefined ***)(param_1 + 0x978) = &PTR_LAB_013d2218;
  *(undefined ***)(param_1 + 0x998) = &PTR_LAB_013d2238;
  *(undefined ***)(param_1 + 0xa38) = &PTR_LAB_013d2268;
  *(undefined ***)(param_1 + 0xa80) = &PTR_LAB_013d2290;
                    /* try { // try from 00a09570 to 00a0957b has its CatchHandler @ 00a09b60 */
  FUN_00aaeb90(param_1 + 0x928,param_1);
  *(undefined ***)param_1 = &PTR_FUN_013d1e58;
  *(undefined ***)(param_1 + 0x658) = &PTR_LAB_013d2158;
  *(undefined ***)(param_1 + 0x358) = &PTR_LAB_013d2070;
  *(undefined ***)(param_1 + 0x6f8) = &PTR_LAB_013d2190;
  *(undefined ***)(param_1 + 0x818) = &PTR_LAB_013d21d8;
  *(undefined ***)(param_1 + 0x4e8) = &PTR_LAB_013d2090;
  *(undefined ***)(param_1 + 0x928) = &PTR_LAB_013d21f8;
  *(undefined ***)(param_1 + 0x978) = &PTR_LAB_013d2218;
  *(undefined ***)(param_1 + 0x568) = &PTR_LAB_013d20c0;
  *(undefined ***)(param_1 + 0x998) = &PTR_LAB_013d2238;
  *(undefined ***)(param_1 + 0xa38) = &PTR_LAB_013d2268;
  *(undefined ***)(param_1 + 0x5c0) = &PTR_LAB_013d2100;
  *(undefined ***)(param_1 + 0xa80) = &PTR_LAB_013d2290;
                    /* try { // try from 00a095c4 to 00a095cf has its CatchHandler @ 00a09b58 */
  FUN_00abafc8(param_1 + 0x978,param_1);
  *(undefined ***)param_1 = &PTR_FUN_013d1e58;
  *(undefined ***)(param_1 + 0x358) = &PTR_LAB_013d2070;
  *(undefined ***)(param_1 + 0x4e8) = &PTR_LAB_013d2090;
  *(undefined ***)(param_1 + 0x568) = &PTR_LAB_013d20c0;
  *(undefined ***)(param_1 + 0x5c0) = &PTR_LAB_013d2100;
  *(undefined ***)(param_1 + 0x658) = &PTR_LAB_013d2158;
  *(undefined ***)(param_1 + 0x6f8) = &PTR_LAB_013d2190;
  *(undefined ***)(param_1 + 0x818) = &PTR_LAB_013d21d8;
  *(undefined ***)(param_1 + 0x928) = &PTR_LAB_013d21f8;
  *(undefined ***)(param_1 + 0x978) = &PTR_LAB_013d2218;
  *(undefined ***)(param_1 + 0x998) = &PTR_LAB_013d2238;
  *(undefined ***)(param_1 + 0xa38) = &PTR_LAB_013d2268;
  *(undefined ***)(param_1 + 0xa80) = &PTR_LAB_013d2290;
                    /* try { // try from 00a09640 to 00a0964b has its CatchHandler @ 00a09b50 */
  FUN_00aa02fc(param_1 + 0x998,param_1);
  *(undefined ***)param_1 = &PTR_FUN_013d1e58;
  *(undefined ***)(param_1 + 0x658) = &PTR_LAB_013d2158;
  *(undefined ***)(param_1 + 0x358) = &PTR_LAB_013d2070;
  *(undefined ***)(param_1 + 0x6f8) = &PTR_LAB_013d2190;
  *(undefined ***)(param_1 + 0x818) = &PTR_LAB_013d21d8;
  *(undefined ***)(param_1 + 0x4e8) = &PTR_LAB_013d2090;
  *(undefined ***)(param_1 + 0x928) = &PTR_LAB_013d21f8;
  *(undefined ***)(param_1 + 0x978) = &PTR_LAB_013d2218;
  *(undefined ***)(param_1 + 0x568) = &PTR_LAB_013d20c0;
  *(undefined ***)(param_1 + 0x998) = &PTR_LAB_013d2238;
  *(undefined ***)(param_1 + 0xa38) = &PTR_LAB_013d2268;
  *(undefined ***)(param_1 + 0xa80) = &PTR_LAB_013d2290;
  *(undefined ***)(param_1 + 0x5c0) = &PTR_LAB_013d2100;
                    /* try { // try from 00a09694 to 00a096a3 has its CatchHandler @ 00a09b48 */
  FUN_00ac4858(param_1 + 0xa38,param_1,param_2,0);
  *(undefined ***)param_1 = &PTR_FUN_013d1e58;
  *(undefined ***)(param_1 + 0x358) = &PTR_LAB_013d2070;
  *(undefined ***)(param_1 + 0x4e8) = &PTR_LAB_013d2090;
  *(undefined ***)(param_1 + 0x568) = &PTR_LAB_013d20c0;
  *(undefined ***)(param_1 + 0x5c0) = &PTR_LAB_013d2100;
  *(undefined ***)(param_1 + 0x658) = &PTR_LAB_013d2158;
  *(undefined ***)(param_1 + 0x6f8) = &PTR_LAB_013d2190;
  *(undefined ***)(param_1 + 0x818) = &PTR_LAB_013d21d8;
  *(undefined ***)(param_1 + 0x928) = &PTR_LAB_013d21f8;
  *(undefined ***)(param_1 + 0x978) = &PTR_LAB_013d2218;
  *(undefined ***)(param_1 + 0x998) = &PTR_LAB_013d2238;
  *(undefined ***)(param_1 + 0xa38) = &PTR_LAB_013d2268;
  *(undefined ***)(param_1 + 0xa80) = &PTR_LAB_013d2290;
                    /* try { // try from 00a09714 to 00a0971f has its CatchHandler @ 00a09b40 */
  FUN_00ac3b0c(param_1 + 0xa80,param_1);
  *(undefined ***)param_1 = &PTR_FUN_013d1e58;
  *(undefined ***)(param_1 + 0x658) = &PTR_LAB_013d2158;
  *(undefined ***)(param_1 + 0x6f8) = &PTR_LAB_013d2190;
  *(undefined ***)(param_1 + 0x358) = &PTR_LAB_013d2070;
  *(undefined ***)(param_1 + 0x818) = &PTR_LAB_013d21d8;
  *(undefined ***)(param_1 + 0x928) = &PTR_LAB_013d21f8;
  *(undefined ***)(param_1 + 0x4e8) = &PTR_LAB_013d2090;
  *(undefined ***)(param_1 + 0x978) = &PTR_LAB_013d2218;
  *(undefined ***)(param_1 + 0x998) = &PTR_LAB_013d2238;
  *(undefined ***)(param_1 + 0x568) = &PTR_LAB_013d20c0;
  *(undefined ***)(param_1 + 0xa38) = &PTR_LAB_013d2268;
  *(undefined ***)(param_1 + 0xa80) = &PTR_LAB_013d2290;
  *(undefined ***)(param_1 + 0x5c0) = &PTR_LAB_013d2100;
                    /* try { // try from 00a09768 to 00a0976f has its CatchHandler @ 00a09b38 */
  FUN_00a09f14(param_1 + 0xad8);
  param_1[0xb70] = 0;
  param_1[0xb71] = 0;
  param_1[0xb72] = 0;
  param_1[0xb73] = 0;
  param_1[0xb6b] = 0;
  param_1[0xb6c] = 0;
  param_1[0xb6d] = 0;
  param_1[0xb6e] = 0;
  param_1[0xb54] = 0;
  param_1[0xb55] = 0;
  param_1[0xb56] = 0;
  param_1[0xb57] = 0;
  param_1[0xb58] = 0;
  param_1[0xb59] = 0;
  param_1[0xb5a] = 0;
  param_1[0xb5b] = 0;
  param_1[0xb4c] = 0;
  param_1[0xb4d] = 0;
  param_1[0xb4e] = 0;
  param_1[0xb4f] = 0;
  param_1[0xb50] = 0;
  param_1[0xb51] = 0;
  param_1[0xb52] = 0;
  param_1[0xb53] = 0;
  param_1[0xb64] = 0;
  param_1[0xb65] = 0;
  param_1[0xb66] = 0;
  param_1[0xb67] = 0;
  param_1[0xb68] = 0;
  param_1[0xb69] = 0;
  param_1[0xb6a] = 0;
  param_1[0xb6b] = 0;
  param_1[0xb5c] = 0;
  lVar8 = DAT_014693a0;
  param_1[0xb5d] = 0;
  param_1[0xb5e] = 0;
  param_1[0xb5f] = 0;
  param_1[0xb60] = 0;
  param_1[0xb61] = 0;
  param_1[0xb62] = 0;
  param_1[0xb63] = 0;
  param_1[0xb44] = 0;
  param_1[0xb45] = 0;
  param_1[0xb46] = 0;
  param_1[0xb47] = 0;
  param_1[0xb48] = 0;
  param_1[0xb49] = 0;
  param_1[0xb4a] = 0;
  param_1[0xb4b] = 0;
  param_1[0xb3c] = 0;
  param_1[0xb3d] = 0;
  param_1[0xb3e] = 0;
  param_1[0xb3f] = 0;
  param_1[0xb40] = 0;
  param_1[0xb41] = 0;
  param_1[0xb42] = 0;
  param_1[0xb43] = 0;
  param_1[0xae8] = 0;
  param_1[0xae9] = 0;
  param_1[0xaea] = 0;
  param_1[0xaeb] = 0;
  param_1[0xaec] = 0;
  param_1[0xaed] = 0;
  param_1[0xaee] = 0;
  param_1[0xaef] = 0;
  param_1[0xae0] = 0;
  param_1[0xae1] = 0;
  param_1[0xae2] = 0;
  param_1[0xae3] = 0;
  param_1[0xae4] = 0;
  param_1[0xae5] = 0;
  param_1[0xae6] = 0;
  param_1[0xae7] = 0;
  param_1[0xaf8] = 0;
  param_1[0xaf9] = 0;
  param_1[0xafa] = 0;
  param_1[0xafb] = 0;
  param_1[0xafc] = 0;
  param_1[0xafd] = 0;
  param_1[0xafe] = 0;
  param_1[0xaff] = 0;
  param_1[0xaf0] = 0;
  param_1[0xaf1] = 0;
  param_1[0xaf2] = 0;
  param_1[0xaf3] = 0;
  param_1[0xaf4] = 0;
  param_1[0xaf5] = 0;
  param_1[0xaf6] = 0;
  param_1[0xaf7] = 0;
  param_1[0xb08] = 0;
  param_1[0xb09] = 0;
  param_1[0xb0a] = 0;
  param_1[0xb0b] = 0;
  param_1[0xb0c] = 0;
  param_1[0xb0d] = 0;
  param_1[0xb0e] = 0;
  param_1[0xb0f] = 0;
  param_1[0xb00] = 0;
  param_1[0xb01] = 0;
  param_1[0xb02] = 0;
  param_1[0xb03] = 0;
  param_1[0xb04] = 0;
  param_1[0xb05] = 0;
  param_1[0xb06] = 0;
  param_1[0xb07] = 0;
  param_1[0xb18] = 0;
  param_1[0xb19] = 0;
  param_1[0xb1a] = 0;
  param_1[0xb1b] = 0;
  param_1[0xb1c] = 0;
  param_1[0xb1d] = 0;
  param_1[0xb1e] = 0;
  param_1[0xb1f] = 0;
  param_1[0xb10] = 0;
  param_1[0xb11] = 0;
  param_1[0xb12] = 0;
  param_1[0xb13] = 0;
  param_1[0xb14] = 0;
  param_1[0xb15] = 0;
  param_1[0xb16] = 0;
  param_1[0xb17] = 0;
  param_1[0xb28] = 0;
  param_1[0xb29] = 0;
  param_1[0xb2a] = 0;
  param_1[0xb2b] = 0;
  param_1[0xb2c] = 0;
  param_1[0xb2d] = 0;
  param_1[0xb2e] = 0;
  param_1[0xb2f] = 0;
  param_1[0xb20] = 0;
  param_1[0xb21] = 0;
  param_1[0xb22] = 0;
  param_1[0xb23] = 0;
  param_1[0xb24] = 0;
  param_1[0xb25] = 0;
  param_1[0xb26] = 0;
  param_1[0xb27] = 0;
  param_1[0xb33] = 0;
  param_1[0xb34] = 0;
  param_1[0xb35] = 0;
  param_1[0xb36] = 0;
  param_1[0xb37] = 0;
  param_1[0xb38] = 0;
  param_1[0xb39] = 0;
  param_1[0xb3a] = 0;
  param_1[0xb2b] = 0;
  param_1[0xb2c] = 0;
  param_1[0xb2d] = 0;
  param_1[0xb2e] = 0;
  param_1[0xb2f] = 0;
  param_1[0xb30] = 0;
  param_1[0xb31] = 0;
  param_1[0xb32] = 0;
                    /* try { // try from 00a097c4 to 00a097cb has its CatchHandler @ 00a09b30 */
  (**(code **)(*(long *)(*(long *)(lVar8 + 0x130) + 0x1bb8) + 0x18))
            (&local_80,*(long *)(lVar8 + 0x130) + 0x1bb8);
  uVar6 = (uint)uStack_78;
  if (1 < (int)(uint)uStack_78) {
    uVar6 = 2;
  }
  uVar10 = (ulong)uVar6;
  if (uVar6 == 0) {
LAB_00a09858:
    pcVar1 = &DAT_002cdcd4;
    if (1 < (int)(uint)uStack_78) {
      pcVar1 = "\x01";
    }
    pcVar2 = "";
    if ((uint)uStack_78 != 2) {
      pcVar2 = pcVar1;
    }
    if (*pcVar2 == '\0') {
      bVar5 = true;
      goto LAB_00a09890;
    }
  }
  else {
    pbVar9 = local_80;
    pbVar11 = &DAT_00278081;
    do {
      uVar10 = uVar10 - 1;
      bVar3 = *pbVar9;
      bVar4 = *pbVar11;
      uVar6 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar6 = (uint)bVar3;
      }
      uVar12 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar12 = (uint)bVar4;
      }
      pcVar1 = &DAT_002cdcd4;
      if (uVar12 <= uVar6) {
        pcVar1 = "\x01";
      }
      pcVar2 = "";
      if (uVar6 != uVar12) {
        pcVar2 = pcVar1;
      }
    } while ((*pcVar2 == '\0') && (pbVar9 = pbVar9 + 1, pbVar11 = pbVar11 + 1, uVar10 != 0));
    if (*pcVar2 == '\0') goto LAB_00a09858;
  }
  if ((uint)uStack_78 == 1) {
    bVar5 = *local_80 == 0x31;
  }
  else {
    bVar5 = false;
  }
LAB_00a09890:
  param_1[0xb74] = bVar5;
  param_1[0xbd8] = 0;
  param_1[0xbe0] = 0;
  param_1[0xbe1] = 0;
  param_1[0xbe2] = 0;
  param_1[0xbe3] = 0;
  param_1[0xbe4] = 0;
  param_1[0xbe5] = 0;
  param_1[0xbe6] = 0;
  param_1[0xbe7] = 0;
  param_1[0xbc7] = 1;
  param_1[0xbc8] = 0;
  param_1[0xbf0] = 0;
  param_1[0xbf1] = 0;
  param_1[0xbf2] = 0;
  param_1[0xbf3] = 0;
  param_1[0xbf4] = 0;
  param_1[0xbf5] = 0;
  param_1[0xbf6] = 0;
  param_1[0xbf7] = 0;
  param_1[0xb80] = 0;
  param_1[0xb81] = 0;
  param_1[0xb82] = 0;
  param_1[0xb83] = 0;
  param_1[0xb84] = 0;
  param_1[0xb85] = 0;
  param_1[0xb86] = 0;
  param_1[0xb87] = 0;
  param_1[0xb78] = 0;
  param_1[0xb79] = 0;
  param_1[0xb7a] = 0;
  param_1[0xb7b] = 0;
  param_1[0xb7c] = 0;
  param_1[0xb7d] = 0;
  param_1[0xb7e] = 0;
  param_1[0xb7f] = 0;
  param_1[0xb90] = 0;
  param_1[0xb91] = 0;
  param_1[0xb92] = 0;
  param_1[0xb93] = 0;
  param_1[0xb94] = 0;
  param_1[0xb95] = 0;
  param_1[0xb96] = 0;
  param_1[0xb97] = 0;
  param_1[0xb88] = 0;
  param_1[0xb89] = 0;
  param_1[0xb8a] = 0;
  param_1[0xb8b] = 0;
  param_1[0xb8c] = 0;
  param_1[0xb8d] = 0;
  param_1[0xb8e] = 0;
  param_1[0xb8f] = 0;
  param_1[0xba0] = 0;
  param_1[0xba1] = 0;
  param_1[0xba2] = 0;
  param_1[0xba3] = 0;
  param_1[0xba4] = 0;
  param_1[0xba5] = 0;
  param_1[0xba6] = 0;
  param_1[0xba7] = 0;
  param_1[0xb98] = 0;
  param_1[0xb99] = 0;
  param_1[0xb9a] = 0;
  param_1[0xb9b] = 0;
  param_1[0xb9c] = 0;
  param_1[0xb9d] = 0;
  param_1[0xb9e] = 0;
  param_1[0xb9f] = 0;
  param_1[0xbb0] = 0;
  param_1[0xbb1] = 0;
  param_1[0xbb2] = 0;
  param_1[0xbb3] = 0;
  param_1[0xbb4] = 0;
  param_1[0xbb5] = 0;
  param_1[0xbb6] = 0;
  param_1[2999] = 0;
  param_1[0xba8] = 0;
  param_1[0xba9] = 0;
  param_1[0xbaa] = 0;
  param_1[0xbab] = 0;
  param_1[0xbac] = 0;
  param_1[0xbad] = 0;
  param_1[0xbae] = 0;
  param_1[0xbaf] = 0;
  param_1[0xbbf] = 0;
  param_1[0xbc0] = 0;
  param_1[0xbc1] = 0;
  param_1[0xbc2] = 0;
  param_1[0xbc3] = 0;
  param_1[0xbc4] = 0;
  param_1[0xbc5] = 0;
  param_1[0xbc6] = 0;
  param_1[2999] = 0;
  param_1[3000] = 0;
  param_1[0xbb9] = 0;
  param_1[0xbba] = 0;
  param_1[0xbbb] = 0;
  param_1[0xbbc] = 0;
  param_1[0xbbd] = 0;
  param_1[0xbbe] = 0;
  *(undefined8 *)(param_1 + 0xbd0) = param_6;
  param_1[0xbe8] = 0;
  param_1[0xbe9] = 0;
  param_1[0xbea] = 0;
  param_1[0xbeb] = 0;
  param_1[0xbec] = 0;
  param_1[0xbed] = 0;
  param_1[0xbee] = 0;
  param_1[0xbef] = 0;
  param_1[0xbf8] = 0;
  param_1[0xbf9] = 0;
                    /* try { // try from 00a098d0 to 00a098d7 has its CatchHandler @ 00a09b28 */
  puVar7 = operator_new(0x68);
  *(undefined8 **)(param_1 + 0xc08) = puVar7;
  *puVar7 = &PTR_LAB_013d2360;
  puVar7[1] = 0x100000001;
  puVar7[5] = 0;
  puVar7[4] = 0;
  puVar7[7] = 0;
  puVar7[6] = 0;
  puVar7[3] = 0;
  puVar7[2] = 0;
  *(undefined8 **)(param_1 + 0xc00) = puVar7 + 2;
  puVar7[9] = 0;
  puVar7[8] = 0;
  puVar7[0xb] = 0;
  puVar7[10] = 0;
  *(undefined8 *)((long)puVar7 + 0x5f) = 0;
  local_b0 = 0;
  uStack_ac = 0;
  local_d0 = &PTR_LAB_013d2388;
  local_a8 = &local_d0;
  local_c0 = &LAB_00a09fd0;
  uStack_b8 = 0;
                    /* try { // try from 00a0993c to 00a09947 has its CatchHandler @ 00a09b18 */
  pbStack_c8 = param_1;
  local_80 = param_1;
  FUN_007ee408(param_1 + 0x2e8,&local_80,&local_d0);
  if (local_a8 != (undefined ***)0x0) {
                    /* try { // try from 00a09958 to 00a0995f has its CatchHandler @ 00a09af4 */
    (*(code *)(*local_a8)[3])(local_a8,&local_d0);
    local_a8 = (undefined ***)0x0;
  }
  uStack_dc = 0;
  uStack_e0 = 0;
  local_100 = &PTR_LAB_013d23c8;
  local_d8 = &local_100;
  local_f0 = FUN_00a0a350;
  uStack_e8 = 0;
                    /* try { // try from 00a09994 to 00a0999f has its CatchHandler @ 00a09b08 */
  pbStack_f8 = param_1;
  local_80 = param_1;
  FUN_00a1dce4(param_1 + 0x2d8,&local_80,&local_100);
  if (local_d8 != (undefined ***)0x0) {
                    /* try { // try from 00a099b0 to 00a099b7 has its CatchHandler @ 00a09af0 */
    (*(code *)(*local_d8)[3])(local_d8,&local_100);
    local_d8 = (undefined ***)0x0;
  }
  uStack_10c = 0;
  uStack_110 = 0;
  local_130 = &PTR_LAB_013d2408;
  local_108 = &local_130;
  local_120 = &LAB_00a0a818;
  uStack_118 = 0;
                    /* try { // try from 00a099ec to 00a099f7 has its CatchHandler @ 00a09af8 */
  pbStack_128 = param_1;
  local_80 = param_1;
  FUN_00a1e484(param_1 + 0x2f8,&local_80,&local_130);
  if (local_108 != (undefined ***)0x0) {
                    /* try { // try from 00a09a08 to 00a09a0f has its CatchHandler @ 00a09aec */
    (*(code *)(*local_108)[3])(local_108,&local_130);
    local_108 = (undefined ***)0x0;
  }
  lVar8 = *(long *)(param_1 + 0x308);
  param_1[0xb70] = 0;
  param_1[0xb71] = 0;
  param_1[0xb72] = 0;
  param_1[0xb73] = 0;
  uStack_78 = CONCAT44(uStack_78._4_4_,0x15);
  local_80 = (byte *)0x2ba4dd;
                    /* try { // try from 00a09a34 to 00a09a9b has its CatchHandler @ 00a09b9c */
  uVar6 = FUN_0122bc3c((long *)(lVar8 + 0x10),&local_80,0xffffffff);
  if (((int)uVar6 < 0) ||
     (lVar8 = *(long *)(*(long *)(lVar8 + 0x10) + (ulong)uVar6 * 8), lVar8 == 0)) {
    lVar8 = FUN_0122c33c();
  }
  pbVar9 = *(byte **)(lVar8 + 8);
  local_90 = (byte *)&DAT_002bc31a;
  if (pbVar9 != (byte *)0x0) {
    local_90 = pbVar9;
  }
  iStack_88 = *(int *)(pbVar9 + -4);
  local_70[0] = 0;
  uStack_78 = CONCAT44(uStack_84,iStack_88);
  local_80 = local_90;
  uVar10 = FUN_01051e1c(local_70,0xffffffff80000000,0x7fffffff,&local_80,&local_90);
  if (((uVar10 & 1) != 0) && (iStack_88 == 0)) {
    *(int *)(param_1 + 0xb70) = (int)local_70[0];
  }
                    /* try { // try from 00a09ab4 to 00a09acb has its CatchHandler @ 00a09b98 */
  FUN_00a0a350(param_1,0,*(undefined8 *)(param_1 + 0x308),0);
  FUN_00a0a8d8(param_1);
  return;
}

