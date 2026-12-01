// rea decompile_all
// name: FUN_00becbd8
// address: 0xbecbd8
// body: available
// range: 0xbecbd8-0xbeda6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00bed534) */
/* WARNING: Removing unreachable block (ram,0x00bed54c) */
/* WARNING: Removing unreachable block (ram,0x00bed454) */
/* WARNING: Removing unreachable block (ram,0x00bed46c) */
/* WARNING: Removing unreachable block (ram,0x00bed18c) */
/* WARNING: Removing unreachable block (ram,0x00bed1a4) */
/* WARNING: Removing unreachable block (ram,0x00becf84) */
/* WARNING: Removing unreachable block (ram,0x00becf9c) */
/* WARNING: Removing unreachable block (ram,0x00becd64) */
/* WARNING: Removing unreachable block (ram,0x00becd7c) */
/* WARNING: Removing unreachable block (ram,0x00bece08) */
/* WARNING: Removing unreachable block (ram,0x00bece20) */
/* WARNING: Removing unreachable block (ram,0x00bed020) */
/* WARNING: Removing unreachable block (ram,0x00bed038) */
/* WARNING: Removing unreachable block (ram,0x00bed228) */
/* WARNING: Removing unreachable block (ram,0x00bed240) */
/* WARNING: Removing unreachable block (ram,0x00bed490) */
/* WARNING: Removing unreachable block (ram,0x00bed4a8) */
/* WARNING: Removing unreachable block (ram,0x00bed5d0) */
/* WARNING: Removing unreachable block (ram,0x00bed5e8) */

