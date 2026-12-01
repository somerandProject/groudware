// rea decompile_all
// name: FUN_00bfa4b4
// address: 0xbfa4b4
// body: available
// range: 0xbfa4b4-0xbfaa7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bfa4b4(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined8 local_298;
  undefined4 *puStack_290;
  undefined4 local_288;
  undefined4 *local_280;
  undefined4 local_278;
  undefined4 *local_270;
  undefined4 local_268;
  undefined4 *local_260;
  undefined4 local_258;
  undefined4 *local_250;
  undefined4 local_248;
  undefined4 *local_240;
  undefined4 local_238;
  undefined4 *local_230;
  undefined4 local_228;
  undefined8 local_220;
  undefined4 local_218;
  undefined1 auStack_210 [16];
  undefined1 auStack_200 [16];
  undefined1 auStack_1f0 [16];
  undefined1 auStack_1e0 [16];
  undefined1 auStack_1d0 [16];
  undefined1 auStack_1c0 [32];
  undefined4 *local_1a0;
  undefined4 local_198;
  undefined4 *local_190;
  undefined4 local_188;
  undefined4 *local_180;
  undefined4 local_178;
  undefined4 *local_170;
  undefined4 local_168;
  undefined4 *local_160;
  undefined4 local_158;
  undefined4 *local_150;
  undefined4 local_148;
  undefined4 *local_140;
  undefined4 local_138;
  undefined4 *local_130;
  undefined4 local_128;
  undefined4 *local_120;
  undefined4 local_118;
  undefined4 local_110 [2];
  undefined1 *local_108;
  undefined4 local_100;
  undefined1 local_fc [4];
  undefined1 *local_f8;
  undefined4 local_f0;
  undefined1 local_ec [4];
  undefined1 *local_e8;
  undefined4 local_e0;
  undefined1 local_dc [4];
  undefined1 *local_d8;
  undefined4 local_d0;
  undefined1 local_cc [4];
  undefined1 *local_c8;
  undefined4 local_c0;
  undefined1 local_bc [4];
  undefined1 *local_b8;
  undefined4 local_b0;
  undefined1 local_ac [4];
  undefined1 *local_a8;
  undefined4 local_a0;
  undefined1 local_9c [4];
  undefined1 *local_98;
  undefined4 local_90;
  undefined1 local_8c [4];
  undefined5 uStack_88;
  undefined3 local_83;
  undefined5 uStack_80;
  undefined8 local_78;
  undefined4 local_70;
  
  FUN_009a0180();
  local_108 = local_fc;
  local_110[0] = 0;
  local_f0 = 0;
  *param_1 = &PTR_FUN_013ddf18;
  local_f8 = local_ec;
  local_e8 = local_dc;
  local_ec[0] = 0;
  local_d8 = local_cc;
  local_e0 = 0;
  local_c8 = local_bc;
  local_dc[0] = 0;
  local_d0 = 0;
  local_cc[0] = 0;
  local_b8 = local_ac;
  local_c0 = 0;
  local_bc[0] = 0;
  local_a8 = local_9c;
  local_b0 = 0;
  local_ac[0] = 0;
  local_a0 = 0;
  local_98 = local_8c;
  local_9c[0] = 0;
  lVar3 = *(long *)(DAT_014693a0 + 0x130);
  local_90 = 0;
  local_8c[0] = 0;
  uStack_80 = 0;
  uStack_88 = 0;
  local_83 = 0;
  local_100 = 0;
  local_fc[0] = 0;
                    /* try { // try from 00bfa5a0 to 00bfa5cf has its CatchHandler @ 00bfab20 */
  (**(code **)(*(long *)(lVar3 + 0x5be8) + 0x18))(&local_78,lVar3 + 0x5be8);
  local_218 = local_70;
  local_220 = local_78;
  local_78 = 0;
  local_70 = 0;
  FUN_0121c414(&local_120,&local_220);
                    /* try { // try from 00bfa5e0 to 00bfa60b has its CatchHandler @ 00bfab18 */
  (**(code **)(*(long *)(lVar3 + 0x5c88) + 0x18))(&local_78,lVar3 + 0x5c88);
  local_218 = local_70;
  local_220 = local_78;
  local_78 = 0;
  local_70 = 0;
  FUN_0121c414(&local_130,&local_220);
                    /* try { // try from 00bfa61c to 00bfa647 has its CatchHandler @ 00bfab10 */
  (**(code **)(*(long *)(lVar3 + 0x5cd8) + 0x18))(&local_78,lVar3 + 0x5cd8);
  local_218 = local_70;
  local_220 = local_78;
  local_78 = 0;
  local_70 = 0;
  FUN_0121c414(&local_140,&local_220);
                    /* try { // try from 00bfa658 to 00bfa683 has its CatchHandler @ 00bfab08 */
  (**(code **)(*(long *)(lVar3 + 0x5d28) + 0x18))(&local_78,lVar3 + 0x5d28);
  local_218 = local_70;
  local_220 = local_78;
  local_78 = 0;
  local_70 = 0;
  FUN_0121c414(&local_150,&local_220);
                    /* try { // try from 00bfa694 to 00bfa6bf has its CatchHandler @ 00bfab00 */
  (**(code **)(*(long *)(lVar3 + 0x5c38) + 0x18))(&local_78,lVar3 + 0x5c38);
  local_218 = local_70;
  local_220 = local_78;
  local_78 = 0;
  local_70 = 0;
  FUN_0121c414(&local_160,&local_220);
                    /* try { // try from 00bfa6d0 to 00bfa6fb has its CatchHandler @ 00bfaaf8 */
  (**(code **)(*(long *)(lVar3 + 0x5d78) + 0x18))(&local_78,lVar3 + 0x5d78);
  local_218 = local_70;
  local_220 = local_78;
  local_78 = 0;
  local_70 = 0;
  FUN_0121c414(&local_170,&local_220);
                    /* try { // try from 00bfa70c to 00bfa737 has its CatchHandler @ 00bfaaac */
  (**(code **)(*(long *)(lVar3 + 0x5dc8) + 0x18))(&local_78,lVar3 + 0x5dc8);
  local_218 = local_70;
  local_220 = local_78;
  local_78 = 0;
  local_70 = 0;
  FUN_0121c414(&local_180,&local_220);
                    /* try { // try from 00bfa748 to 00bfa757 has its CatchHandler @ 00bfaa9c */
  (**(code **)(*(long *)(lVar3 + 0x5e18) + 0x18))(&local_220,lVar3 + 0x5e18);
  uVar1 = FUN_009cbc30(&local_220);
                    /* try { // try from 00bfa76c to 00bfa797 has its CatchHandler @ 00bfaa98 */
  (**(code **)(*(long *)(lVar3 + 0x5eb8) + 0x18))(&local_78,lVar3 + 0x5eb8);
  local_218 = local_70;
  local_220 = local_78;
  local_78 = 0;
  local_70 = 0;
  FUN_0121c414(&local_1a0,&local_220);
  local_190 = &DAT_002bc31a;
  if (local_1a0 != (undefined4 *)0x0) {
    local_190 = local_1a0;
  }
  local_188 = local_198;
                    /* try { // try from 00bfa7b8 to 00bfa7bf has its CatchHandler @ 00bfaa88 */
  local_110[0] = FUN_009a00a0(&local_190);
  FUN_0121c4d4(&local_1a0);
  local_228 = local_118;
  local_230 = &DAT_002bc31a;
  if (local_120 != (undefined4 *)0x0) {
    local_230 = local_120;
  }
  local_238 = local_128;
  local_240 = &DAT_002bc31a;
  if (local_130 != (undefined4 *)0x0) {
    local_240 = local_130;
  }
  local_250 = &DAT_002bc31a;
  if (local_140 != (undefined4 *)0x0) {
    local_250 = local_140;
  }
  local_260 = &DAT_002bc31a;
  if (local_150 != (undefined4 *)0x0) {
    local_260 = local_150;
  }
  local_270 = &DAT_002bc31a;
  if (local_160 != (undefined4 *)0x0) {
    local_270 = local_160;
  }
  local_248 = local_138;
  local_258 = local_148;
  local_268 = local_158;
  uVar2 = FUN_00800a8c(&local_270);
  local_2a0 = 0;
  local_280 = &DAT_002bc31a;
  if (local_170 != (undefined4 *)0x0) {
    local_280 = local_170;
  }
  puStack_290 = &DAT_002bc31a;
  if (local_180 != (undefined4 *)0x0) {
    puStack_290 = local_180;
  }
  local_278 = local_168;
  local_288 = local_178;
  local_298 = 0;
                    /* try { // try from 00bfa890 to 00bfa8bf has its CatchHandler @ 00bfaa84 */
  FUN_00800870(&local_220,&local_230,&local_240,&local_250,&local_260,uVar2,uVar1,&local_280,
               &puStack_290,&local_2a0,0);
  FUN_0121cd54(&local_f8,&local_220,0,0x7fffffff);
  FUN_0121cd54(&local_e8,auStack_210,0,0x7fffffff);
  FUN_0121cd54(&local_d8,auStack_200,0,0x7fffffff);
  FUN_0121cd54(&local_c8,auStack_1f0,0,0x7fffffff);
  FUN_0121cd54(&local_b8,auStack_1e0,0,0x7fffffff);
  FUN_0121cd54(&local_a8,auStack_1d0,0,0x7fffffff);
  FUN_0121cd54(&local_98,auStack_1c0,0,0x7fffffff);
  FUN_0121c4d4(auStack_1c0);
  FUN_0121c4d4(auStack_1d0);
  FUN_0121c4d4(auStack_1e0);
  FUN_0121c4d4(auStack_1f0);
  FUN_0121c4d4(auStack_200);
  FUN_0121c4d4(auStack_210);
  FUN_0121c4d4(&local_220);
  uStack_2a8 = param_3[1];
  local_2b0 = *param_3;
                    /* try { // try from 00bfa9d0 to 00bfa9e3 has its CatchHandler @ 00bfaa80 */
  FUN_009a02fc(param_1,param_2,local_110,&local_2b0);
  FUN_0121c4d4(&local_180);
  FUN_0121c4d4(&local_170);
  FUN_0121c4d4(&local_160);
  FUN_0121c4d4(&local_150);
  FUN_0121c4d4(&local_140);
  FUN_0121c4d4(&local_130);
  FUN_0121c4d4(&local_120);
  FUN_0121c4d4(&local_98);
  FUN_0121c4d4(&local_a8);
  FUN_0121c4d4(&local_b8);
  FUN_0121c4d4(&local_c8);
  FUN_0121c4d4(&local_d8);
  FUN_0121c4d4(&local_e8);
  FUN_0121c4d4(&local_f8);
  FUN_0121c4d4(&local_108);
  return;
}

