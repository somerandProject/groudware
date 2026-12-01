// rea decompile_all
// name: FUN_01104f0c
// address: 0x1104f0c
// body: available
// range: 0x1104f0c-0x11056cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01104f0c(long param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  long lVar9;
  char *pcVar10;
  undefined4 local_1c8;
  undefined4 uStack_1c4;
  long local_1c0;
  undefined8 local_1b8;
  undefined4 *local_1a8;
  undefined4 local_1a0;
  undefined4 *local_198;
  undefined4 local_190;
  undefined1 auStack_188 [16];
  undefined4 local_178 [2];
  undefined1 *local_170;
  undefined8 uStack_168;
  char *local_160;
  undefined4 local_158;
  undefined4 local_150 [2];
  undefined1 *local_148;
  undefined8 local_140;
  char *pcStack_138;
  undefined4 local_130;
  char *local_128;
  undefined4 local_120;
  undefined6 uStack_118;
  undefined2 local_112;
  undefined4 uStack_110;
  undefined1 uStack_10c;
  undefined1 uStack_10b;
  char *local_100;
  undefined4 local_f8;
  undefined1 auStack_f0 [8];
  int local_e8;
  long local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  char *local_c8;
  undefined4 local_c0;
  char *local_b8;
  undefined1 *local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined4 local_98;
  undefined4 local_90;
  uint local_8c;
  uint local_88;
  undefined4 local_84;
  undefined1 *local_80;
  undefined8 uStack_78;
  char *local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined *local_50;
  undefined4 local_48;
  
  lVar9 = param_1 + 0x110;
  local_60 = 0;
  uStack_58 = 0;
  local_70 = "event_id";
  local_68 = 8;
                    /* try { // try from 01104f44 to 01104f77 has its CatchHandler @ 01105878 */
  local_90 = FUN_01202580(lVar9);
  uVar2 = FUN_01202580(lVar9);
  local_8c = uVar2;
  uVar3 = FUN_01202580(lVar9);
  local_88 = uVar3;
  local_84 = FUN_01202580(lVar9);
  local_80 = (undefined1 *)((long)&uStack_78 + 4);
  local_88 = CONCAT31(local_88._1_3_,(char)uVar3) & 0xffffff02 | 1;
  local_b8 = (char *)&local_90;
  local_8c = CONCAT13((char)((uint)uVar2 >> 0x18),(undefined3)local_8c) & 0xfffffff | 0x4000000;
  uStack_78 = 0;
  local_b0 = (undefined1 *)CONCAT44(local_b0._4_4_,0x10);
                    /* try { // try from 01104fb4 to 01104fc3 has its CatchHandler @ 01105830 */
  FUN_0108dfb0(&local_80,&local_b8,0);
  local_1c0 = (long)&local_1b8 + 4;
  local_1c8 = 1;
  local_1b8 = 0;
  FUN_0121cd54(&local_1c0,&local_80,0,0x7fffffff);
                    /* try { // try from 01104fec to 01104ffb has its CatchHandler @ 01105828 */
  uVar4 = FUN_008bee48(&local_60,&local_70,&local_1c8);
  local_98 = 7;
  local_a0 = "message";
  local_b0 = (undefined1 *)((long)&uStack_a8 + 4);
  local_b8 = (char *)CONCAT44(local_b8._4_4_,1);
  uStack_a8 = 0;
                    /* try { // try from 0110503c to 01105047 has its CatchHandler @ 01105824 */
  FUN_0121cbc8(&local_b0,
               *(long *)(*(long *)(param_1 + 0x1f8) + (long)*(int *)(param_1 + 0x200) * 0x10 + -0x10
                        ) + 0x40,0,0x7fffffff);
                    /* try { // try from 01105048 to 01105057 has its CatchHandler @ 01105820 */
  uVar4 = FUN_008bee48(uVar4,&local_a0,&local_b8);
  local_c8 = "timestamp";
  local_c0 = 9;
  uStack_110 = 0;
  uStack_10c = 0;
  uStack_10b = 0;
  uStack_118 = 0;
  local_112 = 0;
                    /* try { // try from 0110508c to 011050a3 has its CatchHandler @ 01105850 */
  FUN_01237034(&uStack_118,
               *(undefined8 *)
                (*(long *)(*(long *)(param_1 + 0x1f8) + (long)*(int *)(param_1 + 0x200) * 0x10 +
                          -0x10) + 0x20));
  FUN_01221e44(auStack_f0,&uStack_118,5);
                    /* try { // try from 011050ac to 011050b7 has its CatchHandler @ 01105810 */
  FUN_0121cf68(auStack_f0,local_e8 + -1,0);
  local_d8 = (long)&uStack_d0 + 4;
  local_e0 = CONCAT44(local_e0._4_4_,1);
  uStack_d0 = 0;
  FUN_0121cd54(&local_d8,auStack_f0,0,0x7fffffff);
                    /* try { // try from 011050e0 to 011050ef has its CatchHandler @ 01105800 */
  uVar4 = FUN_008bee48(uVar4,&local_c8,&local_e0);
  local_120 = 5;
  local_100 = "level";
  local_f8 = 5;
  uVar1 = *(int *)(*(long *)(*(long *)(param_1 + 0x1f8) + (long)*(int *)(param_1 + 0x200) * 0x10 +
                            -0x10) + 0x28) - 1;
  if (uVar1 < 4) {
    uVar6 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
    local_120 = *(undefined4 *)(&DAT_002ceae0 + uVar6);
    local_128 = &DAT_00319fc0 + *(int *)(&DAT_00319fc0 + uVar6);
  }
  else {
    local_128 = "fatal";
  }
                    /* try { // try from 0110515c to 01105167 has its CatchHandler @ 011057fc */
  FUN_008c07b0(&uStack_118,&local_128);
                    /* try { // try from 01105168 to 01105177 has its CatchHandler @ 011057ec */
  uVar4 = FUN_008bee48(uVar4,&local_100,&uStack_118);
  local_130 = 6;
  local_148 = (undefined1 *)((long)&local_140 + 4);
  local_140 = 0;
  pcStack_138 = "logger";
  local_150[0] = 1;
                    /* try { // try from 011051ac to 011051b7 has its CatchHandler @ 011057e8 */
  FUN_0121cbc8(&local_148,param_1 + 0xa8,0,0x7fffffff);
                    /* try { // try from 011051b8 to 011051c7 has its CatchHandler @ 011057d8 */
  uVar4 = FUN_008bee48(uVar4,&pcStack_138,local_150);
  local_160 = "culprit";
  local_158 = 7;
  local_48 = 3;
  local_50 = &DAT_0029b1fb;
                    /* try { // try from 01105204 to 0110520f has its CatchHandler @ 011057d4 */
  FUN_00652d10(auStack_188,&local_50,
               *(undefined8 *)
                (*(long *)(param_1 + 0x1f8) + (long)*(int *)(param_1 + 0x200) * 0x10 + -0x10));
  local_170 = (undefined1 *)((long)&uStack_168 + 4);
  local_178[0] = 1;
  uStack_168 = 0;
  FUN_0121cd54(&local_170,auStack_188,0,0x7fffffff);
                    /* try { // try from 01105238 to 01105247 has its CatchHandler @ 011057b8 */
  FUN_008bee48(uVar4,&local_160,local_178);
                    /* try { // try from 01105248 to 0110524f has its CatchHandler @ 011057b4 */
  FUN_01096c14(local_178);
  FUN_0121c4d4(auStack_188);
                    /* try { // try from 01105258 to 0110525f has its CatchHandler @ 011057b0 */
  FUN_01096c14(local_150);
                    /* try { // try from 01105260 to 01105267 has its CatchHandler @ 011057ac */
  FUN_01096c14(&uStack_118);
                    /* try { // try from 01105268 to 0110526f has its CatchHandler @ 011057a8 */
  FUN_01096c14(&local_e0);
  FUN_0121c4d4(auStack_f0);
                    /* try { // try from 01105278 to 0110527f has its CatchHandler @ 011057a4 */
  FUN_01096c14(&local_b8);
                    /* try { // try from 01105280 to 01105287 has its CatchHandler @ 011057a0 */
  FUN_01096c14(&local_1c8);
  FUN_0121c4d4(&local_80);
  if (*(int *)(param_1 + 0xc0) != 0) {
    local_b0 = (undefined1 *)CONCAT44(local_b0._4_4_,8);
    local_b8 = "platform";
    local_1c0 = (long)&local_1b8 + 4;
    local_1c8 = 1;
    local_1b8 = 0;
                    /* try { // try from 011052c8 to 011052d3 has its CatchHandler @ 01105740 */
    FUN_0121cbc8(&local_1c0,param_1 + 0xb8,0,0x7fffffff);
                    /* try { // try from 011052d4 to 011052e3 has its CatchHandler @ 0110572c */
    FUN_008bee48(&local_60,&local_b8,&local_1c8);
                    /* try { // try from 011052e4 to 011052eb has its CatchHandler @ 01105728 */
    FUN_01096c14(&local_1c8);
  }
  if (*(int *)(param_1 + 0xd0) != 0) {
    local_b0 = (undefined1 *)CONCAT44(local_b0._4_4_,0xb);
    local_b8 = "server_name";
    local_1c0 = (long)&local_1b8 + 4;
    local_1c8 = 1;
    local_1b8 = 0;
                    /* try { // try from 01105324 to 0110532f has its CatchHandler @ 01105720 */
    FUN_0121cbc8(&local_1c0,param_1 + 200,0,0x7fffffff);
                    /* try { // try from 01105330 to 0110533f has its CatchHandler @ 0110570c */
    FUN_008bee48(&local_60,&local_b8,&local_1c8);
                    /* try { // try from 01105340 to 01105347 has its CatchHandler @ 01105708 */
    FUN_01096c14(&local_1c8);
  }
  if (*(int *)(param_1 + 0xe0) != 0) {
    local_b0 = (undefined1 *)CONCAT44(local_b0._4_4_,7);
    local_b8 = "release";
    local_1c0 = (long)&local_1b8 + 4;
    local_1c8 = 1;
    local_1b8 = 0;
                    /* try { // try from 01105380 to 0110538b has its CatchHandler @ 01105700 */
    FUN_0121cbc8(&local_1c0,param_1 + 0xd8,0,0x7fffffff);
                    /* try { // try from 0110538c to 0110539b has its CatchHandler @ 011056ec */
    FUN_008bee48(&local_60,&local_b8,&local_1c8);
                    /* try { // try from 0110539c to 011053a3 has its CatchHandler @ 011056e8 */
    FUN_01096c14(&local_1c8);
  }
  if (*(int *)(param_1 + 0xf0) != 0) {
    uVar6 = 0;
    local_e0 = 0;
    local_d8 = 0;
    do {
      puVar7 = *(undefined8 **)(*(long *)(param_1 + 0xe8) + uVar6 * 8);
      pcVar10 = (char *)*puVar7;
      local_b8 = "";
      if (pcVar10 != (char *)0x0) {
        local_b8 = pcVar10;
      }
      local_b0 = (undefined1 *)CONCAT44(local_b0._4_4_,*(undefined4 *)(pcVar10 + -4));
      puVar8 = (undefined4 *)puVar7[1];
      local_198 = &DAT_002bc31a;
      if (puVar8 != (undefined4 *)0x0) {
        local_198 = puVar8;
      }
      local_190 = puVar8[-1];
                    /* try { // try from 011053f4 to 011053ff has its CatchHandler @ 011058b4 */
      FUN_008c07b0(&local_1c8,&local_198);
                    /* try { // try from 01105400 to 0110540f has its CatchHandler @ 011058a0 */
      FUN_0104efc8(&local_e0,&local_b8,&local_1c8);
                    /* try { // try from 01105410 to 01105417 has its CatchHandler @ 0110589c */
      FUN_01096c14(&local_1c8);
      uVar6 = uVar6 + 1;
    } while (uVar6 != *(uint *)(param_1 + 0xf0));
    local_1b8 = local_d8;
    uStack_118 = 0x28c649;
    local_112 = 0;
    uStack_110 = 4;
    local_1c8 = 3;
    local_b8 = (char *)0x0;
    local_1c0 = local_e0;
    local_e0 = 0;
    local_b0 = (undefined1 *)0x0;
    local_d8 = 0;
    FUN_006772d4(&local_b8);
                    /* try { // try from 01105470 to 0110547f has its CatchHandler @ 011056d4 */
    FUN_008bee48(&local_60,&uStack_118,&local_1c8);
                    /* try { // try from 01105480 to 01105487 has its CatchHandler @ 011056d0 */
    FUN_01096c14(&local_1c8);
    FUN_006772d4(&local_e0);
  }
  local_e0 = 0;
  local_d8 = 0;
  local_b0 = (undefined1 *)CONCAT44(local_b0._4_4_,0xd);
  local_b8 = "Incident Code";
  lVar9 = *(long *)(*(long *)(param_1 + 0x1f8) + (long)*(int *)(param_1 + 0x200) * 0x10 + -0x10);
  uStack_110 = 0;
  uStack_10c = 0;
  plVar5 = *(long **)(lVar9 + 0x38);
  uStack_118 = SUB86(&uStack_10c,0);
  local_112 = (undefined2)((ulong)&uStack_10c >> 0x30);
                    /* try { // try from 011054dc to 011054e3 has its CatchHandler @ 01105790 */
  (**(code **)(*plVar5 + 0x18))(plVar5,&uStack_118,*(undefined4 *)(lVar9 + 0x30));
  local_1c0 = (long)&local_1b8 + 4;
  local_1c8 = 1;
  local_1b8 = 0;
  FUN_0121cd54(&local_1c0,&uStack_118,0,0x7fffffff);
                    /* try { // try from 0110550c to 0110551b has its CatchHandler @ 0110577c */
  FUN_008bee48(&local_e0,&local_b8,&local_1c8);
                    /* try { // try from 0110551c to 01105523 has its CatchHandler @ 01105778 */
  FUN_01096c14(&local_1c8);
  FUN_0121c4d4(&uStack_118);
  lVar9 = *(long *)(*(long *)(param_1 + 0x1f8) + (long)*(int *)(param_1 + 0x200) * 0x10 + -0x10);
  if (*(int *)(lVar9 + 0x58) != 0) {
    uVar6 = 0;
    do {
      puVar7 = *(undefined8 **)(*(long *)(lVar9 + 0x50) + uVar6 * 8);
      pcVar10 = (char *)*puVar7;
      local_b8 = "";
      if (pcVar10 != (char *)0x0) {
        local_b8 = pcVar10;
      }
      local_b0 = (undefined1 *)CONCAT44(local_b0._4_4_,*(undefined4 *)(pcVar10 + -4));
      puVar8 = (undefined4 *)puVar7[1];
      local_1a8 = &DAT_002bc31a;
      if (puVar8 != (undefined4 *)0x0) {
        local_1a8 = puVar8;
      }
      local_1a0 = puVar8[-1];
                    /* try { // try from 01105580 to 0110558b has its CatchHandler @ 01105898 */
      FUN_008c07b0(&local_1c8,&local_1a8);
                    /* try { // try from 0110558c to 0110559b has its CatchHandler @ 01105884 */
      FUN_0104efc8(&local_e0,&local_b8,&local_1c8);
                    /* try { // try from 0110559c to 011055a3 has its CatchHandler @ 01105880 */
      FUN_01096c14(&local_1c8);
      uVar6 = uVar6 + 1;
      lVar9 = *(long *)(*(long *)(param_1 + 0x1f8) + (long)*(int *)(param_1 + 0x200) * 0x10 + -0x10)
      ;
    } while (uVar6 != *(uint *)(lVar9 + 0x58));
  }
  local_1b8 = local_d8;
  uStack_118 = 0x2c680e;
  local_112 = 0;
  uStack_110 = 5;
  local_1c8 = 3;
  local_b8 = (char *)0x0;
  local_1c0 = local_e0;
  local_e0 = 0;
  local_b0 = (undefined1 *)0x0;
  local_d8 = 0;
  FUN_006772d4(&local_b8);
                    /* try { // try from 0110560c to 0110561b has its CatchHandler @ 01105764 */
  FUN_008bee48(&local_60,&uStack_118,&local_1c8);
                    /* try { // try from 0110561c to 01105623 has its CatchHandler @ 01105760 */
  FUN_01096c14(&local_1c8);
  FUN_006772d4(&local_e0);
  local_e0 = (long)&local_d8 + 4;
  local_d8 = 0;
                    /* try { // try from 01105638 to 0110566f has its CatchHandler @ 01105844 */
  puVar7 = (undefined8 *)FUN_0121d138(&local_e0,0x20,3);
  local_b8 = "";
  if ((char *)*puVar7 != (char *)0x0) {
    local_b8 = (char *)*puVar7;
  }
  local_b0._0_4_ = *(undefined4 *)(puVar7 + 1);
  FUN_010992a8(&local_1c8,&local_60,&local_b8);
  FUN_0121c4d4(&local_e0);
  local_b8 = "";
  if ((char *)CONCAT44(uStack_1c4,local_1c8) != (char *)0x0) {
    local_b8 = (char *)CONCAT44(uStack_1c4,local_1c8);
  }
  local_b0 = (undefined1 *)CONCAT44(local_b0._4_4_,(undefined4)local_1c0);
                    /* try { // try from 01105694 to 0110569b has its CatchHandler @ 01105748 */
  FUN_0070e558(param_1 + 0x208,&local_b8);
  FUN_0121c4d4(&local_1b8);
  FUN_0121c4d4(&local_1c8);
  FUN_006772d4(&local_60);
  return;
}

