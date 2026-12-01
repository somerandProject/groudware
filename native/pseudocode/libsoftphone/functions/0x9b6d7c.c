// rea decompile_all
// name: FUN_009b6d7c
// address: 0x9b6d7c
// body: available
// range: 0x9b6d7c-0x9b71df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009b6d7c(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  char *pcStack_190;
  undefined4 local_188;
  char *local_180;
  undefined4 local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  char *pcStack_120;
  undefined4 local_118;
  char *local_110;
  undefined4 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined5 local_80;
  undefined3 uStack_7b;
  undefined5 uStack_78;
  
  *(undefined1 *)((long)param_1 + 0x2c) = 0;
  param_1[4] = (undefined1 *)((long)param_1 + 0x2c);
  *(undefined1 *)((long)param_1 + 0x1c) = 0;
  param_1[2] = (undefined1 *)((long)param_1 + 0x1c);
  *(undefined1 *)((long)param_1 + 0x4c) = 0;
  param_1[8] = (undefined1 *)((long)param_1 + 0x4c);
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *(undefined1 *)((long)param_1 + 0x3c) = 0;
  *(undefined1 *)((long)param_1 + 0x6c) = 0;
  param_1[6] = (undefined1 *)((long)param_1 + 0x3c);
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  param_1[0xc] = (undefined1 *)((long)param_1 + 0x6c);
  *(undefined1 *)((long)param_1 + 0x5c) = 0;
  param_1[10] = (undefined1 *)((long)param_1 + 0x5c);
  *(undefined1 *)((long)param_1 + 0x8c) = 0;
  param_1[0x10] = (undefined1 *)((long)param_1 + 0x8c);
  *(undefined1 *)((long)param_1 + 0x9c) = 0;
  param_1[0x12] = (undefined1 *)((long)param_1 + 0x9c);
  *(undefined1 *)((long)param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  param_1[0x14] = (undefined1 *)((long)param_1 + 0xac);
  *(undefined1 *)((long)param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[0x16] = (undefined1 *)((long)param_1 + 0xbc);
  *(undefined1 *)((long)param_1 + 0xcc) = 0;
  *(undefined4 *)(param_1 + 5) = 0;
  param_1[0x18] = (undefined1 *)((long)param_1 + 0xcc);
  *(undefined1 *)((long)param_1 + 0xdc) = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  param_1[0x1a] = (undefined1 *)((long)param_1 + 0xdc);
  *(undefined1 *)((long)param_1 + 0xec) = 0;
  *(undefined4 *)(param_1 + 9) = 0;
  param_1[0x1c] = (undefined1 *)((long)param_1 + 0xec);
  *(undefined4 *)(param_1 + 0xb) = 0;
  *(undefined4 *)(param_1 + 0xd) = 0;
  param_1[0xe] = 0;
  *(undefined8 *)((long)param_1 + 0x75) = 0;
  *(undefined4 *)(param_1 + 0x11) = 0;
  *(undefined4 *)(param_1 + 0x13) = 0;
  *(undefined4 *)(param_1 + 0x15) = 0;
  *(undefined4 *)(param_1 + 0x17) = 0;
  *(undefined4 *)(param_1 + 0x19) = 0;
  *(undefined4 *)(param_1 + 0x1b) = 0;
  *(undefined4 *)(param_1 + 0x1d) = 0;
  param_1[0x1e] = 0;
  *(undefined8 *)((long)param_1 + 0xf5) = 0;
  local_110 = 
  "grant_type=refresh_token&client_id=%clientId%&refresh_token=%refreshToken%&scope=%scope%";
  uStack_f8 = param_2[1];
  local_100 = *param_2;
  local_108 = 0x58;
  local_128 = 0;
  pcStack_120 = "application/x-www-form-urlencoded";
  local_118 = 0x21;
  local_138 = 0;
  uStack_130 = 0;
  local_140 = 0;
  local_150 = 0;
  uStack_148 = 0;
  local_160 = 0;
  uStack_158 = 0;
                    /* try { // try from 009b6f2c to 009b6f63 has its CatchHandler @ 009b71e4 */
  FUN_00800870(auStack_f0,&local_100,&local_110,&pcStack_120,&uStack_130,2,0,&local_140,&local_150,
               &local_160,0);
  FUN_0121cd54(param_1,auStack_f0,0,0x7fffffff);
  FUN_0121cd54(param_1 + 2,auStack_e0,0,0x7fffffff);
  FUN_0121cd54(param_1 + 4,auStack_d0,0,0x7fffffff);
  FUN_0121cd54(param_1 + 6,auStack_c0,0,0x7fffffff);
  FUN_0121cd54(param_1 + 8,auStack_b0,0,0x7fffffff);
  FUN_0121cd54(param_1 + 10,auStack_a0,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0xc,auStack_90,0,0x7fffffff);
  param_1[0xe] = CONCAT35(uStack_7b,local_80);
  *(ulong *)((long)param_1 + 0x75) = CONCAT53(uStack_78,uStack_7b);
  FUN_0121c4d4(auStack_90);
  FUN_0121c4d4(auStack_a0);
  FUN_0121c4d4(auStack_b0);
  FUN_0121c4d4(auStack_c0);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_e0);
  FUN_0121c4d4(auStack_f0);
  local_1a8 = 0;
  uStack_1a0 = 0;
  local_1b8 = 0;
  uStack_1b0 = 0;
  uStack_168 = param_2[1];
  local_170 = *param_2;
  local_198 = 0;
  pcStack_190 = "application/x-www-form-urlencoded";
  local_1c8 = 0;
  uStack_1c0 = 0;
  local_180 = 
  "grant_type=authorization_code&code=%authCode%&client_id=%clientId%&redirect_uri=%redirectUri%";
  local_1d0 = 0;
  local_178 = 0x5d;
  local_188 = 0x21;
                    /* try { // try from 009b7098 to 009b70cf has its CatchHandler @ 009b71e0 */
  FUN_00800870(auStack_f0,&local_170,&local_180,&pcStack_190,&uStack_1a0,2,0,&uStack_1b0,&uStack_1c0
               ,&local_1d0,0);
  FUN_0121cd54(param_1 + 0x10,auStack_f0,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0x12,auStack_e0,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0x14,auStack_d0,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0x16,auStack_c0,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0x18,auStack_b0,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0x1a,auStack_a0,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0x1c,auStack_90,0,0x7fffffff);
  param_1[0x1e] = CONCAT35(uStack_7b,local_80);
  *(ulong *)((long)param_1 + 0xf5) = CONCAT53(uStack_78,uStack_7b);
  FUN_0121c4d4(auStack_90);
  FUN_0121c4d4(auStack_a0);
  FUN_0121c4d4(auStack_b0);
  FUN_0121c4d4(auStack_c0);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_e0);
  FUN_0121c4d4(auStack_f0);
  return;
}

