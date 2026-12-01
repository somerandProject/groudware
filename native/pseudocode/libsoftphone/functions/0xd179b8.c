// rea decompile_all
// name: FUN_00d179b8
// address: 0xd179b8
// body: available
// range: 0xd179b8-0xd1a593 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d179b8(undefined8 *param_1,ulong param_2)

{
  undefined8 *puVar1;
  __pthread_internal_list *p_Var2;
  undefined8 *puVar3;
  int *piVar4;
  int *piVar5;
  undefined8 *puVar6;
  pthread_mutex_t *ppVar7;
  int iVar8;
  long *plVar9;
  int iVar10;
  long *plVar11;
  ulong uVar12;
  undefined8 uVar13;
  int *piVar14;
  undefined8 uVar15;
  undefined4 uVar16;
  int iVar17;
  uint uVar18;
  bool bVar19;
  void *__s;
  int *piVar20;
  size_t sVar21;
  uint uVar22;
  long lVar23;
  undefined8 uVar24;
  undefined8 *puVar25;
  char *local_600;
  undefined4 local_5f8;
  char *local_5f0;
  undefined4 local_5e8;
  char *local_5e0;
  undefined4 local_5d8;
  char *local_5d0;
  undefined4 local_5c8;
  char *local_5c0;
  undefined4 local_5b8;
  char *local_5b0;
  undefined4 local_5a8;
  char *local_5a0;
  undefined4 local_598;
  char *local_590;
  undefined4 local_588;
  char *local_580;
  undefined4 local_578;
  char *local_570;
  undefined4 local_568;
  char *local_560;
  undefined4 local_558;
  char *local_550;
  undefined4 local_548;
  char *local_540;
  undefined4 local_538;
  char *local_530;
  undefined4 local_528;
  char *local_520;
  undefined4 local_518;
  char *local_510;
  undefined4 local_508;
  char *local_500;
  undefined4 local_4f8;
  char *local_4f0;
  undefined4 local_4e8;
  char *local_4e0;
  undefined4 local_4d8;
  char *local_4d0;
  undefined4 local_4c8;
  pthread_mutex_t *local_4c0;
  int local_4b8;
  pthread_mutex_t *local_4b0;
  int local_4a8;
  pthread_mutex_t *local_4a0;
  int local_498;
  pthread_mutex_t *local_490;
  int local_488;
  undefined8 local_480;
  undefined4 local_478;
  char *local_470;
  undefined4 local_468;
  undefined *local_460;
  undefined4 local_458;
  char *local_450;
  undefined4 local_448;
  char *local_440;
  undefined4 local_438;
  char *local_430;
  undefined4 local_428;
  undefined *local_420;
  undefined4 local_418;
  char *local_410;
  undefined4 local_408;
  undefined *local_400;
  undefined4 local_3f8;
  char *local_3f0;
  undefined4 local_3e8;
  undefined *local_3e0;
  undefined4 local_3d8;
  pthread_mutex_t *local_3d0;
  uint uStack_3c8;
  undefined4 uStack_3c4;
  undefined1 local_3a0 [40];
  undefined8 local_378;
  undefined8 *local_220;
  undefined4 local_218;
  undefined8 *local_210;
  undefined4 local_208;
  undefined8 *local_200;
  undefined4 local_1f8;
  undefined8 *local_1f0;
  undefined4 local_1e8;
  char *local_1e0;
  undefined4 local_1d8;
  int local_1d0 [4];
  int local_1c0 [4];
  int local_1b0 [4];
  char *local_1a0;
  undefined4 local_198;
  undefined *local_190;
  undefined4 local_188;
  char *local_180;
  undefined4 local_178;
  char *local_170;
  undefined4 local_168;
  undefined8 local_160;
  undefined4 local_158;
  undefined8 local_150;
  undefined4 local_148;
  char *local_140;
  undefined4 local_138;
  char *local_130;
  undefined4 local_128;
  char *local_120;
  undefined4 local_118;
  char *local_110;
  undefined4 local_108;
  uint local_100 [2];
  pthread_mutex_t *local_f8;
  int local_f0 [2];
  pthread_mutex_t *local_e8;
  long *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined *local_d0;
  pthread_mutex_t *ppStack_c8;
  undefined1 local_c0 [16];
  undefined1 local_b0 [24];
  undefined8 uStack_98;
  undefined1 local_90 [24];
  undefined8 local_78;
  uint uStack_70;
  undefined4 uStack_6c;
  
  if (*(int *)((long)param_1 + 0x324) == 2) {
    plVar11 = operator_new(0xd8);
    *plVar11 = (long)&PTR_LAB_013e5df8;
    FUN_0108d820(plVar11 + 1);
  }
  else if (*(int *)((long)param_1 + 0x324) == 1) {
    plVar11 = operator_new(0x78);
    *plVar11 = (long)&PTR_LAB_013e5d80;
    FUN_0108d52c(plVar11 + 1);
  }
  else {
    plVar11 = (long *)0x0;
  }
  local_f0[0] = 0;
  local_e8 = (pthread_mutex_t *)0x0;
  if ((*(uint *)(param_1 + 0x66) & 0xfffffffe) == 6) {
    if ((param_2 & 1) == 0) {
      local_3a0._0_8_ = param_1[0x1e];
      local_3a0._8_4_ = *(undefined4 *)(param_1 + 0x1f);
      (**(code **)(*plVar11 + 0x10))(plVar11,local_3a0);
      local_3a0._0_8_ = param_1[0xe0];
      local_3a0._8_4_ = *(undefined4 *)(param_1 + 0xe1);
      (**(code **)(*plVar11 + 0x10))(plVar11,local_3a0);
      (**(code **)(*plVar11 + 0x18))(plVar11,local_f0);
    }
    else {
      local_3a0._0_8_ = param_1[0xde];
      local_3a0._8_4_ = *(undefined4 *)(param_1 + 0xdf);
                    /* try { // try from 00d17a6c to 00d17c63 has its CatchHandler @ 00d1a804 */
      (**(code **)(*plVar11 + 0x10))(plVar11,local_3a0);
      local_3a0._0_8_ = param_1[0x20];
      local_3a0._8_4_ = *(undefined4 *)(param_1 + 0x21);
      (**(code **)(*plVar11 + 0x10))(plVar11,local_3a0);
      (**(code **)(*plVar11 + 0x18))(plVar11,local_f0);
    }
  }
  else if ((param_2 & 1) == 0) {
    local_3a0._0_8_ = param_1[0x1e];
    local_3a0._8_4_ = *(undefined4 *)(param_1 + 0x1f);
    (**(code **)(*plVar11 + 0x10))(plVar11,local_3a0);
    local_3a0._0_8_ = param_1[0xe0];
    local_3a0._8_4_ = *(undefined4 *)(param_1 + 0xe1);
    (**(code **)(*plVar11 + 0x10))(plVar11,local_3a0);
    local_3a0._0_8_ = param_1[0x22];
    local_3a0._8_4_ = *(undefined4 *)(param_1 + 0x23);
    (**(code **)(*plVar11 + 0x10))(plVar11,local_3a0);
    local_3a0._0_8_ = param_1[0xe2];
    local_3a0._8_4_ = *(undefined4 *)(param_1 + 0xe3);
    (**(code **)(*plVar11 + 0x10))(plVar11,local_3a0);
    (**(code **)(*plVar11 + 0x18))(plVar11,local_f0);
  }
  else {
    local_3a0._0_8_ = param_1[0xde];
    local_3a0._8_4_ = *(undefined4 *)(param_1 + 0xdf);
    (**(code **)(*plVar11 + 0x10))(plVar11,local_3a0);
    local_3a0._0_8_ = param_1[0x20];
    local_3a0._8_4_ = *(undefined4 *)(param_1 + 0x21);
    (**(code **)(*plVar11 + 0x10))(plVar11,local_3a0);
    local_3a0._0_8_ = param_1[0xe2];
    local_3a0._8_4_ = *(undefined4 *)(param_1 + 0xe3);
    (**(code **)(*plVar11 + 0x10))(plVar11,local_3a0);
    local_3a0._0_8_ = param_1[0x22];
    local_3a0._8_4_ = *(undefined4 *)(param_1 + 0x23);
    (**(code **)(*plVar11 + 0x10))(plVar11,local_3a0);
    (**(code **)(*plVar11 + 0x18))(plVar11,local_f0);
  }
                    /* try { // try from 00d17c70 to 00d17c77 has its CatchHandler @ 00d1a740 */
  FUN_0132b0e0(local_3a0,**(undefined8 **)*param_1);
  ppVar7 = local_e8;
  iVar8 = local_f0[0];
  lVar23 = **(long **)*param_1;
  iVar17 = *(int *)(lVar23 + 0x2e8);
  if (iVar17 != 0) {
    sVar21 = (size_t)local_f0[0];
    puVar25 = (undefined8 *)(*(long *)(lVar23 + 0x2e0) + (long)iVar17 * 8);
    do {
      puVar25 = puVar25 + -1;
      if ((*(int *)*puVar25 == iVar8) &&
         ((iVar8 == 0 ||
          (iVar10 = memcmp(*(void **)((int *)*puVar25 + 2),ppVar7,sVar21), iVar10 == 0)))) {
        bVar19 = true;
        goto LAB_00d17cf4;
      }
      iVar17 = iVar17 + -1;
    } while (iVar17 != 0);
  }
                    /* try { // try from 00d17ce8 to 00d17cef has its CatchHandler @ 00d1a704 */
  FUN_00d1f810(lVar23 + 0x2e0,local_f0);
  bVar19 = false;
LAB_00d17cf4:
                    /* try { // try from 00d17cf8 to 00d17cfb has its CatchHandler @ 00d1a73c */
  pthread_mutex_unlock((pthread_mutex_t *)local_3a0._0_8_);
  if (bVar19) {
    uVar24 = 0x80;
    goto LAB_00d1a534;
  }
  local_f8 = (pthread_mutex_t *)&((pthread_mutex_t *)0x0)->__data;
  iVar17 = local_f0[0];
  if (local_f0[0] < -0x17) {
    iVar17 = -0x18;
  }
  uVar22 = iVar17 + 0x18;
  local_100[0] = uVar22;
  if (-0x18 < local_f0[0]) {
                    /* try { // try from 00d17d30 to 00d17d37 has its CatchHandler @ 00d1a61c */
    local_f8 = operator_new__((ulong)uVar22);
  }
  local_3d0 = local_f8;
  uStack_3c8 = uVar22;
  if ((param_2 & 1) == 0) {
    local_3a0._0_8_ = param_1 + 0xf6;
    local_3a0._8_4_ = 0xc;
    FUN_0070e68c(&local_3d0,local_3a0);
    local_3a0._0_8_ = (long)param_1 + 0x1d4;
  }
  else {
    local_3a0._0_8_ = (long)param_1 + 0x1d4;
    local_3a0._8_4_ = 0xc;
    FUN_0070e68c(&local_3d0,local_3a0);
    local_3a0._0_8_ = param_1 + 0xf6;
  }
  uStack_3c8 = uStack_3c8 - 0xc;
  local_3d0 = (pthread_mutex_t *)&(local_3d0->__data).__nusers;
  local_3a0._8_4_ = 0xc;
  FUN_0070e68c(&local_3d0,local_3a0);
  uStack_3c8 = uStack_3c8 + -0xc;
  local_3d0 = (pthread_mutex_t *)&(local_3d0->__data).__nusers;
  if (uStack_3c8 == local_f0[0]) {
    local_3a0._8_4_ = uStack_3c8;
    local_3a0._0_8_ = &local_e8->__data;
    FUN_0070e68c(&local_3d0,local_3a0);
  }
                    /* try { // try from 00d17df8 to 00d17e27 has its CatchHandler @ 00d1a734 */
  uVar24 = FUN_0108f990(0);
  puVar25 = param_1 + 1;
  FUN_01092b54(local_3a0,"/builds/master/acrobits/siplib/src/Rtp_NetworkZrtp.cpp",0x11bf00000036,
               puVar25,0,uVar24);
  uVar24 = local_3a0._0_8_;
  if ((pthread_mutex_t *)local_3a0._0_8_ != (pthread_mutex_t *)0x0) {
    local_3d0 = (pthread_mutex_t *)0x0;
    uStack_3c8 = 0;
    ppStack_c8 = (pthread_mutex_t *)CONCAT44(ppStack_c8._4_4_,3);
    local_d0 = &DAT_0029b1fb;
    local_78 = (pthread_mutex_t *)0x0;
    _uStack_70 = _uStack_70 & 0xffffffff00000000;
    local_90._8_8_ = ppStack_c8;
    local_90._0_8_ = &DAT_0029b1fb;
                    /* try { // try from 00d17e5c to 00d17ebf has its CatchHandler @ 00d1a7a4 */
    FUN_0117da1c(&local_3d0,&local_78,&local_d0,local_90);
    uStack_98 = CONCAT44(uStack_3c4,uStack_3c8);
    puVar1 = (undefined8 *)(uVar24 + 0x40);
    local_b0._16_8_ = local_3d0;
    FUN_0117db64(puVar1,local_c0 + 0x20);
    local_b0._8_4_ = 0x3b;
    local_b0._0_8_ = "Rtp::Private::NetworkZrtp::calculateKeysAndUpdateCacheEntry";
    local_c0._8_8_ = _uStack_70;
    local_c0[0] = (char)local_78;
    local_c0[1] = local_78._1_1_;
    local_c0[2] = local_78._2_1_;
    local_c0[3] = local_78._3_1_;
    local_c0[4] = local_78._4_1_;
    local_c0[5] = local_78._5_1_;
    local_c0[6] = local_78._6_1_;
    local_c0[7] = local_78._7_1_;
    FUN_0117d7a0(puVar1,local_c0 + 0x10,local_c0);
    FUN_0117dc58(puVar1,&local_d0);
    local_110 = "Total Hash";
    local_120 = "%{encode:HEX}";
    local_108 = 10;
    local_118 = 0xd;
                    /* try { // try from 00d17ee8 to 00d17efb has its CatchHandler @ 00d1a64c */
    uVar24 = FUN_00d1f8cc(local_3a0,&local_110,&local_120,local_f0);
    local_140 = "%{encode:HEX}";
    local_138 = 0xd;
    local_128 = 0xb;
    local_130 = "KDF Context";
                    /* try { // try from 00d17f18 to 00d17f27 has its CatchHandler @ 00d1a648 */
    FUN_00d1f8cc(uVar24,&local_130,&local_140,local_100);
  }
  FUN_0109275c(local_3a0);
  if (*(int *)(param_1 + 0x66) == 6) {
    local_160 = param_1[0x9a];
    local_158 = *(undefined4 *)(param_1 + 0x99);
                    /* try { // try from 00d18050 to 00d1805b has its CatchHandler @ 00d1a5ec */
    FUN_00d1c8fc(&local_3d0,*(undefined4 *)((long)param_1 + 0x324),&local_160);
    ppVar7 = local_3d0;
    local_3a0._8_4_ = 4;
    local_3a0._0_8_ = &local_78;
    FUN_0104a664(local_3a0,0,1,4);
    local_3a0._8_4_ = 4;
                    /* try { // try from 00d18094 to 00d1809f has its CatchHandler @ 00d1a5e8 */
    local_3a0._0_8_ = &local_78;
    (*(code *)(*(__pthread_internal_list **)&ppVar7->__align)[1].__prev)(ppVar7,local_3a0);
    local_3a0._8_4_ = 8;
    local_3a0._0_8_ = "ZRTP PSK";
                    /* try { // try from 00d180bc to 00d18113 has its CatchHandler @ 00d1a6c8 */
    (*(code *)(*(__pthread_internal_list **)&ppVar7->__align)[1].__prev)(ppVar7,local_3a0);
    local_3a0._0_8_ = local_90;
    local_90._0_8_ = local_90._0_8_ & 0xffffffffffffff00;
    local_3a0._8_4_ = 1;
    (*(code *)(*(__pthread_internal_list **)&ppVar7->__align)[1].__prev)(ppVar7,local_3a0);
    local_3a0._0_8_ = local_f8;
    local_3a0._8_4_ = local_100[0];
    (*(code *)(*(__pthread_internal_list **)&ppVar7->__align)[1].__prev)(ppVar7,local_3a0);
    uVar22 = *(int *)((long)param_1 + 0x324) - 1;
    if (uVar22 < 4) {
      uVar16 = *(undefined4 *)(&DAT_002cf7b0 + (long)(int)uVar22 * 4);
    }
    else {
      uVar16 = 0;
    }
    local_3a0._8_4_ = 4;
    local_3a0._0_8_ = local_90;
    FUN_0104a664(local_3a0,0,uVar16,4);
    local_3a0._8_4_ = 4;
                    /* try { // try from 00d1841c to 00d1843f has its CatchHandler @ 00d1a674 */
    local_3a0._0_8_ = local_90;
    (*(code *)(*(__pthread_internal_list **)&ppVar7->__align)[1].__prev)(ppVar7,local_3a0);
    (*(code *)(*(__pthread_internal_list **)&ppVar7->__align)[1].__next)(ppVar7,param_1 + 0xd4);
    (*(code *)(*(__pthread_internal_list **)&ppVar7->__align)->__next)(ppVar7);
                    /* try { // try from 00d18450 to 00d1847b has its CatchHandler @ 00d1a670 */
    uVar24 = FUN_0108f990(0);
    FUN_01092b54(local_3a0,"/builds/master/acrobits/siplib/src/Rtp_NetworkZrtp.cpp",0x11fe00000036,
                 puVar25,0,uVar24);
    uVar24 = local_3a0._0_8_;
    if ((pthread_mutex_t *)local_3a0._0_8_ != (pthread_mutex_t *)0x0) {
      local_3d0 = (pthread_mutex_t *)0x0;
      uStack_3c8 = 0;
      ppStack_c8 = (pthread_mutex_t *)CONCAT44(ppStack_c8._4_4_,3);
      local_d0 = &DAT_0029b1fb;
      local_78 = (pthread_mutex_t *)0x0;
      _uStack_70 = _uStack_70 & 0xffffffff00000000;
      local_90._8_8_ = ppStack_c8;
      local_90._0_8_ = &DAT_0029b1fb;
                    /* try { // try from 00d184b0 to 00d18513 has its CatchHandler @ 00d1a6c4 */
      FUN_0117da1c(&local_3d0,&local_78,&local_d0,local_90);
      uStack_98 = CONCAT44(uStack_3c4,uStack_3c8);
      puVar1 = (undefined8 *)(uVar24 + 0x40);
      local_b0._16_8_ = local_3d0;
      FUN_0117db64(puVar1,local_c0 + 0x20);
      local_b0._8_4_ = 0x3b;
      local_b0._0_8_ = "Rtp::Private::NetworkZrtp::calculateKeysAndUpdateCacheEntry";
      local_c0._8_8_ = _uStack_70;
      local_c0[0] = (char)local_78;
      local_c0[1] = local_78._1_1_;
      local_c0[2] = local_78._2_1_;
      local_c0[3] = local_78._3_1_;
      local_c0[4] = local_78._4_1_;
      local_c0[5] = local_78._5_1_;
      local_c0[6] = local_78._6_1_;
      local_c0[7] = local_78._7_1_;
      FUN_0117d7a0(puVar1,local_c0 + 0x10,local_c0);
      FUN_0117dc58(puVar1,&local_d0);
      local_170 = "PreShared Key";
      local_180 = "%{encode:HEX}";
      local_168 = 0xd;
      local_178 = 0xd;
                    /* try { // try from 00d1853c to 00d1854b has its CatchHandler @ 00d1a5cc */
      uVar24 = FUN_00d1f8cc(local_3a0,&local_170,&local_180,param_1 + 0x99);
      local_1a0 = "%{encode:HEX}";
      local_198 = 0xd;
      local_188 = 2;
      local_190 = &DAT_002b7cd7;
                    /* try { // try from 00d18568 to 00d18577 has its CatchHandler @ 00d1a5c8 */
      FUN_00d1f8cc(uVar24,&local_190,&local_1a0,param_1 + 0xd4);
    }
    FUN_0109275c(local_3a0);
    iVar17 = *(int *)(param_1 + 0x99);
    *(undefined4 *)(param_1 + 0x99) = 0;
    __s = (void *)param_1[0x9a];
    param_1[0x9a] = 0;
    if (iVar17 != 0) {
      memset(__s,0,(long)iVar17);
    }
    if (__s != (void *)0x0) {
      operator_delete__(__s);
    }
LAB_00d18ed0:
    local_480 = param_1[0xd5];
    local_478 = *(undefined4 *)(param_1 + 0xd4);
                    /* try { // try from 00d18ee4 to 00d18eef has its CatchHandler @ 00d1a6c0 */
    FUN_00d1c8fc(&local_e0,*(undefined4 *)((long)param_1 + 0x324),&local_480);
    plVar9 = local_e0;
    if (*(int *)(param_1 + 0x66) != 7) {
      local_3a0._8_4_ = 4;
      local_3a0._0_8_ = &local_3d0;
      FUN_0104a664(local_3a0,0,1,4);
      local_3a0._8_4_ = 4;
                    /* try { // try from 00d18f34 to 00d18f3f has its CatchHandler @ 00d1a610 */
      local_3a0._0_8_ = &local_3d0;
      (**(code **)(*plVar9 + 0x10))(plVar9,local_3a0);
      local_3a0._8_4_ = 0x10;
      local_3a0._0_8_ = "ZRTP Session Key";
                    /* try { // try from 00d18f5c to 00d18fb3 has its CatchHandler @ 00d1a6fc */
      (**(code **)(*plVar9 + 0x10))(plVar9,local_3a0);
      local_3a0._0_8_ = &local_78;
      local_78 = local_78 & 0xffffffffffffff00;
      local_3a0._8_4_ = 1;
      (**(code **)(*plVar9 + 0x10))(plVar9,local_3a0);
      local_3a0._0_8_ = local_f8;
      local_3a0._8_4_ = local_100[0];
      (**(code **)(*plVar9 + 0x10))(plVar9,local_3a0);
      uVar22 = *(int *)((long)param_1 + 0x324) - 1;
      if (uVar22 < 4) {
        uVar16 = *(undefined4 *)(&DAT_002cf7b0 + (long)(int)uVar22 * 4);
      }
      else {
        uVar16 = 0;
      }
      local_3a0._8_4_ = 4;
      local_3a0._0_8_ = &local_78;
      FUN_0104a664(local_3a0,0,uVar16,4);
      local_3a0._8_4_ = 4;
                    /* try { // try from 00d19008 to 00d19027 has its CatchHandler @ 00d1a6b8 */
      local_3a0._0_8_ = &local_78;
      (**(code **)(*plVar9 + 0x10))(plVar9,local_3a0);
      (**(code **)(*plVar9 + 0x18))(plVar9,param_1 + 0xd6);
      local_78 = local_78 & 0xffffffff00000000;
      _uStack_70 = (pthread_mutex_t *)0x0;
      local_3a0._8_4_ = 4;
      local_3a0._0_8_ = local_90;
      FUN_0104a664(local_3a0,0,1,4);
      local_3a0._8_4_ = 4;
                    /* try { // try from 00d19064 to 00d1906f has its CatchHandler @ 00d1a5fc */
      local_3a0._0_8_ = local_90;
      (**(code **)(*plVar9 + 0x10))(plVar9,local_3a0);
      local_3a0._8_4_ = 3;
      local_3a0._0_8_ = &DAT_002c71d4;
                    /* try { // try from 00d1908c to 00d190e3 has its CatchHandler @ 00d1a6f0 */
      (**(code **)(*plVar9 + 0x10))(plVar9,local_3a0);
      local_3a0._0_8_ = &local_3d0;
      local_3d0 = (pthread_mutex_t *)((ulong)local_3d0 & 0xffffffffffffff00);
      local_3a0._8_4_ = 1;
      (**(code **)(*plVar9 + 0x10))(plVar9,local_3a0);
      local_3a0._0_8_ = local_f8;
      local_3a0._8_4_ = local_100[0];
      (**(code **)(*plVar9 + 0x10))(plVar9,local_3a0);
      local_3a0._8_4_ = 4;
      local_3a0._0_8_ = (long)local_c0 + 0x20;
      FUN_0104a664(local_3a0,0,0x100,4);
      local_3a0._8_4_ = 4;
                    /* try { // try from 00d19118 to 00d1914f has its CatchHandler @ 00d1a6e8 */
      local_3a0._0_8_ = (long)local_c0 + 0x20;
      (**(code **)(*plVar9 + 0x10))(plVar9,local_3a0);
      (**(code **)(*plVar9 + 0x18))(plVar9,&local_78);
      uVar24 = local_78;
      if (0x20 < (int)(undefined4)local_78) {
        uVar13 = operator_new__(0x20);
        uVar15 = local_78;
        uStack_3c8 = 0x20;
        local_3a0._0_8_ = _uStack_70;
        local_78._0_1_ = (char)uVar24;
        local_78._1_1_ = SUB81(uVar24,1);
        local_78._2_1_ = SUB81(uVar24,2);
        local_78._3_1_ = SUB81(uVar24,3);
        local_3a0[8] = (char)local_78;
        local_3a0[9] = local_78._1_1_;
        local_3a0[10] = local_78._2_1_;
        local_3a0[0xb] = local_78._3_1_;
        local_3d0 = (pthread_mutex_t *)uVar13;
        local_78 = uVar15;
        FUN_0070e68c(&local_3d0,local_3a0);
        uVar24 = _uStack_70;
        uVar16 = (undefined4)local_78;
        sVar21 = (size_t)(int)(undefined4)local_78;
        local_78._0_4_ = 0x20;
        _uStack_70 = uVar13;
        if (uVar16 != 0) {
          memset((void *)uVar24,0,sVar21);
        }
        if ((pthread_mutex_t *)uVar24 != (pthread_mutex_t *)0x0) {
          operator_delete__((void *)uVar24);
        }
      }
      uVar22 = (*(uint *)&((__pthread_internal_list *)_uStack_70)->__prev & 0xff00ff00) >> 8 |
               (*(uint *)&((__pthread_internal_list *)_uStack_70)->__prev & 0xff00ff) << 8;
      *(uint *)(param_1 + 0xd8) = uVar22 >> 0x10 | uVar22 << 0x10;
      if ((undefined4)local_78 == 0) {
        local_78._0_4_ = 0x7fffffff;
      }
      else {
        memset((void *)_uStack_70,0,(long)(int)(undefined4)local_78);
        local_78._0_4_ = 0x7fffffff;
        if ((pthread_mutex_t *)_uStack_70 == (pthread_mutex_t *)0x0) goto LAB_00d191e0;
      }
      operator_delete__((void *)_uStack_70);
    }
LAB_00d191e0:
    local_3a0._8_4_ = 4;
    local_3a0._0_8_ = &local_3d0;
    FUN_0104a664(local_3a0,0,1,4);
    local_3a0._8_4_ = 4;
                    /* try { // try from 00d19214 to 00d1921f has its CatchHandler @ 00d1a6b4 */
    local_3a0._0_8_ = &local_3d0;
    (**(code **)(*plVar9 + 0x10))(plVar9,local_3a0);
    local_3a0._8_4_ = 0x12;
    local_3a0._0_8_ = "Initiator HMAC key";
                    /* try { // try from 00d1923c to 00d19293 has its CatchHandler @ 00d1a798 */
    (**(code **)(*plVar9 + 0x10))(plVar9,local_3a0);
    local_3a0._0_8_ = &local_78;
    local_78 = local_78 & 0xffffffffffffff00;
    local_3a0._8_4_ = 1;
    (**(code **)(*plVar9 + 0x10))(plVar9,local_3a0);
    local_3a0._0_8_ = local_f8;
    local_3a0._8_4_ = local_100[0];
    (**(code **)(*plVar9 + 0x10))(plVar9,local_3a0);
    uVar22 = *(int *)((long)param_1 + 0x324) - 1;
    if (uVar22 < 4) {
      uVar16 = *(undefined4 *)(&DAT_002cf7b0 + (long)(int)uVar22 * 4);
    }
    else {
      uVar16 = 0;
    }
    local_3a0._8_4_ = 4;
    local_3a0._0_8_ = &local_78;
    FUN_0104a664(local_3a0,0,uVar16,4);
    local_3a0._8_4_ = 4;
                    /* try { // try from 00d192e8 to 00d19317 has its CatchHandler @ 00d1a728 */
    local_3a0._0_8_ = &local_78;
    (**(code **)(*plVar9 + 0x10))(plVar9,local_3a0);
    puVar1 = param_1 + 0xd9;
    puVar3 = param_1 + 0x155;
    puVar6 = puVar1;
    if ((param_2 & 1) == 0) {
      puVar6 = puVar3;
    }
    (**(code **)(*plVar9 + 0x18))(plVar9,puVar6);
    local_3a0._8_4_ = 4;
    local_3a0._0_8_ = &local_3d0;
    FUN_0104a664(local_3a0,0,1,4);
    local_3a0._8_4_ = 4;
                    /* try { // try from 00d1934c to 00d19357 has its CatchHandler @ 00d1a6ac */
    local_3a0._0_8_ = &local_3d0;
    (**(code **)(*plVar9 + 0x10))(plVar9,local_3a0);
    local_3a0._8_4_ = 0x12;
    local_3a0._0_8_ = "Responder HMAC key";
                    /* try { // try from 00d19374 to 00d193cb has its CatchHandler @ 00d1a790 */
    (**(code **)(*plVar9 + 0x10))(plVar9,local_3a0);
    local_3a0._0_8_ = &local_78;
    local_78 = local_78 & 0xffffffffffffff00;
    local_3a0._8_4_ = 1;
    (**(code **)(*plVar9 + 0x10))(plVar9,local_3a0);
    local_3a0._0_8_ = local_f8;
    local_3a0._8_4_ = local_100[0];
    (**(code **)(*plVar9 + 0x10))(plVar9,local_3a0);
    uVar22 = *(int *)((long)param_1 + 0x324) - 1;
    if (uVar22 < 4) {
      uVar16 = *(undefined4 *)(&DAT_002cf7b0 + (long)(int)uVar22 * 4);
    }
    else {
      uVar16 = 0;
    }
    local_3a0._8_4_ = 4;
    local_3a0._0_8_ = &local_78;
    FUN_0104a664(local_3a0,0,uVar16,4);
    local_3a0._8_4_ = 4;
                    /* try { // try from 00d19420 to 00d19447 has its CatchHandler @ 00d1a720 */
    local_3a0._0_8_ = &local_78;
    (**(code **)(*plVar9 + 0x10))(plVar9,local_3a0);
    puVar6 = puVar3;
    if ((param_2 & 1) == 0) {
      puVar6 = puVar1;
    }
    (**(code **)(*plVar9 + 0x18))(plVar9,puVar6);
    local_3a0._8_4_ = 4;
    local_3a0._0_8_ = &local_3d0;
    FUN_0104a664(local_3a0,0,1,4);
    local_3a0._8_4_ = 4;
                    /* try { // try from 00d1947c to 00d19487 has its CatchHandler @ 00d1a6a4 */
    local_3a0._0_8_ = &local_3d0;
    (**(code **)(*plVar9 + 0x10))(plVar9,local_3a0);
    local_3a0._8_4_ = 0x12;
    local_3a0._0_8_ = "Initiator ZRTP key";
                    /* try { // try from 00d194a4 to 00d194fb has its CatchHandler @ 00d1a788 */
    (**(code **)(*plVar9 + 0x10))(plVar9,local_3a0);
    local_3a0._0_8_ = &local_78;
    local_78 = local_78 & 0xffffffffffffff00;
    local_3a0._8_4_ = 1;
    (**(code **)(*plVar9 + 0x10))(plVar9,local_3a0);
    local_3a0._0_8_ = local_f8;
    local_3a0._8_4_ = local_100[0];
    (**(code **)(*plVar9 + 0x10))(plVar9,local_3a0);
    if (*(int *)(param_1 + 0x65) - 1U < 6) {
      uVar16 = *(undefined4 *)(&DAT_002d7e90 + (long)(int)(*(int *)(param_1 + 0x65) - 1U) * 4);
    }
    else {
      uVar16 = 0;
    }
    local_3a0._8_4_ = 4;
    local_3a0._0_8_ = &local_78;
    FUN_0104a664(local_3a0,0,uVar16,4);
    local_3a0._8_4_ = 4;
                    /* try { // try from 00d19550 to 00d195bb has its CatchHandler @ 00d1a768 */
    local_3a0._0_8_ = &local_78;
    (**(code **)(*plVar9 + 0x10))(plVar9,local_3a0);
    piVar4 = (int *)(param_1 + 0xdb);
    piVar5 = (int *)(param_1 + 0x157);
    piVar14 = piVar4;
    if ((param_2 & 1) == 0) {
      piVar14 = piVar5;
    }
    if (*(int *)(param_1 + 0x65) - 1U < 6) {
      iVar17 = *(int *)(&DAT_002d7ea8 + (long)(int)(*(int *)(param_1 + 0x65) - 1U) * 4);
    }
    else {
      iVar17 = 0;
    }
    (**(code **)(*plVar9 + 0x18))(plVar9,piVar14);
    if (iVar17 < *piVar14) {
      FUN_00d23acc(piVar14,iVar17);
    }
    local_3a0._8_4_ = 4;
    local_3a0._0_8_ = &local_3d0;
    FUN_0104a664(local_3a0,0,1,4);
    local_3a0._8_4_ = 4;
                    /* try { // try from 00d195f0 to 00d195fb has its CatchHandler @ 00d1a69c */
    local_3a0._0_8_ = &local_3d0;
    (**(code **)(*plVar9 + 0x10))(plVar9,local_3a0);
    local_3a0._8_4_ = 0x12;
    local_3a0._0_8_ = "Responder ZRTP key";
                    /* try { // try from 00d19618 to 00d1966f has its CatchHandler @ 00d1a780 */
    (**(code **)(*plVar9 + 0x10))(plVar9,local_3a0);
    local_3a0._0_8_ = &local_78;
    local_78 = local_78 & 0xffffffffffffff00;
    local_3a0._8_4_ = 1;
    (**(code **)(*plVar9 + 0x10))(plVar9,local_3a0);
    local_3a0._0_8_ = local_f8;
    local_3a0._8_4_ = local_100[0];
    (**(code **)(*plVar9 + 0x10))(plVar9,local_3a0);
    if (*(int *)(param_1 + 0x65) - 1U < 6) {
      uVar16 = *(undefined4 *)(&DAT_002d7e90 + (long)(int)(*(int *)(param_1 + 0x65) - 1U) * 4);
    }
    else {
      uVar16 = 0;
    }
    local_3a0._8_4_ = 4;
    local_3a0._0_8_ = &local_78;
    FUN_0104a664(local_3a0,0,uVar16,4);
    local_3a0._8_4_ = 4;
                    /* try { // try from 00d196c4 to 00d19727 has its CatchHandler @ 00d1a760 */
    local_3a0._0_8_ = &local_78;
    (**(code **)(*plVar9 + 0x10))(plVar9,local_3a0);
    piVar14 = piVar5;
    if ((param_2 & 1) == 0) {
      piVar14 = piVar4;
    }
    if (*(int *)(param_1 + 0x65) - 1U < 6) {
      iVar17 = *(int *)(&DAT_002d7ea8 + (long)(int)(*(int *)(param_1 + 0x65) - 1U) * 4);
    }
    else {
      iVar17 = 0;
    }
    (**(code **)(*plVar9 + 0x18))(plVar9,piVar14);
    if (iVar17 < *piVar14) {
      FUN_00d23acc(piVar14,iVar17);
    }
    if ((*(uint *)(param_1 + 0x66) & 0xfffffffe) != 6) {
      if ((*(byte *)((long)param_1 + 0x3ec) & 1) != 0) {
        local_3d0 = (pthread_mutex_t *)(param_1 + 0x82);
        local_3a0._0_8_ = param_1 + 0x7e;
        uStack_3c8 = 0x20;
        local_3a0._8_4_ = 0x20;
        FUN_0070e68c(&local_3d0,local_3a0);
        *(uint *)((long)param_1 + 0x3ec) = *(uint *)((long)param_1 + 0x3ec) | 2;
      }
      local_78 = local_78 & 0xffffffff00000000;
      _uStack_70 = (pthread_mutex_t *)0x0;
      local_3a0._8_4_ = 4;
      local_3a0._0_8_ = local_90;
      FUN_0104a664(local_3a0,0,1,4);
      local_3a0._8_4_ = 4;
                    /* try { // try from 00d197b0 to 00d197bb has its CatchHandler @ 00d1a5f8 */
      local_3a0._0_8_ = local_90;
      (**(code **)(*plVar9 + 0x10))(plVar9,local_3a0);
      local_3a0._8_4_ = 0xf;
      local_3a0._0_8_ = "retained secret";
                    /* try { // try from 00d197d8 to 00d1982f has its CatchHandler @ 00d1a6ec */
      (**(code **)(*plVar9 + 0x10))(plVar9,local_3a0);
      local_3a0._0_8_ = &local_3d0;
      local_3d0 = (pthread_mutex_t *)((ulong)local_3d0 & 0xffffffffffffff00);
      local_3a0._8_4_ = 1;
      (**(code **)(*plVar9 + 0x10))(plVar9,local_3a0);
      local_3a0._0_8_ = local_f8;
      local_3a0._8_4_ = local_100[0];
      (**(code **)(*plVar9 + 0x10))(plVar9,local_3a0);
      local_3a0._8_4_ = 4;
      local_3a0._0_8_ = (long)local_c0 + 0x20;
      FUN_0104a664(local_3a0,0,0x100,4);
      local_3a0._8_4_ = 4;
                    /* try { // try from 00d19864 to 00d1989b has its CatchHandler @ 00d1a6e4 */
      local_3a0._0_8_ = (long)local_c0 + 0x20;
      (**(code **)(*plVar9 + 0x10))(plVar9,local_3a0);
      (**(code **)(*plVar9 + 0x18))(plVar9,&local_78);
      uVar24 = local_78;
      if (0x20 < (int)(undefined4)local_78) {
        uVar13 = operator_new__(0x20);
        uVar15 = local_78;
        uStack_3c8 = 0x20;
        local_3a0._0_8_ = _uStack_70;
        local_78._0_1_ = (char)uVar24;
        local_78._1_1_ = SUB81(uVar24,1);
        local_78._2_1_ = SUB81(uVar24,2);
        local_78._3_1_ = SUB81(uVar24,3);
        local_3a0[8] = (char)local_78;
        local_3a0[9] = local_78._1_1_;
        local_3a0[10] = local_78._2_1_;
        local_3a0[0xb] = local_78._3_1_;
        local_3d0 = (pthread_mutex_t *)uVar13;
        local_78 = uVar15;
        FUN_0070e68c(&local_3d0,local_3a0);
        uVar24 = _uStack_70;
        uVar16 = (undefined4)local_78;
        sVar21 = (size_t)(int)(undefined4)local_78;
        local_78._0_4_ = 0x20;
        _uStack_70 = uVar13;
        if (uVar16 != 0) {
          memset((void *)uVar24,0,sVar21);
        }
        if ((pthread_mutex_t *)uVar24 != (pthread_mutex_t *)0x0) {
          operator_delete__((void *)uVar24);
        }
      }
      local_3d0 = (pthread_mutex_t *)(param_1 + 0x7e);
      uStack_3c8 = 0x20;
      if ((undefined4)local_78 == 0x20) {
        local_3a0._8_4_ = 0x20;
        local_3a0._0_8_ = _uStack_70;
        FUN_0070e68c(&local_3d0,local_3a0);
      }
      *(uint *)((long)param_1 + 0x3ec) = *(uint *)((long)param_1 + 0x3ec) | 1;
      if ((undefined4)local_78 != 0) {
        memset((void *)_uStack_70,0,(long)(int)(undefined4)local_78);
      }
      local_78._0_4_ = 0x7fffffff;
      if ((pthread_mutex_t *)_uStack_70 != (pthread_mutex_t *)0x0) {
        operator_delete__((void *)_uStack_70);
      }
    }
    uVar24 = local_b0._16_8_;
    iVar17 = *(int *)(param_1 + 0x65);
    local_b0._16_8_ = local_b0._16_8_ & 0xffffffff00000000;
    if (iVar17 == 3) {
      if (*(int *)((long)param_1 + 0x32c) == 2) {
        uVar16 = 5;
      }
      else {
        if (*(int *)((long)param_1 + 0x32c) != 1) goto LAB_00d199e4;
        uVar16 = 6;
      }
LAB_00d199e0:
      local_b0[0x14] = SUB81(uVar24,4);
      local_b0[0x15] = SUB81(uVar24,5);
      local_b0[0x16] = SUB81(uVar24,6);
      local_b0[0x17] = SUB81(uVar24,7);
      local_b0[0x10] = (char)uVar16;
      local_b0[0x11] = (char)((uint)uVar16 >> 8);
      local_b0[0x12] = (char)((uint)uVar16 >> 0x10);
      local_b0[0x13] = (char)((uint)uVar16 >> 0x18);
    }
    else {
      if (iVar17 == 2) {
        if (*(int *)((long)param_1 + 0x32c) == 2) {
          uVar16 = 3;
        }
        else {
          if (*(int *)((long)param_1 + 0x32c) != 1) goto LAB_00d199e4;
          uVar16 = 4;
        }
        goto LAB_00d199e0;
      }
      if (iVar17 == 1) {
        if (*(int *)((long)param_1 + 0x32c) == 2) {
          uVar16 = 1;
        }
        else {
          if (*(int *)((long)param_1 + 0x32c) != 1) goto LAB_00d199e4;
          uVar16 = 2;
        }
        goto LAB_00d199e0;
      }
    }
LAB_00d199e4:
                    /* try { // try from 00d199e4 to 00d199ef has its CatchHandler @ 00d1a694 */
    FUN_011826f4(local_3a0,local_c0 + 0x20);
                    /* try { // try from 00d199f0 to 00d199f7 has its CatchHandler @ 00d1a68c */
    piVar14 = operator_new(0x70);
    piVar20 = (int *)param_1[0xdd];
    piVar14[0x1a] = 0;
    piVar14[0x1b] = 0;
    param_1[0xdd] = piVar14;
    *piVar14 = local_b0._16_4_;
    piVar14[4] = 0;
    piVar14[5] = 0;
    piVar14[2] = 0;
    piVar14[3] = 0;
    piVar14[8] = 0;
    piVar14[9] = 0;
    piVar14[6] = 0;
    piVar14[7] = 0;
    piVar14[0xc] = 0;
    piVar14[0xd] = 0;
    piVar14[10] = 0;
    piVar14[0xb] = 0;
    piVar14[0x10] = 0;
    piVar14[0x11] = 0;
    piVar14[0xe] = 0;
    piVar14[0xf] = 0;
    piVar14[0x14] = 0;
    piVar14[0x15] = 0;
    piVar14[0x12] = 0;
    piVar14[0x13] = 0;
    piVar14[0x18] = 0;
    piVar14[0x19] = 0;
    piVar14[0x16] = 0;
    piVar14[0x17] = 0;
    if ((piVar20 != piVar14) && (piVar20 != (int *)0x0)) {
      FUN_00d23b74(piVar20);
      operator_delete(piVar20);
      piVar14 = (int *)param_1[0xdd];
    }
    local_90._0_8_ = local_90._0_8_ & 0xffffffff00000000;
    local_90._8_8_ = (pthread_mutex_t *)0x0;
    *(undefined8 *)(piVar14 + 0x18) = local_3a0._32_8_;
    *(undefined8 *)(piVar14 + 0x16) = local_3a0._24_8_;
    *(undefined8 *)(piVar14 + 0x1a) = local_378;
    uStack_3c8 = 4;
    local_3d0 = (pthread_mutex_t *)(local_c0 + 0x10);
    FUN_0104a664(&local_3d0,0,1,4);
    uStack_3c8 = 4;
                    /* try { // try from 00d19a98 to 00d19aa3 has its CatchHandler @ 00d1a688 */
    local_3d0 = (pthread_mutex_t *)(local_c0 + 0x10);
    (**(code **)(*plVar9 + 0x10))(plVar9,&local_3d0);
    uStack_3c8 = 0x19;
    local_3d0 = (pthread_mutex_t *)0x2b2041;
                    /* try { // try from 00d19ac0 to 00d19b17 has its CatchHandler @ 00d1a77c */
    (**(code **)(*plVar9 + 0x10))(plVar9,&local_3d0);
    local_3d0 = (pthread_mutex_t *)&local_78;
    local_78 = local_78 & 0xffffffffffffff00;
    uStack_3c8 = 1;
    (**(code **)(*plVar9 + 0x10))(plVar9,&local_3d0);
    local_3d0 = local_f8;
    uStack_3c8 = local_100[0];
    (**(code **)(*plVar9 + 0x10))(plVar9,&local_3d0);
    if (*(int *)(param_1 + 0x65) - 1U < 6) {
      uVar16 = *(undefined4 *)(&DAT_002d7e90 + (long)(int)(*(int *)(param_1 + 0x65) - 1U) * 4);
    }
    else {
      uVar16 = 0;
    }
    uStack_3c8 = 4;
    local_3d0 = (pthread_mutex_t *)local_c0;
    FUN_0104a664(&local_3d0,0,uVar16,4);
    uStack_3c8 = 4;
                    /* try { // try from 00d19b6c to 00d19c17 has its CatchHandler @ 00d1a730 */
    local_3d0 = (pthread_mutex_t *)local_c0;
    (**(code **)(*plVar9 + 0x10))(plVar9,&local_3d0);
    uVar22 = *(uint *)(param_1 + 0x65);
    if (uVar22 < 7) {
      uVar18 = 1 << (ulong)(uVar22 & 0x1f);
      if ((uVar18 & 0x12) == 0) {
        if ((uVar18 & 0x24) == 0) {
          if ((1 << (ulong)(uVar22 & 0x1f) & 0x48U) == 0) goto LAB_00d19bdc;
          bVar19 = false;
          uVar22 = 0x20;
        }
        else {
          bVar19 = false;
          uVar22 = 0x18;
        }
      }
      else {
        bVar19 = false;
        uVar22 = 0x10;
      }
    }
    else {
LAB_00d19bdc:
      uVar22 = 0;
      bVar19 = true;
    }
    (**(code **)(*plVar9 + 0x18))(plVar9,local_90);
    uVar16 = local_90._0_4_;
    if ((int)uVar22 < (int)local_90._0_4_) {
      if (bVar19) {
        uVar24 = (pthread_mutex_t *)0x0;
      }
      else {
        uVar24 = operator_new__((ulong)uVar22);
      }
      uStack_70 = uVar22;
      local_3d0 = (pthread_mutex_t *)local_90._8_8_;
      uStack_3c8 = uVar16;
      local_78 = uVar24;
      FUN_0070e68c(&local_78,&local_3d0);
      uVar15 = local_90._8_8_;
      uVar16 = local_90._0_4_;
      sVar21 = (size_t)(int)local_90._0_4_;
      local_90._0_4_ = uVar22;
      local_90._8_8_ = uVar24;
      if (uVar16 != 0) {
        memset((void *)uVar15,0,sVar21);
      }
      if ((pthread_mutex_t *)uVar15 != (pthread_mutex_t *)0x0) {
        operator_delete__((void *)uVar15);
      }
    }
    lVar23 = 8;
    if ((param_2 & 1) == 0) {
      lVar23 = 0x28;
    }
    local_490 = (pthread_mutex_t *)local_90._8_8_;
    local_488 = local_90._0_4_;
                    /* try { // try from 00d19c90 to 00d19c97 has its CatchHandler @ 00d1a7b4 */
    FUN_00d20838(param_1[0xdd] + lVar23,&local_490);
    uStack_3c8 = 4;
    local_3d0 = (pthread_mutex_t *)(local_c0 + 0x10);
    FUN_0104a664(&local_3d0,0,1,4);
    uStack_3c8 = 4;
                    /* try { // try from 00d19ccc to 00d19cd7 has its CatchHandler @ 00d1a684 */
    local_3d0 = (pthread_mutex_t *)(local_c0 + 0x10);
    (**(code **)(*plVar9 + 0x10))(plVar9,&local_3d0);
    uStack_3c8 = 0x1a;
    local_3d0 = (pthread_mutex_t *)0x2b7cda;
                    /* try { // try from 00d19cf4 to 00d19d4b has its CatchHandler @ 00d1a778 */
    (**(code **)(*plVar9 + 0x10))(plVar9,&local_3d0);
    local_3d0 = (pthread_mutex_t *)&local_78;
    local_78 = local_78 & 0xffffffffffffff00;
    uStack_3c8 = 1;
    (**(code **)(*plVar9 + 0x10))(plVar9,&local_3d0);
    local_3d0 = local_f8;
    uStack_3c8 = local_100[0];
    (**(code **)(*plVar9 + 0x10))(plVar9,&local_3d0);
    uStack_3c8 = 4;
    local_3d0 = (pthread_mutex_t *)local_c0;
    FUN_0104a664(&local_3d0,0,0x70,4);
    uStack_3c8 = 4;
                    /* try { // try from 00d19d80 to 00d19db7 has its CatchHandler @ 00d1a75c */
    local_3d0 = (pthread_mutex_t *)local_c0;
    (**(code **)(*plVar9 + 0x10))(plVar9,&local_3d0);
    (**(code **)(*plVar9 + 0x18))(plVar9,local_90);
    uVar16 = local_90._0_4_;
    if (0xe < (int)local_90._0_4_) {
      uVar15 = operator_new__(0xe);
      uStack_70 = 0xe;
      local_3d0 = (pthread_mutex_t *)local_90._8_8_;
      uStack_3c8 = uVar16;
      local_78 = uVar15;
      FUN_0070e68c(&local_78,&local_3d0);
      uVar24 = local_90._8_8_;
      uVar16 = local_90._0_4_;
      sVar21 = (size_t)(int)local_90._0_4_;
      local_90._0_4_ = 0xe;
      local_90._8_8_ = uVar15;
      if (uVar16 != 0) {
        memset((void *)uVar24,0,sVar21);
      }
      if ((pthread_mutex_t *)uVar24 != (pthread_mutex_t *)0x0) {
        operator_delete__((void *)uVar24);
      }
    }
    lVar23 = 0x18;
    if ((param_2 & 1) == 0) {
      lVar23 = 0x38;
    }
    local_4a0 = (pthread_mutex_t *)local_90._8_8_;
    local_498 = local_90._0_4_;
                    /* try { // try from 00d19e30 to 00d19e37 has its CatchHandler @ 00d1a7b4 */
    FUN_00d20838(param_1[0xdd] + lVar23,&local_4a0);
    uStack_3c8 = 4;
    local_3d0 = (pthread_mutex_t *)(local_c0 + 0x10);
    FUN_0104a664(&local_3d0,0,1,4);
    uStack_3c8 = 4;
                    /* try { // try from 00d19e6c to 00d19e77 has its CatchHandler @ 00d1a680 */
    local_3d0 = (pthread_mutex_t *)(local_c0 + 0x10);
    (**(code **)(*plVar9 + 0x10))(plVar9,&local_3d0);
    uStack_3c8 = 0x19;
    local_3d0 = (pthread_mutex_t *)0x2aeae2;
                    /* try { // try from 00d19e94 to 00d19eeb has its CatchHandler @ 00d1a774 */
    (**(code **)(*plVar9 + 0x10))(plVar9,&local_3d0);
    local_3d0 = (pthread_mutex_t *)&local_78;
    local_78 = local_78 & 0xffffffffffffff00;
    uStack_3c8 = 1;
    (**(code **)(*plVar9 + 0x10))(plVar9,&local_3d0);
    local_3d0 = local_f8;
    uStack_3c8 = local_100[0];
    (**(code **)(*plVar9 + 0x10))(plVar9,&local_3d0);
    if (*(int *)(param_1 + 0x65) - 1U < 6) {
      uVar16 = *(undefined4 *)(&DAT_002d7e90 + (long)(int)(*(int *)(param_1 + 0x65) - 1U) * 4);
    }
    else {
      uVar16 = 0;
    }
    uStack_3c8 = 4;
    local_3d0 = (pthread_mutex_t *)local_c0;
    FUN_0104a664(&local_3d0,0,uVar16,4);
    uStack_3c8 = 4;
                    /* try { // try from 00d19f40 to 00d19feb has its CatchHandler @ 00d1a72c */
    local_3d0 = (pthread_mutex_t *)local_c0;
    (**(code **)(*plVar9 + 0x10))(plVar9,&local_3d0);
    uVar22 = *(uint *)(param_1 + 0x65);
    if (uVar22 < 7) {
      uVar18 = 1 << (ulong)(uVar22 & 0x1f);
      if ((uVar18 & 0x12) == 0) {
        if ((uVar18 & 0x24) == 0) {
          if ((1 << (ulong)(uVar22 & 0x1f) & 0x48U) == 0) goto LAB_00d19fb0;
          bVar19 = false;
          uVar22 = 0x20;
        }
        else {
          bVar19 = false;
          uVar22 = 0x18;
        }
      }
      else {
        bVar19 = false;
        uVar22 = 0x10;
      }
    }
    else {
LAB_00d19fb0:
      uVar22 = 0;
      bVar19 = true;
    }
    (**(code **)(*plVar9 + 0x18))(plVar9,local_90);
    uVar16 = local_90._0_4_;
    if ((int)uVar22 < (int)local_90._0_4_) {
      if (bVar19) {
        uVar24 = (pthread_mutex_t *)0x0;
      }
      else {
        uVar24 = operator_new__((ulong)uVar22);
      }
      uStack_70 = uVar22;
      local_3d0 = (pthread_mutex_t *)local_90._8_8_;
      uStack_3c8 = uVar16;
      local_78 = uVar24;
      FUN_0070e68c(&local_78,&local_3d0);
      uVar15 = local_90._8_8_;
      uVar16 = local_90._0_4_;
      sVar21 = (size_t)(int)local_90._0_4_;
      local_90._0_4_ = uVar22;
      local_90._8_8_ = uVar24;
      if (uVar16 != 0) {
        memset((void *)uVar15,0,sVar21);
      }
      if ((pthread_mutex_t *)uVar15 != (pthread_mutex_t *)0x0) {
        operator_delete__((void *)uVar15);
      }
    }
    lVar23 = 0x28;
    if ((param_2 & 1) == 0) {
      lVar23 = 8;
    }
    local_4b0 = (pthread_mutex_t *)local_90._8_8_;
    local_4a8 = local_90._0_4_;
                    /* try { // try from 00d1a064 to 00d1a06b has its CatchHandler @ 00d1a7b4 */
    FUN_00d20838(param_1[0xdd] + lVar23,&local_4b0);
    uStack_3c8 = 4;
    local_3d0 = (pthread_mutex_t *)(local_c0 + 0x10);
    FUN_0104a664(&local_3d0,0,1,4);
    uStack_3c8 = 4;
                    /* try { // try from 00d1a0a0 to 00d1a0ab has its CatchHandler @ 00d1a67c */
    local_3d0 = (pthread_mutex_t *)(local_c0 + 0x10);
    (**(code **)(*plVar9 + 0x10))(plVar9,&local_3d0);
    uStack_3c8 = 0x1a;
    local_3d0 = (pthread_mutex_t *)0x282862;
                    /* try { // try from 00d1a0c8 to 00d1a11f has its CatchHandler @ 00d1a770 */
    (**(code **)(*plVar9 + 0x10))(plVar9,&local_3d0);
    local_3d0 = (pthread_mutex_t *)&local_78;
    local_78 = local_78 & 0xffffffffffffff00;
    uStack_3c8 = 1;
    (**(code **)(*plVar9 + 0x10))(plVar9,&local_3d0);
    local_3d0 = local_f8;
    uStack_3c8 = local_100[0];
    (**(code **)(*plVar9 + 0x10))(plVar9,&local_3d0);
    uStack_3c8 = 4;
    local_3d0 = (pthread_mutex_t *)local_c0;
    FUN_0104a664(&local_3d0,0,0x70,4);
    uStack_3c8 = 4;
                    /* try { // try from 00d1a154 to 00d1a18b has its CatchHandler @ 00d1a758 */
    local_3d0 = (pthread_mutex_t *)local_c0;
    (**(code **)(*plVar9 + 0x10))(plVar9,&local_3d0);
    (**(code **)(*plVar9 + 0x18))(plVar9,local_90);
    uVar16 = local_90._0_4_;
    if (0xe < (int)local_90._0_4_) {
      uVar15 = operator_new__(0xe);
      uStack_70 = 0xe;
      local_3d0 = (pthread_mutex_t *)local_90._8_8_;
      uStack_3c8 = uVar16;
      local_78 = uVar15;
      FUN_0070e68c(&local_78,&local_3d0);
      uVar24 = local_90._8_8_;
      uVar16 = local_90._0_4_;
      sVar21 = (size_t)(int)local_90._0_4_;
      local_90._0_4_ = 0xe;
      local_90._8_8_ = uVar15;
      if (uVar16 != 0) {
        memset((void *)uVar24,0,sVar21);
      }
      if ((pthread_mutex_t *)uVar24 != (pthread_mutex_t *)0x0) {
        operator_delete__((void *)uVar24);
      }
    }
    lVar23 = 0x38;
    if ((param_2 & 1) == 0) {
      lVar23 = 0x18;
    }
    local_4c0 = (pthread_mutex_t *)local_90._8_8_;
    local_4b8 = local_90._0_4_;
                    /* try { // try from 00d1a204 to 00d1a20b has its CatchHandler @ 00d1a7b4 */
    FUN_00d20838(param_1[0xdd] + lVar23,&local_4c0);
    if (local_90._0_4_ != 0) {
      memset((void *)local_90._8_8_,0,(long)(int)local_90._0_4_);
    }
    local_90._0_4_ = 0x7fffffff;
    if ((pthread_mutex_t *)local_90._8_8_ != (pthread_mutex_t *)0x0) {
      operator_delete__((void *)local_90._8_8_);
    }
                    /* try { // try from 00d1a234 to 00d1a25f has its CatchHandler @ 00d1a718 */
    uVar24 = FUN_0108f990(0);
    FUN_01092b54(local_3a0,"/builds/master/acrobits/siplib/src/Rtp_NetworkZrtp.cpp",0x142700000036,
                 puVar25,0,uVar24);
    uVar24 = local_3a0._0_8_;
    if ((pthread_mutex_t *)local_3a0._0_8_ != (pthread_mutex_t *)0x0) {
      local_3d0 = (pthread_mutex_t *)0x0;
      uStack_3c8 = 0;
      ppStack_c8 = (pthread_mutex_t *)CONCAT44(ppStack_c8._4_4_,3);
      local_d0 = &DAT_0029b1fb;
      local_78 = (pthread_mutex_t *)0x0;
      _uStack_70 = _uStack_70 & 0xffffffff00000000;
      local_90._8_8_ = ppStack_c8;
      local_90._0_8_ = &DAT_0029b1fb;
                    /* try { // try from 00d1a294 to 00d1a2f7 has its CatchHandler @ 00d1a748 */
      FUN_0117da1c(&local_3d0,&local_78,&local_d0,local_90);
      uStack_98 = CONCAT44(uStack_3c4,uStack_3c8);
      puVar25 = (undefined8 *)(uVar24 + 0x40);
      local_b0._16_8_ = local_3d0;
      FUN_0117db64(puVar25,local_c0 + 0x20);
      local_b0._8_4_ = 0x3b;
      local_b0._0_8_ = "Rtp::Private::NetworkZrtp::calculateKeysAndUpdateCacheEntry";
      local_c0._8_8_ = _uStack_70;
      local_c0[0] = (char)local_78;
      local_c0[1] = local_78._1_1_;
      local_c0[2] = local_78._2_1_;
      local_c0[3] = local_78._3_1_;
      local_c0[4] = local_78._4_1_;
      local_c0[5] = local_78._5_1_;
      local_c0[6] = local_78._6_1_;
      local_c0[7] = local_78._7_1_;
      FUN_0117d7a0(puVar25,local_c0 + 0x10,local_c0);
      FUN_0117dc58(puVar25,&local_d0);
      local_4d0 = "ZRTP Session Key";
      local_4e0 = "%{encode:HEX}";
      local_4c8 = 0x10;
      local_4d8 = 0xd;
                    /* try { // try from 00d1a324 to 00d1a333 has its CatchHandler @ 00d1a644 */
      uVar24 = FUN_00d1f8cc(local_3a0,&local_4d0,&local_4e0,param_1 + 0xd6);
      local_500 = "%{encode:HEX}";
      local_4e8 = 9;
      local_4f0 = "SAS Value";
      local_3d0 = (pthread_mutex_t *)(param_1 + 0xd8);
      local_4f8 = 0xd;
      uStack_3c8 = 4;
                    /* try { // try from 00d1a360 to 00d1a36f has its CatchHandler @ 00d1a640 */
      uVar24 = FUN_00d12934(uVar24,&local_4f0,&local_500,&local_3d0);
      local_520 = "%{encode:HEX}";
      local_508 = 7;
      local_510 = "MAC Key";
      local_518 = 0xd;
                    /* try { // try from 00d1a390 to 00d1a39f has its CatchHandler @ 00d1a63c */
      uVar24 = FUN_00d1f8cc(uVar24,&local_510,&local_520,puVar1);
      local_540 = "%{encode:HEX}";
      local_538 = 0xd;
      local_528 = 0xe;
      local_530 = "Peer\'s MAC Key";
                    /* try { // try from 00d1a3bc to 00d1a3cb has its CatchHandler @ 00d1a638 */
      uVar24 = FUN_00d1f8cc(uVar24,&local_530,&local_540,puVar3);
      local_560 = "%{encode:HEX}";
      local_548 = 8;
      local_550 = "ZRTP Key";
      local_558 = 0xd;
                    /* try { // try from 00d1a3ec to 00d1a3fb has its CatchHandler @ 00d1a634 */
      uVar24 = FUN_00d1f8cc(uVar24,&local_550,&local_560,piVar4);
      local_580 = "%{encode:HEX}";
      local_578 = 0xd;
      local_568 = 0xf;
      local_570 = "Peer\'s ZRTP Key";
                    /* try { // try from 00d1a418 to 00d1a427 has its CatchHandler @ 00d1a630 */
      uVar24 = FUN_00d1f8cc(uVar24,&local_570,&local_580,piVar5);
      local_5a0 = "%{encode:HEX}";
      local_588 = 8;
      local_590 = "SRTP Key";
      local_598 = 0xd;
                    /* try { // try from 00d1a450 to 00d1a45b has its CatchHandler @ 00d1a62c */
      uVar24 = FUN_00d20924(uVar24,&local_590,&local_5a0,param_1[0xdd] + 8);
      local_5c0 = "%{encode:HEX}";
      local_5a8 = 0xf;
      local_5b0 = "Peer\'s SRTP Key";
      local_5b8 = 0xd;
                    /* try { // try from 00d1a480 to 00d1a48b has its CatchHandler @ 00d1a628 */
      uVar24 = FUN_00d20924(uVar24,&local_5b0,&local_5c0,param_1[0xdd] + 0x28);
      local_5e0 = "%{encode:HEX}";
      local_5c8 = 9;
      local_5d0 = "SRTP Salt";
      local_5d8 = 0xd;
                    /* try { // try from 00d1a4b4 to 00d1a4bf has its CatchHandler @ 00d1a624 */
      uVar24 = FUN_00d20924(uVar24,&local_5d0,&local_5e0,param_1[0xdd] + 0x18);
      local_600 = "%{encode:HEX}";
      local_5e8 = 0x10;
      local_5f0 = "Peer\'s SRTP Salt";
      local_5f8 = 0xd;
                    /* try { // try from 00d1a4e4 to 00d1a4ef has its CatchHandler @ 00d1a620 */
      FUN_00d20924(uVar24,&local_5f0,&local_600,param_1[0xdd] + 0x38);
    }
    FUN_0109275c(local_3a0);
    (**(code **)(*plVar9 + 8))(plVar9);
    uVar24 = 0;
  }
  else {
    if (*(int *)(param_1 + 0x66) == 7) {
      local_150 = param_1[0xd7];
      local_148 = *(undefined4 *)(param_1 + 0xd6);
                    /* try { // try from 00d17f58 to 00d17f63 has its CatchHandler @ 00d1a5f4 */
      FUN_00d1c8fc(&local_3d0,*(undefined4 *)((long)param_1 + 0x324),&local_150);
      ppVar7 = local_3d0;
      local_3a0._8_4_ = 4;
      local_3a0._0_8_ = &local_78;
      FUN_0104a664(local_3a0,0,1,4);
      local_3a0._8_4_ = 4;
                    /* try { // try from 00d17f9c to 00d17fa7 has its CatchHandler @ 00d1a5f0 */
      local_3a0._0_8_ = &local_78;
      (*(code *)(*(__pthread_internal_list **)&ppVar7->__align)[1].__prev)(ppVar7,local_3a0);
      local_3a0._8_4_ = 8;
      local_3a0._0_8_ = "ZRTP MSK";
                    /* try { // try from 00d17fc4 to 00d1801b has its CatchHandler @ 00d1a6cc */
      (*(code *)(*(__pthread_internal_list **)&ppVar7->__align)[1].__prev)(ppVar7,local_3a0);
      local_3a0._0_8_ = local_90;
      local_90._0_8_ = local_90._0_8_ & 0xffffffffffffff00;
      local_3a0._8_4_ = 1;
      (*(code *)(*(__pthread_internal_list **)&ppVar7->__align)[1].__prev)(ppVar7,local_3a0);
      local_3a0._0_8_ = local_f8;
      local_3a0._8_4_ = local_100[0];
      (*(code *)(*(__pthread_internal_list **)&ppVar7->__align)[1].__prev)(ppVar7,local_3a0);
      uVar22 = *(int *)((long)param_1 + 0x324) - 1;
      if (uVar22 < 4) {
        uVar16 = *(undefined4 *)(&DAT_002cf7b0 + (long)(int)uVar22 * 4);
      }
      else {
        uVar16 = 0;
      }
      local_3a0._8_4_ = 4;
      local_3a0._0_8_ = local_90;
      FUN_0104a664(local_3a0,0,uVar16,4);
      local_3a0._8_4_ = 4;
                    /* try { // try from 00d183b4 to 00d183d3 has its CatchHandler @ 00d1a678 */
      local_3a0._0_8_ = local_90;
      (*(code *)(*(__pthread_internal_list **)&ppVar7->__align)[1].__prev)(ppVar7,local_3a0);
      (*(code *)(*(__pthread_internal_list **)&ppVar7->__align)[1].__next)(ppVar7,param_1 + 0xd4);
      (*(code *)(*(__pthread_internal_list **)&ppVar7->__align)->__next)(ppVar7);
      goto LAB_00d18ed0;
    }
    local_1b0[0] = 0;
    local_1e0 = "Responder";
    if ((param_2 & 1) == 0) {
      local_1e0 = "Initiator";
    }
    local_1b0._8_8_ = (pthread_mutex_t *)0x0;
    local_1c0[0] = 0;
    local_1c0._8_8_ = (pthread_mutex_t *)0x0;
    local_1d0[0] = 0;
    local_1d0._8_8_ = (pthread_mutex_t *)0x0;
    local_1d8 = 9;
                    /* try { // try from 00d18174 to 00d1818f has its CatchHandler @ 00d1a5e4 */
    FUN_00d14d68(param_1,&local_78,local_90,local_c0 + 0x20,local_c0 + 0x10,&local_1e0,
                 param_1 + 0xf2);
    if ((param_2 & 1) == 0) {
      if ((((((*(char *)(param_1 + 0x121) == (char)local_78) &&
             (*(char *)((long)param_1 + 0x909) == local_78._1_1_)) &&
            (*(char *)((long)param_1 + 0x90a) == local_78._2_1_)) &&
           ((*(char *)((long)param_1 + 0x90b) == local_78._3_1_ &&
            (*(char *)((long)param_1 + 0x90c) == local_78._4_1_)))) &&
          (*(char *)((long)param_1 + 0x90d) == local_78._5_1_)) &&
         ((*(char *)((long)param_1 + 0x90e) == local_78._6_1_ &&
          (*(char *)((long)param_1 + 0x90f) == local_78._7_1_)))) {
                    /* try { // try from 00d18320 to 00d1832b has its CatchHandler @ 00d1a598 */
        uVar24 = operator_new__(0x20);
        goto LAB_00d1832c;
      }
      if ((((*(char *)(param_1 + 0x121) == local_90[0]) &&
           (*(char *)((long)param_1 + 0x909) == local_90[1])) &&
          (*(char *)((long)param_1 + 0x90a) == local_90[2])) &&
         (((*(char *)((long)param_1 + 0x90b) == local_90[3] &&
           (*(char *)((long)param_1 + 0x90c) == local_90[4])) &&
          ((*(char *)((long)param_1 + 0x90d) == local_90[5] &&
           ((*(char *)((long)param_1 + 0x90e) == local_90[6] &&
            (*(char *)((long)param_1 + 0x90f) == local_90[7])))))))) {
        local_200 = param_1 + 0x71;
        local_1f8 = 0x20;
                    /* try { // try from 00d1863c to 00d18647 has its CatchHandler @ 00d1a594 */
        FUN_00d1fa88(local_3a0,&local_200);
      }
      else {
        uVar12 = FUN_00d1f784(param_1 + 0x122,&local_78);
        if ((uVar12 & 1) == 0) {
          uVar12 = FUN_00d1f784(param_1 + 0x122,local_90);
          if ((uVar12 & 1) == 0) goto LAB_00d18714;
          local_220 = param_1 + 0x71;
          local_218 = 0x20;
                    /* try { // try from 00d186e0 to 00d186eb has its CatchHandler @ 00d1a5a8 */
          FUN_00d1fa88(local_3a0,&local_220);
        }
        else {
          local_210 = param_1 + 0x6d;
          local_208 = 0x20;
                    /* try { // try from 00d186b0 to 00d186bb has its CatchHandler @ 00d1a5ac */
          FUN_00d1fa88(local_3a0,&local_210);
        }
      }
LAB_00d186ec:
      uVar24 = local_3a0._8_8_;
      uVar16 = local_3a0._0_4_;
      local_3a0._0_4_ = local_1b0[0];
      local_1b0[0] = uVar16;
      local_3a0._8_4_ = local_1b0[2];
      local_3a0._12_4_ = local_1b0[3];
      uVar15 = local_3a0._8_8_;
      local_3a0._8_4_ = SUB84(uVar24,0);
      local_3a0._12_4_ = SUB84(uVar24,4);
      local_1b0[2] = local_3a0._8_4_;
      local_1b0[3] = local_3a0._12_4_;
      local_3a0._8_8_ = uVar15;
      FUN_00d09678(local_3a0);
    }
    else if ((((((char)local_78 == *(char *)(param_1 + 0x121)) &&
               (local_78._1_1_ == *(char *)((long)param_1 + 0x909))) &&
              (local_78._2_1_ == *(char *)((long)param_1 + 0x90a))) &&
             (((local_78._3_1_ == *(char *)((long)param_1 + 0x90b) &&
               (local_78._4_1_ == *(char *)((long)param_1 + 0x90c))) &&
              ((local_78._5_1_ == *(char *)((long)param_1 + 0x90d) &&
               ((local_78._6_1_ == *(char *)((long)param_1 + 0x90e) &&
                (local_78._7_1_ == *(char *)((long)param_1 + 0x90f))))))))) ||
            (((char)local_78 == *(char *)(param_1 + 0x122) &&
             (((((local_78._1_1_ == *(char *)((long)param_1 + 0x911) &&
                 (local_78._2_1_ == *(char *)((long)param_1 + 0x912))) &&
                (local_78._3_1_ == *(char *)((long)param_1 + 0x913))) &&
               ((local_78._4_1_ == *(char *)((long)param_1 + 0x914) &&
                (local_78._5_1_ == *(char *)((long)param_1 + 0x915))))) &&
              ((local_78._6_1_ == *(char *)((long)param_1 + 0x916) &&
               (local_78._7_1_ == *(char *)((long)param_1 + 0x917))))))))) {
                    /* try { // try from 00d18290 to 00d1829b has its CatchHandler @ 00d1a5a4 */
      uVar24 = operator_new__(0x20);
LAB_00d1832c:
      local_3a0._0_8_ = param_1 + 0x6d;
      uStack_3c8 = 0x20;
      local_3a0._8_4_ = 0x20;
      local_3d0 = (pthread_mutex_t *)uVar24;
      FUN_0070e68c(&local_3d0,local_3a0);
      uVar15 = local_1b0._8_8_;
      iVar17 = local_1b0[0];
      sVar21 = (size_t)local_1b0[0];
      local_1b0[0] = 0x20;
      local_1b0._8_8_ = uVar24;
      if (iVar17 != 0) {
        memset((void *)uVar15,0,sVar21);
      }
      if ((pthread_mutex_t *)uVar15 != (pthread_mutex_t *)0x0) {
        operator_delete__((void *)uVar15);
      }
    }
    else {
      uVar12 = FUN_00d1f784(local_90,param_1 + 0x121);
      if (((uVar12 & 1) != 0) ||
         (uVar12 = FUN_00d1f784(local_90,param_1 + 0x122), (uVar12 & 1) != 0)) {
        local_1f0 = param_1 + 0x71;
        local_1e8 = 0x20;
                    /* try { // try from 00d1867c to 00d18687 has its CatchHandler @ 00d1a5c4 */
        FUN_00d1fa88(local_3a0,&local_1f0);
        goto LAB_00d186ec;
      }
    }
LAB_00d18714:
    if ((((local_b0[0x10] == *(char *)(param_1 + 0x123)) &&
         (local_b0[0x11] == *(char *)((long)param_1 + 0x919))) &&
        (local_b0[0x12] == *(char *)((long)param_1 + 0x91a))) &&
       (((local_b0[0x13] == *(char *)((long)param_1 + 0x91b) &&
         (local_b0[0x14] == *(char *)((long)param_1 + 0x91c))) &&
        ((local_b0[0x15] == *(char *)((long)param_1 + 0x91d) &&
         ((local_b0[0x16] == *(char *)((long)param_1 + 0x91e) &&
          (local_b0[0x17] == *(char *)((long)param_1 + 0x91f))))))))) {
                    /* try { // try from 00d18794 to 00d1879f has its CatchHandler @ 00d1a5a0 */
      uVar15 = operator_new__(0x20);
      local_3a0._0_8_ = param_1 + 0x75;
      uStack_3c8 = 0x20;
      local_3a0._8_4_ = 0x20;
      local_3d0 = (pthread_mutex_t *)uVar15;
      FUN_0070e68c(&local_3d0,local_3a0);
      uVar24 = local_1c0._8_8_;
      iVar17 = local_1c0[0];
      sVar21 = (size_t)local_1c0[0];
      local_1c0[0] = 0x20;
      local_1c0._8_8_ = uVar15;
      if (iVar17 != 0) {
        memset((void *)uVar24,0,sVar21);
      }
      if ((pthread_mutex_t *)uVar24 != (pthread_mutex_t *)0x0) {
        operator_delete__((void *)uVar24);
      }
    }
    if ((((local_b0[0] == *(char *)(param_1 + 0x124)) &&
         (local_b0[1] == *(char *)((long)param_1 + 0x921))) &&
        (local_b0[2] == *(char *)((long)param_1 + 0x922))) &&
       (((local_b0[3] == *(char *)((long)param_1 + 0x923) &&
         (local_b0[4] == *(char *)((long)param_1 + 0x924))) &&
        ((local_b0[5] == *(char *)((long)param_1 + 0x925) &&
         ((local_b0[6] == *(char *)((long)param_1 + 0x926) &&
          (local_b0[7] == *(char *)((long)param_1 + 0x927))))))))) {
                    /* try { // try from 00d18870 to 00d1887b has its CatchHandler @ 00d1a59c */
      uVar15 = operator_new__(0x20);
      local_3a0._0_8_ = param_1 + 0x79;
      uStack_3c8 = 0x20;
      local_3a0._8_4_ = 0x20;
      local_3d0 = (pthread_mutex_t *)uVar15;
      FUN_0070e68c(&local_3d0,local_3a0);
      uVar24 = local_1d0._8_8_;
      iVar17 = local_1d0[0];
      sVar21 = (size_t)local_1d0[0];
      local_1d0[0] = 0x20;
      local_1d0._8_8_ = uVar15;
      if (iVar17 != 0) {
        memset((void *)uVar24,0,sVar21);
      }
      if ((pthread_mutex_t *)uVar24 != (pthread_mutex_t *)0x0) {
        operator_delete__((void *)uVar24);
      }
    }
    uVar22 = *(uint *)((long)param_1 + 0x3ec);
    if ((uVar22 & 1) == 0) {
      uVar18 = *(uint *)(param_1 + 0x91);
    }
    else {
      if (local_1b0[0] == 0x20) {
        uVar18 = (uint)((*(__pthread_internal_list **)local_1b0._8_8_ ==
                         (__pthread_internal_list *)param_1[0x6d] &&
                        *(__pthread_internal_list **)(local_1b0._8_8_ + 8) ==
                        (__pthread_internal_list *)param_1[0x6e]) &&
                       (((__pthread_internal_list *)(local_1b0._8_8_ + 0x10))->__prev ==
                        (__pthread_internal_list *)param_1[0x6f] &&
                       ((__pthread_list_t *)
                       &((__pthread_internal_list *)(local_1b0._8_8_ + 0x10))->__next)->__prev ==
                       (__pthread_internal_list *)param_1[0x70]));
      }
      else {
        uVar18 = 0;
      }
      uVar18 = uVar18 ^ 1;
      *(uint *)(param_1 + 0x91) = uVar18;
    }
    if (((uVar22 >> 1 & 1) != 0) && (uVar18 == 1)) {
      if (local_1b0[0] == 0x20) {
        uVar18 = (uint)((*(__pthread_internal_list **)local_1b0._8_8_ ==
                         (__pthread_internal_list *)param_1[0x71] &&
                        *(__pthread_internal_list **)(local_1b0._8_8_ + 8) ==
                        (__pthread_internal_list *)param_1[0x72]) &&
                       (((__pthread_internal_list *)(local_1b0._8_8_ + 0x10))->__prev ==
                        (__pthread_internal_list *)param_1[0x73] &&
                       ((__pthread_list_t *)
                       &((__pthread_internal_list *)(local_1b0._8_8_ + 0x10))->__next)->__prev ==
                       (__pthread_internal_list *)param_1[0x74]));
      }
      else {
        uVar18 = 0;
      }
      *(uint *)((long)param_1 + 0x48c) = uVar18 ^ 1;
    }
    if ((uVar22 >> 2 & 1) != 0) {
      *(uint *)((long)param_1 + 0x494) = (uint)(local_1c0[0] == 0);
    }
    if ((uVar22 >> 3 & 1) == 0) {
      uVar18 = *(uint *)(param_1 + 0x92);
    }
    else {
      uVar18 = (uint)(local_1d0[0] == 0);
      *(uint *)(param_1 + 0x92) = uVar18;
    }
    *(byte *)(param_1 + 0x93) = (byte)uVar22 & local_1b0[0] == 0;
    if (uVar18 != 0) {
      *(uint *)((long)param_1 + 0x3ec) = uVar22 & 0xffffffef;
    }
                    /* try { // try from 00d18a04 to 00d18a0b has its CatchHandler @ 00d1a5e0 */
    uVar12 = FUN_00d1fb64(local_3a0,param_1 + 0x9b,param_1 + 0x125,*(undefined4 *)(param_1 + 0x66),
                          *(undefined4 *)(param_1 + 0x65));
    if ((uVar12 & 1) == 0) {
      uVar24 = 0x61;
    }
    else {
      uStack_3c8 = 4;
      local_3d0 = (pthread_mutex_t *)&local_78;
      FUN_0104a664(&local_3d0,0,1,4);
      uStack_3c8 = 4;
                    /* try { // try from 00d18a48 to 00d18a9f has its CatchHandler @ 00d1a5dc */
      local_3d0 = (pthread_mutex_t *)&local_78;
      (**(code **)(*plVar11 + 0x10))(plVar11,&local_3d0);
      if (*(int *)(param_1 + 0x66) - 1U < 5) {
        uStack_3c8 = *(uint *)(&DAT_002d7ee8 + (long)(int)(*(int *)(param_1 + 0x66) - 1U) * 4);
      }
      else {
        uStack_3c8 = 0;
      }
      local_3d0 = (pthread_mutex_t *)local_3a0;
      (**(code **)(*plVar11 + 0x10))(plVar11,&local_3d0);
      local_3d0 = (pthread_mutex_t *)0x2a30e8;
      uStack_3c8 = 0xd;
                    /* try { // try from 00d18abc to 00d18b3f has its CatchHandler @ 00d1a650 */
      (**(code **)(*plVar11 + 0x10))(plVar11,&local_3d0);
      local_3d0 = (pthread_mutex_t *)((long)param_1 + 0x1d4);
      if ((param_2 & 1) == 0) {
        local_3d0 = (pthread_mutex_t *)(param_1 + 0xf6);
      }
      uStack_3c8 = 0xc;
      (**(code **)(*plVar11 + 0x10))(plVar11,&local_3d0);
      local_3d0 = (pthread_mutex_t *)(param_1 + 0xf6);
      if ((param_2 & 1) == 0) {
        local_3d0 = (pthread_mutex_t *)((long)param_1 + 0x1d4);
      }
      uStack_3c8 = 0xc;
      (**(code **)(*plVar11 + 0x10))(plVar11,&local_3d0);
      local_3d0 = local_e8;
      uStack_3c8 = local_f0[0];
      (**(code **)(*plVar11 + 0x10))(plVar11,&local_3d0);
      uStack_3c8 = 4;
      local_3d0 = (pthread_mutex_t *)local_90;
      FUN_0104a664(&local_3d0,0,local_1b0[0],4);
      uStack_3c8 = 4;
                    /* try { // try from 00d18b74 to 00d18ba3 has its CatchHandler @ 00d1a5d8 */
      local_3d0 = (pthread_mutex_t *)local_90;
      (**(code **)(*plVar11 + 0x10))(plVar11,&local_3d0);
      local_3d0 = (pthread_mutex_t *)local_1b0._8_8_;
      uStack_3c8 = local_1b0[0];
      (**(code **)(*plVar11 + 0x10))(plVar11,&local_3d0);
      uStack_3c8 = 4;
      local_3d0 = (pthread_mutex_t *)(local_c0 + 0x20);
      FUN_0104a664(&local_3d0,0,local_1c0[0],4);
      uStack_3c8 = 4;
                    /* try { // try from 00d18bd8 to 00d18c07 has its CatchHandler @ 00d1a5d4 */
      local_3d0 = (pthread_mutex_t *)(local_c0 + 0x20);
      (**(code **)(*plVar11 + 0x10))(plVar11,&local_3d0);
      local_3d0 = (pthread_mutex_t *)local_1c0._8_8_;
      uStack_3c8 = local_1c0[0];
      (**(code **)(*plVar11 + 0x10))(plVar11,&local_3d0);
      uStack_3c8 = 4;
      local_3d0 = (pthread_mutex_t *)(local_c0 + 0x10);
      FUN_0104a664(&local_3d0,0,local_1d0[0],4);
      uStack_3c8 = 4;
                    /* try { // try from 00d18c3c to 00d18c83 has its CatchHandler @ 00d1a618 */
      local_3d0 = (pthread_mutex_t *)(local_c0 + 0x10);
      (**(code **)(*plVar11 + 0x10))(plVar11,&local_3d0);
      local_3d0 = (pthread_mutex_t *)local_1d0._8_8_;
      uStack_3c8 = local_1d0[0];
      (**(code **)(*plVar11 + 0x10))(plVar11,&local_3d0);
      (**(code **)(*plVar11 + 0x18))(plVar11,param_1 + 0xd4);
                    /* try { // try from 00d18c84 to 00d18caf has its CatchHandler @ 00d1a5d0 */
      uVar24 = FUN_0108f990(0);
      FUN_01092b54(&local_3d0,"/builds/master/acrobits/siplib/src/Rtp_NetworkZrtp.cpp",
                   0x12af00000036,puVar25,0,uVar24);
      ppVar7 = local_3d0;
      if (local_3d0 != (pthread_mutex_t *)0x0) {
        local_78 = (__pthread_internal_list *)0x0;
        _uStack_70 = _uStack_70 & 0xffffffff00000000;
        uStack_d8 = 3;
        local_e0 = (long *)&DAT_0029b1fb;
        uStack_98 = CONCAT44(uStack_d4,3);
        local_90._0_8_ = (undefined *)0x0;
        local_90._8_8_ = local_90._8_8_ & 0xffffffff00000000;
        local_b0._16_8_ = &DAT_0029b1fb;
                    /* try { // try from 00d18ce4 to 00d18d47 has its CatchHandler @ 00d1a600 */
        FUN_0117da1c(&local_78,local_90,&local_e0,local_c0 + 0x20);
        p_Var2 = (__pthread_internal_list *)((long)&ppVar7->__data + 0x40);
        local_b0._8_8_ = _uStack_70;
        local_b0._0_8_ = local_78;
        FUN_0117db64(p_Var2,local_c0 + 0x10);
        local_c0._8_4_ = 0x3b;
        local_c0._0_8_ = "Rtp::Private::NetworkZrtp::calculateKeysAndUpdateCacheEntry";
        ppStack_c8 = (pthread_mutex_t *)local_90._8_8_;
        local_d0 = (undefined *)local_90._0_8_;
        FUN_0117d7a0(p_Var2,local_c0,&local_d0);
        FUN_0117dc58(p_Var2,&local_e0);
        local_3e0 = &DAT_0027f8a5;
        local_3f0 = "%{encode:HEX}";
        local_3d8 = 2;
        local_3e8 = 0xd;
                    /* try { // try from 00d18d70 to 00d18d83 has its CatchHandler @ 00d1a5c0 */
        uVar24 = FUN_00d1f8cc(&local_3d0,&local_3e0,&local_3f0,local_1b0);
        local_3f8 = 2;
        local_410 = "%{encode:HEX}";
        local_408 = 0xd;
        local_400 = &DAT_002c71d1;
                    /* try { // try from 00d18d9c to 00d18dab has its CatchHandler @ 00d1a5bc */
        uVar24 = FUN_00d1f8cc(uVar24,&local_400,&local_410,local_1c0);
        local_430 = "%{encode:HEX}";
        local_418 = 2;
        local_420 = &DAT_00282855;
        local_428 = 0xd;
                    /* try { // try from 00d18dcc to 00d18ddb has its CatchHandler @ 00d1a5b8 */
        uVar24 = FUN_00d1f8cc(uVar24,&local_420,&local_430,local_1d0);
        local_450 = "%{encode:HEX}";
        local_438 = 9;
        local_440 = "DH Result";
        local_78 = local_3a0;
        local_448 = 0xd;
        uStack_70 = 0x180;
                    /* try { // try from 00d18e08 to 00d18e17 has its CatchHandler @ 00d1a5b4 */
        uVar24 = FUN_00d12934(uVar24,&local_440,&local_450,&local_78);
        local_470 = "%{encode:HEX}";
        local_458 = 2;
        local_460 = &DAT_002b7cd7;
        local_468 = 0xd;
                    /* try { // try from 00d18e38 to 00d18e47 has its CatchHandler @ 00d1a5b0 */
        FUN_00d1f8cc(uVar24,&local_460,&local_470,param_1 + 0xd4);
      }
      FUN_0109275c(&local_3d0);
      uVar24 = 0x80;
    }
    if (local_1d0[0] != 0) {
      memset((void *)local_1d0._8_8_,0,(long)local_1d0[0]);
    }
    local_1d0[0] = 0x7fffffff;
    if ((pthread_mutex_t *)local_1d0._8_8_ != (pthread_mutex_t *)0x0) {
      operator_delete__((void *)local_1d0._8_8_);
    }
    if (local_1c0[0] != 0) {
      memset((void *)local_1c0._8_8_,0,(long)local_1c0[0]);
    }
    local_1c0[0] = 0x7fffffff;
    if ((pthread_mutex_t *)local_1c0._8_8_ != (pthread_mutex_t *)0x0) {
      operator_delete__((void *)local_1c0._8_8_);
    }
    if (local_1b0[0] != 0) {
      memset((void *)local_1b0._8_8_,0,(long)local_1b0[0]);
    }
    local_1b0[0] = 0x7fffffff;
    if ((pthread_mutex_t *)local_1b0._8_8_ != (pthread_mutex_t *)0x0) {
      operator_delete__((void *)local_1b0._8_8_);
    }
    if ((uVar12 & 1) != 0) goto LAB_00d18ed0;
  }
  if (local_100[0] != 0) {
    memset(local_f8,0,(long)(int)local_100[0]);
  }
  local_100[0] = 0x7fffffff;
  if (local_f8 != (pthread_mutex_t *)0x0) {
    operator_delete__(local_f8);
  }
LAB_00d1a534:
  if (local_f0[0] != 0) {
    memset(local_e8,0,(long)local_f0[0]);
  }
  local_f0[0] = 0x7fffffff;
  if (local_e8 != (pthread_mutex_t *)0x0) {
    operator_delete__(local_e8);
  }
  if (plVar11 != (long *)0x0) {
    (**(code **)(*plVar11 + 8))(plVar11);
  }
  return uVar24;
}

