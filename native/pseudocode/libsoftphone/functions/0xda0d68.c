// rea decompile_all
// name: FUN_00da0d68
// address: 0xda0d68
// body: available
// range: 0xda0d68-0xda137b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00da0d68(long *param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,ulong param_5,
            undefined8 param_6,ulong param_7)

{
  int iVar1;
  undefined8 *puVar2;
  size_t __n;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined1 auStack_470 [16];
  undefined8 local_460;
  undefined4 local_458;
  void *local_450;
  undefined8 local_448;
  undefined8 local_440;
  undefined4 local_438;
  undefined1 *local_430;
  undefined4 local_428;
  undefined8 local_420;
  undefined4 local_418;
  undefined1 *local_410;
  undefined4 local_408;
  undefined *local_400;
  undefined8 local_3f8;
  int local_3f0;
  void *local_3e8;
  int local_3d8;
  void *local_3d0;
  undefined1 auStack_390 [32];
  undefined8 local_370;
  undefined4 local_368;
  undefined1 auStack_360 [24];
  undefined8 local_348;
  undefined4 local_340;
  undefined4 local_338;
  undefined8 local_330;
  undefined1 auStack_2e8 [400];
  undefined4 local_158 [2];
  undefined8 local_150;
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [24];
  undefined1 auStack_120 [16];
  void *local_110;
  undefined8 local_108;
  undefined1 auStack_100 [8];
  undefined4 local_f8 [24];
  undefined4 local_98 [2];
  undefined8 local_90;
  undefined1 auStack_88 [24];
  char *local_70;
  undefined4 local_68;
  
  FUN_00da1410(local_f8);
                    /* try { // try from 00da0db8 to 00da0dc3 has its CatchHandler @ 00da13dc */
  local_f8[0] = param_3;
  FUN_011dfe5c(auStack_100,local_f8);
                    /* try { // try from 00da0dcc to 00da0dd7 has its CatchHandler @ 00da13d4 */
  iVar1 = FUN_011e008c(auStack_88,local_98,auStack_100);
  if (iVar1 != 0) {
    uVar5 = 0;
    goto LAB_00da10b0;
  }
  local_110 = (void *)0x0;
  local_108 = 0;
                    /* try { // try from 00da0de8 to 00da0def has its CatchHandler @ 00da13b8 */
  FUN_011f6c44(auStack_360);
                    /* try { // try from 00da0df8 to 00da0e2f has its CatchHandler @ 00da13e4 */
  FUN_00da08e0(auStack_360,param_2,param_4,param_5 & 0xffffffffffff,param_6,param_7 & 0xffffffffffff
              );
  local_3f8 = (void *)CONCAT44(local_3f8._4_4_,7);
  local_400 = &DAT_013f1cb8;
  FUN_00da7f5c(&local_348,&local_400);
                    /* try { // try from 00da0e30 to 00da0e3b has its CatchHandler @ 00da13b4 */
  FUN_011de950(&local_400,local_f8);
  FUN_00da0c0c(auStack_2e8,&local_400);
  if (local_3d8 != 0) {
    memset(local_3d0,0,(long)local_3d8);
  }
  local_3d8 = 0x7fffffff;
  if (local_3d0 != (void *)0x0) {
    operator_delete__(local_3d0);
  }
  local_3d0 = (void *)0xffffffffffffffff;
  if (local_3f0 != 0) {
    memset(local_3e8,0,(long)local_3f0);
  }
  local_3f0 = 0x7fffffff;
  if (local_3e8 != (void *)0x0) {
    operator_delete__(local_3e8);
  }
  uVar3 = local_3f8._4_4_;
  lVar4 = (long)(int)local_3f8._4_4_;
  local_3f8 = (void *)((ulong)local_3f8._4_4_ << 0x20);
  local_3e8 = (void *)0xffffffffffffffff;
  if (uVar3 != 0) {
    memset(local_400,0,lVar4 << 2);
  }
  if (local_400 != (undefined *)0x0) {
    operator_delete__(local_400);
  }
  local_108 = local_108 & 0xffffffff00000000;
                    /* try { // try from 00da0ee4 to 00da0f0f has its CatchHandler @ 00da13e4 */
  puVar2 = (undefined8 *)FUN_00da9264(&local_110,0x20000010,auStack_360);
  local_370 = *puVar2;
  local_368 = *(undefined4 *)(puVar2 + 1);
  FUN_00b1a8e4(local_158,&local_370);
  FUN_0108d52c(&local_400);
  local_460 = local_150;
  local_458 = local_158[0];
  FUN_01084f04(&local_400,&local_460);
  FUN_0108d694(auStack_390,&local_400);
  FUN_0108d610(&local_400);
  local_400 = (undefined *)((ulong)local_400 & 0xffffffff00000000);
  local_3f8 = (void *)0x0;
  local_3f0 = 0;
  local_3e8 = (void *)0x0;
  local_460 = local_348;
  local_458 = local_340;
                    /* try { // try from 00da0f70 to 00da0f93 has its CatchHandler @ 00da13c4 */
  FUN_00da7f5c(auStack_148,&local_460);
  local_460 = local_330;
  local_458 = local_338;
  FUN_00b1a8e4(auStack_138,&local_460);
  local_410 = auStack_390;
  local_408 = 0x20;
                    /* try { // try from 00da0fa4 to 00da0fef has its CatchHandler @ 00da13c0 */
  iVar1 = FUN_011e05dc(&local_400,&local_410,auStack_88,auStack_100);
  if (iVar1 == 0) {
    local_108 = local_108 & 0xffffffff00000000;
    puVar2 = (undefined8 *)FUN_00da9a48(&local_110,0x20000010,&local_400);
    local_420 = *puVar2;
    local_418 = *(undefined4 *)(puVar2 + 1);
    FUN_00b1a8e4(auStack_120,&local_420);
    local_430 = auStack_390;
    local_428 = 0x20;
    local_440 = local_90;
    local_438 = local_98[0];
                    /* try { // try from 00da1010 to 00da1023 has its CatchHandler @ 00da13b0 */
    iVar1 = FUN_011e092c(&local_400,&local_430,&local_440,auStack_100);
    if (iVar1 != 0) goto LAB_00da1028;
    local_70 = "CERTIFICATE";
    local_68 = 0xb;
                    /* try { // try from 00da1100 to 00da110b has its CatchHandler @ 00da13a8 */
    FUN_0121c414(auStack_470,&local_70);
                    /* try { // try from 00da110c to 00da111f has its CatchHandler @ 00da1398 */
    FUN_0121c350(&local_460,auStack_470,0,0x7fffffff);
    iVar1 = (int)param_1[1];
    local_450 = (void *)0x0;
    local_448 = 0;
    if (iVar1 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00da1134 to 00da1143 has its CatchHandler @ 00da1380 */
      FUN_00da9324(param_1,(long)iVar1,0,&local_460);
      uVar3 = local_448._4_4_;
    }
    else {
      puVar2 = (undefined8 *)(*param_1 + (long)iVar1 * 0x20);
      *(undefined4 *)(puVar2 + 1) = 0;
      *(undefined1 *)((long)puVar2 + 0xc) = 0;
      *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
      FUN_0121c688(puVar2,&local_460);
      puVar2[2] = 0;
      puVar2[3] = 0;
      puVar2[2] = local_450;
      local_450 = (void *)0x0;
      *(undefined4 *)(puVar2 + 3) = (undefined4)local_448;
      uVar3 = *(uint *)((long)puVar2 + 0x1c);
      *(uint *)((long)puVar2 + 0x1c) = local_448._4_4_;
      local_448 = (ulong)uVar3 << 0x20;
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
    }
    local_448 = local_448 & 0xffffffff00000000;
    if (uVar3 != 0) {
      memset(local_450,0,(long)(int)uVar3);
    }
    if (local_450 != (void *)0x0) {
      operator_delete__(local_450);
    }
    local_450 = (void *)0xffffffffffffffff;
    local_448 = 0x3fffffff7fffffff;
    FUN_0121c4d4(&local_460);
    FUN_0121c4d4(auStack_470);
    local_108 = local_108 & 0xffffffff00000000;
                    /* try { // try from 00da11fc to 00da122f has its CatchHandler @ 00da13c4 */
    puVar2 = (undefined8 *)FUN_00da98c8(&local_110,0x20000010,auStack_360);
    local_460 = *puVar2;
    local_458 = *(undefined4 *)(puVar2 + 1);
    FUN_0070e558(*param_1 + (long)(int)param_1[1] * 0x20 + -0x10,&local_460);
    local_70 = "EC PRIVATE KEY";
    local_68 = 0xe;
                    /* try { // try from 00da1248 to 00da1253 has its CatchHandler @ 00da1394 */
    FUN_0121c414(auStack_470,&local_70);
                    /* try { // try from 00da1254 to 00da1267 has its CatchHandler @ 00da1390 */
    FUN_0121c350(&local_460,auStack_470,0,0x7fffffff);
    iVar1 = (int)param_1[1];
    local_450 = (void *)0x0;
    local_448 = 0;
    if (iVar1 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00da127c to 00da128b has its CatchHandler @ 00da137c */
      FUN_00da9324(param_1,(long)iVar1,0,&local_460);
      uVar3 = local_448._4_4_;
    }
    else {
      puVar2 = (undefined8 *)(*param_1 + (long)iVar1 * 0x20);
      *(undefined4 *)(puVar2 + 1) = 0;
      *(undefined1 *)((long)puVar2 + 0xc) = 0;
      *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
      FUN_0121c688(puVar2,&local_460);
      puVar2[2] = 0;
      puVar2[3] = 0;
      puVar2[2] = local_450;
      local_450 = (void *)0x0;
      *(undefined4 *)(puVar2 + 3) = (undefined4)local_448;
      uVar3 = *(uint *)((long)puVar2 + 0x1c);
      *(uint *)((long)puVar2 + 0x1c) = local_448._4_4_;
      local_448 = (ulong)uVar3 << 0x20;
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
    }
    local_448 = local_448 & 0xffffffff00000000;
    if (uVar3 != 0) {
      memset(local_450,0,(long)(int)uVar3);
    }
    if (local_450 != (void *)0x0) {
      operator_delete__(local_450);
    }
    local_448 = 0x3fffffff7fffffff;
    local_450 = (void *)0xffffffffffffffff;
    FUN_0121c4d4(&local_460);
    FUN_0121c4d4(auStack_470);
    local_108 = local_108 & 0xffffffff00000000;
                    /* try { // try from 00da133c to 00da1373 has its CatchHandler @ 00da13ac */
    puVar2 = (undefined8 *)FUN_00da9b08(&local_110,0x20000010,&local_70,local_f8);
    local_460 = *puVar2;
    local_458 = *(undefined4 *)(puVar2 + 1);
    FUN_0070e558(*param_1 + (long)(int)param_1[1] * 0x20 + -0x10,&local_460);
    uVar5 = 1;
  }
  else {
LAB_00da1028:
    uVar5 = 0;
  }
  if (local_3f0 != 0) {
    memset(local_3e8,0,(long)local_3f0);
  }
  local_3f0 = 0x7fffffff;
  if (local_3e8 != (void *)0x0) {
    operator_delete__(local_3e8);
  }
  local_3e8 = (void *)0xffffffffffffffff;
  if ((int)local_400 != 0) {
    memset(local_3f8,0,(long)(int)local_400);
  }
  local_400 = (undefined *)CONCAT44(local_400._4_4_,0x7fffffff);
  if (local_3f8 != (void *)0x0) {
    operator_delete__(local_3f8);
  }
  FUN_011f6dc0(auStack_360);
  uVar3 = local_108._4_4_;
  __n = (size_t)(int)local_108._4_4_;
  local_108 = (ulong)local_108._4_4_ << 0x20;
  if (uVar3 != 0) {
    memset(local_110,0,__n);
  }
  if (local_110 != (void *)0x0) {
    operator_delete__(local_110);
  }
LAB_00da10b0:
  FUN_011e0018(auStack_100);
  FUN_00d8f63c(local_f8);
  return uVar5;
}

