// rea decompile_all
// name: FUN_00da0234
// address: 0xda0234
// body: available
// range: 0xda0234-0xda085b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00da0234(long *param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
                 ulong param_5,undefined8 param_6,ulong param_7,undefined8 param_8)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  undefined8 *puVar5;
  size_t __n;
  long lVar6;
  undefined1 auStack_418 [16];
  char *local_408;
  undefined4 local_400;
  undefined8 *local_3f8;
  undefined4 local_3f0;
  undefined8 local_3e8;
  undefined4 local_3e0;
  undefined8 *local_3d8;
  undefined4 local_3d0;
  int local_3cc;
  void *local_3c8;
  undefined8 local_3c0;
  int local_3b0;
  void *local_3a8;
  undefined8 local_3a0;
  undefined4 local_398;
  undefined1 auStack_390 [24];
  undefined8 *local_378;
  undefined4 local_370;
  undefined4 local_368 [2];
  undefined8 *local_360;
  undefined1 auStack_318 [400];
  undefined4 local_188 [2];
  char *local_180;
  undefined1 auStack_178 [16];
  undefined1 auStack_168 [24];
  undefined4 local_150 [2];
  undefined8 *local_148;
  undefined8 *local_140;
  undefined8 local_138;
  undefined1 auStack_130 [192];
  char *local_70;
  undefined4 local_68;
  
  FUN_011ea834(auStack_130);
                    /* try { // try from 00da0280 to 00da0293 has its CatchHandler @ 00da08b4 */
  uVar4 = FUN_011eae1c(auStack_130,param_3,0x10001,param_8);
  if ((uVar4 & 1) == 0) {
    bVar2 = false;
  }
  else {
    local_140 = (undefined8 *)0x0;
    local_138 = 0;
                    /* try { // try from 00da029c to 00da02a3 has its CatchHandler @ 00da08ac */
    FUN_011f6c44(auStack_390);
                    /* try { // try from 00da02ac to 00da039b has its CatchHandler @ 00da08bc */
    FUN_00da08e0(auStack_390,param_2,param_4,param_5 & 0xffffffffffff,param_6,
                 param_7 & 0xffffffffffff);
    local_3d0 = 7;
    local_3d8 = &DAT_013f1ba0;
    FUN_00da7f5c(&local_378,&local_3d8);
    local_138 = local_138 & 0xffffffff00000000;
    local_70 = (char *)CONCAT44(local_70._4_4_,5);
    FUN_0104ab10(&local_70,&local_140);
    uVar4 = local_138;
    lVar6 = (long)(int)local_138;
    if ((int)(local_138._4_4_ - (int)local_138) < 2) {
      FUN_009e6924(&local_140,local_138 & 0xffffffff,0,0,2);
    }
    else {
      local_138 = CONCAT44(local_138._4_4_,(int)local_138 + 2);
      *(undefined2 *)((long)local_140 + lVar6) = 0;
    }
    local_3d8 = local_140;
    local_3d0 = (int)local_138;
    FUN_0104a664(&local_3d8,uVar4 & 0xffffffff,0,2);
    puVar5 = (undefined8 *)FUN_0104ad5c(&local_140,local_138 & 0xffffffff);
    local_3a0 = *puVar5;
    local_398 = *(undefined4 *)(puVar5 + 1);
    FUN_00b1a8e4(local_368,&local_3a0);
                    /* try { // try from 00da039c to 00da03a7 has its CatchHandler @ 00da08a8 */
    FUN_011eac78(&local_3d8,auStack_130);
    FUN_00da0c0c(auStack_318,&local_3d8);
    if (local_3b0 != 0) {
      memset(local_3a8,0,(long)local_3b0);
    }
    local_3b0 = 0x7fffffff;
    if (local_3a8 != (void *)0x0) {
      operator_delete__(local_3a8);
    }
    local_3a8 = (void *)0xffffffffffffffff;
    if ((int)local_3c8 != 0) {
      memset(local_3c0,0,(long)(int)local_3c8);
    }
    local_3c8 = (void *)CONCAT44(local_3c8._4_4_,0x7fffffff);
    if (local_3c0 != (void *)0x0) {
      operator_delete__(local_3c0);
    }
    local_3d0 = 0;
    local_3c0 = (void *)0xffffffffffffffff;
    if (local_3cc != 0) {
      memset(local_3d8,0,(long)local_3cc << 2);
    }
    if (local_3d8 != (undefined8 *)0x0) {
      operator_delete__(local_3d8);
    }
    local_138 = local_138 & 0xffffffff00000000;
                    /* try { // try from 00da0450 to 00da04bb has its CatchHandler @ 00da08bc */
    puVar5 = (undefined8 *)FUN_00da9264(&local_140,0x20000010,auStack_390);
    local_3e8 = *puVar5;
    local_3e0 = *(undefined4 *)(puVar5 + 1);
    FUN_00b1a8e4(local_188,&local_3e8);
    local_3d8 = local_378;
    local_3d0 = local_370;
    FUN_00da7f5c(auStack_178,&local_3d8);
    local_3d8 = local_360;
    local_3d0 = local_368[0];
    FUN_00b1a8e4(auStack_168,&local_3d8);
    local_408 = local_180;
    local_400 = local_188[0];
                    /* try { // try from 00da04cc to 00da04db has its CatchHandler @ 00da08a4 */
    FUN_011eceb0(&local_3d8,auStack_130,&local_408);
    local_3f8 = local_3d8;
    local_3f0 = local_3d0;
                    /* try { // try from 00da04f4 to 00da04fb has its CatchHandler @ 00da0894 */
    FUN_00b1a8e4(local_150,&local_3f8);
    local_3d0 = 0;
    if (local_3cc != 0) {
      memset(local_3d8,0,(long)local_3cc);
    }
    if (local_3d8 != (undefined8 *)0x0) {
      operator_delete__(local_3d8);
    }
    local_70 = local_180;
    local_68 = local_188[0];
    local_3d8 = local_148;
    local_3d0 = local_150[0];
                    /* try { // try from 00da0540 to 00da0557 has its CatchHandler @ 00da0890 */
    iVar3 = FUN_011ed528(auStack_130,auStack_178,&local_3d8,&local_70,1);
    bVar2 = iVar3 == 0;
    if (iVar3 == 0) {
      local_70 = "CERTIFICATE";
      local_68 = 0xb;
                    /* try { // try from 00da057c to 00da0587 has its CatchHandler @ 00da0888 */
      FUN_0121c414(auStack_418,&local_70);
                    /* try { // try from 00da0588 to 00da059b has its CatchHandler @ 00da0878 */
      FUN_0121c350(&local_3d8,auStack_418,0,0x7fffffff);
      iVar3 = (int)param_1[1];
      local_3c8 = (void *)0x0;
      local_3c0 = (void *)0x0;
      if (iVar3 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00da05b0 to 00da05bf has its CatchHandler @ 00da0860 */
        FUN_00da9324(param_1,(long)iVar3,0,&local_3d8);
        uVar1 = local_3c0._4_4_;
      }
      else {
        puVar5 = (undefined8 *)(*param_1 + (long)iVar3 * 0x20);
        *(undefined4 *)(puVar5 + 1) = 0;
        *(undefined1 *)((long)puVar5 + 0xc) = 0;
        *puVar5 = (undefined1 *)((long)puVar5 + 0xc);
        FUN_0121c688(puVar5,&local_3d8);
        puVar5[2] = 0;
        puVar5[3] = 0;
        puVar5[2] = local_3c8;
        local_3c8 = (void *)0x0;
        *(undefined4 *)(puVar5 + 3) = (undefined4)local_3c0;
        uVar1 = *(uint *)((long)puVar5 + 0x1c);
        *(uint *)((long)puVar5 + 0x1c) = local_3c0._4_4_;
        *(int *)(param_1 + 1) = (int)param_1[1] + 1;
      }
      local_3c0 = (void *)((ulong)uVar1 << 0x20);
      if (uVar1 != 0) {
        memset(local_3c8,0,(long)(int)uVar1);
      }
      if (local_3c8 != (void *)0x0) {
        operator_delete__(local_3c8);
      }
      local_3c8 = (void *)0xffffffffffffffff;
      local_3c0 = (void *)0x3fffffff7fffffff;
      FUN_0121c4d4(&local_3d8);
      FUN_0121c4d4(auStack_418);
      local_138 = local_138 & 0xffffffff00000000;
                    /* try { // try from 00da0680 to 00da06b3 has its CatchHandler @ 00da08bc */
      puVar5 = (undefined8 *)FUN_00da98c8(&local_140,0x20000010,auStack_390);
      local_3d8 = (undefined8 *)*puVar5;
      local_3d0 = *(undefined4 *)(puVar5 + 1);
      FUN_0070e558(*param_1 + (long)(int)param_1[1] * 0x20 + -0x10,&local_3d8);
      local_70 = "RSA PRIVATE KEY";
      local_68 = 0xf;
                    /* try { // try from 00da06cc to 00da06d7 has its CatchHandler @ 00da0874 */
      FUN_0121c414(auStack_418,&local_70);
                    /* try { // try from 00da06d8 to 00da06eb has its CatchHandler @ 00da0870 */
      FUN_0121c350(&local_3d8,auStack_418,0,0x7fffffff);
      iVar3 = (int)param_1[1];
      local_3c8 = (void *)0x0;
      local_3c0 = (void *)0x0;
      if (iVar3 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00da0700 to 00da070f has its CatchHandler @ 00da085c */
        FUN_00da9324(param_1,(long)iVar3,0,&local_3d8);
        uVar1 = local_3c0._4_4_;
      }
      else {
        puVar5 = (undefined8 *)(*param_1 + (long)iVar3 * 0x20);
        *(undefined4 *)(puVar5 + 1) = 0;
        *(undefined1 *)((long)puVar5 + 0xc) = 0;
        *puVar5 = (undefined1 *)((long)puVar5 + 0xc);
        FUN_0121c688(puVar5,&local_3d8);
        puVar5[2] = 0;
        puVar5[3] = 0;
        puVar5[2] = local_3c8;
        local_3c8 = (void *)0x0;
        *(undefined4 *)(puVar5 + 3) = (undefined4)local_3c0;
        uVar1 = *(uint *)((long)puVar5 + 0x1c);
        *(uint *)((long)puVar5 + 0x1c) = local_3c0._4_4_;
        *(int *)(param_1 + 1) = (int)param_1[1] + 1;
      }
      local_3c0 = (void *)((ulong)uVar1 << 0x20);
      if (uVar1 != 0) {
        memset(local_3c8,0,(long)(int)uVar1);
      }
      if (local_3c8 != (void *)0x0) {
        operator_delete__(local_3c8);
      }
      local_3c0 = (void *)0x3fffffff7fffffff;
      local_3c8 = (void *)0xffffffffffffffff;
      FUN_0121c4d4(&local_3d8);
      FUN_0121c4d4(auStack_418);
      local_138 = local_138 & 0xffffffff00000000;
                    /* try { // try from 00da07c8 to 00da07ff has its CatchHandler @ 00da088c */
      puVar5 = (undefined8 *)FUN_00da9988(&local_140,0x20000010,&local_70,auStack_130);
      local_3d8 = (undefined8 *)*puVar5;
      local_3d0 = *(undefined4 *)(puVar5 + 1);
      FUN_0070e558(*param_1 + (long)(int)param_1[1] * 0x20 + -0x10,&local_3d8);
    }
    FUN_011f6dc0(auStack_390);
    uVar1 = local_138._4_4_;
    __n = (size_t)(int)local_138._4_4_;
    local_138 = (ulong)local_138._4_4_ << 0x20;
    if (uVar1 != 0) {
      memset(local_140,0,__n);
    }
    if (local_140 != (undefined8 *)0x0) {
      operator_delete__(local_140);
    }
  }
  FUN_011eaa98(auStack_130);
  return bVar2;
}

