// rea decompile_all
// name: FUN_009826d4
// address: 0x9826d4
// body: available
// range: 0x9826d4-0x982f83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009826d4(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  long lVar5;
  char *local_198;
  uint local_190;
  char *local_188;
  uint local_180;
  undefined4 *local_178;
  uint local_170;
  undefined4 *local_168;
  uint local_160;
  undefined4 *local_158;
  uint local_150;
  undefined4 *local_148;
  uint local_140;
  char *local_138;
  uint local_130;
  char *local_128;
  uint local_120;
  char *local_118;
  uint local_110;
  char *local_108;
  uint local_100;
  char *local_f8;
  uint local_f0;
  char *local_e8;
  uint local_e0;
  char *local_d8;
  uint local_d0;
  char *local_c8;
  uint local_c0;
  char *local_b8;
  uint local_b0;
  undefined4 *local_a8;
  undefined4 local_a0;
  char *local_98;
  undefined4 local_90;
  undefined4 *local_88;
  undefined4 local_80;
  char *local_78;
  undefined4 local_70;
  
  *(undefined4 *)(param_1 + 1) = 0;
  local_78 = "(1=1)";
  local_70 = 5;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
                    /* try { // try from 00982724 to 0098272f has its CatchHandler @ 009830fc */
  FUN_0121cc9c(param_1,&local_78);
  if (*(int *)(param_3 + 0xb) != 0) {
                    /* try { // try from 0098273c to 00982743 has its CatchHandler @ 009830f8 */
    FUN_0098b1c8(&local_78,param_3 + 10);
    local_90 = 0x18;
    local_98 = " AND %{}eventId IN (%{})";
                    /* try { // try from 00982758 to 0098276b has its CatchHandler @ 009830f4 */
    FUN_0098f738(&local_88,&local_98,param_4,&local_78);
    local_a8 = &DAT_002bc31a;
    if (local_88 != (undefined4 *)0x0) {
      local_a8 = local_88;
    }
    local_a0 = local_80;
                    /* try { // try from 0098278c to 00982797 has its CatchHandler @ 009830e4 */
    FUN_0121d03c(param_1,&local_a8);
    FUN_0121c4d4(&local_88);
    FUN_0121c4d4(&local_78);
  }
  if (*(char *)((long)param_3 + 0x2f) == '\0') {
                    /* try { // try from 009827c4 to 009827d3 has its CatchHandler @ 009830a8 */
    FUN_00980d2c((double)param_3[4] + -0.0001,&local_78," AND %stimestamp >= \"%.15g\" ",*param_4);
    local_b8 = local_78;
    if (local_78 == (char *)0x0) {
      local_b0 = 0;
      local_b8 = "";
    }
    else {
                    /* try { // try from 009827dc to 009827e7 has its CatchHandler @ 00982fa4 */
      local_b0 = __strlen_chk(local_78,0xffffffffffffffff);
      local_b0 = local_b0 & ((int)local_b0 >> 0x1f ^ 0xffffffffU);
    }
                    /* try { // try from 00982804 to 0098280f has its CatchHandler @ 00983094 */
    FUN_0121d03c(param_1,&local_b8);
                    /* try { // try from 00982814 to 00982817 has its CatchHandler @ 00983090 */
    FUN_00fb00a0(local_78);
  }
  if (*(char *)((long)param_3 + 0x3f) == '\0') {
                    /* try { // try from 00982834 to 00982843 has its CatchHandler @ 0098308c */
    FUN_00980d2c((double)param_3[6] + 0.0001,&local_78," AND %stimestamp > \"%.15g\" ",*param_4);
    local_c8 = local_78;
    if (local_78 == (char *)0x0) {
      local_c0 = 0;
      local_c8 = "";
    }
    else {
                    /* try { // try from 0098284c to 00982857 has its CatchHandler @ 00982fa0 */
      local_c0 = __strlen_chk(local_78,0xffffffffffffffff);
      local_c0 = local_c0 & ((int)local_c0 >> 0x1f ^ 0xffffffffU);
    }
                    /* try { // try from 00982874 to 0098287f has its CatchHandler @ 00983078 */
    FUN_0121d03c(param_1,&local_c8);
                    /* try { // try from 00982884 to 00982887 has its CatchHandler @ 00983074 */
    FUN_00fb00a0(local_78);
  }
  if (*(char *)((long)param_3 + 0x4f) == '\0') {
                    /* try { // try from 009828a4 to 009828b3 has its CatchHandler @ 00983070 */
    FUN_00980d2c((double)param_3[8] + -0.0001,&local_78," AND %stimestamp < \"%.15g\" ",*param_4);
    local_d8 = local_78;
    if (local_78 == (char *)0x0) {
      local_d0 = 0;
      local_d8 = "";
    }
    else {
                    /* try { // try from 009828bc to 009828c7 has its CatchHandler @ 00982f9c */
      local_d0 = __strlen_chk(local_78,0xffffffffffffffff);
      local_d0 = local_d0 & ((int)local_d0 >> 0x1f ^ 0xffffffffU);
    }
                    /* try { // try from 009828e4 to 009828ef has its CatchHandler @ 0098305c */
    FUN_0121d03c(param_1,&local_d8);
                    /* try { // try from 009828f4 to 009828f7 has its CatchHandler @ 00983058 */
    FUN_00fb00a0(local_78);
  }
  if (*(char *)((long)param_3 + 0x17) == '\0') {
                    /* try { // try from 00982908 to 00982917 has its CatchHandler @ 00983054 */
    FUN_00980d2c(&local_78," AND %sstreamKey=\'%q\' ",*param_4,*param_3);
    local_e8 = local_78;
    if (local_78 == (char *)0x0) {
      local_e0 = 0;
      local_e8 = "";
    }
    else {
                    /* try { // try from 00982920 to 0098292b has its CatchHandler @ 00982f98 */
      local_e0 = __strlen_chk(local_78,0xffffffffffffffff);
      local_e0 = local_e0 & ((int)local_e0 >> 0x1f ^ 0xffffffffU);
    }
                    /* try { // try from 00982948 to 00982953 has its CatchHandler @ 00983040 */
    FUN_0121d03c(param_1,&local_e8);
                    /* try { // try from 00982958 to 0098295b has its CatchHandler @ 0098303c */
    FUN_00fb00a0(local_78);
  }
  if (*(char *)((long)param_3 + 0x1f) == '\0') {
                    /* try { // try from 0098296c to 0098297b has its CatchHandler @ 00983038 */
    FUN_00980d2c(&local_78," AND %seventType=%d ",*param_4,*(undefined4 *)(param_3 + 3));
    local_f8 = local_78;
    if (local_78 == (char *)0x0) {
      local_f0 = 0;
      local_f8 = "";
    }
    else {
                    /* try { // try from 00982984 to 0098298f has its CatchHandler @ 00982f94 */
      local_f0 = __strlen_chk(local_78,0xffffffffffffffff);
      local_f0 = local_f0 & ((int)local_f0 >> 0x1f ^ 0xffffffffU);
    }
                    /* try { // try from 009829ac to 009829b7 has its CatchHandler @ 00983024 */
    FUN_0121d03c(param_1,&local_f8);
                    /* try { // try from 009829bc to 009829bf has its CatchHandler @ 00983020 */
    FUN_00fb00a0(local_78);
  }
  if (*(char *)((long)param_3 + 0x77) == '\0') {
                    /* try { // try from 009829d0 to 009829df has its CatchHandler @ 0098301c */
    FUN_00980d2c(&local_78," AND %saccountId=\'%q\' ",*param_4,param_3[0xc]);
    local_108 = local_78;
    if (local_78 == (char *)0x0) {
      local_100 = 0;
      local_108 = "";
    }
    else {
                    /* try { // try from 009829e8 to 009829f3 has its CatchHandler @ 00982f90 */
      local_100 = __strlen_chk(local_78,0xffffffffffffffff);
      local_100 = local_100 & ((int)local_100 >> 0x1f ^ 0xffffffffU);
    }
                    /* try { // try from 00982a10 to 00982a1b has its CatchHandler @ 00983008 */
    FUN_0121d03c(param_1,&local_108);
                    /* try { // try from 00982a20 to 00982a23 has its CatchHandler @ 00983004 */
    FUN_00fb00a0(local_78);
  }
  if (*(char *)((long)param_3 + 0x7f) == '\0') {
                    /* try { // try from 00982a34 to 00982a43 has its CatchHandler @ 00983000 */
    FUN_00980d2c(&local_78," AND (%sdirection & %d) != 0 ",*param_4,*(undefined4 *)(param_3 + 0xf));
    local_118 = local_78;
    if (local_78 == (char *)0x0) {
      local_110 = 0;
      local_118 = "";
    }
    else {
                    /* try { // try from 00982a4c to 00982a57 has its CatchHandler @ 00982f8c */
      local_110 = __strlen_chk(local_78,0xffffffffffffffff);
      local_110 = local_110 & ((int)local_110 >> 0x1f ^ 0xffffffffU);
    }
                    /* try { // try from 00982a74 to 00982a7f has its CatchHandler @ 00982fec */
    FUN_0121d03c(param_1,&local_118);
                    /* try { // try from 00982a84 to 00982a87 has its CatchHandler @ 00982fe8 */
    FUN_00fb00a0(local_78);
  }
  if (*(char *)((long)param_3 + 0x81) == '\0') {
                    /* try { // try from 00982a98 to 00982aa7 has its CatchHandler @ 00982fe4 */
    FUN_00980d2c(&local_78," AND %shidden=%d ",*param_4,*(undefined1 *)(param_3 + 0x10));
    local_128 = local_78;
    if (local_78 == (char *)0x0) {
      local_120 = 0;
      local_128 = "";
    }
    else {
                    /* try { // try from 00982ab0 to 00982abb has its CatchHandler @ 00982f88 */
      local_120 = __strlen_chk(local_78,0xffffffffffffffff);
      local_120 = local_120 & ((int)local_120 >> 0x1f ^ 0xffffffffU);
    }
                    /* try { // try from 00982ad8 to 00982ae3 has its CatchHandler @ 00982fd0 */
    FUN_0121d03c(param_1,&local_128);
                    /* try { // try from 00982ae8 to 00982aeb has its CatchHandler @ 00982fcc */
    FUN_00fb00a0(local_78);
  }
  if (*(char *)((long)param_3 + 0x83) == '\0') {
                    /* try { // try from 00982afc to 00982b0b has its CatchHandler @ 00982fc8 */
    FUN_00980d2c(&local_78," AND %sunread=%d ",*param_4,*(undefined1 *)((long)param_3 + 0x82));
    local_138 = local_78;
    if (local_78 == (char *)0x0) {
      local_130 = 0;
      local_138 = "";
    }
    else {
                    /* try { // try from 00982b14 to 00982b1f has its CatchHandler @ 00982f84 */
      local_130 = __strlen_chk(local_78,0xffffffffffffffff);
      local_130 = local_130 & ((int)local_130 >> 0x1f ^ 0xffffffffU);
    }
                    /* try { // try from 00982b3c to 00982b47 has its CatchHandler @ 00982fac */
    FUN_0121d03c(param_1,&local_138);
                    /* try { // try from 00982b4c to 00982b4f has its CatchHandler @ 00982fa8 */
    FUN_00fb00a0(local_78);
  }
  if (*(int *)(param_3 + 0x12) != 0) {
    lVar5 = (long)*(int *)(param_3 + 0x12) << 5;
    lVar1 = param_3[0x11] + 0x10;
    do {
      local_88 = (undefined4 *)0x0;
      if (*(int *)(lVar1 + 8) == 0) {
                    /* try { // try from 00982bc8 to 00982bd3 has its CatchHandler @ 0098310c */
        FUN_00980e08(&local_88,
                     " AND (SELECT COUNT(*) FROM EventAttributes a WHERE a.eventId=%seventId AND a.key=\'%q\') != 0 "
                     ,*param_4,*(undefined8 *)(lVar1 + -0x10));
      }
      else {
        uVar2 = *param_4;
        uVar4 = *(undefined8 *)(lVar1 + -0x10);
                    /* try { // try from 00982b90 to 00982b9b has its CatchHandler @ 00983188 */
        FUN_00984960(&local_78,lVar1);
                    /* try { // try from 00982ba0 to 00982bb3 has its CatchHandler @ 00983178 */
        FUN_00980e08(&local_88,
                     " AND (SELECT COUNT(*) FROM EventAttributes a WHERE a.eventId=%seventId AND a.key=\'%q\' AND %s) != 0 "
                     ,uVar2,uVar4,local_78);
        FUN_0121c4d4(&local_78);
      }
      puVar3 = local_88;
      if (local_88 == (undefined4 *)0x0) {
        local_140 = 0;
        puVar3 = &DAT_002bc31a;
      }
      else {
                    /* try { // try from 00982bdc to 00982be7 has its CatchHandler @ 00983174 */
        local_140 = __strlen_chk(local_88,0xffffffffffffffff);
        local_140 = local_140 & ((int)local_140 >> 0x1f ^ 0xffffffffU);
      }
                    /* try { // try from 00982c00 to 00982c0b has its CatchHandler @ 009831b8 */
      local_148 = puVar3;
      FUN_0121d03c(param_1,&local_148);
                    /* try { // try from 00982c10 to 00982c13 has its CatchHandler @ 009831b4 */
      FUN_00fb00a0(local_88);
      lVar5 = lVar5 + -0x20;
      lVar1 = lVar1 + 0x20;
    } while (lVar5 != 0);
  }
  if (*(int *)(param_3 + 0x16) != 0) {
    lVar5 = (long)*(int *)(param_3 + 0x16) << 5;
    lVar1 = param_3[0x15] + 0x10;
    do {
      local_88 = (undefined4 *)0x0;
      uVar2 = *param_4;
      uVar4 = *(undefined8 *)(lVar1 + -0x10);
      if (*(int *)(lVar1 + 8) == 0) {
                    /* try { // try from 00982c88 to 00982c93 has its CatchHandler @ 00983108 */
        FUN_00984960(&local_78,lVar1);
                    /* try { // try from 00982c98 to 00982cab has its CatchHandler @ 00983104 */
        FUN_00980e08(&local_88,
                     " AND (SELECT COUNT(*) FROM EventAttachmentAttributes a, EventAttachments ea WHERE ea.eventId=%seventId AND a.eventAttachmentId=ea.eventAttachmentId AND a.key=\'%q\') != 0 "
                     ,uVar2,uVar4,local_78);
      }
      else {
                    /* try { // try from 00982c60 to 00982c6b has its CatchHandler @ 00983170 */
        FUN_00984960(&local_78,lVar1);
                    /* try { // try from 00982c70 to 00982c83 has its CatchHandler @ 00983160 */
        FUN_00980e08(&local_88,
                     " AND (SELECT COUNT(*) FROM EventAttachmentAttributes a, EventAttachments ea WHERE ea.eventId=%seventId AND a.eventAttachmentId=ea.eventAttachmentId AND a.key=\'%q\' AND %s) != 0 "
                     ,uVar2,uVar4,local_78);
      }
      FUN_0121c4d4(&local_78);
      puVar3 = local_88;
      if (local_88 == (undefined4 *)0x0) {
        local_150 = 0;
        puVar3 = &DAT_002bc31a;
      }
      else {
                    /* try { // try from 00982cbc to 00982cc7 has its CatchHandler @ 0098315c */
        local_150 = __strlen_chk(local_88,0xffffffffffffffff);
        local_150 = local_150 & ((int)local_150 >> 0x1f ^ 0xffffffffU);
      }
                    /* try { // try from 00982ce0 to 00982ceb has its CatchHandler @ 009831a4 */
      local_158 = puVar3;
      FUN_0121d03c(param_1,&local_158);
                    /* try { // try from 00982cf0 to 00982cf3 has its CatchHandler @ 009831a0 */
      FUN_00fb00a0(local_88);
      lVar5 = lVar5 + -0x20;
      lVar1 = lVar1 + 0x20;
    } while (lVar5 != 0);
  }
  if (*(int *)(param_3 + 0x18) != 0) {
    lVar5 = (long)*(int *)(param_3 + 0x18) << 5;
    lVar1 = param_3[0x17] + 0x10;
    do {
      if (*(int *)(lVar1 + 8) != 0) {
        uVar2 = *param_4;
        uVar4 = *(undefined8 *)(lVar1 + -0x10);
                    /* try { // try from 00982d44 to 00982d4f has its CatchHandler @ 00983154 */
        FUN_00984b78(&local_78,lVar1);
                    /* try { // try from 00982d54 to 00982d67 has its CatchHandler @ 00983144 */
        FUN_00980d2c(&local_88,
                     " AND (SELECT COUNT(*) FROM EventAttachmentAttributes a, EventAttachments ea WHERE ea.eventId=%seventId AND a.eventAttachmentId=ea.eventAttachmentId AND a.key=\'%q\' AND %s) != 0 "
                     ,uVar2,uVar4,local_78);
        FUN_0121c4d4(&local_78);
        puVar3 = local_88;
        if (local_88 == (undefined4 *)0x0) {
          local_160 = 0;
          puVar3 = &DAT_002bc31a;
        }
        else {
                    /* try { // try from 00982d78 to 00982d83 has its CatchHandler @ 00983110 */
          local_160 = __strlen_chk(local_88,0xffffffffffffffff);
          local_160 = local_160 & ((int)local_160 >> 0x1f ^ 0xffffffffU);
        }
                    /* try { // try from 00982d9c to 00982da7 has its CatchHandler @ 00983130 */
        local_168 = puVar3;
        FUN_0121d03c(param_1,&local_168);
                    /* try { // try from 00982dac to 00982daf has its CatchHandler @ 0098312c */
        FUN_00fb00a0(local_88);
      }
      lVar5 = lVar5 + -0x20;
      lVar1 = lVar1 + 0x20;
    } while (lVar5 != 0);
  }
  if (*(int *)(param_3 + 0x14) != 0) {
    lVar5 = (long)*(int *)(param_3 + 0x14) << 5;
    lVar1 = param_3[0x13] + 0x10;
    do {
      local_88 = (undefined4 *)0x0;
      if (*(int *)(lVar1 + 8) == 0) {
                    /* try { // try from 00982e2c to 00982e37 has its CatchHandler @ 00983100 */
        FUN_00980e08(&local_88,
                     " AND (SELECT COUNT(*) FROM EventAttributes a WHERE a.eventId=%seventId AND a.key=\'%q\') == 0 "
                     ,*param_4,*(undefined8 *)(lVar1 + -0x10));
      }
      else {
        uVar2 = *param_4;
        uVar4 = *(undefined8 *)(lVar1 + -0x10);
                    /* try { // try from 00982df4 to 00982dff has its CatchHandler @ 00983128 */
        FUN_00984960(&local_78,lVar1);
                    /* try { // try from 00982e04 to 00982e17 has its CatchHandler @ 00983118 */
        FUN_00980e08(&local_88,
                     " AND (SELECT COUNT(*) FROM EventAttributes a WHERE a.eventId=%seventId AND a.key=\'%q\' AND %s) == 0 "
                     ,uVar2,uVar4,local_78);
        FUN_0121c4d4(&local_78);
      }
      puVar3 = local_88;
      if (local_88 == (undefined4 *)0x0) {
        local_170 = 0;
        puVar3 = &DAT_002bc31a;
      }
      else {
                    /* try { // try from 00982e40 to 00982e4b has its CatchHandler @ 00983114 */
        local_170 = __strlen_chk(local_88,0xffffffffffffffff);
        local_170 = local_170 & ((int)local_170 >> 0x1f ^ 0xffffffffU);
      }
                    /* try { // try from 00982e64 to 00982e6f has its CatchHandler @ 00983190 */
      local_178 = puVar3;
      FUN_0121d03c(param_1,&local_178);
                    /* try { // try from 00982e74 to 00982e77 has its CatchHandler @ 0098318c */
      FUN_00fb00a0(local_88);
      lVar5 = lVar5 + -0x20;
      lVar1 = lVar1 + 0x20;
    } while (lVar5 != 0);
  }
  if (*(int *)(param_3 + 0x1a) != 0) {
    local_78 = (char *)0x0;
    uVar2 = param_3[0x19];
                    /* try { // try from 00982e98 to 00982eaf has its CatchHandler @ 009830d0 */
    FUN_00980e08(&local_78,
                 " AND (SELECT COUNT(*) FROM RemoteUsers u WHERE u.eventId=%seventId AND (genericUri LIKE \'%q%%\' OR transportUri LIKE \'%q%%\' OR displayName LIKE \'%q%%\')) > 0 "
                 ,*param_4,uVar2,uVar2,uVar2);
    local_188 = local_78;
    if (local_78 == (char *)0x0) {
      local_180 = 0;
      local_188 = "";
    }
    else {
                    /* try { // try from 00982eb8 to 00982ec3 has its CatchHandler @ 00982fc4 */
      local_180 = __strlen_chk(local_78,0xffffffffffffffff);
      local_180 = local_180 & ((int)local_180 >> 0x1f ^ 0xffffffffU);
    }
                    /* try { // try from 00982ee0 to 00982eeb has its CatchHandler @ 009830cc */
    FUN_0121d03c(param_1,&local_188);
                    /* try { // try from 00982ef0 to 00982ef3 has its CatchHandler @ 009830c8 */
    FUN_00fb00a0(local_78);
  }
  if (*(int *)(param_3 + 0x1c) != 0) {
    local_78 = (char *)0x0;
    uVar2 = param_3[0x1b];
                    /* try { // try from 00982f08 to 00982f1f has its CatchHandler @ 009830b4 */
    FUN_00980e08(&local_78,
                 " AND (SELECT COUNT(*) FROM RemoteUsers u WHERE u.eventId=%seventId AND (genericUri LIKE \'%%%q%%\' OR transportUri LIKE \'%%%q%%\' OR displayName LIKE \'%%%q%%\')) > 0 "
                 ,*param_4,uVar2,uVar2,uVar2);
    local_198 = local_78;
    if (local_78 == (char *)0x0) {
      local_190 = 0;
      local_198 = "";
    }
    else {
                    /* try { // try from 00982f28 to 00982f33 has its CatchHandler @ 00982fc0 */
      local_190 = __strlen_chk(local_78,0xffffffffffffffff);
      local_190 = local_190 & ((int)local_190 >> 0x1f ^ 0xffffffffU);
    }
                    /* try { // try from 00982f50 to 00982f5b has its CatchHandler @ 009830b0 */
    FUN_0121d03c(param_1,&local_198);
                    /* try { // try from 00982f60 to 00982f63 has its CatchHandler @ 009830ac */
    FUN_00fb00a0(local_78);
  }
  return;
}

