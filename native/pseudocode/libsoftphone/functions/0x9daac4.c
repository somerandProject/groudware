// rea decompile_all
// name: FUN_009daac4
// address: 0x9daac4
// body: available
// range: 0x9daac4-0x9db21b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009daac4(undefined8 *param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  undefined4 *puVar6;
  undefined **ppuVar7;
  long lVar8;
  undefined8 uVar9;
  undefined1 auStack_2a0 [48];
  undefined1 auStack_270 [16];
  undefined1 auStack_260 [16];
  undefined4 *local_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined7 uStack_238;
  undefined1 local_231;
  undefined7 uStack_230;
  long *local_228;
  undefined4 *local_220;
  undefined4 local_218;
  undefined4 *local_210;
  undefined4 local_208;
  undefined4 *local_200;
  undefined4 local_1f8;
  undefined4 *local_1f0;
  undefined4 local_1e8;
  undefined4 *local_1e0;
  undefined4 local_1d8;
  undefined1 auStack_1d0 [16];
  void *local_1c0;
  undefined8 local_1b8;
  undefined4 *local_1b0;
  undefined8 local_1a8;
  undefined **local_1a0;
  undefined4 local_198;
  undefined4 *local_190;
  undefined4 local_188;
  undefined1 *local_180;
  undefined4 local_178;
  undefined1 local_174 [4];
  undefined1 *local_170;
  undefined4 local_168;
  undefined1 local_164 [4];
  undefined1 *local_160;
  undefined4 local_158;
  undefined1 local_154 [4];
  undefined1 *local_150;
  undefined4 local_148;
  undefined1 local_144 [4];
  undefined1 *local_140;
  undefined4 local_138;
  undefined1 local_134 [4];
  undefined4 *local_130;
  int local_128;
  undefined1 local_124 [4];
  undefined1 *local_120;
  undefined4 local_118;
  undefined1 local_114 [4];
  undefined1 *local_110;
  undefined4 local_108;
  undefined1 local_104 [4];
  undefined4 *local_100;
  undefined8 local_f8;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined **local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined7 uStack_98;
  undefined1 local_91;
  undefined7 uStack_90;
  long *local_88;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  
  local_180 = local_174;
  local_178 = 0;
  local_174[0] = 0;
  local_170 = local_164;
  local_168 = 0;
  local_164[0] = 0;
  local_160 = local_154;
  local_158 = 0;
  local_154[0] = 0;
  local_150 = local_144;
  local_148 = 0;
  local_144[0] = 0;
  local_140 = local_134;
  local_138 = 0;
  local_134[0] = 0;
  local_130 = (undefined4 *)local_124;
  local_128 = 0;
  local_124[0] = 0;
  local_120 = local_114;
  local_118 = 0;
  local_114[0] = 0;
  local_110 = local_104;
  local_108 = 0;
  local_104[0] = 0;
                    /* try { // try from 009dab70 to 009daba3 has its CatchHandler @ 009db3dc */
  puVar2 = (undefined8 *)FUN_009d69f0(param_2);
  puVar6 = (undefined4 *)*puVar2;
  local_190 = &DAT_002bc31a;
  if (puVar6 != (undefined4 *)0x0) {
    local_190 = puVar6;
  }
  local_188 = puVar6[-1];
  uVar3 = FUN_01224320(&local_180,&local_190);
  if ((uVar3 & 1) == 0) {
    uStack_a8 = 0x15;
    local_b0 = (undefined **)0x298f5a;
                    /* try { // try from 009dabf0 to 009dabf7 has its CatchHandler @ 009db38c */
    local_250 = (undefined4 *)FUN_0121b4a8(&local_b0);
                    /* try { // try from 009dac00 to 009dac07 has its CatchHandler @ 009db35c */
    uVar9 = FUN_009d69f0(param_2);
    local_b0 = (undefined **)0x2b63ac;
    uStack_a8 = CONCAT44(uStack_a8._4_4_,7);
                    /* try { // try from 009dac20 to 009dac27 has its CatchHandler @ 009db350 */
    local_100 = (undefined4 *)FUN_0121b4a8(&local_b0);
    local_f8 = (ulong)local_f8._4_4_ << 0x20;
    local_b0 = &PTR_LAB_013b7b70;
                    /* try { // try from 009dac3c to 009dac53 has its CatchHandler @ 009db31c */
    FUN_00999440(param_2,&local_250,uVar9,&local_100,&local_b0);
    if (local_100[-1] != 0) {
      puVar6 = local_100 + -2;
      iVar1 = FUN_013a0a00(0xffffffff,puVar6);
      if (iVar1 == 1) {
        operator_delete__(puVar6);
      }
    }
    if (local_250[-1] != 0) {
      puVar6 = local_250 + -2;
      iVar1 = FUN_013a0a00(0xffffffff,puVar6);
      if (iVar1 == 1) {
        operator_delete__(puVar6);
      }
    }
                    /* try { // try from 009dacbc to 009dacd7 has its CatchHandler @ 009db3dc */
    FUN_009d7dec(*(undefined8 *)(DAT_014693a0 + 0x828),param_2);
    (**(code **)(**(long **)(DAT_014693a0 + 0x828) + 0x10))();
  }
  else {
    iVar1 = FUN_0121df94(&local_130,0x2e,0x7fffffff);
    if (iVar1 < local_128) {
      uStack_a8._0_4_ = local_128 - (iVar1 + 1);
      puVar6 = &DAT_002bc31a;
      if (local_130 != (undefined4 *)0x0) {
        puVar6 = local_130;
      }
      local_b0 = (undefined **)((long)puVar6 + (long)(iVar1 + 1));
    }
    else {
      uStack_a8._0_4_ = 3;
      local_b0 = (undefined **)&DAT_002c2d36;
    }
                    /* try { // try from 009dacf0 to 009dacfb has its CatchHandler @ 009db318 */
    FUN_0121c414(&local_1a0,&local_b0);
                    /* try { // try from 009dacfc to 009dad17 has its CatchHandler @ 009db3d4 */
    plVar4 = (long *)FUN_009d6938(param_2);
    if (*(int *)(*plVar4 + -4) == 0) {
                    /* try { // try from 009dad4c to 009dad53 has its CatchHandler @ 009db3d4 */
      FUN_00b20108(&local_1b0);
    }
    else {
      puVar2 = (undefined8 *)FUN_009d6938(param_2);
      ppuVar7 = (undefined **)*puVar2;
      local_1b0 = (undefined4 *)((long)&local_1a8 + 4);
      local_b0 = (undefined **)&DAT_002bc31a;
      if (ppuVar7 != (undefined **)0x0) {
        local_b0 = ppuVar7;
      }
      uStack_a8._0_4_ = *(int *)((long)ppuVar7 + -4);
      local_1a8 = 0;
                    /* try { // try from 009dad3c to 009dad47 has its CatchHandler @ 009db274 */
      FUN_01237adc(&local_1b0,&local_b0);
    }
                    /* try { // try from 009dad54 to 009dad5b has its CatchHandler @ 009db310 */
    plVar4 = (long *)FUN_009d6938(param_2);
    uVar9 = *(undefined8 *)(DAT_014693a0 + 0x750);
    if (*(int *)(*plVar4 + -4) == 0) {
      local_1d8 = (undefined4)local_1a8;
      local_100 = (undefined4 *)((long)&local_f8 + 4);
      local_1e0 = &DAT_002bc31a;
      if (local_1b0 != (undefined4 *)0x0) {
        local_1e0 = local_1b0;
      }
      local_b0 = (undefined **)&DAT_002bc31a;
      if (local_1a0 != (undefined **)0x0) {
        local_b0 = local_1a0;
      }
      local_f8 = 0;
      uStack_a8 = CONCAT44(uStack_a8._4_4_,local_198);
                    /* try { // try from 009dae74 to 009dae7f has its CatchHandler @ 009db238 */
      FUN_01237adc(&local_100,&local_b0);
      local_1f0 = &DAT_002bc31a;
      if (local_100 != (undefined4 *)0x0) {
        local_1f0 = local_100;
      }
      local_1e8 = (undefined4)local_f8;
                    /* try { // try from 009dae98 to 009daeab has its CatchHandler @ 009db234 */
      FUN_00b20190(auStack_1d0,uVar9,&local_1e0,&local_1f0);
    }
    else {
                    /* try { // try from 009dad78 to 009dad7f has its CatchHandler @ 009db26c */
      puVar2 = (undefined8 *)FUN_009d6938(param_2);
      ppuVar7 = (undefined **)*puVar2;
      local_100 = (undefined4 *)((long)&local_f8 + 4);
      local_b0 = (undefined **)&DAT_002bc31a;
      if (ppuVar7 != (undefined **)0x0) {
        local_b0 = ppuVar7;
      }
      uStack_a8._0_4_ = *(undefined4 *)((long)ppuVar7 + -4);
      local_f8 = 0;
                    /* try { // try from 009dada4 to 009dadaf has its CatchHandler @ 009db260 */
      FUN_01237adc(&local_100,&local_b0);
      local_200 = &DAT_002bc31a;
      if (local_100 != (undefined4 *)0x0) {
        local_200 = local_100;
      }
      local_1f8 = (undefined4)local_f8;
                    /* try { // try from 009dadc8 to 009dadcf has its CatchHandler @ 009db25c */
      puVar2 = (undefined8 *)FUN_009d6994(param_2);
      ppuVar7 = (undefined **)*puVar2;
      local_250 = (undefined4 *)((long)&uStack_248 + 4);
      local_b0 = (undefined **)&DAT_002bc31a;
      if (ppuVar7 != (undefined **)0x0) {
        local_b0 = ppuVar7;
      }
      uStack_248 = 0;
      uStack_a8 = CONCAT44(uStack_a8._4_4_,*(undefined4 *)((long)ppuVar7 + -4));
                    /* try { // try from 009dadf4 to 009dadff has its CatchHandler @ 009db248 */
      FUN_01237adc(&local_250,&local_b0);
      local_210 = &DAT_002bc31a;
      if (local_250 != (undefined4 *)0x0) {
        local_210 = local_250;
      }
      local_208 = (undefined4)uStack_248;
                    /* try { // try from 009dae18 to 009dae2b has its CatchHandler @ 009db244 */
      FUN_00b20190(auStack_1d0,uVar9,&local_200,&local_210);
      FUN_0121c4d4(&local_250);
    }
    FUN_0121c4d4(&local_100);
    if (param_1[1] == 0) {
                    /* try { // try from 009daebc to 009daec3 has its CatchHandler @ 009db390 */
      plVar4 = operator_new(0x1b8);
                    /* try { // try from 009daecc to 009daecf has its CatchHandler @ 009db224 */
      FUN_009642d0(plVar4,*param_1);
      plVar5 = (long *)param_1[1];
      param_1[1] = plVar4;
      if ((plVar5 != plVar4) && (plVar5 != (long *)0x0)) {
        (**(code **)(*plVar5 + 8))();
        plVar4 = (long *)param_1[1];
      }
      *(undefined1 *)(plVar4 + 0x30) = 0;
      *(undefined4 *)((long)plVar4 + 0x184) = 10;
                    /* try { // try from 009daf00 to 009daf07 has its CatchHandler @ 009db220 */
      iVar1 = FUN_012337f8(auStack_1d0);
      if (iVar1 == 2) {
        local_b0 = (undefined **)((ulong)local_b0 & 0xffffffff00000000);
                    /* try { // try from 009daf14 to 009daf27 has its CatchHandler @ 009db21c */
        uVar9 = FUN_01233898(auStack_1d0);
        FUN_01220188(&local_b0,uVar9);
        *(undefined4 *)(param_1[1] + 0xb8) = local_b0._0_4_;
      }
    }
    uVar9 = param_1[1];
                    /* try { // try from 009daf38 to 009daf3f has its CatchHandler @ 009db390 */
    puVar2 = (undefined8 *)FUN_009d69f0(param_2);
    puVar6 = (undefined4 *)*puVar2;
    local_220 = &DAT_002bc31a;
    if (puVar6 != (undefined4 *)0x0) {
      local_220 = puVar6;
    }
    local_218 = puVar6[-1];
                    /* try { // try from 009daf58 to 009daf67 has its CatchHandler @ 009db30c */
    FUN_0122c3d4(auStack_2a0,param_2);
                    /* try { // try from 009daf6c to 009daf7f has its CatchHandler @ 009db2fc */
    FUN_0121c350(auStack_270,&local_1a0,0,0x7fffffff);
                    /* try { // try from 009daf88 to 009daf9b has its CatchHandler @ 009db2ec */
    FUN_0121c350(auStack_260,&local_1b0,0,0x7fffffff);
    local_228 = (long *)0x0;
    uStack_248 = 0;
    local_250 = (undefined4 *)0x0;
    uStack_238 = 0;
    uStack_240 = 0;
    local_231 = 0;
    uStack_230 = 0;
                    /* try { // try from 009dafac to 009dafbb has its CatchHandler @ 009db2e4 */
    FUN_0122c3d4(&local_100,auStack_2a0);
                    /* try { // try from 009dafc0 to 009dafd3 has its CatchHandler @ 009db2d4 */
    FUN_0121c350(auStack_d0,auStack_270,0,0x7fffffff);
                    /* try { // try from 009dafdc to 009dafef has its CatchHandler @ 009db2c4 */
    FUN_0121c350(auStack_c0,auStack_260,0,0x7fffffff);
    if (local_228 != (long *)0x0) {
                    /* try { // try from 009db000 to 009db01b has its CatchHandler @ 009db398 */
      (**(code **)(*local_228 + 0x18))(local_228,&local_250);
      local_228 = (long *)0x0;
    }
    FUN_0122c3d4(&local_b0,&local_100);
                    /* try { // try from 009db020 to 009db033 has its CatchHandler @ 009db2b4 */
    FUN_0121c350(auStack_80,auStack_d0,0,0x7fffffff);
                    /* try { // try from 009db03c to 009db04f has its CatchHandler @ 009db2a4 */
    FUN_0121c350(auStack_70,auStack_c0,0,0x7fffffff);
                    /* try { // try from 009db050 to 009db057 has its CatchHandler @ 009db294 */
    local_228 = (long *)FUN_009db420(&local_b0);
    FUN_0121c4d4(auStack_70);
    FUN_0121c4d4(auStack_80);
    FUN_0122c6f4(&local_b0);
    FUN_0121c4d4(auStack_c0);
    FUN_0121c4d4(auStack_d0);
    FUN_0122c6f4(&local_100);
    uStack_90 = 0;
    local_88 = (long *)0x0;
    uStack_a8 = 0;
    local_b0 = (undefined **)0x0;
    uStack_98 = 0;
    local_91 = 0;
    uStack_a0 = 0;
                    /* try { // try from 009db09c to 009db0bb has its CatchHandler @ 009db27c */
    uVar3 = FUN_008fe400(uVar9,&local_220,auStack_1d0,&local_250,&local_b0,0,0);
    if (local_88 != (long *)0x0) {
                    /* try { // try from 009db0d0 to 009db0d7 has its CatchHandler @ 009db240 */
      (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    }
    if (local_228 != (long *)0x0) {
                    /* try { // try from 009db0e8 to 009db0ef has its CatchHandler @ 009db23c */
      (**(code **)(*local_228 + 0x18))(local_228,&local_250);
      local_228 = (long *)0x0;
    }
    FUN_0121c4d4(auStack_260);
    FUN_0121c4d4(auStack_270);
    FUN_0122c6f4(auStack_2a0);
    if ((uVar3 & 1) == 0) {
      plVar4 = (long *)param_1[1];
      param_1[1] = 0;
      if (plVar4 != (long *)0x0) {
        (**(code **)(*plVar4 + 8))();
      }
    }
    if ((int)local_1b8 != 0) {
      iVar1 = (int)local_1b8 + -1;
      local_1b8 = CONCAT44(local_1b8._4_4_,iVar1);
      FUN_0121c4d4((void *)((long)local_1c0 + (long)iVar1 * 0x10));
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        lVar8 = (long)(int)local_1b8;
        local_1b8._4_4_ = (int)((ulong)local_1b8 >> 0x20);
        local_1b8 = CONCAT44(local_1b8._4_4_,(int)(lVar8 + -1));
        FUN_0121c4d4((void *)((long)local_1c0 + (lVar8 + -1) * 0x10));
      }
    }
    if (local_1b8._4_4_ != 0) {
      memset(local_1c0,0,(long)local_1b8._4_4_ << 4);
    }
    if (local_1c0 != (void *)0x0) {
      operator_delete__(local_1c0);
    }
    local_1c0 = (void *)0xffffffffffffffff;
    local_1b8 = 0x3fffffff7fffffff;
    FUN_0121c4d4(auStack_1d0);
    FUN_0121c4d4(&local_1b0);
    FUN_0121c4d4(&local_1a0);
  }
  FUN_0121c4d4(&local_110);
  FUN_0121c4d4(&local_120);
  FUN_0121c4d4(&local_130);
  FUN_0121c4d4(&local_140);
  FUN_0121c4d4(&local_150);
  FUN_0121c4d4(&local_160);
  FUN_0121c4d4(&local_170);
  FUN_0121c4d4(&local_180);
  return;
}

