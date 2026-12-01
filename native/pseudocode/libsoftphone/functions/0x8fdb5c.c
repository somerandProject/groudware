// rea decompile_all
// name: FUN_008fdb5c
// address: 0x8fdb5c
// body: available
// range: 0x8fdb5c-0x8fe1e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008fdb5c(undefined8 *param_1,undefined8 param_2)

{
  int iVar1;
  ulong uVar2;
  long *plVar3;
  long *plVar4;
  undefined4 *puVar5;
  void *pvVar6;
  undefined8 uVar7;
  long lVar8;
  undefined1 auStack_280 [48];
  undefined1 auStack_250 [16];
  undefined1 auStack_240 [16];
  long local_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined7 uStack_218;
  undefined1 local_211;
  undefined7 uStack_210;
  long *local_208;
  undefined4 *local_200;
  undefined4 local_1f8;
  undefined4 *local_1f0;
  undefined4 local_1e8;
  undefined4 *local_1e0;
  undefined4 local_1d8;
  long local_1d0 [2];
  void *local_1c0;
  undefined8 local_1b8;
  undefined4 *local_1b0;
  undefined4 local_1a8;
  undefined **local_1a0;
  undefined4 local_198;
  undefined **local_190;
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
  undefined4 *local_48;
  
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
                    /* try { // try from 008fdc08 to 008fdc13 has its CatchHandler @ 008fe3f8 */
  FUN_008fad94(&local_b0,param_2);
  local_190 = (undefined **)&DAT_002bc31a;
  if (local_b0 != (undefined **)0x0) {
    local_190 = local_b0;
  }
  local_188 = *(undefined4 *)((long)local_b0 + -4);
                    /* try { // try from 008fdc34 to 008fdc3f has its CatchHandler @ 008fe3c4 */
  uVar2 = FUN_01224320(&local_180,&local_190);
  if (*(int *)((long)local_b0 + -4) != 0) {
    iVar1 = FUN_013a0a00(0xffffffff,local_b0 + -1);
    if (iVar1 == 1) {
      operator_delete__(local_b0 + -1);
    }
  }
  if ((uVar2 & 1) == 0) {
    uStack_a8 = 0x15;
    local_b0 = (undefined **)0x298f5a;
                    /* try { // try from 008fdcbc to 008fdcc3 has its CatchHandler @ 008fe340 */
    local_230 = FUN_0121b4a8(&local_b0);
                    /* try { // try from 008fdcc8 to 008fdcd3 has its CatchHandler @ 008fe32c */
    FUN_008fad94(local_1d0,param_2);
    uStack_a8 = CONCAT44(uStack_a8._4_4_,7);
    local_b0 = (undefined **)0x2b63ac;
                    /* try { // try from 008fdce8 to 008fdcef has its CatchHandler @ 008fe2f8 */
    local_100 = (undefined4 *)FUN_0121b4a8(&local_b0);
    local_f8 = (ulong)local_f8._4_4_ << 0x20;
    local_b0 = &PTR_LAB_013b7b70;
                    /* try { // try from 008fdd04 to 008fdd1b has its CatchHandler @ 008fe2c4 */
    FUN_009994dc(param_2,&local_230,local_1d0,&local_100,&local_b0);
    if (local_100[-1] != 0) {
      puVar5 = local_100 + -2;
      iVar1 = FUN_013a0a00(0xffffffff,puVar5);
      if (iVar1 == 1) {
        operator_delete__(puVar5);
      }
    }
    if (*(int *)(local_1d0[0] + -4) != 0) {
      iVar1 = FUN_013a0a00(0xffffffff,(void *)(local_1d0[0] + -8));
      if (iVar1 == 1) {
        operator_delete__((void *)(local_1d0[0] + -8));
      }
    }
    if (*(int *)(local_230 + -4) != 0) {
      pvVar6 = (void *)(local_230 + -8);
      iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
      if (iVar1 == 1) {
        operator_delete__(pvVar6);
      }
    }
                    /* try { // try from 008fddb0 to 008fddcb has its CatchHandler @ 008fe3bc */
    FUN_008fc66c(*(undefined8 *)(DAT_014693a0 + 0x830),param_2);
    (**(code **)(**(long **)(DAT_014693a0 + 0x830) + 0x10))();
  }
  else {
    iVar1 = FUN_0121df94(&local_130,0x2e,0x7fffffff);
    if (iVar1 < local_128) {
      uStack_a8._0_4_ = local_128 - (iVar1 + 1);
      puVar5 = &DAT_002bc31a;
      if (local_130 != (undefined4 *)0x0) {
        puVar5 = local_130;
      }
      local_b0 = (undefined **)((long)puVar5 + (long)(iVar1 + 1));
    }
    else {
      uStack_a8._0_4_ = 3;
      local_b0 = (undefined **)&DAT_002c2d36;
    }
                    /* try { // try from 008fdde4 to 008fddef has its CatchHandler @ 008fe2bc */
    FUN_0121c414(&local_1a0,&local_b0);
                    /* try { // try from 008fddf0 to 008fddf7 has its CatchHandler @ 008fe2b4 */
    FUN_00b20108(&local_1b0);
    local_1e0 = &DAT_002bc31a;
    if (local_1b0 != (undefined4 *)0x0) {
      local_1e0 = local_1b0;
    }
    local_1d8 = local_1a8;
    local_100 = (undefined4 *)((long)&local_f8 + 4);
    local_b0 = (undefined **)&DAT_002bc31a;
    if (local_1a0 != (undefined **)0x0) {
      local_b0 = local_1a0;
    }
    uVar7 = *(undefined8 *)(DAT_014693a0 + 0x750);
    local_f8 = 0;
    uStack_a8 = CONCAT44(uStack_a8._4_4_,local_198);
                    /* try { // try from 008fde44 to 008fde4f has its CatchHandler @ 008fe2a8 */
    FUN_01237adc(&local_100,&local_b0);
    local_1f0 = &DAT_002bc31a;
    if (local_100 != (undefined4 *)0x0) {
      local_1f0 = local_100;
    }
    local_1e8 = (undefined4)local_f8;
                    /* try { // try from 008fde68 to 008fde7b has its CatchHandler @ 008fe2a4 */
    FUN_00b20190(local_1d0,uVar7,&local_1e0,&local_1f0);
    FUN_0121c4d4(&local_100);
    lVar8 = param_1[1];
    if (lVar8 == 0) {
                    /* try { // try from 008fde8c to 008fde93 has its CatchHandler @ 008fe1f8 */
      plVar3 = operator_new(0x1b8);
                    /* try { // try from 008fde9c to 008fde9f has its CatchHandler @ 008fe1e8 */
      FUN_009642d0(plVar3,*param_1);
      plVar4 = (long *)param_1[1];
      param_1[1] = plVar3;
      if ((plVar4 != plVar3) && (plVar4 != (long *)0x0)) {
        (**(code **)(*plVar4 + 8))();
        plVar3 = (long *)param_1[1];
      }
      *(undefined1 *)(plVar3 + 0x30) = 0;
      *(undefined4 *)((long)plVar3 + 0x184) = 10;
      lVar8 = param_1[1];
    }
                    /* try { // try from 008fded4 to 008fdedf has its CatchHandler @ 008fe29c */
    FUN_008fad94(&local_48,param_2);
    local_200 = &DAT_002bc31a;
    if (local_48 != (undefined4 *)0x0) {
      local_200 = local_48;
    }
    local_1f8 = local_48[-1];
                    /* try { // try from 008fdef8 to 008fdf07 has its CatchHandler @ 008fe294 */
    FUN_0122c3d4(auStack_280,param_2);
                    /* try { // try from 008fdf0c to 008fdf1f has its CatchHandler @ 008fe284 */
    FUN_0121c350(auStack_250,&local_1a0,0,0x7fffffff);
                    /* try { // try from 008fdf28 to 008fdf3b has its CatchHandler @ 008fe274 */
    FUN_0121c350(auStack_240,&local_1b0,0,0x7fffffff);
    local_208 = (long *)0x0;
    uStack_228 = 0;
    local_230 = 0;
    uStack_218 = 0;
    uStack_220 = 0;
    local_211 = 0;
    uStack_210 = 0;
                    /* try { // try from 008fdf4c to 008fdf5b has its CatchHandler @ 008fe26c */
    FUN_0122c3d4(&local_100,auStack_280);
                    /* try { // try from 008fdf60 to 008fdf73 has its CatchHandler @ 008fe25c */
    FUN_0121c350(auStack_d0,auStack_250,0,0x7fffffff);
                    /* try { // try from 008fdf7c to 008fdf8f has its CatchHandler @ 008fe24c */
    FUN_0121c350(auStack_c0,auStack_240,0,0x7fffffff);
    if (local_208 != (long *)0x0) {
                    /* try { // try from 008fdfa0 to 008fdfbb has its CatchHandler @ 008fe348 */
      (**(code **)(*local_208 + 0x18))(local_208,&local_230);
      local_208 = (long *)0x0;
    }
    FUN_0122c3d4(&local_b0,&local_100);
                    /* try { // try from 008fdfc0 to 008fdfd3 has its CatchHandler @ 008fe23c */
    FUN_0121c350(auStack_80,auStack_d0,0,0x7fffffff);
                    /* try { // try from 008fdfdc to 008fdfef has its CatchHandler @ 008fe22c */
    FUN_0121c350(auStack_70,auStack_c0,0,0x7fffffff);
                    /* try { // try from 008fdff0 to 008fdff7 has its CatchHandler @ 008fe21c */
    local_208 = (long *)FUN_008fe5c4(&local_b0);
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
                    /* try { // try from 008fe03c to 008fe05b has its CatchHandler @ 008fe204 */
    uVar2 = FUN_008fe400(lVar8,&local_200,local_1d0,&local_230,&local_b0,0,0);
    if (local_88 != (long *)0x0) {
                    /* try { // try from 008fe070 to 008fe077 has its CatchHandler @ 008fe200 */
      (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    }
    if (local_208 != (long *)0x0) {
                    /* try { // try from 008fe088 to 008fe08f has its CatchHandler @ 008fe1fc */
      (**(code **)(*local_208 + 0x18))(local_208,&local_230);
      local_208 = (long *)0x0;
    }
    FUN_0121c4d4(auStack_240);
    FUN_0121c4d4(auStack_250);
    FUN_0122c6f4(auStack_280);
    if (local_48[-1] != 0) {
      iVar1 = FUN_013a0a00(0xffffffff,local_48 + -2);
      if (iVar1 == 1) {
        operator_delete__(local_48 + -2);
      }
    }
    if ((uVar2 & 1) == 0) {
      plVar3 = (long *)param_1[1];
      param_1[1] = 0;
      if (plVar3 != (long *)0x0) {
        (**(code **)(*plVar3 + 8))();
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
    FUN_0121c4d4(local_1d0);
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

