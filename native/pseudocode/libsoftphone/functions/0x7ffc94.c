// rea decompile_all
// name: FUN_007ffc94
// address: 0x7ffc94
// body: available
// range: 0x7ffc94-0x800393 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007ffc94(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ulong uVar3;
  undefined4 *local_218;
  undefined4 local_210;
  undefined4 *local_208;
  undefined4 local_200;
  char *local_1f8;
  undefined4 local_1f0;
  undefined4 *local_1e8;
  undefined4 local_1e0;
  undefined4 *local_1d8;
  undefined4 local_1d0;
  undefined4 *local_1c8;
  undefined4 local_1c0;
  undefined4 *local_1b8;
  undefined4 local_1b0;
  undefined1 auStack_1a8 [16];
  undefined1 *local_198;
  undefined4 local_190;
  undefined1 local_18c [4];
  undefined4 *local_188;
  undefined4 local_180;
  undefined1 auStack_178 [16];
  undefined4 *local_168;
  undefined4 local_160;
  undefined1 local_15c [4];
  undefined1 auStack_158 [16];
  undefined4 *local_148;
  undefined4 local_140;
  undefined1 local_13c [4];
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined4 local_118 [2];
  undefined1 auStack_110 [16];
  undefined4 *local_100;
  undefined4 local_f8;
  undefined1 local_f4 [4];
  undefined1 auStack_f0 [16];
  undefined4 *local_e0;
  undefined4 local_d8;
  undefined1 local_d4 [4];
  undefined1 auStack_d0 [16];
  undefined4 *local_c0;
  undefined4 local_b8;
  undefined1 local_b4 [4];
  undefined1 auStack_b0 [16];
  undefined4 *local_a0;
  undefined4 local_98;
  undefined1 local_94 [4];
  undefined1 auStack_90 [16];
  undefined4 *local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  char *local_70;
  undefined4 local_68;
  char local_64 [4];
  char *local_60;
  undefined4 local_58;
  char local_54 [4];
  
  local_80 = (undefined4 *)local_74;
  local_78 = 0;
  local_74[0] = 0;
                    /* try { // try from 007ffcd0 to 007ffcdf has its CatchHandler @ 0080054c */
  FUN_0121c350(auStack_90,param_3,0,0x7fffffff);
  local_58 = 3;
  local_60 = "Url";
                    /* try { // try from 007ffcf4 to 007ffcff has its CatchHandler @ 00800540 */
  FUN_0121d03c(auStack_90,&local_60);
  local_70 = local_64;
  local_68 = 0;
  local_64[0] = '\0';
  FUN_0121c688(&local_70,auStack_90);
                    /* try { // try from 007ffd20 to 007ffd2f has its CatchHandler @ 0080052c */
  FUN_00800570(param_2,&local_70,&local_80);
  FUN_0121c4d4(&local_70);
  FUN_0121c4d4(auStack_90);
  local_98 = 0;
  local_a0 = (undefined4 *)local_94;
  local_94[0] = 0;
                    /* try { // try from 007ffd54 to 007ffd67 has its CatchHandler @ 00800524 */
  FUN_0121c350(auStack_b0,param_3,0,0x7fffffff);
  local_58 = 8;
  local_60 = "PostData";
                    /* try { // try from 007ffd7c to 007ffd87 has its CatchHandler @ 00800518 */
  FUN_0121d03c(auStack_b0,&local_60);
  local_70 = local_64;
  local_68 = 0;
  local_64[0] = '\0';
  FUN_0121c688(&local_70,auStack_b0);
                    /* try { // try from 007ffda8 to 007ffdb7 has its CatchHandler @ 00800504 */
  FUN_00800570(param_2,&local_70,&local_a0);
  FUN_0121c4d4(&local_70);
  FUN_0121c4d4(auStack_b0);
  local_b8 = 0;
  local_c0 = (undefined4 *)local_b4;
  local_b4[0] = 0;
                    /* try { // try from 007ffddc to 007ffdef has its CatchHandler @ 008004fc */
  FUN_0121c350(auStack_d0,param_3,0,0x7fffffff);
  local_58 = 0xb;
  local_60 = "ContentType";
                    /* try { // try from 007ffe04 to 007ffe0f has its CatchHandler @ 008004f0 */
  FUN_0121d03c(auStack_d0,&local_60);
  local_70 = local_64;
  local_68 = 0;
  local_64[0] = '\0';
  FUN_0121c688(&local_70,auStack_d0);
                    /* try { // try from 007ffe30 to 007ffe3f has its CatchHandler @ 008004dc */
  FUN_00800570(param_2,&local_70,&local_c0);
  FUN_0121c4d4(&local_70);
  FUN_0121c4d4(auStack_d0);
  local_d8 = 0;
  local_e0 = (undefined4 *)local_d4;
  local_d4[0] = 0;
                    /* try { // try from 007ffe64 to 007ffe77 has its CatchHandler @ 008004d4 */
  FUN_0121c350(auStack_f0,param_3,0,0x7fffffff);
  local_58 = 0xd;
  local_60 = "CustomHeaders";
                    /* try { // try from 007ffe8c to 007ffe97 has its CatchHandler @ 008004c8 */
  FUN_0121d03c(auStack_f0,&local_60);
  local_70 = local_64;
  local_68 = 0;
  local_64[0] = '\0';
  FUN_0121c688(&local_70,auStack_f0);
                    /* try { // try from 007ffeb8 to 007ffec7 has its CatchHandler @ 008004b4 */
  FUN_00800570(param_2,&local_70,&local_e0);
  FUN_0121c4d4(&local_70);
  FUN_0121c4d4(auStack_f0);
                    /* try { // try from 007ffed8 to 007ffeeb has its CatchHandler @ 008004ac */
  FUN_0121c350(auStack_110,param_3,0,0x7fffffff);
  local_58 = 6;
  local_60 = "Method";
                    /* try { // try from 007fff00 to 007fff0f has its CatchHandler @ 008004a0 */
  FUN_0121d03c(auStack_110,&local_60);
  local_100 = (undefined4 *)local_f4;
  local_f8 = 0;
  local_f4[0] = 0;
  FUN_0121c688(&local_100,auStack_110);
  local_60 = local_54;
  local_58 = 0;
  local_54[0] = '\0';
                    /* try { // try from 007fff40 to 007fff7b has its CatchHandler @ 00800554 */
  uVar3 = FUN_00800570(param_2,&local_100,&local_60);
  if ((uVar3 & 1) == 0) {
    uVar1 = 0;
  }
  else {
    local_70 = "";
    if (local_60 != (char *)0x0) {
      local_70 = local_60;
    }
    local_68 = local_58;
    uVar1 = FUN_00800a8c(&local_70);
  }
  FUN_0121c4d4(&local_60);
  FUN_0121c4d4(&local_100);
  FUN_0121c4d4(auStack_110);
  local_118[0] = 0;
                    /* try { // try from 007fffa4 to 007fffb7 has its CatchHandler @ 00800498 */
  FUN_0121c350(auStack_128,param_3,0,0x7fffffff);
  local_58 = 7;
  local_60 = "Timeout";
                    /* try { // try from 007fffcc to 007fffd7 has its CatchHandler @ 0080048c */
  FUN_0121d03c(auStack_128,&local_60);
  local_70 = local_64;
  local_68 = 0;
  local_64[0] = '\0';
  FUN_0121c688(&local_70,auStack_128);
                    /* try { // try from 007ffff8 to 00800007 has its CatchHandler @ 00800478 */
  FUN_00b626f0(param_2,&local_70,local_118);
  FUN_0121c4d4(&local_70);
  FUN_0121c4d4(auStack_128);
  local_70 = local_64;
  local_68 = 0;
  local_64[0] = '\0';
                    /* try { // try from 0080002c to 0080003f has its CatchHandler @ 00800470 */
  FUN_0121c350(auStack_138,param_3,0,0x7fffffff);
  local_58 = 0xc;
  local_60 = "AuthUsername";
                    /* try { // try from 00800054 to 0080005f has its CatchHandler @ 00800464 */
  FUN_0121d03c(auStack_138,&local_60);
  local_100 = (undefined4 *)local_f4;
  local_f8 = 0;
  local_f4[0] = 0;
  FUN_0121c688(&local_100,auStack_138);
                    /* try { // try from 00800080 to 0080008f has its CatchHandler @ 00800450 */
  FUN_00800570(param_2,&local_100,&local_70);
  FUN_0121c4d4(&local_100);
  FUN_0121c4d4(auStack_138);
  local_100 = (undefined4 *)local_f4;
  local_f8 = 0;
  local_f4[0] = 0;
                    /* try { // try from 008000b4 to 008000c7 has its CatchHandler @ 00800448 */
  FUN_0121c350(auStack_158,param_3,0,0x7fffffff);
  local_58 = 0xc;
  local_60 = "AuthPassword";
                    /* try { // try from 008000dc to 008000e7 has its CatchHandler @ 0080043c */
  FUN_0121d03c(auStack_158,&local_60);
  local_148 = (undefined4 *)local_13c;
  local_140 = 0;
  local_13c[0] = 0;
  FUN_0121c688(&local_148,auStack_158);
                    /* try { // try from 00800108 to 00800117 has its CatchHandler @ 00800428 */
  FUN_00800570(param_2,&local_148,&local_100);
  FUN_0121c4d4(&local_148);
  FUN_0121c4d4(auStack_158);
  local_148 = (undefined4 *)local_13c;
  local_140 = 0;
  local_13c[0] = 0;
                    /* try { // try from 0080013c to 0080014f has its CatchHandler @ 00800420 */
  FUN_0121c350(auStack_178,param_3,0,0x7fffffff);
  local_58 = 7;
  local_60 = "Logging";
                    /* try { // try from 00800164 to 0080016f has its CatchHandler @ 008003d4 */
  FUN_0121d03c(auStack_178,&local_60);
  local_168 = (undefined4 *)local_15c;
  local_160 = 0;
  local_15c[0] = 0;
  FUN_0121c688(&local_168,auStack_178);
                    /* try { // try from 00800190 to 0080019f has its CatchHandler @ 008003c4 */
  FUN_00800570(param_2,&local_168,&local_148);
  FUN_0121c4d4(&local_168);
  FUN_0121c4d4(auStack_178);
  local_188 = &DAT_002bc31a;
  if (local_148 != (undefined4 *)0x0) {
    local_188 = local_148;
  }
  local_180 = local_140;
  uVar2 = FUN_008006dc(&local_188);
  local_168 = (undefined4 *)local_15c;
  local_160 = 0;
  local_15c[0] = 0;
                    /* try { // try from 008001e8 to 008001fb has its CatchHandler @ 008003b8 */
  FUN_0121c350(auStack_1a8,param_3,0,0x7fffffff);
  local_58 = 0x12;
  local_60 = "BadTokenStatusCode";
                    /* try { // try from 00800210 to 0080021b has its CatchHandler @ 008003a8 */
  FUN_0121d03c(auStack_1a8,&local_60);
  local_198 = local_18c;
  local_190 = 0;
  local_18c[0] = 0;
  FUN_0121c688(&local_198,auStack_1a8);
                    /* try { // try from 0080023c to 0080024b has its CatchHandler @ 00800398 */
  FUN_00800570(param_2,&local_198,&local_168);
  FUN_0121c4d4(&local_198);
  FUN_0121c4d4(auStack_1a8);
  local_1b0 = local_78;
  local_1b8 = &DAT_002bc31a;
  if (local_80 != (undefined4 *)0x0) {
    local_1b8 = local_80;
  }
  local_1c0 = local_98;
  local_1c8 = &DAT_002bc31a;
  if (local_a0 != (undefined4 *)0x0) {
    local_1c8 = local_a0;
  }
  local_1d8 = &DAT_002bc31a;
  if (local_c0 != (undefined4 *)0x0) {
    local_1d8 = local_c0;
  }
  local_1e8 = &DAT_002bc31a;
  if (local_e0 != (undefined4 *)0x0) {
    local_1e8 = local_e0;
  }
  local_1d0 = local_b8;
  local_1f8 = "";
  if (local_70 != (char *)0x0) {
    local_1f8 = local_70;
  }
  local_1e0 = local_d8;
  local_208 = &DAT_002bc31a;
  if (local_100 != (undefined4 *)0x0) {
    local_208 = local_100;
  }
  local_218 = &DAT_002bc31a;
  if (local_168 != (undefined4 *)0x0) {
    local_218 = local_168;
  }
  local_1f0 = local_68;
  local_200 = local_f8;
  local_210 = local_160;
                    /* try { // try from 00800308 to 00800337 has its CatchHandler @ 00800394 */
  FUN_00800870(param_1,&local_1b8,&local_1c8,&local_1d8,&local_1e8,uVar1,local_118[0],&local_1f8,
               &local_208,&local_218,uVar2);
  FUN_0121c4d4(&local_168);
  FUN_0121c4d4(&local_148);
  FUN_0121c4d4(&local_100);
  FUN_0121c4d4(&local_70);
  FUN_0121c4d4(&local_e0);
  FUN_0121c4d4(&local_c0);
  FUN_0121c4d4(&local_a0);
  FUN_0121c4d4(&local_80);
  return;
}

