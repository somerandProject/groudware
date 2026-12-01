// rea decompile_all
// name: FUN_00986a38
// address: 0x986a38
// body: available
// range: 0x986a38-0x9873c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00986a38(undefined8 param_1,long param_2,long *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined1 **ppuVar7;
  undefined8 uVar8;
  long lVar9;
  char *local_238;
  undefined4 local_230;
  char *local_228;
  undefined4 local_220;
  undefined1 **local_218;
  uint local_210;
  undefined1 **local_208;
  uint local_200;
  undefined4 *local_1f8;
  uint local_1f0;
  undefined1 **local_1e8;
  undefined1 *local_1e0;
  undefined4 local_1d8;
  undefined1 *local_1d0;
  undefined4 local_1c8;
  undefined1 local_1c4 [4];
  void *local_1c0;
  undefined8 local_1b8;
  undefined1 *local_1b0;
  undefined4 local_1a8;
  undefined1 local_1a4 [4];
  undefined4 local_1a0;
  void *local_198;
  undefined8 uStack_190;
  void *local_188;
  undefined8 uStack_180;
  undefined4 local_178;
  undefined *local_170;
  undefined4 local_168;
  undefined1 **local_160;
  uint local_158;
  undefined4 *local_150;
  undefined4 local_148;
  undefined1 **local_140;
  undefined4 local_138 [4];
  undefined1 *local_128;
  undefined4 local_120;
  undefined1 local_11c [4];
  undefined4 *local_118;
  undefined4 local_110;
  undefined1 **local_108;
  uint local_100;
  undefined1 **local_f8;
  uint local_f0;
  undefined1 **local_e8;
  uint local_e0;
  undefined4 *local_d8;
  undefined4 local_d0;
  char *local_c8;
  undefined4 local_c0;
  undefined1 **local_b8;
  uint local_b0;
  undefined4 *local_a8;
  undefined4 local_a0;
  char *local_98;
  undefined4 local_90;
  undefined4 *local_88;
  undefined4 local_80;
  
  local_1e8 = (undefined1 **)&DAT_002aa829;
  local_1e0 = (undefined1 *)CONCAT44(local_1e0._4_4_,1);
  FUN_0121c414(param_1,&local_1e8);
  if ((int)param_3[1] != 0) {
    local_98 = " AND (";
    local_90 = 6;
                    /* try { // try from 00986ab0 to 00986abb has its CatchHandler @ 00987484 */
    FUN_0121d03c(param_1,&local_98);
    local_138[0] = 4;
    local_140 = (undefined1 **)&DAT_0027ea00;
                    /* try { // try from 00986ad0 to 00986adb has its CatchHandler @ 00987480 */
    FUN_0121c414(&local_88,&local_140);
    local_1e8 = &local_1d0;
                    /* try { // try from 00986af0 to 00986b03 has its CatchHandler @ 00987470 */
    FUN_0121c350(&local_1e0,&local_88,0,0x7fffffff);
    local_1d0 = local_1c4;
    local_1c8 = 0;
    local_1c4[0] = 0;
    FUN_0121c4d4(&local_88);
    if (0 < (int)param_3[1]) {
      lVar9 = 0;
      lVar5 = 0;
      do {
        local_a0 = *(undefined4 *)(local_1e8 + 1);
        local_a8 = &DAT_002bc31a;
        if ((undefined4 *)*local_1e8 != (undefined4 *)0x0) {
          local_a8 = (undefined4 *)*local_1e8;
        }
                    /* try { // try from 00986b58 to 00986b63 has its CatchHandler @ 0098754c */
        local_1e8 = &local_1e0;
        FUN_0121d03c(param_1,&local_a8);
                    /* try { // try from 00986b70 to 00986b7b has its CatchHandler @ 00987548 */
        FUN_00980d2c(&local_140,"%sstreamKey=\'%q\'",*param_4,*(undefined8 *)(*param_3 + lVar9));
        ppuVar7 = local_140;
        if (local_140 == (undefined1 **)0x0) {
          local_b0 = 0;
          ppuVar7 = (undefined1 **)&DAT_002bc31a;
        }
        else {
                    /* try { // try from 00986b84 to 00986b8f has its CatchHandler @ 0098749c */
          local_b0 = __strlen_chk(local_140,0xffffffffffffffff);
          local_b0 = local_b0 & ((int)local_b0 >> 0x1f ^ 0xffffffffU);
        }
                    /* try { // try from 00986ba8 to 00986bb3 has its CatchHandler @ 00987534 */
        local_b8 = ppuVar7;
        FUN_0121d03c(param_1,&local_b8);
                    /* try { // try from 00986bb8 to 00986bbb has its CatchHandler @ 00987530 */
        FUN_00fb00a0(local_140);
        lVar5 = lVar5 + 1;
        lVar9 = lVar9 + 0x10;
      } while (lVar5 < (int)param_3[1]);
    }
                    /* try { // try from 00986bd0 to 00986bdf has its CatchHandler @ 0098746c */
    FUN_0121d138(param_1,0x29,1);
    FUN_0121c4d4(&local_1d0);
    FUN_0121c4d4(&local_1e0);
  }
  if ((int)param_3[3] != 0) {
    local_c8 = " AND (";
    local_c0 = 6;
                    /* try { // try from 00986c14 to 00986c1f has its CatchHandler @ 00987468 */
    FUN_0121d03c(param_1,&local_c8);
    local_138[0] = 5;
    local_140 = (undefined1 **)0x29f335;
                    /* try { // try from 00986c34 to 00986c3f has its CatchHandler @ 00987464 */
    FUN_0121c414(&local_88,&local_140);
    local_1e8 = &local_1d0;
                    /* try { // try from 00986c50 to 00986c63 has its CatchHandler @ 00987460 */
    FUN_0121c350(&local_1e0,&local_88,0,0x7fffffff);
    local_1d0 = local_1c4;
    local_1c8 = 0;
    local_1c4[0] = 0;
    FUN_0121c4d4(&local_88);
    if (0 < (int)param_3[3]) {
      lVar9 = 0;
      lVar5 = 0;
      do {
        local_d0 = *(undefined4 *)(local_1e8 + 1);
        local_d8 = &DAT_002bc31a;
        if ((undefined4 *)*local_1e8 != (undefined4 *)0x0) {
          local_d8 = (undefined4 *)*local_1e8;
        }
                    /* try { // try from 00986cb8 to 00986cc3 has its CatchHandler @ 0098752c */
        local_1e8 = &local_1e0;
        FUN_0121d03c(param_1,&local_d8);
                    /* try { // try from 00986cd0 to 00986cdb has its CatchHandler @ 00987528 */
        FUN_00980d2c(&local_140,"%sstreamKey!=\'%q\'",*param_4,*(undefined8 *)(param_3[2] + lVar9));
        ppuVar7 = local_140;
        if (local_140 == (undefined1 **)0x0) {
          local_e0 = 0;
          ppuVar7 = (undefined1 **)&DAT_002bc31a;
        }
        else {
                    /* try { // try from 00986ce4 to 00986cef has its CatchHandler @ 00987498 */
          local_e0 = __strlen_chk(local_140,0xffffffffffffffff);
          local_e0 = local_e0 & ((int)local_e0 >> 0x1f ^ 0xffffffffU);
        }
                    /* try { // try from 00986d08 to 00986d13 has its CatchHandler @ 00987514 */
        local_e8 = ppuVar7;
        FUN_0121d03c(param_1,&local_e8);
                    /* try { // try from 00986d18 to 00986d1b has its CatchHandler @ 00987510 */
        FUN_00fb00a0(local_140);
        lVar5 = lVar5 + 1;
        lVar9 = lVar9 + 0x10;
      } while (lVar5 < (int)param_3[3]);
    }
                    /* try { // try from 00986d30 to 00986d3f has its CatchHandler @ 0098745c */
    FUN_0121d138(param_1,0x29,1);
    FUN_0121c4d4(&local_1d0);
    FUN_0121c4d4(&local_1e0);
  }
  if (*(char *)((long)param_3 + 0x2f) == '\0') {
                    /* try { // try from 00986d64 to 00986d73 has its CatchHandler @ 0098742c */
    FUN_00980d2c(param_3[4],&local_1e8," AND %slastEventTimestamp > \'%.15g\' ",*param_4);
    local_f8 = local_1e8;
    if (local_1e8 == (undefined1 **)0x0) {
      local_f0 = 0;
      local_f8 = (undefined1 **)&DAT_002bc31a;
    }
    else {
                    /* try { // try from 00986d7c to 00986d87 has its CatchHandler @ 009873d0 */
      local_f0 = __strlen_chk(local_1e8,0xffffffffffffffff);
      local_f0 = local_f0 & ((int)local_f0 >> 0x1f ^ 0xffffffffU);
    }
                    /* try { // try from 00986da4 to 00986daf has its CatchHandler @ 00987418 */
    FUN_0121d03c(param_1,&local_f8);
                    /* try { // try from 00986db4 to 00986db7 has its CatchHandler @ 00987414 */
    FUN_00fb00a0(local_1e8);
  }
  if (*(char *)((long)param_3 + 0x3f) == '\0') {
                    /* try { // try from 00986dc8 to 00986dd7 has its CatchHandler @ 00987410 */
    FUN_00980d2c(param_3[6],&local_1e8," AND %slastEventTimestamp < \'%.15g\' ",*param_4);
    local_108 = local_1e8;
    if (local_1e8 == (undefined1 **)0x0) {
      local_100 = 0;
      local_108 = (undefined1 **)&DAT_002bc31a;
    }
    else {
                    /* try { // try from 00986de0 to 00986deb has its CatchHandler @ 009873cc */
      local_100 = __strlen_chk(local_1e8,0xffffffffffffffff);
      local_100 = local_100 & ((int)local_100 >> 0x1f ^ 0xffffffffU);
    }
                    /* try { // try from 00986e08 to 00986e13 has its CatchHandler @ 009873fc */
    FUN_0121d03c(param_1,&local_108);
                    /* try { // try from 00986e18 to 00986e1b has its CatchHandler @ 009873f8 */
    FUN_00fb00a0(local_1e8);
  }
  if ((int)param_3[9] != 0) {
    local_1e0._0_4_ = 0x39;
    local_1e8 = (undefined1 **)0x29f360;
                    /* try { // try from 00986e38 to 00986e43 has its CatchHandler @ 00987458 */
    FUN_0121c414(&local_118,&local_1e8);
    local_1e0 = (undefined1 *)CONCAT44(local_1e0._4_4_,1);
    local_1e8 = (undefined1 **)&DAT_0028a274;
                    /* try { // try from 00986e58 to 00986e63 has its CatchHandler @ 00987450 */
    FUN_0121c414(&local_88,&local_1e8);
    local_140 = &local_128;
                    /* try { // try from 00986e74 to 00986e87 has its CatchHandler @ 00987444 */
    FUN_0121c350(local_138,&local_88,0,0x7fffffff);
    local_128 = local_11c;
    local_120 = 0;
    local_11c[0] = 0;
    FUN_0121c4d4(&local_88);
    if (0 < (int)param_3[9]) {
      lVar9 = 0;
      lVar5 = 0;
      do {
        local_148 = *(undefined4 *)(local_140 + 1);
        local_150 = &DAT_002bc31a;
        if ((undefined4 *)*local_140 != (undefined4 *)0x0) {
          local_150 = (undefined4 *)*local_140;
        }
                    /* try { // try from 00986edc to 00986ee7 has its CatchHandler @ 009874ec */
        local_140 = (undefined1 **)local_138;
        FUN_0121d03c(&local_118,&local_150);
                    /* try { // try from 00986ef0 to 00986efb has its CatchHandler @ 009874e8 */
        FUN_00980d2c(&local_1e8,&DAT_002c0250,*(undefined8 *)(param_3[8] + lVar9));
        ppuVar7 = local_1e8;
        if (local_1e8 == (undefined1 **)0x0) {
          local_158 = 0;
          ppuVar7 = (undefined1 **)&DAT_002bc31a;
        }
        else {
                    /* try { // try from 00986f04 to 00986f0f has its CatchHandler @ 00987494 */
          local_158 = __strlen_chk(local_1e8,0xffffffffffffffff);
          local_158 = local_158 & ((int)local_158 >> 0x1f ^ 0xffffffffU);
        }
                    /* try { // try from 00986f28 to 00986f33 has its CatchHandler @ 009874d4 */
        local_160 = ppuVar7;
        FUN_0121d03c(&local_118,&local_160);
                    /* try { // try from 00986f38 to 00986f3b has its CatchHandler @ 009874d0 */
        FUN_00fb00a0(local_1e8);
        lVar5 = lVar5 + 1;
        lVar9 = lVar9 + 0x10;
      } while (lVar5 < (int)param_3[9]);
    }
    local_168 = 1;
    local_170 = &DAT_002bf2eb;
                    /* try { // try from 00986f64 to 00986f6f has its CatchHandler @ 00987440 */
    FUN_0121d03c(&local_118,&local_170);
    local_1b0 = local_1a4;
    local_1d0 = (undefined1 *)0x0;
    local_1c0 = (void *)0x0;
    local_1b8 = 0;
    local_1e8 = (undefined1 **)0x0;
    local_1e0 = (undefined1 *)0x0;
    local_1d8 = 0;
    local_1a8 = 0;
    local_88 = &DAT_002bc31a;
    if (local_118 != (undefined4 *)0x0) {
      local_88 = local_118;
    }
    local_1a4[0] = 0;
    local_1a0 = 0;
    uStack_190 = 0;
    local_198 = (void *)0x0;
    uStack_180 = 0;
    local_188 = (void *)0x0;
    local_178 = 0;
    local_80 = local_110;
                    /* try { // try from 00986fc4 to 00986fd7 has its CatchHandler @ 00987430 */
    uVar4 = FUN_00b68814(param_2 + 0xa8,&local_88,&LAB_0098f87c,&local_1e8);
    if ((uVar4 & 1) != 0) {
                    /* try { // try from 00986fe4 to 00986ff3 has its CatchHandler @ 009873ec */
      FUN_00980d2c(&local_88," AND %sstreamKey IN (%s)",*param_4,local_1b0);
      local_1f8 = local_88;
      if (local_88 == (undefined4 *)0x0) {
        local_1f0 = 0;
        local_1f8 = &DAT_002bc31a;
      }
      else {
                    /* try { // try from 00986ffc to 00987007 has its CatchHandler @ 009873c8 */
        local_1f0 = __strlen_chk(local_88,0xffffffffffffffff);
        local_1f0 = local_1f0 & ((int)local_1f0 >> 0x1f ^ 0xffffffffU);
      }
                    /* try { // try from 00987024 to 0098702f has its CatchHandler @ 009873d8 */
      FUN_0121d03c(param_1,&local_1f8);
                    /* try { // try from 00987034 to 00987037 has its CatchHandler @ 009873d4 */
      FUN_00fb00a0(local_88);
    }
    if ((int)uStack_180 != 0) {
      iVar2 = (int)uStack_180 + -1;
      uStack_180 = CONCAT44(uStack_180._4_4_,iVar2);
      FUN_0121c4d4((void *)((long)local_188 + (long)iVar2 * 0x10));
      for (; iVar2 != 0; iVar2 = iVar2 + -1) {
        lVar5 = (long)(int)uStack_180;
        uStack_180._4_4_ = (int)((ulong)uStack_180 >> 0x20);
        uStack_180 = CONCAT44(uStack_180._4_4_,(int)(lVar5 + -1));
        FUN_0121c4d4((void *)((long)local_188 + (lVar5 + -1) * 0x10));
      }
    }
    if (uStack_180._4_4_ != 0) {
      memset(local_188,0,(long)uStack_180._4_4_ << 4);
    }
    if (local_188 != (void *)0x0) {
      operator_delete__(local_188);
    }
    local_188 = (void *)0xffffffffffffffff;
    uStack_180 = 0x3fffffff7fffffff;
    if ((int)uStack_190 != 0) {
      iVar2 = (int)uStack_190 + -1;
      uStack_190 = CONCAT44(uStack_190._4_4_,iVar2);
      FUN_0121c4d4((long)local_198 + (long)iVar2 * 0x18 + 8);
      for (; iVar2 != 0; iVar2 = iVar2 + -1) {
        lVar5 = (long)(int)uStack_190;
        uStack_190._4_4_ = (int)((ulong)uStack_190 >> 0x20);
        uStack_190 = CONCAT44(uStack_190._4_4_,(int)(lVar5 + -1));
        FUN_0121c4d4((long)local_198 + (lVar5 + -1) * 0x18 + 8);
      }
    }
    if (uStack_190._4_4_ != 0) {
      memset(local_198,0,(long)uStack_190._4_4_ * 0x18);
    }
    if (local_198 != (void *)0x0) {
      operator_delete__(local_198);
    }
    uStack_190 = 0x3fffffff7fffffff;
    local_198 = (void *)0xffffffffffffffff;
    FUN_0121c4d4(&local_1b0);
    uVar3 = local_1b8._4_4_;
    lVar5 = (long)(int)local_1b8._4_4_;
    local_1b8 = (ulong)local_1b8._4_4_ << 0x20;
    if (uVar3 != 0) {
      memset(local_1c0,0,lVar5 << 3);
    }
    if (local_1c0 != (void *)0x0) {
      operator_delete__(local_1c0);
    }
    FUN_0121c4d4(&local_128);
    FUN_0121c4d4(local_138);
    FUN_0121c4d4(&local_118);
  }
  if (0 < (int)param_3[0xb]) {
    lVar9 = 0;
    lVar5 = 0;
    do {
      local_140 = (undefined1 **)0x0;
      puVar1 = (undefined8 *)(param_3[10] + lVar9);
      if (*(int *)(puVar1 + 3) == 0) {
                    /* try { // try from 00987200 to 0098720b has its CatchHandler @ 00987490 */
        FUN_00980e08(&local_140,
                     " AND (SELECT COUNT(*) FROM StreamAttributes a WHERE a.streamKey=%sstreamKey AND a.key=\'%q\') != 0 "
                     ,*param_4,*(undefined8 *)(param_3[10] + lVar9));
      }
      else {
        uVar6 = *param_4;
        uVar8 = *puVar1;
                    /* try { // try from 009871cc to 009871d3 has its CatchHandler @ 009874cc */
        FUN_00984960(&local_1e8,puVar1 + 2);
                    /* try { // try from 009871d8 to 009871eb has its CatchHandler @ 009874bc */
        FUN_00980e08(&local_140,
                     " AND (SELECT COUNT(*) FROM StreamAttributes a WHERE a.streamKey=%sstreamKey AND a.key=\'%q\' AND %s) != 0 "
                     ,uVar6,uVar8,local_1e8);
        FUN_0121c4d4(&local_1e8);
      }
      ppuVar7 = local_140;
      if (local_140 == (undefined1 **)0x0) {
        local_200 = 0;
        ppuVar7 = (undefined1 **)&DAT_002bc31a;
      }
      else {
                    /* try { // try from 00987214 to 0098721f has its CatchHandler @ 009874b8 */
        local_200 = __strlen_chk(local_140,0xffffffffffffffff);
        local_200 = local_200 & ((int)local_200 >> 0x1f ^ 0xffffffffU);
      }
                    /* try { // try from 00987238 to 00987243 has its CatchHandler @ 00987580 */
      local_208 = ppuVar7;
      FUN_0121d03c(param_1,&local_208);
                    /* try { // try from 00987248 to 0098724b has its CatchHandler @ 0098757c */
      FUN_00fb00a0(local_140);
      lVar5 = lVar5 + 1;
      lVar9 = lVar9 + 0x20;
    } while (lVar5 < (int)param_3[0xb]);
  }
  if (0 < (int)param_3[0xd]) {
    lVar9 = 0;
    lVar5 = 0;
    do {
      local_140 = (undefined1 **)0x0;
      uVar6 = *param_4;
      if (*(int *)(param_3[10] + lVar9 + 0x18) == 0) {
                    /* try { // try from 009872e8 to 009872f7 has its CatchHandler @ 0098748c */
        FUN_00980e08(&local_140,
                     " AND (SELECT COUNT(*) FROM StreamAttributes a WHERE a.streamKey=%sstreamKey AND a.key=\'%q\') == 0 "
                     ,uVar6,*(undefined8 *)(param_3[0xc] + lVar9));
      }
      else {
        uVar8 = *(undefined8 *)(param_3[10] + lVar9);
                    /* try { // try from 009872b4 to 009872bb has its CatchHandler @ 009874b4 */
        FUN_00984960(&local_1e8,param_3[0xc] + lVar9 + 0x10);
                    /* try { // try from 009872c0 to 009872d3 has its CatchHandler @ 009874a4 */
        FUN_00980e08(&local_140,
                     " AND (SELECT COUNT(*) FROM StreamAttributes a WHERE a.streamKey=%sstreamKey AND a.key=\'%q\' AND %s) == 0 "
                     ,uVar6,uVar8,local_1e8);
        FUN_0121c4d4(&local_1e8);
      }
      ppuVar7 = local_140;
      if (local_140 == (undefined1 **)0x0) {
        local_210 = 0;
        ppuVar7 = (undefined1 **)&DAT_002bc31a;
      }
      else {
                    /* try { // try from 00987300 to 0098730b has its CatchHandler @ 009874a0 */
        local_210 = __strlen_chk(local_140,0xffffffffffffffff);
        local_210 = local_210 & ((int)local_210 >> 0x1f ^ 0xffffffffU);
      }
                    /* try { // try from 00987324 to 0098732f has its CatchHandler @ 0098756c */
      local_218 = ppuVar7;
      FUN_0121d03c(param_1,&local_218);
                    /* try { // try from 00987334 to 00987337 has its CatchHandler @ 00987568 */
      FUN_00fb00a0(local_140);
      lVar5 = lVar5 + 1;
      lVar9 = lVar9 + 0x20;
    } while (lVar5 < (int)param_3[0xd]);
  }
  if ((int)param_3[0xe] == 1) {
    local_220 = 0xd;
    local_228 = " AND isOpen=1";
                    /* try { // try from 00987398 to 009873a3 has its CatchHandler @ 009873f0 */
    FUN_0121d03c(param_1,&local_228);
  }
  else if ((int)param_3[0xe] == 2) {
    local_230 = 0xd;
    local_238 = " AND isOpen=0";
                    /* try { // try from 00987374 to 0098737f has its CatchHandler @ 009873f4 */
    FUN_0121d03c(param_1,&local_238);
  }
  return;
}