uint FUN_00becbd8(long param_1,int *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  long lVar6;
  size_t sVar7;
  long lVar8;
  undefined4 *puVar9;
  void *pvVar10;
  void *pvVar11;
  undefined8 local_3e8;
  undefined8 uStack_3e0;
  undefined **local_3d8;
  long lStack_3d0;
  code *local_3c8;
  undefined8 uStack_3c0;
  undefined4 local_3b8;
  undefined3 uStack_3b4;
  undefined ***local_3b0;
  char *local_3a8;
  undefined8 local_3a0;
  char *local_398;
  undefined8 local_390;
  long *local_388;
  undefined8 uStack_380;
  undefined1 auStack_378 [16];
  undefined1 *local_368;
  undefined4 local_360;
  undefined1 local_35c [4];
  undefined4 *local_358;
  undefined4 local_350;
  char *local_348;
  undefined4 local_340;
  undefined8 *local_338;
  undefined4 local_330;
  char *local_328;
  undefined4 local_320;
  char *local_318;
  undefined4 local_310;
  void *local_308;
  undefined8 local_300;
  undefined1 auStack_2f8 [16];
  undefined8 *local_2e8;
  undefined4 local_2e0;
  undefined1 local_2dc [4];
  char *local_2d8;
  undefined8 local_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined1 auStack_228 [216];
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [24];
  undefined8 *local_118;
  undefined1 auStack_110 [16];
  undefined8 *local_100;
  undefined8 *local_f8;
  char *local_f0;
  undefined8 local_e8;
  char *local_e0 [2];
  char *local_d0;
  undefined4 local_c8;
  void *local_c0;
  undefined8 uStack_b8;
  long local_b0;
  undefined8 uStack_a8;
  void *local_a0;
  undefined8 local_98;
  char *local_88;
  undefined4 local_80;
  undefined8 *local_68;
  
  local_88 = "AcrobitsContactSync::doPutAvatar\n";
  local_80 = 0x21;
  FUN_00c30fe4(&local_88);
  local_2d8 = "image/jpeg";
  if (*param_2 != 1) {
    local_2d8 = "image/png";
  }
  local_2d0._0_4_ = 9;
  if (*param_2 == 1) {
    local_2d0._0_4_ = 10;
  }
  uStack_a8 = 0;
  local_b0 = 0;
  local_98 = 0;
  local_a0 = (void *)0x0;
  uStack_b8 = 0;
  local_c0 = (void *)0x0;
                    /* try { // try from 00becc58 to 00becc63 has its CatchHandler @ 00bedd80 */
  FUN_0121c414(&local_d0,&local_2d8);
  local_2d8 = "jpg";
  if (*param_2 != 1) {
    local_2d8 = "png";
  }
  local_2d0 = CONCAT44(local_2d0._4_4_,3);
                    /* try { // try from 00becc8c to 00becc97 has its CatchHandler @ 00bedd78 */
  FUN_0121c414(local_e0,&local_2d8);
                    /* try { // try from 00becc98 to 00becc9f has its CatchHandler @ 00bedd70 */
  local_2e8 = operator_new(0x28);
  local_2d8 = (char *)((long)&local_2d0 + 4);
  local_2e8[4] = 0;
  local_2e8[1] = 0;
  *local_2e8 = 0;
  local_2e8[3] = 0;
  local_2e8[2] = 0;
  local_2d0 = 0;
  local_2c8 = 0;
  uStack_2c0 = 0;
  local_398 = "form-data";
  local_390._0_4_ = 9;
                    /* try { // try from 00beccd8 to 00becce3 has its CatchHandler @ 00bedd68 */
  FUN_0109f1b4(&local_2d8,&local_398);
  local_390._0_4_ = 8;
  local_398 = "avatarId";
                    /* try { // try from 00beccf8 to 00beccff has its CatchHandler @ 00bedd40 */
  uVar5 = FUN_0121b4a8(&local_398);
  local_398 = "name";
  local_390 = CONCAT44(local_390._4_4_,4);
                    /* try { // try from 00becd18 to 00becd23 has its CatchHandler @ 00bedd10 */
  lVar6 = FUN_00a5efbc(&local_2c8,&local_398);
  lVar8 = *(long *)(lVar6 + 8);
  *(undefined8 *)(lVar6 + 8) = uVar5;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar10 = (void *)(lVar8 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  puVar2 = local_2e8;
  local_f0 = (char *)((long)&local_e8 + 4);
  local_e8 = 0;
                    /* try { // try from 00becd98 to 00becda3 has its CatchHandler @ 00bedd00 */
  FUN_0109f3e4(&local_2d8,&local_f0);
                    /* try { // try from 00becda4 to 00becdab has its CatchHandler @ 00bedcfc */
  uVar5 = FUN_0121b69c(&local_f0);
  local_398 = "Content-Disposition";
  local_390 = CONCAT44(local_390._4_4_,0x13);
                    /* try { // try from 00becdc4 to 00becdcf has its CatchHandler @ 00bedccc */
  lVar6 = FUN_00a5efbc(puVar2,&local_398);
  lVar8 = *(long *)(lVar6 + 8);
  *(undefined8 *)(lVar6 + 8) = uVar5;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar10 = (void *)(lVar8 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  FUN_0121c4d4(&local_f0);
  local_398 = "";
  if (*(char **)(param_2 + 6) != (char *)0x0) {
    local_398 = *(char **)(param_2 + 6);
  }
  local_390 = CONCAT44(local_390._4_4_,param_2[8]);
                    /* try { // try from 00bece5c to 00bece63 has its CatchHandler @ 00bedcc8 */
  FUN_0070e558(local_2e8 + 2,&local_398);
  local_68 = local_2e8;
  local_2e8 = (undefined8 *)0x0;
  if ((int)uStack_a8 == uStack_a8._4_4_) {
                    /* try { // try from 00bece88 to 00bece97 has its CatchHandler @ 00beda94 */
    FUN_00a6f8b4(&local_b0,(long)(int)uStack_a8,0,local_68,1);
  }
  else {
    *(undefined8 **)(local_b0 + (long)(int)uStack_a8 * 8) = local_68;
    uStack_a8 = CONCAT44(uStack_a8._4_4_,(int)uStack_a8 + 1);
  }
  local_68 = (undefined8 *)0x0;
  FUN_00a5ef2c(&local_68);
  FUN_006a769c(&local_2c8);
  FUN_0121c4d4(&local_2d8);
  FUN_00a5ef2c(&local_2e8);
                    /* try { // try from 00beced8 to 00becedf has its CatchHandler @ 00bedcc0 */
  local_2e8 = operator_new(0x28);
  local_2d8 = (char *)((long)&local_2d0 + 4);
  local_2e8[4] = 0;
  local_2c8 = 0;
  uStack_2c0 = 0;
  local_2d0 = 0;
  local_398 = "form-data";
  local_2e8[1] = 0;
  *local_2e8 = 0;
  local_2e8[3] = 0;
  local_2e8[2] = 0;
  local_390._0_4_ = 9;
                    /* try { // try from 00becf08 to 00becf13 has its CatchHandler @ 00bedcb4 */
  FUN_0109f1b4(&local_2d8,&local_398);
  local_390._0_4_ = 8;
  local_398 = "mimeType";
                    /* try { // try from 00becf28 to 00becf2f has its CatchHandler @ 00bedcac */
  uVar5 = FUN_0121b4a8(&local_398);
  local_398 = "name";
  local_390 = CONCAT44(local_390._4_4_,4);
                    /* try { // try from 00becf40 to 00becf4b has its CatchHandler @ 00bedc7c */
  lVar6 = FUN_00a5efbc(&local_2c8,&local_398);
  lVar8 = *(long *)(lVar6 + 8);
  *(undefined8 *)(lVar6 + 8) = uVar5;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar10 = (void *)(lVar8 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  puVar2 = local_2e8;
  local_f0 = (char *)((long)&local_e8 + 4);
  local_e8 = 0;
                    /* try { // try from 00becfb8 to 00becfc3 has its CatchHandler @ 00bedc64 */
  FUN_0109f3e4(&local_2d8,&local_f0);
                    /* try { // try from 00becfc4 to 00becfcb has its CatchHandler @ 00bedc60 */
  uVar5 = FUN_0121b69c(&local_f0);
  local_398 = "Content-Disposition";
  local_390 = CONCAT44(local_390._4_4_,0x13);
                    /* try { // try from 00becfdc to 00becfe7 has its CatchHandler @ 00bedc30 */
  lVar6 = FUN_00a5efbc(puVar2,&local_398);
  lVar8 = *(long *)(lVar6 + 8);
  *(undefined8 *)(lVar6 + 8) = uVar5;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar10 = (void *)(lVar8 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  FUN_0121c4d4(&local_f0);
  local_398 = "";
  if (local_d0 != (char *)0x0) {
    local_398 = local_d0;
  }
  local_390 = CONCAT44(local_390._4_4_,local_c8);
                    /* try { // try from 00bed06c to 00bed073 has its CatchHandler @ 00bedc28 */
  FUN_0070e558(local_2e8 + 2,&local_398);
  local_f8 = local_2e8;
  local_2e8 = (undefined8 *)0x0;
  if ((int)uStack_a8 == uStack_a8._4_4_) {
                    /* try { // try from 00bed090 to 00bed09f has its CatchHandler @ 00beda84 */
    FUN_00a6f8b4(&local_b0,(long)(int)uStack_a8,0,local_f8,1);
  }
  else {
    *(undefined8 **)(local_b0 + (long)(int)uStack_a8 * 8) = local_f8;
    uStack_a8 = CONCAT44(uStack_a8._4_4_,(int)uStack_a8 + 1);
  }
  local_f8 = (undefined8 *)0x0;
  FUN_00a5ef2c(&local_f8);
  FUN_006a769c(&local_2c8);
  FUN_0121c4d4(&local_2d8);
  FUN_00a5ef2c(&local_2e8);
                    /* try { // try from 00bed0e0 to 00bed0e7 has its CatchHandler @ 00bedc20 */
  local_2e8 = operator_new(0x28);
  local_2d8 = (char *)((long)&local_2d0 + 4);
  local_2e8[4] = 0;
  local_2c8 = 0;
  uStack_2c0 = 0;
  local_2d0 = 0;
  local_398 = "form-data";
  local_2e8[1] = 0;
  *local_2e8 = 0;
  local_2e8[3] = 0;
  local_2e8[2] = 0;
  local_390._0_4_ = 9;
                    /* try { // try from 00bed110 to 00bed11b has its CatchHandler @ 00bedc1c */
  FUN_0109f1b4(&local_2d8,&local_398);
  local_390._0_4_ = 8;
  local_398 = "deviceId";
                    /* try { // try from 00bed130 to 00bed137 has its CatchHandler @ 00bedc14 */
  uVar5 = FUN_0121b4a8(&local_398);
  local_398 = "name";
  local_390 = CONCAT44(local_390._4_4_,4);
                    /* try { // try from 00bed148 to 00bed153 has its CatchHandler @ 00bedc10 */
  lVar6 = FUN_00a5efbc(&local_2c8,&local_398);
  lVar8 = *(long *)(lVar6 + 8);
  *(undefined8 *)(lVar6 + 8) = uVar5;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar10 = (void *)(lVar8 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  puVar2 = local_2e8;
  local_f0 = (char *)((long)&local_e8 + 4);
  local_e8 = 0;
                    /* try { // try from 00bed1c0 to 00bed1cb has its CatchHandler @ 00bedc0c */
  FUN_0109f3e4(&local_2d8,&local_f0);
                    /* try { // try from 00bed1cc to 00bed1d3 has its CatchHandler @ 00bedc08 */
  uVar5 = FUN_0121b69c(&local_f0);
  local_398 = "Content-Disposition";
  local_390 = CONCAT44(local_390._4_4_,0x13);
                    /* try { // try from 00bed1e4 to 00bed1ef has its CatchHandler @ 00bedc04 */
  lVar6 = FUN_00a5efbc(puVar2,&local_398);
  lVar8 = *(long *)(lVar6 + 8);
  *(undefined8 *)(lVar6 + 8) = uVar5;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar10 = (void *)(lVar8 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  FUN_0121c4d4(&local_f0);
  local_398 = "";
  if (*(char **)(param_1 + 0x80) != (char *)0x0) {
    local_398 = *(char **)(param_1 + 0x80);
  }
  local_390 = CONCAT44(local_390._4_4_,*(undefined4 *)(param_1 + 0x88));
                    /* try { // try from 00bed274 to 00bed27b has its CatchHandler @ 00bedbfc */
  FUN_0070e558(local_2e8 + 2,&local_398);
  local_100 = local_2e8;
  local_2e8 = (undefined8 *)0x0;
  if ((int)uStack_a8 == uStack_a8._4_4_) {
                    /* try { // try from 00bed298 to 00bed2a7 has its CatchHandler @ 00beda78 */
    FUN_00a6f8b4(&local_b0,(long)(int)uStack_a8,0,local_100,1);
  }
  else {
    *(undefined8 **)(local_b0 + (long)(int)uStack_a8 * 8) = local_100;
    uStack_a8 = CONCAT44(uStack_a8._4_4_,(int)uStack_a8 + 1);
  }
  local_100 = (undefined8 *)0x0;
  FUN_00a5ef2c(&local_100);
  FUN_006a769c(&local_2c8);
  FUN_0121c4d4(&local_2d8);
  FUN_00a5ef2c(&local_2e8);
                    /* try { // try from 00bed2e8 to 00bed2ef has its CatchHandler @ 00bedbf4 */
  local_2e8 = operator_new(0x28);
  local_2d8 = (char *)((long)&local_2d0 + 4);
  local_2e8[4] = 0;
  local_2c8 = 0;
  uStack_2c0 = 0;
  local_2d0 = 0;
  local_398 = "form-data";
  local_2e8[1] = 0;
  *local_2e8 = 0;
  local_2e8[3] = 0;
  local_2e8[2] = 0;
  local_390._0_4_ = 9;
                    /* try { // try from 00bed318 to 00bed323 has its CatchHandler @ 00bedbf0 */
  FUN_0109f1b4(&local_2d8,&local_398);
  local_390._0_4_ = 5;
  local_398 = "image";
                    /* try { // try from 00bed338 to 00bed33f has its CatchHandler @ 00bedbe8 */
  uVar5 = FUN_0121b4a8(&local_398);
  local_398 = "name";
  local_390 = CONCAT44(local_390._4_4_,4);
                    /* try { // try from 00bed350 to 00bed35b has its CatchHandler @ 00bedbd8 */
  lVar6 = FUN_00a5efbc(&local_2c8,&local_398);
  lVar8 = *(long *)(lVar6 + 8);
  *(undefined8 *)(lVar6 + 8) = uVar5;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar10 = (void *)(lVar8 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  local_390._0_4_ = 6;
  local_398 = "avatar";
                    /* try { // try from 00bed3a0 to 00bed3ab has its CatchHandler @ 00bedbcc */
  FUN_0121c414(auStack_110,&local_398);
  local_398 = "";
  if (local_e0[0] != (char *)0x0) {
    local_398 = local_e0[0];
  }
                    /* try { // try from 00bed3c4 to 00bed3cf has its CatchHandler @ 00bedbbc */
  FUN_0121d03c(auStack_110,&local_398);
  local_f0 = (char *)((long)&local_e8 + 4);
  local_e8 = local_e8 & 0xffffff0000000000;
  FUN_0121c688(&local_f0,auStack_110);
                    /* try { // try from 00bed3f0 to 00bed3f7 has its CatchHandler @ 00bedbac */
  uVar5 = FUN_0121b69c(&local_f0);
  local_398 = "filename";
  local_390 = CONCAT44(local_390._4_4_,8);
                    /* try { // try from 00bed410 to 00bed41b has its CatchHandler @ 00bedb7c */
  lVar6 = FUN_00a5efbc(&local_2c8,&local_398);
  lVar8 = *(long *)(lVar6 + 8);
  *(undefined8 *)(lVar6 + 8) = uVar5;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar10 = (void *)(lVar8 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  FUN_0121c4d4(&local_f0);
  FUN_0121c4d4(auStack_110);
  puVar2 = local_2e8;
  local_398 = "";
  if (local_d0 != (char *)0x0) {
    local_398 = local_d0;
  }
                    /* try { // try from 00bed4d0 to 00bed4d7 has its CatchHandler @ 00bedb74 */
  uVar5 = FUN_0121b4a8(&local_398);
  local_398 = "Content-Type";
  local_390 = CONCAT44(local_390._4_4_,0xc);
                    /* try { // try from 00bed4f0 to 00bed4fb has its CatchHandler @ 00bedb60 */
  lVar6 = FUN_00a5efbc(puVar2,&local_398);
  lVar8 = *(long *)(lVar6 + 8);
  *(undefined8 *)(lVar6 + 8) = uVar5;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar10 = (void *)(lVar8 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  puVar2 = local_2e8;
  local_f0 = (char *)((long)&local_e8 + 4);
  local_e8 = 0;
                    /* try { // try from 00bed568 to 00bed573 has its CatchHandler @ 00bedb5c */
  FUN_0109f3e4(&local_2d8,&local_f0);
                    /* try { // try from 00bed574 to 00bed57b has its CatchHandler @ 00bedb58 */
  uVar5 = FUN_0121b69c(&local_f0);
  local_398 = "Content-Disposition";
  local_390 = CONCAT44(local_390._4_4_,0x13);
                    /* try { // try from 00bed58c to 00bed597 has its CatchHandler @ 00bedb54 */
  lVar6 = FUN_00a5efbc(puVar2,&local_398);
  lVar8 = *(long *)(lVar6 + 8);
  *(undefined8 *)(lVar6 + 8) = uVar5;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar10 = (void *)(lVar8 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar3 == 1) {
      operator_delete__(pvVar10);
    }
  }
  FUN_0121c4d4(&local_f0);
  local_398 = *(char **)(param_2 + 2);
  local_390 = CONCAT44(local_390._4_4_,param_2[4]);
                    /* try { // try from 00bed614 to 00bed61b has its CatchHandler @ 00bedb4c */
  FUN_0070e558(local_2e8 + 2,&local_398);
  local_118 = local_2e8;
  local_2e8 = (undefined8 *)0x0;
  if ((int)uStack_a8 == uStack_a8._4_4_) {
                    /* try { // try from 00bed638 to 00bed647 has its CatchHandler @ 00beda6c */
    FUN_00a6f8b4(&local_b0,(long)(int)uStack_a8,0,local_118,1);
  }
  else {
    *(undefined8 **)(local_b0 + (long)(int)uStack_a8 * 8) = local_118;
    uStack_a8 = CONCAT44(uStack_a8._4_4_,(int)uStack_a8 + 1);
  }
  local_118 = (undefined8 *)0x0;
  FUN_00a5ef2c(&local_118);
  FUN_006a769c(&local_2c8);
  FUN_0121c4d4(&local_2d8);
  FUN_00a5ef2c(&local_2e8);
                    /* try { // try from 00bed684 to 00bed68f has its CatchHandler @ 00bedb44 */
  FUN_010a1f5c(&local_f0,&local_c0);
                    /* try { // try from 00bed690 to 00bed697 has its CatchHandler @ 00bedb3c */
  pvVar10 = operator_new(0x608);
  local_2d8 = (char *)((long)&local_2d0 + 4);
  local_2d0 = 0;
                    /* try { // try from 00bed6ac to 00bed6b3 has its CatchHandler @ 00bedb24 */
  FUN_009b4bc4(pvVar10,*(undefined8 *)(param_1 + 0x60),&local_2d8);
  pvVar11 = *(void **)(param_1 + 0x138);
  *(void **)(param_1 + 0x138) = pvVar10;
  if ((pvVar11 != pvVar10) && (pvVar11 != (void *)0x0)) {
    FUN_010ebbbc(pvVar11);
    operator_delete(pvVar11);
  }
  FUN_0121c4d4(&local_2d8);
                    /* try { // try from 00bed6e0 to 00bed6eb has its CatchHandler @ 00bedb1c */
  FUN_009b3da8(&local_2d8);
                    /* try { // try from 00bed6f0 to 00bed6f3 has its CatchHandler @ 00bedb0c */
  FUN_009b3f14(auStack_150);
  local_390._0_4_ = 0x1e;
  local_398 = "multipart/form-data; boundary=";
                    /* try { // try from 00bed708 to 00bed713 has its CatchHandler @ 00bedb04 */
  FUN_0121c414(auStack_2f8,&local_398);
  local_398 = "";
  if (local_f0 != (char *)0x0) {
    local_398 = local_f0;
  }
  local_390._0_4_ = (undefined4)local_e8;
                    /* try { // try from 00bed72c to 00bed737 has its CatchHandler @ 00bedaf8 */
  FUN_0121d03c(auStack_2f8,&local_398);
  local_2e8 = (undefined8 *)local_2dc;
  local_2e0 = 0;
  local_2dc[0] = 0;
  FUN_0121c688(&local_2e8,auStack_2f8);
  FUN_0121c4d4(auStack_2f8);
  local_308 = (void *)0x0;
  local_300 = 0;
  local_318 = "";
  if (local_f0 != (char *)0x0) {
    local_318 = local_f0;
  }
  local_310 = (undefined4)local_e8;
                    /* try { // try from 00bed77c to 00bed78b has its CatchHandler @ 00bedd88 */
  FUN_010a05e4(&local_c0,&local_308,&local_318);
  local_328 = "Content-Type";
  local_338 = (undefined8 *)&DAT_002bc31a;
  if (local_2e8 != (undefined8 *)0x0) {
    local_338 = local_2e8;
  }
  local_320 = 0xc;
  local_330 = local_2e0;
                    /* try { // try from 00bed7b8 to 00bed7c3 has its CatchHandler @ 00bedaf4 */
  uVar5 = FUN_009b3934(auStack_228,&local_328,&local_338);
  puVar9 = *(undefined4 **)(*(long *)(param_1 + 0x68) + 0x10);
  local_350 = *(undefined4 *)(*(long *)(param_1 + 0x68) + 0x18);
  local_348 = "x-cs-auth-token";
  local_340 = 0xf;
  local_358 = &DAT_002bc31a;
  if (puVar9 != (undefined4 *)0x0) {
    local_358 = puVar9;
  }
                    /* try { // try from 00bed7f4 to 00bed7ff has its CatchHandler @ 00bedaf0 */
  FUN_009b3934(uVar5,&local_348,&local_358);
                    /* try { // try from 00bed804 to 00bed80b has its CatchHandler @ 00bedd88 */
  FUN_010ebf80(*(undefined8 *)(param_1 + 0x138),&local_2d8);
                    /* try { // try from 00bed810 to 00bed81f has its CatchHandler @ 00bedaec */
  FUN_0121c350(auStack_378,param_1 + 0x70,0,0x7fffffff);
  local_390 = CONCAT44(local_390._4_4_,8);
  local_398 = "/avatars";
                    /* try { // try from 00bed834 to 00bed83f has its CatchHandler @ 00bedadc */
  FUN_0121d03c(auStack_378,&local_398);
  local_368 = local_35c;
  local_360 = 0;
  local_35c[0] = 0;
  FUN_0121c688(&local_368,auStack_378);
  FUN_0121c4d4(auStack_378);
  uVar5 = *(undefined8 *)(param_1 + 0x138);
                    /* try { // try from 00bed86c to 00bed877 has its CatchHandler @ 00bedad0 */
  FUN_008f20c8(&local_3a8,&local_308);
  local_390 = local_3a0;
  local_398 = local_3a8;
  local_3a8 = (char *)0x0;
  local_3a0 = 0;
  local_388 = (long *)0x0;
  uStack_380 = 0;
  local_3d8 = &PTR_LAB_013dd8c8;
  local_3b0 = &local_3d8;
  local_3b8 = 0;
  uStack_3b4 = 0;
  local_3c8 = FUN_00bede28;
  uStack_3c0 = 0;
  local_3e8 = 0;
  uStack_3e0 = 0;
                    /* try { // try from 00bed8bc to 00bed8d3 has its CatchHandler @ 00bedaa8 */
  lStack_3d0 = param_1;
  uVar4 = FUN_00a989d4(uVar5,&local_368,&local_398,&local_3d8,&local_3e8);
  FUN_009673c4(&local_3e8);
  if (local_3b0 != (undefined ***)0x0) {
                    /* try { // try from 00bed8f0 to 00bed8f7 has its CatchHandler @ 00bedaa4 */
    (*(code *)(*local_3b0)[3])(local_3b0,&local_3d8);
    local_3b0 = (undefined ***)0x0;
  }
  if (local_388 != (long *)0x0) {
    (**(code **)(*local_388 + 8))();
  }
  uVar1 = local_390._4_4_;
  sVar7 = (size_t)(int)local_390._4_4_;
  local_390 = (ulong)local_390._4_4_ << 0x20;
  local_388 = (long *)0xffffffffffffffff;
  if (uVar1 != 0) {
    memset(local_398,0,sVar7);
  }
  if (local_398 != (char *)0x0) {
    operator_delete__(local_398);
  }
  uVar1 = local_3a0._4_4_;
  sVar7 = (size_t)(int)local_3a0._4_4_;
  local_3a0 = (ulong)local_3a0._4_4_ << 0x20;
  local_398 = (char *)0xffffffffffffffff;
  local_390 = 0x3fffffff7fffffff;
  if (uVar1 != 0) {
    memset(local_3a8,0,sVar7);
  }
  if (local_3a8 != (char *)0x0) {
    operator_delete__(local_3a8);
  }
  local_3a0 = 0x3fffffff7fffffff;
  local_3a8 = (char *)0xffffffffffffffff;
  FUN_0121c4d4(&local_368);
  uVar1 = local_300._4_4_;
  sVar7 = (size_t)(int)local_300._4_4_;
  local_300 = (ulong)local_300._4_4_ << 0x20;
  if (uVar1 != 0) {
    memset(local_308,0,sVar7);
  }
  if (local_308 != (void *)0x0) {
    operator_delete__(local_308);
  }
  FUN_0121c4d4(&local_2e8);
  FUN_0121c4d4(auStack_130);
  FUN_0121c4d4(auStack_140);
  FUN_009b3aa8(&local_2d8);
  FUN_0121c4d4(&local_f0);
  FUN_0121c4d4(local_e0);
  FUN_0121c4d4(&local_d0);
  uVar1 = local_98._4_4_;
  sVar7 = (size_t)(int)local_98._4_4_;
  local_98 = (ulong)local_98._4_4_ << 0x20;
  if (uVar1 != 0) {
    memset(local_a0,0,sVar7);
  }
  if (local_a0 != (void *)0x0) {
    operator_delete__(local_a0);
  }
  local_98 = 0x3fffffff7fffffff;
  local_a0 = (void *)0xffffffffffffffff;
  FUN_00a6e48c(&local_b0);
  uVar1 = uStack_b8._4_4_;
  sVar7 = (size_t)(int)uStack_b8._4_4_;
  uStack_b8 = (ulong)uStack_b8._4_4_ << 0x20;
  if (uVar1 != 0) {
    memset(local_c0,0,sVar7);
  }
  if (local_c0 != (void *)0x0) {
    operator_delete__(local_c0);
  }
  return uVar4 & 1;
}

