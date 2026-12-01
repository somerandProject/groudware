// rea decompile_all
// name: FUN_00a973c4
// address: 0xa973c4
// body: available
// range: 0xa973c4-0xa97bdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a973c4(long param_1)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  void *pvVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  char **ppcVar9;
  size_t __n;
  undefined4 uVar10;
  void *pvVar11;
  undefined4 *puVar12;
  char *local_450;
  undefined4 local_448;
  char *local_440;
  undefined4 local_438;
  undefined **local_430;
  long lStack_428;
  undefined1 *local_420;
  undefined8 uStack_418;
  undefined4 local_410;
  undefined3 uStack_40c;
  undefined ***local_408;
  char *local_400;
  undefined8 uStack_3f8;
  long *local_3f0;
  undefined8 uStack_3e8;
  undefined4 *local_3d8;
  undefined4 local_3d0;
  undefined4 *local_3c8;
  undefined4 local_3c0;
  undefined *local_3b8;
  undefined4 local_3b0;
  undefined4 *local_3a8;
  undefined4 local_3a0;
  undefined4 *local_398;
  undefined4 local_390;
  char *local_388;
  undefined4 local_380;
  undefined4 *local_378;
  undefined4 local_370;
  undefined4 *local_368;
  undefined4 local_360;
  char *local_358;
  undefined4 local_350;
  undefined4 *local_348;
  undefined4 local_340;
  undefined4 *local_338;
  undefined4 local_330;
  char *local_328;
  undefined4 local_320;
  char *local_318;
  undefined8 local_310;
  undefined1 auStack_308 [16];
  undefined1 *local_2f8;
  undefined4 local_2f0;
  undefined1 local_2ec [4];
  char *local_2e8;
  undefined4 local_2e0;
  char local_2dc [4];
  undefined **local_2d8;
  long lStack_2d0;
  undefined1 *local_2c8;
  undefined8 uStack_2c0;
  undefined4 local_2b8;
  undefined3 uStack_2b4;
  undefined ***local_2b0;
  undefined1 auStack_2a8 [16];
  undefined1 *local_298;
  undefined4 local_290;
  undefined1 local_28c [4];
  undefined4 *local_288;
  undefined4 local_280;
  char *local_278;
  undefined4 local_270;
  char *local_268;
  undefined4 local_260;
  undefined1 auStack_1b8 [216];
  undefined4 local_e0 [4];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [24];
  undefined4 *local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined4 local_90;
  undefined1 local_88;
  char *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined4 *local_60;
  undefined4 local_58;
  undefined1 *local_50;
  undefined8 uStack_48;
  
  if (*(long *)(param_1 + 0x80) != 0) {
    return;
  }
  local_268 = 
  "Mozilla/5.0 (iPhone; U; CPU iPhone OS 3_0 like Mac OS X; en-us) AppleWebKit/528.18 (KHTML, like Gecko) Version/4.0 Mobile/7A341 Safari/528.16"
  ;
  local_260 = 0x8d;
  FUN_0121c414(&local_a8,&local_268);
                    /* try { // try from 00a97408 to 00a97413 has its CatchHandler @ 00a97d70 */
  FUN_009b3da8(&local_268);
                    /* try { // try from 00a97418 to 00a9741b has its CatchHandler @ 00a97d60 */
  FUN_009b3f14(local_e0);
  local_288 = &DAT_002bc31a;
  if (local_a8 != (undefined4 *)0x0) {
    local_288 = local_a8;
  }
  local_278 = "User-Agent";
  local_270 = 10;
  local_280 = local_a0;
                    /* try { // try from 00a97458 to 00a97463 has its CatchHandler @ 00a97d5c */
  FUN_009b3934(auStack_1b8,&local_278,&local_288);
  local_e0[0] = 0;
                    /* try { // try from 00a97468 to 00a9746f has its CatchHandler @ 00a97d78 */
  pvVar4 = operator_new(0x608);
  local_400 = (char *)((long)&uStack_3f8 + 4);
  uStack_3f8 = 0;
                    /* try { // try from 00a97488 to 00a9748f has its CatchHandler @ 00a97d44 */
  FUN_009b4b14(pvVar4,*(undefined8 *)(param_1 + 0x78),param_1 + 0xa8,&local_400);
  pvVar11 = *(void **)(param_1 + 0x80);
  *(void **)(param_1 + 0x80) = pvVar4;
  if ((pvVar11 != pvVar4) && (pvVar11 != (void *)0x0)) {
    FUN_010ebbbc(pvVar11);
    operator_delete(pvVar11);
  }
  FUN_0121c4d4(&local_400);
                    /* try { // try from 00a974c0 to 00a974c7 has its CatchHandler @ 00a97d78 */
  FUN_010ebf80(*(undefined8 *)(param_1 + 0x80),&local_268);
  iVar1 = *(int *)(param_1 + 0xb8);
  if (iVar1 == 2) {
LAB_00a974e0:
    uStack_3f8._0_4_ = 0xc;
    local_400 = "https://www.";
                    /* try { // try from 00a974f4 to 00a974ff has its CatchHandler @ 00a97d40 */
    FUN_0121c414(auStack_2a8,&local_400);
    uStack_3f8._0_4_ = *(undefined4 *)(param_1 + 0x60);
    local_400 = "";
    if (*(char **)(param_1 + 0x58) != (char *)0x0) {
      local_400 = *(char **)(param_1 + 0x58);
    }
                    /* try { // try from 00a97518 to 00a97523 has its CatchHandler @ 00a97d30 */
    FUN_0121d03c(auStack_2a8,&local_400);
    local_298 = local_28c;
    local_290 = 0;
    local_28c[0] = 0;
    FUN_0121c688(&local_298,auStack_2a8);
    uStack_3f8._0_4_ = 1;
    local_400 = "/";
                    /* try { // try from 00a97558 to 00a97563 has its CatchHandler @ 00a97d20 */
    FUN_0121d03c(&local_298,&local_400);
    local_80 = (char *)((long)&uStack_78 + 4);
    uStack_78 = (ulong)uStack_78._5_3_ << 0x28;
    FUN_0121c688(&local_80,&local_298);
    FUN_0121c4d4(&local_298);
    FUN_0121c4d4(auStack_2a8);
    bVar3 = *(int *)(param_1 + 0xb8) != 0;
    local_400 = "login";
    if (bVar3) {
      local_400 = "dashboard";
    }
    uVar10 = 5;
    if (bVar3) {
      uVar10 = 9;
    }
    uStack_3f8 = CONCAT44(uStack_3f8._4_4_,uVar10);
                    /* try { // try from 00a975c4 to 00a975cf has its CatchHandler @ 00a97d10 */
    FUN_0121d03c(&local_80,&local_400);
    local_400 = (char *)0x0;
    uStack_3f8 = 0;
    local_2b8 = 0;
    uStack_2b4 = 0;
    local_2c8 = &LAB_00a97d94;
    uStack_2c0 = 0;
    local_2d8 = &PTR_LAB_013d5b88;
    local_2b0 = &local_2d8;
                    /* try { // try from 00a97604 to 00a97613 has its CatchHandler @ 00a97cf8 */
    lStack_2d0 = param_1;
    uVar5 = FUN_009b1e44(*(undefined8 *)(param_1 + 0x80),&local_80,&local_2d8,&local_400);
    FUN_009673c4(&local_400);
    if (local_2b0 != (undefined ***)0x0) {
                    /* try { // try from 00a97630 to 00a97637 has its CatchHandler @ 00a97c78 */
      (*(code *)(*local_2b0)[3])(local_2b0,&local_2d8);
      local_2b0 = (undefined ***)0x0;
    }
    if ((uVar5 & 1) == 0) {
      pvVar4 = *(void **)(param_1 + 0x80);
      *(undefined8 *)(param_1 + 0x80) = 0;
      if (pvVar4 != (void *)0x0) {
        FUN_010ebbbc(pvVar4);
        operator_delete(pvVar4);
      }
                    /* try { // try from 00a9765c to 00a97667 has its CatchHandler @ 00a97c74 */
      FUN_00a98788(param_1,3);
    }
    ppcVar9 = &local_80;
  }
  else {
    if (iVar1 != 1) {
      if (iVar1 != 0) goto LAB_00a97ba4;
      goto LAB_00a974e0;
    }
    uStack_3f8._0_4_ = 0xc;
    local_400 = "https://www.";
                    /* try { // try from 00a97684 to 00a9768f has its CatchHandler @ 00a97c70 */
    FUN_0121c414(auStack_308,&local_400);
    uStack_3f8._0_4_ = *(undefined4 *)(param_1 + 0x60);
    local_400 = "";
    if (*(char **)(param_1 + 0x58) != (char *)0x0) {
      local_400 = *(char **)(param_1 + 0x58);
    }
                    /* try { // try from 00a976a8 to 00a976b3 has its CatchHandler @ 00a97c60 */
    FUN_0121d03c(auStack_308,&local_400);
    local_2f8 = local_2ec;
    local_2f0 = 0;
    local_2ec[0] = 0;
    FUN_0121c688(&local_2f8,auStack_308);
    uStack_3f8 = CONCAT44(uStack_3f8._4_4_,6);
    local_400 = "/login";
                    /* try { // try from 00a976e8 to 00a976f3 has its CatchHandler @ 00a97c50 */
    FUN_0121d03c(&local_2f8,&local_400);
    local_2e8 = local_2dc;
    local_2e0 = 0;
    local_2dc[0] = '\0';
    FUN_0121c688(&local_2e8,&local_2f8);
    FUN_0121c4d4(&local_2f8);
    FUN_0121c4d4(auStack_308);
    local_318 = (char *)((long)&local_310 + 4);
    local_328 = "login%5Busername%5D=";
    local_310 = 0;
    local_320 = 0x14;
                    /* try { // try from 00a97748 to 00a97753 has its CatchHandler @ 00a97c48 */
    uVar6 = FUN_0121d03c(&local_318,&local_328);
    puVar12 = *(undefined4 **)(param_1 + 0x38);
    uVar10 = *(undefined4 *)(param_1 + 0x40);
    local_98 = 0;
    local_90 = 0;
    local_88 = 0;
                    /* try { // try from 00a9776c to 00a97773 has its CatchHandler @ 00a97c40 */
    puVar7 = (undefined8 *)FUN_01223c54(&local_98);
    uStack_3f8 = puVar7[1];
    local_400 = (char *)*puVar7;
    local_60 = &DAT_002bc31a;
    if (puVar12 != (undefined4 *)0x0) {
      local_60 = puVar12;
    }
    local_50 = (undefined1 *)((long)&uStack_48 + 4);
    local_3f0 = (long *)puVar7[2];
    uStack_48 = 0;
                    /* try { // try from 00a977a8 to 00a977cb has its CatchHandler @ 00a97cec */
    local_80 = local_400;
    uStack_78 = uStack_3f8;
    local_70 = local_3f0;
    local_58 = uVar10;
    uVar8 = FUN_01223c70(&local_50,&local_60,&local_400);
    FUN_0121c350(&local_348,uVar8,0,0x7fffffff);
    FUN_0121c4d4(&local_50);
    local_338 = &DAT_002bc31a;
    if (local_348 != (undefined4 *)0x0) {
      local_338 = local_348;
    }
    local_330 = local_340;
                    /* try { // try from 00a977ec to 00a977f7 has its CatchHandler @ 00a97c38 */
    uVar6 = FUN_0121d03c(uVar6,&local_338);
    local_350 = 0x15;
    local_358 = "&login%5Bpassword%5D=";
                    /* try { // try from 00a9780c to 00a97813 has its CatchHandler @ 00a97c34 */
    uVar6 = FUN_0121d03c(uVar6,&local_358);
    puVar12 = *(undefined4 **)(param_1 + 0x48);
    uVar10 = *(undefined4 *)(param_1 + 0x50);
    local_98 = 0;
    local_90 = 0;
    local_88 = 0;
                    /* try { // try from 00a9782c to 00a97833 has its CatchHandler @ 00a97c30 */
    puVar7 = (undefined8 *)FUN_01223c54(&local_98);
    uStack_3f8 = puVar7[1];
    local_400 = (char *)*puVar7;
    local_60 = &DAT_002bc31a;
    if (puVar12 != (undefined4 *)0x0) {
      local_60 = puVar12;
    }
    local_50 = (undefined1 *)((long)&uStack_48 + 4);
    local_3f0 = (long *)puVar7[2];
    uStack_48 = 0;
                    /* try { // try from 00a97868 to 00a9788b has its CatchHandler @ 00a97ce0 */
    local_80 = local_400;
    uStack_78 = uStack_3f8;
    local_70 = local_3f0;
    local_58 = uVar10;
    uVar8 = FUN_01223c70(&local_50,&local_60,&local_400);
    FUN_0121c350(&local_378,uVar8,0,0x7fffffff);
    FUN_0121c4d4(&local_50);
    local_368 = &DAT_002bc31a;
    if (local_378 != (undefined4 *)0x0) {
      local_368 = local_378;
    }
    local_360 = local_370;
                    /* try { // try from 00a978ac to 00a978b7 has its CatchHandler @ 00a97c28 */
    uVar6 = FUN_0121d03c(uVar6,&local_368);
    local_380 = 0x20;
    local_388 = "&login%5Bremember_me%5D=checked&";
                    /* try { // try from 00a978cc to 00a978d3 has its CatchHandler @ 00a97c20 */
    uVar6 = FUN_0121d03c(uVar6,&local_388);
    puVar12 = *(undefined4 **)(param_1 + 0x88);
    uVar10 = *(undefined4 *)(param_1 + 0x90);
    local_98 = 0;
    local_90 = 0;
    local_88 = 0;
                    /* try { // try from 00a978ec to 00a978f3 has its CatchHandler @ 00a97c18 */
    puVar7 = (undefined8 *)FUN_01223c54(&local_98);
    uStack_3f8 = puVar7[1];
    local_400 = (char *)*puVar7;
    local_60 = &DAT_002bc31a;
    if (puVar12 != (undefined4 *)0x0) {
      local_60 = puVar12;
    }
    local_50 = (undefined1 *)((long)&uStack_48 + 4);
    local_3f0 = (long *)puVar7[2];
    uStack_48 = 0;
                    /* try { // try from 00a97928 to 00a9794b has its CatchHandler @ 00a97cb0 */
    local_80 = local_400;
    uStack_78 = uStack_3f8;
    local_70 = local_3f0;
    local_58 = uVar10;
    uVar8 = FUN_01223c70(&local_50,&local_60,&local_400);
    FUN_0121c350(&local_3a8,uVar8,0,0x7fffffff);
    FUN_0121c4d4(&local_50);
    local_398 = &DAT_002bc31a;
    if (local_3a8 != (undefined4 *)0x0) {
      local_398 = local_3a8;
    }
    local_390 = local_3a0;
                    /* try { // try from 00a9796c to 00a97977 has its CatchHandler @ 00a97c10 */
    uVar6 = FUN_0121d03c(uVar6,&local_398);
    local_3b0 = 1;
    local_3b8 = &DAT_0029ee07;
                    /* try { // try from 00a9798c to 00a97993 has its CatchHandler @ 00a97c08 */
    uVar6 = FUN_0121d03c(uVar6,&local_3b8);
    puVar12 = *(undefined4 **)(param_1 + 0x98);
    uVar10 = *(undefined4 *)(param_1 + 0xa0);
    local_98 = 0;
    local_90 = 0;
    local_88 = 0;
                    /* try { // try from 00a979ac to 00a979b3 has its CatchHandler @ 00a97c00 */
    puVar7 = (undefined8 *)FUN_01223c54(&local_98);
    uStack_3f8 = puVar7[1];
    local_400 = (char *)*puVar7;
    local_60 = &DAT_002bc31a;
    if (puVar12 != (undefined4 *)0x0) {
      local_60 = puVar12;
    }
    local_50 = (undefined1 *)((long)&uStack_48 + 4);
    local_3f0 = (long *)puVar7[2];
    uStack_48 = 0;
                    /* try { // try from 00a979e8 to 00a97a0b has its CatchHandler @ 00a97c9c */
    local_80 = local_400;
    uStack_78 = uStack_3f8;
    local_70 = local_3f0;
    local_58 = uVar10;
    uVar8 = FUN_01223c70(&local_50,&local_60,&local_400);
    FUN_0121c350(&local_3d8,uVar8,0,0x7fffffff);
    FUN_0121c4d4(&local_50);
    local_3c8 = &DAT_002bc31a;
    if (local_3d8 != (undefined4 *)0x0) {
      local_3c8 = local_3d8;
    }
    local_3c0 = local_3d0;
                    /* try { // try from 00a97a2c to 00a97a37 has its CatchHandler @ 00a97bf4 */
    FUN_0121d03c(uVar6,&local_3c8);
    FUN_0121c4d4(&local_3d8);
    FUN_0121c4d4(&local_3a8);
    FUN_0121c4d4(&local_378);
    FUN_0121c4d4(&local_348);
    uVar6 = *(undefined8 *)(param_1 + 0x80);
    local_80 = "";
    if (local_318 != (char *)0x0) {
      local_80 = local_318;
    }
    uStack_78 = CONCAT44(uStack_78._4_4_,(undefined4)local_310);
                    /* try { // try from 00a97a74 to 00a97a7f has its CatchHandler @ 00a97bec */
    FUN_00a90fac(&local_400,&local_80);
    local_408 = &local_430;
    local_3f0 = (long *)0x0;
    uStack_3e8 = 0;
    local_430 = &PTR_LAB_013d5b88;
    local_410 = 0;
    uStack_40c = 0;
    local_80 = (char *)0x0;
    uStack_78 = 0;
    local_420 = &LAB_00a98ad4;
    uStack_418 = 0;
    local_440 = "Content-Type";
    local_450 = "application/x-www-form-urlencoded";
    local_438 = 0xc;
    local_448 = 0x21;
                    /* try { // try from 00a97ad8 to 00a97aff has its CatchHandler @ 00a97c7c */
    lStack_428 = param_1;
    uVar8 = FUN_009b3934(&local_80,&local_440,&local_450);
    uVar5 = FUN_00a989d4(uVar6,&local_2e8,&local_400,&local_430,uVar8);
    FUN_009673c4(&local_80);
    if (local_408 != (undefined ***)0x0) {
                    /* try { // try from 00a97b1c to 00a97b23 has its CatchHandler @ 00a97be8 */
      (*(code *)(*local_408)[3])(local_408,&local_430);
      local_408 = (undefined ***)0x0;
    }
    if (local_3f0 != (long *)0x0) {
      (**(code **)(*local_3f0 + 8))();
    }
    uVar2 = uStack_3f8._4_4_;
    __n = (size_t)(int)uStack_3f8._4_4_;
    uStack_3f8 = (ulong)uStack_3f8._4_4_ << 0x20;
    local_3f0 = (long *)0xffffffffffffffff;
    if (uVar2 != 0) {
      memset(local_400,0,__n);
    }
    if (local_400 != (char *)0x0) {
      operator_delete__(local_400);
    }
    if ((uVar5 & 1) == 0) {
      pvVar4 = *(void **)(param_1 + 0x80);
      *(undefined8 *)(param_1 + 0x80) = 0;
      if (pvVar4 != (void *)0x0) {
        FUN_010ebbbc(pvVar4);
        operator_delete(pvVar4);
      }
                    /* try { // try from 00a97b88 to 00a97b93 has its CatchHandler @ 00a97be0 */
      FUN_00a98788(param_1,3);
    }
    FUN_0121c4d4(&local_318);
    ppcVar9 = &local_2e8;
  }
  FUN_0121c4d4(ppcVar9);
LAB_00a97ba4:
  FUN_0121c4d4(auStack_c0);
  FUN_0121c4d4(auStack_d0);
  FUN_009b3aa8(&local_268);
  FUN_0121c4d4(&local_a8);
  return;
}

