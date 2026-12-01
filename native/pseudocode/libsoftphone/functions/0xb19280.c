// rea decompile_all
// name: FUN_00b19280
// address: 0xb19280
// body: available
// range: 0xb19280-0xb1969f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b19280(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 *local_2d0;
  undefined4 local_2c8;
  int local_2c4;
  undefined4 *local_2c0;
  undefined4 local_2b8;
  undefined4 *local_2b0;
  undefined4 local_2a8;
  undefined8 *local_2a0;
  undefined4 local_298;
  undefined1 auStack_290 [32];
  undefined1 auStack_270 [8];
  undefined4 local_268 [2];
  undefined8 *local_260;
  undefined1 auStack_258 [8];
  undefined4 local_250 [2];
  undefined8 *local_248;
  undefined1 auStack_240 [8];
  undefined4 local_238 [2];
  undefined8 *local_230;
  undefined1 auStack_228 [8];
  undefined4 local_220 [2];
  undefined8 *local_218;
  undefined1 auStack_210 [8];
  undefined4 local_208 [2];
  undefined8 *local_200;
  undefined1 auStack_1f8 [8];
  undefined4 local_1f0 [2];
  undefined8 *local_1e8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined1 local_1b0;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined1 local_160;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined1 local_130;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined1 local_100;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 local_70;
  undefined8 *local_60;
  undefined1 local_58 [8];
  undefined8 *local_50;
  undefined4 local_48;
  
  local_70 = 0x4d;
  local_100 = 0xcb;
  uStack_a8 = 0xb67327519161e326;
  local_b0 = 0xd5872e8c8670aa00;
  uStack_98 = 0x9f45f890ebc9909;
  uStack_a0 = 0x280bd2ec86ab0d5d;
  local_130 = 0x47;
  local_160 = 0xcf;
  uStack_e8 = 0x150219c1231fe8b6;
  local_f0 = 0x657413483784e40f;
  uStack_d8 = 0x98d9daa86e58b077;
  uStack_e0 = 0x7c45d4b2551c3435;
  uStack_88 = 0xad009ed1bce2dc99;
  local_90 = 0xa2d530d4359372b7;
  uStack_78 = 0xc40ab77fc4a7d838;
  uStack_80 = 0x7cd78ea101612c83;
  uStack_c8 = 0xcf3aada5a58ab639;
  local_d0 = 0xd94d945db1037ef1;
  uStack_b8 = 0x4505fd4c14b4274c;
  uStack_c0 = 0x5e4fbff830b989ac;
  uStack_118 = 0xafc00f1e8ac6a218;
  local_120 = 0x4ee8b20ff59adb00;
  uStack_108 = 0x49f6207ac5d87f32;
  uStack_110 = 0x1c81b4e8ecf72bfb;
  uStack_148 = 0x1179611902702ff2;
  local_150 = 0x642374a0a5afc600;
  uStack_138 = 0x472f28971316da1a;
  uStack_140 = 0x4591e09d8223c979;
  uStack_178 = 0x8f6bbfc96d0b0d71;
  local_180 = 0x2a4d9ac8fefd9200;
  uStack_168 = 0x28071267b48f89c9;
  uStack_170 = 0x37f12f597707c59f;
  local_1b0 = 0xa4;
  uStack_198 = 0xe4d36ce012c08f12;
  local_1a0 = 0x5dd09dde32007724;
  uStack_188 = 0xe9bc6f509421ac83;
  uStack_190 = 0xf25578d34a1e2242;
  uStack_1c8 = 0x5865e0fdd0ad109d;
  local_1d0 = 0xa302fc0f4036d100;
  uStack_1b8 = 0x520e306bd2cedc86;
  uStack_1c0 = 0x279886472bebced2;
  FUN_011ea834(auStack_290);
  local_2a0 = &local_b0;
  local_298 = 0x41;
                    /* try { // try from 00b19368 to 00b19393 has its CatchHandler @ 00b197d4 */
  FUN_00b1a8e4(auStack_290,&local_2a0);
  local_50 = local_260;
  local_48 = local_268[0];
  FUN_0107d06c(auStack_270,&local_50);
  local_60 = &local_f0;
  local_58._0_4_ = 0x40;
                    /* try { // try from 00b193ac to 00b193b3 has its CatchHandler @ 00b1979c */
  FUN_00b1a8e4(local_268,&local_60);
  local_50 = local_260;
  local_48 = local_268[0];
                    /* try { // try from 00b193c4 to 00b193cf has its CatchHandler @ 00b19798 */
  FUN_0107cea8(auStack_270,&local_50);
  local_50 = local_248;
  local_48 = local_250[0];
                    /* try { // try from 00b193e8 to 00b193f3 has its CatchHandler @ 00b197d4 */
  FUN_0107d06c(auStack_258,&local_50);
  local_60 = &local_120;
  local_58._0_4_ = 0x21;
                    /* try { // try from 00b19408 to 00b1940f has its CatchHandler @ 00b19770 */
  FUN_00b1a8e4(local_250,&local_60);
  local_50 = local_248;
  local_48 = local_250[0];
                    /* try { // try from 00b19420 to 00b1942b has its CatchHandler @ 00b1976c */
  FUN_0107cea8(auStack_258,&local_50);
  local_50 = local_230;
  local_48 = local_238[0];
                    /* try { // try from 00b19444 to 00b1944f has its CatchHandler @ 00b197d4 */
  FUN_0107d06c(auStack_240,&local_50);
  local_60 = &local_150;
  local_58._0_4_ = 0x21;
                    /* try { // try from 00b19464 to 00b1946b has its CatchHandler @ 00b19744 */
  FUN_00b1a8e4(local_238,&local_60);
  local_50 = local_230;
  local_48 = local_238[0];
                    /* try { // try from 00b1947c to 00b19487 has its CatchHandler @ 00b19740 */
  FUN_0107cea8(auStack_240,&local_50);
  local_50 = local_218;
  local_48 = local_220[0];
                    /* try { // try from 00b194a0 to 00b194ab has its CatchHandler @ 00b197d4 */
  FUN_0107d06c(auStack_228,&local_50);
  local_60 = &local_180;
  local_58._0_4_ = 0x21;
                    /* try { // try from 00b194c0 to 00b194c7 has its CatchHandler @ 00b19718 */
  FUN_00b1a8e4(local_220,&local_60);
  local_50 = local_218;
  local_48 = local_220[0];
                    /* try { // try from 00b194d8 to 00b194e3 has its CatchHandler @ 00b19714 */
  FUN_0107cea8(auStack_228,&local_50);
  local_50 = local_200;
  local_48 = local_208[0];
                    /* try { // try from 00b194fc to 00b19507 has its CatchHandler @ 00b197d4 */
  FUN_0107d06c(auStack_210,&local_50);
  local_60 = &local_1a0;
  local_58._0_4_ = 0x20;
                    /* try { // try from 00b1951c to 00b19523 has its CatchHandler @ 00b196ec */
  FUN_00b1a8e4(local_208,&local_60);
  local_50 = local_200;
  local_48 = local_208[0];
                    /* try { // try from 00b19534 to 00b1953f has its CatchHandler @ 00b196e8 */
  FUN_0107cea8(auStack_210,&local_50);
  local_50 = local_1e8;
  local_48 = local_1f0[0];
                    /* try { // try from 00b19558 to 00b19563 has its CatchHandler @ 00b197d4 */
  FUN_0107d06c(auStack_1f8,&local_50);
  local_60 = &local_1d0;
  local_58._0_4_ = 0x21;
                    /* try { // try from 00b19578 to 00b1957f has its CatchHandler @ 00b196c0 */
  FUN_00b1a8e4(local_1f0,&local_60);
  local_50 = local_1e8;
  local_48 = local_1f0[0];
                    /* try { // try from 00b19590 to 00b1959b has its CatchHandler @ 00b196bc */
  FUN_0107cea8(auStack_1f8,&local_50);
  local_60 = (undefined8 *)(local_58 + 4);
  local_2a8 = *(undefined4 *)(param_3 + 1);
  local_2b0 = &DAT_002bc31a;
  if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
    local_2b0 = (undefined4 *)*param_3;
  }
  local_58 = (undefined1  [8])0x0;
                    /* try { // try from 00b195cc to 00b19603 has its CatchHandler @ 00b197c4 */
  uVar1 = FUN_0121d03c(&local_60,&local_2b0);
  uVar1 = FUN_0121d138(uVar1,0x3a,1);
  local_2b8 = *(undefined4 *)(param_2 + 1);
  local_2c0 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    local_2c0 = (undefined4 *)*param_2;
  }
  FUN_0121d03c(uVar1,&local_2c0);
  local_50 = (undefined8 *)&DAT_002bc31a;
  if (local_60 != (undefined8 *)0x0) {
    local_50 = local_60;
  }
  local_48 = local_58._0_4_;
                    /* try { // try from 00b1961c to 00b1962b has its CatchHandler @ 00b196b8 */
  FUN_011ecdf4(&local_2d0,auStack_290,&local_50);
  *param_1 = (long)param_1 + 0xc;
  param_1[1] = 0;
  local_50 = local_2d0;
  local_48 = local_2c8;
                    /* try { // try from 00b19644 to 00b19653 has its CatchHandler @ 00b196a0 */
  FUN_0104d2f0(param_1,&local_50,0);
  local_2c8 = 0;
  if (local_2c4 != 0) {
    memset(local_2d0,0,(long)local_2c4);
  }
  if (local_2d0 != (undefined8 *)0x0) {
    operator_delete__(local_2d0);
  }
  FUN_0121c4d4(&local_60);
  FUN_011eaa98(auStack_290);
  return;
}

