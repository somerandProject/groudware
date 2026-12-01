// rea decompile_all
// name: FUN_00a34614
// address: 0xa34614
// body: available
// range: 0xa34614-0xa3819f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00a34614(long *param_1,int *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined6 uVar4;
  uint7 uVar5;
  long *plVar6;
  void *pvVar7;
  long *plVar8;
  char cVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  byte bVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  long lVar18;
  long *plVar19;
  long **pplVar20;
  int *piVar21;
  undefined8 uVar22;
  long *plVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  long lVar34;
  long *plVar35;
  undefined4 *puVar36;
  undefined4 *puVar37;
  int *piVar38;
  undefined8 *puVar39;
  uint uVar40;
  ulong uVar41;
  ulong uVar42;
  void *pvVar43;
  undefined4 uVar44;
  size_t __n;
  long *plVar45;
  undefined8 *puVar46;
  bool bVar47;
  int iVar48;
  void *pvVar49;
  long *plVar50;
  int *piVar51;
  long *local_948;
  char *local_940;
  undefined4 local_938;
  long *local_930;
  undefined4 *local_928;
  undefined4 local_920;
  long *local_918;
  long *local_910;
  undefined8 uStack_908;
  char *local_900;
  undefined8 uStack_8f8;
  char local_8f0;
  char cStack_8ef;
  undefined2 uStack_8ee;
  undefined2 uStack_8ec;
  undefined2 uStack_8ea;
  int iStack_8e8;
  undefined1 uStack_8e4;
  undefined1 uStack_8e3;
  undefined2 uStack_8e2;
  undefined1 auStack_8e0 [16];
  undefined1 auStack_8d0 [16];
  undefined1 auStack_8c0 [16];
  undefined1 auStack_8b0 [8];
  undefined1 auStack_8a8 [8];
  undefined1 auStack_8a0 [8];
  undefined1 auStack_898 [8];
  undefined1 auStack_890 [8];
  undefined1 auStack_888 [8];
  undefined1 auStack_880 [8];
  undefined1 auStack_878 [8];
  undefined1 auStack_870 [8];
  undefined1 auStack_868 [8];
  undefined1 auStack_860 [16];
  undefined1 auStack_850 [16];
  undefined1 auStack_840 [8];
  undefined1 auStack_838 [24];
  long *local_820;
  undefined8 uStack_818;
  void *local_810;
  int local_808;
  int iStack_804;
  undefined7 uStack_800;
  undefined8 uStack_7f9;
  char local_7f1;
  undefined7 local_7f0;
  undefined1 uStack_7e9;
  undefined7 uStack_7e8;
  char local_7e1;
  void *local_7e0;
  undefined8 uStack_7d8;
  undefined8 uStack_7d0;
  undefined8 uStack_7c8;
  undefined8 local_7c0;
  undefined8 uStack_7b8;
  undefined4 local_7b0 [4];
  undefined1 auStack_7a0 [16];
  undefined1 auStack_790 [16];
  undefined1 auStack_780 [16];
  undefined1 auStack_770 [16];
  undefined *local_760;
  undefined4 local_758;
  undefined4 *local_750;
  int local_748;
  long **local_740;
  undefined4 local_738;
  long *local_730;
  undefined4 uStack_728;
  undefined4 uStack_724;
  undefined8 local_720;
  int local_718;
  long *local_710;
  int local_708;
  char *local_700;
  undefined8 uStack_6f8;
  long *local_6f0;
  undefined7 local_6e8;
  undefined1 uStack_6e1;
  undefined7 uStack_6e0;
  bool local_6d9;
  undefined7 local_6d8;
  undefined1 uStack_6d1;
  undefined7 uStack_6d0;
  char local_6c9;
  undefined4 *local_6c8;
  undefined4 local_6c0;
  long *local_6b8;
  long *local_6b0;
  int local_6a8;
  char *local_6a0;
  undefined8 uStack_698;
  long *local_688;
  undefined7 local_680;
  undefined1 uStack_679;
  undefined7 uStack_678;
  bool local_671;
  undefined7 local_670;
  undefined1 uStack_669;
  undefined7 uStack_668;
  char local_661;
  undefined4 *local_660;
  undefined4 local_658;
  undefined4 *local_650;
  undefined4 local_648;
  char *local_640;
  undefined8 uStack_638;
  undefined4 *local_630;
  undefined4 local_628;
  char *local_620;
  undefined8 uStack_618;
  undefined4 *local_610;
  undefined4 local_608;
  char *local_600;
  undefined4 local_5f8;
  undefined4 *local_5f0;
  undefined4 local_5e8;
  void *local_5e0;
  void *local_5d8;
  undefined4 *local_5d0;
  undefined4 local_5c8;
  undefined4 *local_5c0;
  undefined4 local_5b8;
  undefined4 *local_5b0;
  undefined4 local_5a8;
  undefined *local_5a0;
  undefined8 uStack_598;
  undefined1 auStack_590 [16];
  undefined1 auStack_580 [16];
  undefined1 auStack_570 [16];
  undefined1 auStack_560 [16];
  undefined1 auStack_550 [16];
  undefined1 auStack_540 [16];
  undefined1 auStack_530 [16];
  undefined1 auStack_520 [16];
  undefined1 auStack_510 [16];
  undefined1 auStack_500 [16];
  undefined1 auStack_4f0 [16];
  undefined1 auStack_4e0 [16];
  char *local_4d0;
  undefined8 uStack_4c8;
  undefined4 *local_4c0;
  int local_4b8;
  void *local_4b0;
  undefined8 local_4a8;
  undefined1 auStack_4a0 [16];
  undefined1 auStack_490 [16];
  undefined1 auStack_480 [16];
  undefined1 auStack_470 [16];
  undefined1 auStack_460 [16];
  undefined1 auStack_450 [16];
  undefined1 auStack_440 [16];
  undefined1 auStack_430 [16];
  undefined1 auStack_420 [16];
  undefined1 auStack_410 [16];
  undefined1 auStack_400 [16];
  undefined1 auStack_3f0 [16];
  long local_3e0;
  int local_3d8;
  undefined *local_3d0;
  undefined4 local_3c8;
  char *local_3c0;
  undefined8 uStack_3b8;
  undefined4 *local_3b0;
  undefined4 local_3a8;
  void *local_3a0;
  void *local_398;
  undefined8 local_390;
  undefined8 uStack_388;
  undefined4 *local_380;
  undefined4 local_378;
  undefined *local_370;
  undefined8 uStack_368;
  void *local_358;
  char *local_350;
  undefined4 local_348;
  undefined4 *local_340;
  undefined4 local_338;
  long *local_330;
  long *local_328;
  undefined4 local_320;
  void *local_318;
  long *local_310;
  int iStack_308;
  undefined1 uStack_304;
  undefined2 uStack_303;
  undefined1 uStack_301;
  undefined8 uStack_300;
  undefined8 local_2f8;
  undefined1 *local_2f0;
  undefined4 local_2e8;
  undefined1 local_2e4 [3];
  undefined1 local_2e1;
  undefined1 *local_2e0;
  undefined4 local_2d8;
  undefined1 local_2d4 [3];
  undefined1 local_2d1;
  undefined4 local_2d0 [2];
  undefined1 *local_2c8;
  undefined4 local_2c0;
  undefined1 auStack_2bc [4];
  long lStack_2b8;
  undefined8 local_2b0;
  undefined8 local_2a8;
  undefined4 local_2a0;
  undefined1 local_29c [3];
  char local_299;
  uint7 local_298;
  undefined4 uStack_291;
  undefined1 uStack_28d;
  undefined1 local_28c [4];
  undefined1 *local_288;
  undefined4 uStack_280;
  undefined1 auStack_27c [4];
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  undefined4 auStack_260 [2];
  undefined8 local_258;
  undefined8 uStack_250;
  undefined1 *local_248;
  undefined4 local_240;
  undefined1 local_23c [4];
  long local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined7 uStack_220;
  undefined1 uStack_219;
  undefined7 uStack_218;
  long *local_210;
  undefined1 auStack_208 [16];
  undefined4 *local_1f8;
  undefined4 local_1f0;
  undefined4 *local_1e8;
  undefined4 local_1e0;
  undefined4 *local_1d8;
  undefined4 local_1d0;
  undefined4 *local_1c8;
  undefined4 local_1c0;
  undefined *local_1b8;
  undefined4 local_1b0;
  undefined1 auStack_1a8 [16];
  double local_198;
  undefined1 *local_190;
  undefined4 local_188;
  undefined4 *local_180;
  undefined4 local_178;
  long **local_170;
  undefined4 local_168;
  long *local_160;
  int local_158;
  long local_150;
  int local_148;
  undefined4 *local_140;
  undefined8 local_138;
  long local_130;
  undefined8 local_128;
  long *local_120;
  undefined1 local_118 [8];
  undefined8 local_110;
  undefined8 uStack_108;
  char *local_100;
  undefined4 local_f8;
  undefined1 auStack_f0 [16];
  char *local_e0;
  undefined4 local_d8;
  long local_d0;
  char *local_c8;
  undefined4 local_c0;
  long local_b8;
  int *local_b0;
  undefined8 local_a8;
  void *local_a0;
  undefined8 local_98;
  undefined8 *local_90;
  int local_88;
  
  local_8f0 = 0x29;
  cStack_8ef = 0x99;
  uStack_8ee = 0x2c;
  uStack_8ec = 0;
  uStack_8ea = 0;
  iStack_8e8 = 9;
                    /* try { // try from 00a34658 to 00a34667 has its CatchHandler @ 00a384b4 */
  FUN_0121c414(&local_310,&local_8f0);
  iStack_8e8 = 9;
  local_8f0 = 0x8a;
  cStack_8ef = 0x2f;
  uStack_8ee = 0x27;
  uStack_8ec = 0;
  uStack_8ea = 0;
                    /* try { // try from 00a3467c to 00a34687 has its CatchHandler @ 00a38494 */
  FUN_0121c414(&uStack_300,&local_8f0);
  iStack_8e8 = 0xb;
  local_8f0 = 0xa7;
  cStack_8ef = 0xbf;
  uStack_8ee = 0x27;
  uStack_8ec = 0;
  uStack_8ea = 0;
                    /* try { // try from 00a346a4 to 00a346af has its CatchHandler @ 00a38490 */
  FUN_0121c414(&local_2f0,&local_8f0);
  local_8f0 = 0x20;
  cStack_8ef = 0xf6;
  uStack_8ee = 0x29;
  uStack_8ec = 0;
  uStack_8ea = 0;
  iStack_8e8 = 0xd;
                    /* try { // try from 00a346c8 to 00a346d3 has its CatchHandler @ 00a3848c */
  FUN_0121c414(&local_2e0,&local_8f0);
  local_a0 = (void *)0x0;
  local_98 = 0;
  local_8f0 = (char)&local_310;
  cStack_8ef = (char)((ulong)&local_310 >> 8);
  uStack_8ee = (undefined2)((ulong)&local_310 >> 0x10);
  uStack_8ec = (undefined2)((ulong)&local_310 >> 0x20);
  uStack_8ea = (undefined2)((ulong)&local_310 >> 0x30);
  iStack_8e8 = 4;
                    /* try { // try from 00a346e8 to 00a346f3 has its CatchHandler @ 00a38424 */
  FUN_006abd44(&local_a0,&local_8f0);
  FUN_0121c4d4(&local_2e0);
  FUN_0121c4d4(&local_2f0);
  FUN_0121c4d4(&uStack_300);
  FUN_0121c4d4(&local_310);
  iVar16 = *param_2;
  local_b0 = (int *)0x0;
  local_a8 = 0;
  if (iVar16 < (int)local_98) {
    iVar17 = 0;
    while (iVar17 != 100) {
      iVar14 = param_2[1];
      iVar48 = param_2[0x28];
      if (iVar14 < iVar48) {
        puVar39 = (undefined8 *)((long)local_a0 + (long)iVar16 * 0x10);
        do {
          plVar50 = *(long **)(*(long *)(param_2 + 0x26) + (long)iVar14 * 8);
          puVar36 = (undefined4 *)*puVar39;
          plVar23 = (long *)*plVar50;
          iVar16 = *(int *)((long)plVar23 + -4);
          plVar19 = (long *)&DAT_002bc31a;
          if (plVar23 != (long *)0x0) {
            plVar19 = plVar23;
          }
          puVar37 = &DAT_002bc31a;
          if (puVar36 != (undefined4 *)0x0) {
            puVar37 = puVar36;
          }
          if (iVar16 == *(int *)(puVar39 + 1)) {
            if (iVar16 == 0) {
LAB_00a347dc:
              local_310 = (long *)0x2c0566;
              iStack_308 = 6;
                    /* try { // try from 00a347e8 to 00a3480b has its CatchHandler @ 00a3874c */
              uVar15 = FUN_0122bc3c(plVar50 + 2,&local_310,0xffffffff);
              if (((int)uVar15 < 0) ||
                 (lVar18 = *(long *)(plVar50[2] + (ulong)uVar15 * 8), lVar18 == 0)) {
                lVar18 = FUN_0122c33c();
              }
              uVar44 = 1;
              iVar16 = *(int *)(*(long *)(lVar18 + 8) + -4);
joined_r0x00a34914:
              if (iVar16 == 0) {
                uVar15 = param_2[2];
                uVar42 = (ulong)uVar15;
                iVar16 = (int)plVar50[3];
                if (((int)uVar15 < iVar16) && (iVar17 != 100)) {
                  uVar42 = (ulong)(int)uVar15;
                  do {
                    local_310 = (long *)CONCAT44(local_310._4_4_,uVar44);
                    uVar22 = *(undefined8 *)(plVar50[2] + uVar42 * 8);
                    iStack_308 = (int)uVar22;
                    uStack_304 = (undefined1)((ulong)uVar22 >> 0x20);
                    uStack_303 = (undefined2)((ulong)uVar22 >> 0x28);
                    uStack_301 = (undefined1)((ulong)uVar22 >> 0x38);
                    lVar18 = *plVar50;
                    if (*(int *)(lVar18 + -4) != 0) {
                      FUN_013a0a00(1,lVar18 + -8);
                    }
                    uStack_300._0_4_ = (undefined4)lVar18;
                    uStack_300._4_4_ = (undefined4)((ulong)lVar18 >> 0x20);
                    /* try { // try from 00a34964 to 00a3496f has its CatchHandler @ 00a387fc */
                    FUN_00a38944(&local_b0,&local_310);
                    if (*(int *)(CONCAT44(uStack_300._4_4_,(undefined4)uStack_300) + -4) != 0) {
                      pvVar43 = (void *)(CONCAT44(uStack_300._4_4_,(undefined4)uStack_300) + -8);
                      iVar16 = FUN_013a0a00(0xffffffff,pvVar43);
                      if (iVar16 == 1) {
                        operator_delete__(pvVar43);
                      }
                    }
                    iVar16 = (int)plVar50[3];
                    uVar42 = uVar42 + 1;
                    iVar17 = (int)local_a8;
                  } while (((long)uVar42 < (long)iVar16) && ((int)local_a8 != 100));
                }
                iVar48 = (int)uVar42;
                iVar14 = 0;
                if (iVar48 != iVar16) {
                  iVar14 = iVar48;
                }
                param_2[2] = iVar14;
                if (iVar48 != iVar16) {
                  if (param_2[1] == param_2[0x28]) goto LAB_00a349f8;
                  goto LAB_00a34a2c;
                }
              }
              else {
LAB_00a3481c:
                local_310 = (long *)CONCAT44(local_310._4_4_,uVar44);
                iStack_308 = (int)plVar50;
                uStack_304 = (undefined1)((ulong)plVar50 >> 0x20);
                uStack_303 = (undefined2)((ulong)plVar50 >> 0x28);
                uStack_301 = (undefined1)((ulong)plVar50 >> 0x38);
                lVar18 = *plVar50;
                if (*(int *)(lVar18 + -4) != 0) {
                  FUN_013a0a00(1,lVar18 + -8);
                }
                uStack_300._0_4_ = (undefined4)lVar18;
                uStack_300._4_4_ = (undefined4)((ulong)lVar18 >> 0x20);
                    /* try { // try from 00a34840 to 00a3484b has its CatchHandler @ 00a386a4 */
                FUN_00a38944(&local_b0,&local_310);
                if (*(int *)(CONCAT44(uStack_300._4_4_,(undefined4)uStack_300) + -4) != 0) {
                  pvVar43 = (void *)(CONCAT44(uStack_300._4_4_,(undefined4)uStack_300) + -8);
                  iVar16 = FUN_013a0a00(0xffffffff,pvVar43);
                  if (iVar16 == 1) {
                    operator_delete__(pvVar43);
                  }
                }
                iVar17 = (int)local_a8;
              }
            }
            else {
              iVar14 = memcmp(plVar19,puVar37,(long)iVar16);
              if (iVar14 == 0) {
                if ((iVar16 != 9) || (*plVar19 != 0x736d735f746e6573 || (char)plVar19[1] != 's'))
                goto LAB_00a347dc;
                plVar19 = plVar50 + 2;
                local_310 = (long *)0x2936c9;
                iStack_308 = 9;
                    /* try { // try from 00a34898 to 00a348bb has its CatchHandler @ 00a3858c */
                uVar15 = FUN_0122bc3c(plVar19,&local_310,0xffffffff);
                if (((int)uVar15 < 0) ||
                   (lVar18 = *(long *)(*plVar19 + (ulong)uVar15 * 8), lVar18 == 0)) {
                  lVar18 = FUN_0122c33c();
                }
                if (*(int *)(*(long *)(lVar18 + 8) + -4) == 0) {
                  local_310 = (long *)0x272f80;
                  iStack_308 = 9;
                    /* try { // try from 00a348e4 to 00a34907 has its CatchHandler @ 00a384c4 */
                  uVar15 = FUN_0122bc3c(plVar19,&local_310,0xffffffff);
                  if (((int)uVar15 < 0) ||
                     (lVar18 = *(long *)(*plVar19 + (ulong)uVar15 * 8), lVar18 == 0)) {
                    lVar18 = FUN_0122c33c();
                  }
                  uVar44 = 2;
                  iVar16 = *(int *)(*(long *)(lVar18 + 8) + -4);
                  goto joined_r0x00a34914;
                }
                uVar44 = 2;
                goto LAB_00a3481c;
              }
            }
          }
          iVar48 = param_2[0x28];
          iVar14 = param_2[1] + 1;
          param_2[1] = iVar14;
        } while ((iVar14 < iVar48) && (iVar17 != 100));
      }
      if (iVar14 != iVar48) break;
LAB_00a349f8:
      iVar16 = *param_2 + 1;
      *param_2 = iVar16;
      param_2[1] = 0;
      if ((int)local_98 <= iVar16) break;
    }
  }
LAB_00a34a2c:
  local_c8 = "deleteAfterDisplayed";
  local_c0 = 0x14;
                    /* try { // try from 00a34a48 to 00a34a53 has its CatchHandler @ 00a3841c */
  lVar18 = FUN_0081a9b4(param_1 + 0x1c,&local_c8);
  local_b8 = *(long *)(lVar18 + 8);
  if (*(int *)(local_b8 + -4) != 0) {
    FUN_013a0a00(1,local_b8 + -8);
  }
  local_d8 = 0xf;
  local_e0 = "deleteAfterSent";
                    /* try { // try from 00a34a84 to 00a34a8f has its CatchHandler @ 00a38414 */
  lVar18 = FUN_0081a9b4(param_1 + 0x1c,&local_e0);
  local_d0 = *(long *)(lVar18 + 8);
  if (*(int *)(local_d0 + -4) != 0) {
    FUN_013a0a00(1,local_d0 + -8);
  }
                    /* try { // try from 00a34aac to 00a34ad7 has its CatchHandler @ 00a385f8 */
  FUN_01236ac8(auStack_f0);
  FUN_01236ad0(auStack_f0);
  iVar16 = (int)local_a8;
  lVar18 = (long)(int)local_a8;
  if (0 < (int)local_a8) {
    plVar19 = (long *)FUN_00bb8570();
    (**(code **)(*plVar19 + 0x28))();
  }
  plVar19 = param_1 + 6;
  if (iVar16 != 0) {
    piVar38 = local_b0 + lVar18 * 6;
    lVar18 = (long)&uStack_291 + 1;
    puVar39 = (undefined8 *)((ulong)&local_8f0 | 4);
    piVar51 = local_b0;
    do {
      lVar24 = *(long *)(piVar51 + 2);
      local_310 = (long *)0x278bc9;
      iStack_308 = 6;
                    /* try { // try from 00a34e88 to 00a34eab has its CatchHandler @ 00a38744 */
      uVar15 = FUN_0122bc3c((long *)(lVar24 + 0x10),&local_310,0xffffffff);
      if (((int)uVar15 < 0) ||
         (lVar24 = *(long *)(*(long *)(lVar24 + 0x10) + (ulong)uVar15 * 8), lVar24 == 0)) {
        lVar24 = FUN_0122c33c();
      }
      plVar23 = (long *)(lVar24 + 8);
      local_100 = "Processing sms_id: %{}\n";
      local_f8 = 0x17;
                    /* try { // try from 00a34ec4 to 00a34ed3 has its CatchHandler @ 00a386e8 */
      FUN_00a339d0(plVar19,&local_100,plVar23);
      lVar24 = *(long *)(piVar51 + 2);
      local_310 = (long *)0x275dda;
      iStack_308 = 0xc;
                    /* try { // try from 00a34ef0 to 00a34f13 has its CatchHandler @ 00a38740 */
      uVar15 = FUN_0122bc3c((long *)(lVar24 + 0x10),&local_310,0xffffffff);
      if (((int)uVar15 < 0) ||
         (lVar24 = *(long *)(*(long *)(lVar24 + 0x10) + (ulong)uVar15 * 8), lVar24 == 0)) {
        lVar24 = FUN_0122c33c();
      }
      lVar25 = *(long *)(piVar51 + 2);
      local_310 = (long *)0x2c0566;
      iStack_308 = 6;
                    /* try { // try from 00a34f34 to 00a34f57 has its CatchHandler @ 00a3873c */
      uVar15 = FUN_0122bc3c((long *)(lVar25 + 0x10),&local_310,0xffffffff);
      if (((int)uVar15 < 0) ||
         (lVar25 = *(long *)(*(long *)(lVar25 + 0x10) + (ulong)uVar15 * 8), lVar25 == 0)) {
        lVar25 = FUN_0122c33c();
      }
      lVar26 = *(long *)(piVar51 + 2);
      local_310 = (long *)0x2936c9;
      iStack_308 = 9;
                    /* try { // try from 00a34f78 to 00a34f9b has its CatchHandler @ 00a38738 */
      uVar15 = FUN_0122bc3c((long *)(lVar26 + 0x10),&local_310,0xffffffff);
      if (((int)uVar15 < 0) ||
         (lVar26 = *(long *)(*(long *)(lVar26 + 0x10) + (ulong)uVar15 * 8), lVar26 == 0)) {
        lVar26 = FUN_0122c33c();
      }
      lVar27 = *(long *)(piVar51 + 2);
      local_310 = (long *)0x272f80;
      iStack_308 = 9;
                    /* try { // try from 00a34fbc to 00a34fdf has its CatchHandler @ 00a38734 */
      uVar15 = FUN_0122bc3c((long *)(lVar27 + 0x10),&local_310,0xffffffff);
      if (((int)uVar15 < 0) ||
         (lVar27 = *(long *)(*(long *)(lVar27 + 0x10) + (ulong)uVar15 * 8), lVar27 == 0)) {
        lVar27 = FUN_0122c33c();
      }
      lVar28 = *(long *)(piVar51 + 2);
      local_310 = (long *)0x2ade70;
      iStack_308 = 0xc;
                    /* try { // try from 00a35000 to 00a35023 has its CatchHandler @ 00a38730 */
      uVar15 = FUN_0122bc3c((long *)(lVar28 + 0x10),&local_310,0xffffffff);
      if (((int)uVar15 < 0) ||
         (lVar28 = *(long *)(*(long *)(lVar28 + 0x10) + (ulong)uVar15 * 8), lVar28 == 0)) {
        lVar28 = FUN_0122c33c();
      }
      lVar29 = *(long *)(piVar51 + 2);
      local_310 = (long *)0x28dda9;
      iStack_308 = 9;
                    /* try { // try from 00a35044 to 00a35067 has its CatchHandler @ 00a38724 */
      uVar15 = FUN_0122bc3c((long *)(lVar29 + 0x10),&local_310,0xffffffff);
      if (((int)uVar15 < 0) ||
         (lVar29 = *(long *)(*(long *)(lVar29 + 0x10) + (ulong)uVar15 * 8), lVar29 == 0)) {
        lVar29 = FUN_0122c33c();
      }
      lVar30 = *(long *)(piVar51 + 2);
      local_310 = (long *)0x2c62a1;
      iStack_308 = 9;
                    /* try { // try from 00a35088 to 00a350ab has its CatchHandler @ 00a38720 */
      uVar15 = FUN_0122bc3c((long *)(lVar30 + 0x10),&local_310,0xffffffff);
      if (((int)uVar15 < 0) ||
         (lVar30 = *(long *)(*(long *)(lVar30 + 0x10) + (ulong)uVar15 * 8), lVar30 == 0)) {
        lVar30 = FUN_0122c33c();
      }
      lVar31 = *(long *)(piVar51 + 2);
      local_310 = (long *)0x290eb5;
      iStack_308 = 9;
                    /* try { // try from 00a350cc to 00a350ef has its CatchHandler @ 00a3871c */
      uVar15 = FUN_0122bc3c((long *)(lVar31 + 0x10),&local_310,0xffffffff);
      if (((int)uVar15 < 0) ||
         (lVar31 = *(long *)(*(long *)(lVar31 + 0x10) + (ulong)uVar15 * 8), lVar31 == 0)) {
        lVar31 = FUN_0122c33c();
      }
      lVar32 = *(long *)(piVar51 + 2);
      local_310 = (long *)0x2ba546;
      iStack_308 = 0x16;
                    /* try { // try from 00a35110 to 00a35133 has its CatchHandler @ 00a3872c */
      uVar15 = FUN_0122bc3c((long *)(lVar32 + 0x10),&local_310,0xffffffff);
      if (((int)uVar15 < 0) ||
         (lVar32 = *(long *)(*(long *)(lVar32 + 0x10) + (ulong)uVar15 * 8), lVar32 == 0)) {
        lVar32 = FUN_0122c33c();
      }
      lVar33 = *(long *)(piVar51 + 2);
      local_310 = (long *)0x2c0554;
      iStack_308 = 0x11;
                    /* try { // try from 00a35158 to 00a3517b has its CatchHandler @ 00a38728 */
      uVar15 = FUN_0122bc3c((long *)(lVar33 + 0x10),&local_310,0xffffffff);
      if (((int)uVar15 < 0) ||
         (lVar33 = *(long *)(*(long *)(lVar33 + 0x10) + (ulong)uVar15 * 8), lVar33 == 0)) {
        lVar33 = FUN_0122c33c();
      }
      plVar50 = *(long **)(lVar28 + 8);
      iVar16 = *(int *)(*(long *)(lVar32 + 8) + -4);
      iVar17 = *(int *)(*(long *)(lVar33 + 8) + -4);
      iStack_308 = *(int *)((long)plVar50 + -4);
      local_128 = 0;
      local_310 = (long *)&DAT_002bc31a;
      if (plVar50 != (long *)0x0) {
        local_310 = plVar50;
      }
      local_118 = (undefined1  [8])0x0;
      local_110 = 0;
      uStack_108 = 0;
                    /* try { // try from 00a351d0 to 00a351db has its CatchHandler @ 00a386c8 */
      local_130 = (long)&local_128 + 4;
      local_120 = (long *)(local_118 + 4);
      FUN_0109fa80(&local_130,&local_310);
      local_138 = 0;
      lVar28 = *(long *)(piVar51 + 2);
      local_310 = (long *)0x29c368;
      iStack_308 = 8;
                    /* try { // try from 00a35208 to 00a3522b has its CatchHandler @ 00a38714 */
      local_140 = (undefined4 *)((long)&local_138 + 4);
      uVar15 = FUN_0122bc3c((long *)(lVar28 + 0x10),&local_310,0xffffffff);
      if (((int)uVar15 < 0) ||
         (lVar28 = *(long *)(*(long *)(lVar28 + 0x10) + (ulong)uVar15 * 8), lVar28 == 0)) {
        lVar28 = FUN_0122c33c();
      }
      lVar34 = *(long *)(piVar51 + 2);
      local_310 = (long *)0x26fd7a;
      iStack_308 = 0x18;
                    /* try { // try from 00a3524c to 00a3526f has its CatchHandler @ 00a3870c */
      uVar15 = FUN_0122bc3c((long *)(lVar34 + 0x10),&local_310,0xffffffff);
      if (((int)uVar15 < 0) ||
         (lVar34 = *(long *)(*(long *)(lVar34 + 0x10) + (ulong)uVar15 * 8), lVar34 == 0)) {
        lVar34 = FUN_0122c33c();
      }
      local_158 = 0;
      local_150 = 0;
      local_170 = &local_160;
      local_148 = 0;
      local_168 = 2;
      puVar36 = *(undefined4 **)(lVar34 + 8);
      local_160 = (long *)0x0;
      local_178 = puVar36[-1];
      local_180 = &DAT_002bc31a;
      if (puVar36 != (undefined4 *)0x0) {
        local_180 = puVar36;
      }
      local_190 = &DAT_002c6263;
      local_188 = 1;
                    /* try { // try from 00a352c8 to 00a352db has its CatchHandler @ 00a386c0 */
      iVar14 = FUN_0121c0a4(&local_170,&local_180,&local_190,1);
      if (iVar14 == 2) {
        local_310 = local_160;
        iStack_308 = local_158;
                    /* try { // try from 00a352f4 to 00a352ff has its CatchHandler @ 00a38654 */
        FUN_0121cc9c(&local_140,&local_310);
        iVar14 = local_148;
        if (0x10 < local_148) {
          iVar14 = 0;
          uVar42 = 0x11;
          do {
            uVar41 = (long)(int)uVar42 - 1;
            if (*(char *)(local_150 + (long)(int)uVar41 + (long)iVar14) !=
                "fetch message response %{}\n"[(long)(int)uVar42 + 0x1b]) {
              if (iVar14 == local_148 + -0x11) {
                iVar14 = local_148;
                break;
              }
              iVar14 = iVar14 + 1;
              uVar41 = 0x11;
            }
            uVar42 = uVar41 & 0xffffffff;
          } while ((int)uVar41 != 0);
        }
        iVar48 = *(int *)(*(long *)(lVar34 + 8) + -4);
        bVar10 = iVar14 != iVar48;
        if (local_148 < 7) {
LAB_00a35398:
          iVar14 = local_148;
        }
        else {
          iVar14 = 0;
          uVar42 = 7;
          do {
            uVar41 = (long)(int)uVar42 - 1;
            if (*(char *)(local_150 + (long)(int)uVar41 + (long)iVar14) !=
                "sms_text"[(long)(int)uVar42 + 8]) {
              if (iVar14 == local_148 + -7) goto LAB_00a35398;
              iVar14 = iVar14 + 1;
              uVar41 = 7;
            }
            uVar42 = uVar41 & 0xffffffff;
          } while ((int)uVar41 != 0);
        }
        bVar11 = iVar14 != iVar48;
      }
      else {
        bVar11 = false;
        bVar10 = false;
      }
      plVar50 = *(long **)(piVar51 + 4);
      if (*(int *)((long)plVar50 + -4) == 9) {
        bVar12 = *plVar50 == 0x736d735f64616572 && (char)plVar50[1] == 's';
      }
      else {
        bVar12 = false;
      }
      iVar14 = *piVar51;
      plVar50 = (long *)(lVar26 + 8);
      if (iVar14 == 2) {
        local_310 = (long *)*plVar23;
        iStack_308 = *(int *)((long)local_310 + -4);
        if (iStack_308 != 0) {
          if (param_2[0x12] == 0) {
                    /* try { // try from 00a35424 to 00a354bb has its CatchHandler @ 00a386a8 */
            FUN_0121cc9c(param_2 + 0x10,&local_310);
            local_310 = (long *)*plVar23;
            iStack_308 = *(int *)((long)local_310 + -4);
          }
          FUN_0121cc9c(param_2 + 0xc,&local_310);
        }
        if ((*(int *)(*plVar50 + -4) != 0) || (*(int *)(*(long *)(lVar27 + 8) + -4) != 0)) {
          iVar14 = *piVar51;
          goto LAB_00a3546c;
        }
        local_310 = (long *)0x2bd619;
        iStack_308 = 0xf;
                    /* try { // try from 00a3595c to 00a35977 has its CatchHandler @ 00a384f4 */
        FUN_009d2898("/builds/master/acrobits/libsoftphone/shared/Messaging/MessagingTransport_Generic.cpp"
                     ,0x1dd00000054,4,&local_310);
      }
      else {
LAB_00a3546c:
        plVar45 = (long *)(lVar25 + 8);
        if (iVar14 == 1) {
          local_310 = (long *)*plVar23;
          iStack_308 = *(int *)((long)local_310 + -4);
          if (iStack_308 != 0) {
            if (param_2[10] == 0) {
              FUN_0121cc9c(param_2 + 8,&local_310);
              local_310 = (long *)*plVar23;
              iStack_308 = *(int *)((long)local_310 + -4);
            }
            FUN_0121cc9c(param_2 + 4,&local_310);
          }
          if (*(int *)(*plVar45 + -4) == 0) {
            local_310 = (long *)0x284c85;
            iStack_308 = 0xc;
                    /* try { // try from 00a34e20 to 00a34e3b has its CatchHandler @ 00a385ec */
            FUN_009d2898("/builds/master/acrobits/libsoftphone/shared/Messaging/MessagingTransport_Generic.cpp"
                         ,0x1ee00000054,4,&local_310);
            goto LAB_00a34e3c;
          }
        }
        plVar35 = *(long **)(lVar24 + 8);
        local_198 = 0.0;
        iStack_308 = *(int *)((long)plVar35 + -4);
        iStack_8e8 = 0;
        uStack_8e4 = 0;
        uStack_8e3 = 0;
        local_8f0 = '\0';
        cStack_8ef = '\0';
        uStack_8ee = 0;
        uStack_8ec = 0;
        uStack_8ea = 0;
        local_310 = (long *)&DAT_002bc31a;
        if (plVar35 != (long *)0x0) {
          local_310 = plVar35;
        }
        local_820 = (long *)((ulong)local_820 & 0xffffffff00000000);
                    /* try { // try from 00a354fc to 00a3551b has its CatchHandler @ 00a386ec */
        uVar42 = FUN_01222818(&local_8f0,&local_820,&local_310);
        if ((uVar42 & 1) == 0) {
          local_310 = (long *)0x29f605;
          iStack_308 = 0x1a;
                    /* try { // try from 00a35860 to 00a3586b has its CatchHandler @ 00a38628 */
          FUN_0121c414(auStack_1a8,&local_310);
          plVar23 = *(long **)(lVar24 + 8);
          local_310 = (long *)&DAT_002bc31a;
          if (plVar23 != (long *)0x0) {
            local_310 = plVar23;
          }
          iStack_308 = *(int *)((long)plVar23 + -4);
                    /* try { // try from 00a3588c to 00a35897 has its CatchHandler @ 00a38618 */
          FUN_0121d03c(auStack_1a8,&local_310);
          iStack_8e8 = 0;
          uStack_8e4 = 0;
          local_8f0 = (char)&uStack_8e4;
          cStack_8ef = (char)((ulong)&uStack_8e4 >> 8);
          uStack_8ee = (undefined2)((ulong)&uStack_8e4 >> 0x10);
          uStack_8ec = (undefined2)((ulong)&uStack_8e4 >> 0x20);
          uStack_8ea = (undefined2)((ulong)&uStack_8e4 >> 0x30);
          FUN_0121c688(&local_8f0,auStack_1a8);
          plVar23 = (long *)CONCAT26(uStack_8ea,
                                     CONCAT24(uStack_8ec,
                                              CONCAT22(uStack_8ee,CONCAT11(cStack_8ef,local_8f0))));
          local_310 = (long *)&DAT_002bc31a;
          if (plVar23 != (long *)0x0) {
            local_310 = plVar23;
          }
          iStack_308 = iStack_8e8;
                    /* try { // try from 00a358cc to 00a358e7 has its CatchHandler @ 00a38608 */
          FUN_009d2898("/builds/master/acrobits/libsoftphone/shared/Messaging/MessagingTransport_Generic.cpp"
                       ,0x1f600000054,4,&local_310);
          FUN_0121c4d4(&local_8f0);
          FUN_0121c4d4(auStack_1a8);
        }
        else {
          FUN_01237200(&local_198,&local_8f0);
          local_198 = local_198 + (double)(long)(int)local_820 * -60.0;
          if (*(char *)((long)param_2 + 0x7f) == '\0') {
            local_198 = local_198 - *(double *)(param_2 + 0x1c);
          }
          if (*piVar51 == 1) {
            *(double *)(param_2 + 0x16) = local_198;
          }
          local_1b8 = &DAT_00286a4e;
          local_1b0 = 2;
                    /* try { // try from 00a35574 to 00a35583 has its CatchHandler @ 00a38630 */
          lVar24 = FUN_008ad5b4(param_1 + 0x1e,&local_1b8);
          puVar36 = (undefined4 *)*plVar23;
          if (puVar36[-1] == 0) {
LAB_00a35be4:
            local_330 = (long *)0x0;
            if (*(int *)(*(long *)(lVar27 + 8) + -4) == 0) {
              plVar35 = plVar50;
              if (*piVar51 != 2) {
                plVar35 = plVar45;
              }
              puVar36 = (undefined4 *)*plVar35;
              local_340 = &DAT_002bc31a;
              if (puVar36 != (undefined4 *)0x0) {
                local_340 = puVar36;
              }
              local_338 = puVar36[-1];
                    /* try { // try from 00a35df4 to 00a35dff has its CatchHandler @ 00a38560 */
              FUN_006e83b0(&local_310,&local_340);
              puVar37 = *(undefined4 **)(lVar24 + 8);
              puVar36 = &DAT_002bc31a;
              if (puVar37 != (undefined4 *)0x0) {
                puVar36 = puVar37;
              }
              iStack_8e8 = puVar37[-1];
              local_8f0 = (char)puVar36;
              cStack_8ef = (char)((ulong)puVar36 >> 8);
              uStack_8ee = (undefined2)((ulong)puVar36 >> 0x10);
              uStack_8ec = (undefined2)((ulong)puVar36 >> 0x20);
              uStack_8ea = (undefined2)((ulong)puVar36 >> 0x30);
                    /* try { // try from 00a35e1c to 00a35e27 has its CatchHandler @ 00a38550 */
              FUN_0096bb34(&local_310,&local_8f0);
                    /* try { // try from 00a35e28 to 00a35e3b has its CatchHandler @ 00a3854c */
              FUN_0121c350(&local_820,&uStack_270,0,0x7fffffff);
                    /* try { // try from 00a35e40 to 00a35e4b has its CatchHandler @ 00a3853c */
              FUN_010832b0(&local_8f0,&local_820);
              FUN_0121c4d4(&local_820);
              iVar14 = CONCAT22(uStack_8ee,CONCAT11(cStack_8ef,local_8f0));
              FUN_0121c4d4(&iStack_8e8);
              if (iVar14 == 0) {
                local_350 = "ignoring sms because sender/recipient is empty\n";
                local_348 = 0x2f;
                    /* try { // try from 00a3627c to 00a36287 has its CatchHandler @ 00a383d4 */
                FUN_00a38c90(plVar19,&local_350);
                bVar47 = false;
              }
              else {
                if (*piVar51 == 1) {
                    /* try { // try from 00a35e70 to 00a35e77 has its CatchHandler @ 00a38334 */
                  uVar42 = FUN_0109f7f0(&local_130);
                  if ((uVar42 & 1) != 0) {
                    plVar45 = (long *)&DAT_002bc31a;
                    if (local_120 != (long *)0x0) {
                      plVar45 = local_120;
                    }
                    if (local_118._0_4_ == 0x12) {
                      lVar25 = 0x11;
                      do {
                        if (lVar25 == -1) {
                    /* try { // try from 00a36d6c to 00a36d7b has its CatchHandler @ 00a381a4 */
                          FUN_0096c414(&local_8f0,&local_310,0);
                          pvVar43 = (void *)CONCAT26(uStack_8ea,
                                                     CONCAT24(uStack_8ec,
                                                              CONCAT22(uStack_8ee,
                                                                       CONCAT11(cStack_8ef,local_8f0
                                                                               ))));
                          bVar47 = false;
                          if (pvVar43 == (void *)0x0) goto LAB_00a36e88;
                          if (*(int *)((long)pvVar43 + 100) == 2) {
                    /* try { // try from 00a36d90 to 00a36d97 has its CatchHandler @ 00a381a0 */
                            FUN_0096bf10(pvVar43);
                          }
                          iVar14 = *(int *)((long)pvVar43 + 0x68);
                          iVar48 = iVar14 + -1;
                          *(int *)((long)pvVar43 + 0x68) = iVar48;
                          if (iVar48 == 0 || iVar14 < 1) {
                            FUN_0096cc04(pvVar43);
                            operator_delete(pvVar43);
                          }
                          break;
                        }
                        bVar13 = *(byte *)((long)plVar45 + lVar25);
                        bVar3 = "im-iscomposing+xml"[lVar25];
                        lVar25 = lVar25 + -1;
                        uVar15 = bVar3 | 0x20;
                        if (0x19 < bVar3 - 0x41) {
                          uVar15 = (uint)bVar3;
                        }
                        uVar40 = bVar13 | 0x20;
                        if (0x19 < bVar13 - 0x41) {
                          uVar40 = (uint)bVar13;
                        }
                      } while (uVar15 == uVar40);
                    }
                  }
                }
                puVar37 = *(undefined4 **)(lVar24 + 8);
                puVar36 = &DAT_002bc31a;
                if (puVar37 != (undefined4 *)0x0) {
                  puVar36 = puVar37;
                }
                iStack_8e8 = puVar37[-1];
                local_8f0 = (char)puVar36;
                cStack_8ef = (char)((ulong)puVar36 >> 8);
                uStack_8ee = (undefined2)((ulong)puVar36 >> 0x10);
                uStack_8ec = (undefined2)((ulong)puVar36 >> 0x20);
                uStack_8ea = (undefined2)((ulong)puVar36 >> 0x30);
                    /* try { // try from 00a36ddc to 00a36deb has its CatchHandler @ 00a384d8 */
                FUN_0097c030(&local_820,&local_8f0,&local_310);
                plVar45 = local_330;
                if (local_820 != (long *)0x0) {
                  *(int *)((long)local_820 + 0xa4) = *(int *)((long)local_820 + 0xa4) + 1;
                }
                local_330 = local_820;
                if (plVar45 != (long *)0x0) {
                  if ((int)plVar45[0x14] - 1U < 2) {
                    /* try { // try from 00a36e1c to 00a36e23 has its CatchHandler @ 00a3823c */
                    FUN_0096ea60(plVar45);
                  }
                  iVar14 = *(int *)((long)plVar45 + 0xa4);
                  iVar48 = iVar14 + -1;
                  *(int *)((long)plVar45 + 0xa4) = iVar48;
                  if (iVar48 == 0 || iVar14 < 1) {
                    (**(code **)(*plVar45 + 8))(plVar45);
                  }
                }
                plVar45 = local_820;
                if (local_820 != (long *)0x0) {
                  if ((int)local_820[0x14] - 1U < 2) {
                    /* try { // try from 00a36e5c to 00a36e63 has its CatchHandler @ 00a38238 */
                    FUN_0096ea60(local_820);
                  }
                  iVar14 = *(int *)((long)plVar45 + 0xa4);
                  iVar48 = iVar14 + -1;
                  *(int *)((long)plVar45 + 0xa4) = iVar48;
                  if (iVar48 == 0 || iVar14 < 1) {
                    (**(code **)(*plVar45 + 8))(plVar45);
                  }
                }
                bVar47 = true;
              }
LAB_00a36e88:
              FUN_006b7208(auStack_260);
              FUN_0121c4d4(&uStack_270);
              FUN_0121c4d4(&uStack_280);
              FUN_0121c4d4(lVar18);
              FUN_0121c4d4(&local_2a0);
              FUN_0121c4d4(&local_2b0);
              FUN_0121c4d4(&local_2c0);
              FUN_0121c4d4(local_2d0);
              FUN_0121c4d4(&local_2e0);
              FUN_0121c4d4(&local_2f0);
              FUN_0121c4d4(&uStack_300);
              FUN_0121c4d4(&local_310);
              if (bVar47) goto LAB_00a36eec;
            }
            else {
              uStack_7f9 = 0;
              uStack_800 = 0;
              uStack_818 = 0;
              local_820 = (long *)0x0;
              local_808 = 0;
              iStack_804 = 0;
              local_810 = (void *)0x0;
              local_7f1 = '\x01';
              local_7e1 = '\x01';
              local_7f0 = 0;
              uStack_7e9 = 0;
              uStack_7e8 = 0;
              uStack_7d8 = 0;
              local_7e0 = (void *)0x0;
              uStack_7c8 = 0;
              uStack_7d0 = 0;
              uStack_7b8 = 0;
              local_7c0 = 0;
              local_7b0[0] = 0;
              local_358 = (void *)0x0;
              uStack_368 = 2;
              local_370 = &DAT_00286a4e;
              puVar36 = *(undefined4 **)(lVar27 + 8);
              local_380 = &DAT_002bc31a;
              if (puVar36 != (undefined4 *)0x0) {
                local_380 = puVar36;
              }
              local_378 = puVar36[-1];
                    /* try { // try from 00a35c68 to 00a35c77 has its CatchHandler @ 00a385e4 */
              FUN_00a33be0(&local_310,&local_370,&local_380);
                    /* try { // try from 00a35c78 to 00a35c87 has its CatchHandler @ 00a385cc */
              FUN_006aaa40(&uStack_7d0,&local_310,0);
              if ((int)local_2f8 != 0) {
                iVar14 = (int)local_2f8 + -1;
                local_2f8 = CONCAT44(local_2f8._4_4_,iVar14);
                FUN_0121c4d4((void *)((long)uStack_300 + (long)iVar14 * 0x10));
                for (; iVar14 != 0; iVar14 = iVar14 + -1) {
                  lVar25 = (long)(int)local_2f8;
                  local_2f8._4_4_ = (int)(local_2f8 >> 0x20);
                  local_2f8 = CONCAT44(local_2f8._4_4_,(int)(lVar25 + -1));
                  FUN_0121c4d4((void *)((long)uStack_300 + (lVar25 + -1) * 0x10));
                }
              }
              if (local_2f8._4_4_ != 0) {
                memset(uStack_300,0,(long)local_2f8._4_4_ << 4);
              }
              if (uStack_300 != (void *)0x0) {
                operator_delete__(uStack_300);
              }
              local_2f8 = 0x3fffffff7fffffff;
              uStack_300._0_4_ = 0xffffffff;
              uStack_300._4_4_ = 0xffffffff;
              FUN_0121c4d4(&local_310);
              local_398 = (void *)((ulong)local_398 & 0xffffffff00000000);
              local_390 = (long *)0x0;
              uStack_388 = 0;
                    /* try { // try from 00a35d0c to 00a35d0f has its CatchHandler @ 00a38638 */
              plVar35 = (long *)FUN_00bb8570();
              local_310 = (long *)&DAT_100000000000000;
              iStack_308 = 0;
              uStack_304 = 0;
              uStack_303 = 0;
              uStack_301 = 1;
              uStack_300._0_4_ = 1;
                    /* try { // try from 00a35d40 to 00a35d4f has its CatchHandler @ 00a385c8 */
              bVar13 = (**(code **)(*plVar35 + 0x60))(plVar35,&local_398,&local_820,&local_310);
              pvVar43 = local_358;
              if ((bVar13 & (int)local_398 == 1) == 1) {
                pvVar49 = (void *)*local_390;
                if (pvVar49 != (void *)0x0) {
                  *(int *)((long)pvVar49 + 0x68) = *(int *)((long)pvVar49 + 0x68) + 1;
                }
                pvVar7 = pvVar49;
                if (local_358 != (void *)0x0) {
                  piVar21 = (int *)((long)local_358 + 100);
                  local_358 = pvVar49;
                  if (*piVar21 == 2) {
                    /* try { // try from 00a35d98 to 00a35d9f has its CatchHandler @ 00a38320 */
                    FUN_0096bf10(pvVar43);
                  }
                  iVar14 = *(int *)((long)pvVar43 + 0x68);
                  iVar48 = iVar14 + -1;
                  *(int *)((long)pvVar43 + 0x68) = iVar48;
                  pvVar7 = local_358;
                  if (iVar48 == 0 || iVar14 < 1) {
                    FUN_0096cc04(pvVar43);
                    operator_delete(pvVar43);
                    pvVar7 = local_358;
                  }
                }
              }
              else {
                    /* try { // try from 00a35ef4 to 00a35efb has its CatchHandler @ 00a383ec */
                if ((*piVar51 == 1) && (uVar42 = FUN_0109f7f0(&local_130), (uVar42 & 1) != 0)) {
                  plVar35 = (long *)&DAT_002bc31a;
                  if (local_120 != (long *)0x0) {
                    plVar35 = local_120;
                  }
                  if (local_118._0_4_ == 0x12) {
                    lVar25 = 0x11;
                    do {
                      if (lVar25 == -1) {
                        bVar47 = false;
                        goto LAB_00a36b90;
                      }
                      bVar13 = *(byte *)((long)plVar35 + lVar25);
                      bVar3 = "im-iscomposing+xml"[lVar25];
                      lVar25 = lVar25 + -1;
                      uVar15 = bVar3 | 0x20;
                      if (0x19 < bVar3 - 0x41) {
                        uVar15 = (uint)bVar3;
                      }
                      uVar40 = bVar13 | 0x20;
                      if (0x19 < bVar13 - 0x41) {
                        uVar40 = (uint)bVar13;
                      }
                    } while (uVar15 == uVar40);
                  }
                }
                    /* try { // try from 00a35f68 to 00a35f6f has its CatchHandler @ 00a38638 */
                FUN_0096bd8c(&local_3a0);
                pvVar43 = local_358;
                pvVar49 = local_3a0;
                local_358 = local_3a0;
                local_3a0 = pvVar43;
                if (pvVar43 != (void *)0x0) {
                  if (*(int *)((long)pvVar43 + 100) == 2) {
                    /* try { // try from 00a35f90 to 00a35f97 has its CatchHandler @ 00a382a4 */
                    FUN_0096bf10(pvVar43);
                  }
                  iVar14 = *(int *)((long)pvVar43 + 0x68);
                  iVar48 = iVar14 + -1;
                  *(int *)((long)pvVar43 + 0x68) = iVar48;
                  if (iVar48 == 0 || iVar14 < 1) {
                    FUN_0096cc04(pvVar43);
                    operator_delete(pvVar43);
                  }
                }
                    /* try { // try from 00a35fb8 to 00a35fe7 has its CatchHandler @ 00a385f4 */
                uVar22 = FUN_00bb8808();
                local_3a8 = (undefined4)param_1[5];
                local_3b0 = &DAT_002bc31a;
                if ((undefined4 *)param_1[4] != (undefined4 *)0x0) {
                  local_3b0 = (undefined4 *)param_1[4];
                }
                lVar25 = FUN_00addfa8(uVar22,&local_3b0);
                if (lVar25 != 0) {
                  uStack_3b8 = 0x14;
                  local_3c0 = "needsFetchStreamInfo";
                  local_3d0 = &DAT_002aa829;
                  local_3c8 = 1;
                    /* try { // try from 00a36018 to 00a36027 has its CatchHandler @ 00a383f8 */
                  FUN_006cfba0(pvVar49,&local_3c0,&local_3d0);
                    /* try { // try from 00a36028 to 00a3602f has its CatchHandler @ 00a385f4 */
                  FUN_00a6ba70(lVar25);
                }
                iVar14 = *(int *)(*plVar50 + -4);
                if (iVar14 == 0) {
                  iVar14 = *(int *)(*plVar45 + -4);
                  if (iVar14 != 0) {
                    /* try { // try from 00a36314 to 00a3631f has its CatchHandler @ 00a38230 */
                    local_3e0 = *plVar45;
                    local_3d8 = iVar14;
                    FUN_006e83b0(&local_310,&local_3e0);
                    puVar37 = *(undefined4 **)(lVar24 + 8);
                    puVar36 = &DAT_002bc31a;
                    if (puVar37 != (undefined4 *)0x0) {
                      puVar36 = puVar37;
                    }
                    iStack_8e8 = puVar37[-1];
                    local_8f0 = (char)puVar36;
                    cStack_8ef = (char)((ulong)puVar36 >> 8);
                    uStack_8ee = (undefined2)((ulong)puVar36 >> 0x10);
                    uStack_8ec = (undefined2)((ulong)puVar36 >> 0x20);
                    uStack_8ea = (undefined2)((ulong)puVar36 >> 0x30);
                    /* try { // try from 00a36344 to 00a3635b has its CatchHandler @ 00a383cc */
                    FUN_0096bb34(&local_310,&local_8f0);
                    FUN_00788c6c(auStack_4a0,&local_310);
                    /* try { // try from 00a3635c to 00a36367 has its CatchHandler @ 00a38220 */
                    FUN_0096cf28(pvVar49,auStack_4a0);
                    FUN_006b7208(auStack_3f0);
                    FUN_0121c4d4(auStack_400);
                    FUN_0121c4d4(auStack_410);
                    FUN_0121c4d4(auStack_420);
                    FUN_0121c4d4(auStack_430);
                    FUN_0121c4d4(auStack_440);
                    FUN_0121c4d4(auStack_450);
                    FUN_0121c4d4(auStack_460);
                    FUN_0121c4d4(auStack_470);
                    FUN_0121c4d4(auStack_480);
                    FUN_0121c4d4(auStack_490);
                    FUN_0121c4d4(auStack_4a0);
                    FUN_006b7208(auStack_260);
                    FUN_0121c4d4(&uStack_270);
                    FUN_0121c4d4(&uStack_280);
                    FUN_0121c4d4(lVar18);
                    FUN_0121c4d4(&local_2a0);
                    FUN_0121c4d4(&local_2b0);
                    FUN_0121c4d4(&local_2c0);
                    FUN_0121c4d4(local_2d0);
                    FUN_0121c4d4(&local_2e0);
                    FUN_0121c4d4(&local_2f0);
                    FUN_0121c4d4(&uStack_300);
                    FUN_0121c4d4(&local_310);
                  }
                }
                else {
                  local_4a8 = 0;
                  local_4b0 = (void *)0x0;
                  local_8f0 = '3';
                  cStack_8ef = -0x58;
                  uStack_8ee = 0x27;
                  uStack_8ec = 0;
                  uStack_8ea = 0;
                  iStack_8e8 = 1;
                    /* try { // try from 00a36064 to 00a3607b has its CatchHandler @ 00a383f0 */
                  local_310 = (long *)*plVar50;
                  iStack_308 = iVar14;
                  FUN_0121bea4(&local_4b0,&local_310,&local_8f0,0x7fffffff,1);
                  if ((int)local_4a8 != 0) {
                    iVar14 = 0;
                    lVar25 = (long)(int)local_4a8 << 4;
                    piVar21 = (int *)((long)local_4b0 + 8);
                    do {
                      if (*piVar21 != 0) {
                        local_4c0 = &DAT_002bc31a;
                        if (*(undefined4 **)(piVar21 + -2) != (undefined4 *)0x0) {
                          local_4c0 = *(undefined4 **)(piVar21 + -2);
                        }
                    /* try { // try from 00a360cc to 00a360d7 has its CatchHandler @ 00a38684 */
                        local_4b8 = *piVar21;
                        FUN_006e83b0(&local_310,&local_4c0);
                        puVar37 = *(undefined4 **)(lVar24 + 8);
                        puVar36 = &DAT_002bc31a;
                        if (puVar37 != (undefined4 *)0x0) {
                          puVar36 = puVar37;
                        }
                        iStack_8e8 = puVar37[-1];
                        local_8f0 = (char)puVar36;
                        cStack_8ef = (char)((ulong)puVar36 >> 8);
                        uStack_8ee = (undefined2)((ulong)puVar36 >> 0x10);
                        uStack_8ec = (undefined2)((ulong)puVar36 >> 0x20);
                        uStack_8ea = (undefined2)((ulong)puVar36 >> 0x30);
                    /* try { // try from 00a360f4 to 00a360ff has its CatchHandler @ 00a386f4 */
                        FUN_0096bb34(&local_310,&local_8f0);
                        uStack_4c8 = 10;
                        local_4d0 = "colorIndex";
                        *puVar39 = 0;
                        puVar39[1] = 0;
                        *(undefined8 *)((long)puVar39 + 0xe) = 0;
                        local_8f0 = '\x01';
                        cStack_8ef = '\0';
                        uStack_8ee = 0;
                    /* try { // try from 00a36128 to 00a36133 has its CatchHandler @ 00a38680 */
                        FUN_0104f834(&local_8f0,iVar14);
                        local_730 = (long *)((ulong)local_730 & 0xffffffff00000000);
                        local_88 = CONCAT22(uStack_8ee,CONCAT11(cStack_8ef,local_8f0)) + -1;
                    /* try { // try from 00a36148 to 00a36153 has its CatchHandler @ 00a3867c */
                        local_90 = puVar39;
                        FUN_0121c414(&uStack_728,&local_90);
                    /* try { // try from 00a36154 to 00a3615f has its CatchHandler @ 00a3866c */
                        puVar36 = (undefined4 *)FUN_006b6b18(auStack_260,&local_4d0);
                        *puVar36 = local_730._0_4_;
                        FUN_0121cd54(puVar36 + 2,&uStack_728,0,0x7fffffff);
                        FUN_0121c4d4(&uStack_728);
                    /* try { // try from 00a36184 to 00a3618f has its CatchHandler @ 00a386f4 */
                        FUN_00788c6c(auStack_590,&local_310);
                    /* try { // try from 00a36190 to 00a3619b has its CatchHandler @ 00a3865c */
                        FUN_0096cf28(pvVar49,auStack_590);
                        iVar14 = iVar14 + 1;
                        FUN_006b7208(auStack_4e0);
                        FUN_0121c4d4(auStack_4f0);
                        FUN_0121c4d4(auStack_500);
                        FUN_0121c4d4(auStack_510);
                        FUN_0121c4d4(auStack_520);
                        FUN_0121c4d4(auStack_530);
                        FUN_0121c4d4(auStack_540);
                        FUN_0121c4d4(auStack_550);
                        FUN_0121c4d4(auStack_560);
                        FUN_0121c4d4(auStack_570);
                        FUN_0121c4d4(auStack_580);
                        FUN_0121c4d4(auStack_590);
                        FUN_006b7208(auStack_260);
                        FUN_0121c4d4(&uStack_270);
                        FUN_0121c4d4(&uStack_280);
                        FUN_0121c4d4(lVar18);
                        FUN_0121c4d4(&local_2a0);
                        FUN_0121c4d4(&local_2b0);
                        FUN_0121c4d4(&local_2c0);
                        FUN_0121c4d4(local_2d0);
                        FUN_0121c4d4(&local_2e0);
                        FUN_0121c4d4(&local_2f0);
                        FUN_0121c4d4(&uStack_300);
                        FUN_0121c4d4(&local_310);
                      }
                      lVar25 = lVar25 + -0x10;
                      piVar21 = piVar21 + 4;
                    } while (lVar25 != 0);
                    if ((int)local_4a8 != 0) {
                      iVar14 = (int)local_4a8 + -1;
                      local_4a8 = CONCAT44(local_4a8._4_4_,iVar14);
                      FUN_0121c4d4((void *)((long)local_4b0 + (long)iVar14 * 0x10));
                      for (; iVar14 != 0; iVar14 = iVar14 + -1) {
                        lVar25 = (long)(int)local_4a8;
                        local_4a8._4_4_ = (int)((ulong)local_4a8 >> 0x20);
                        local_4a8 = CONCAT44(local_4a8._4_4_,(int)(lVar25 + -1));
                        FUN_0121c4d4((void *)((long)local_4b0 + (lVar25 + -1) * 0x10));
                      }
                    }
                  }
                  if (local_4a8._4_4_ != 0) {
                    memset(local_4b0,0,(long)local_4a8._4_4_ << 4);
                  }
                  if (local_4b0 != (void *)0x0) {
                    operator_delete__(local_4b0);
                  }
                  pvVar49 = local_358;
                }
                uStack_598 = 2;
                local_5a0 = &DAT_00286a4e;
                puVar36 = *(undefined4 **)(lVar27 + 8);
                local_5b0 = &DAT_002bc31a;
                if (puVar36 != (undefined4 *)0x0) {
                  local_5b0 = puVar36;
                }
                local_5a8 = puVar36[-1];
                    /* try { // try from 00a3645c to 00a36473 has its CatchHandler @ 00a38638 */
                FUN_006cfba0(pvVar49,&local_5a0,&local_5b0);
                FUN_0096bf10(pvVar49);
                pvVar7 = local_358;
              }
              local_358 = pvVar7;
              if (*piVar51 == 1) {
                puVar36 = *(undefined4 **)(lVar24 + 8);
                local_5b8 = puVar36[-1];
                local_5c0 = &DAT_002bc31a;
                if (puVar36 != (undefined4 *)0x0) {
                  local_5c0 = puVar36;
                }
                puVar36 = (undefined4 *)*plVar45;
                local_5d0 = &DAT_002bc31a;
                if (puVar36 != (undefined4 *)0x0) {
                  local_5d0 = puVar36;
                }
                local_5c8 = puVar36[-1];
                    /* try { // try from 00a364bc to 00a364c7 has its CatchHandler @ 00a38518 */
                FUN_006e83b0(&local_310,&local_5d0);
                    /* try { // try from 00a364c8 to 00a364d7 has its CatchHandler @ 00a38510 */
                FUN_0097c464(&local_730,&local_5c0,&local_310);
                if (pvVar49 != (void *)0x0) {
                  *(int *)((long)pvVar49 + 0x68) = *(int *)((long)pvVar49 + 0x68) + 1;
                }
                    /* try { // try from 00a364ec to 00a364ff has its CatchHandler @ 00a38594 */
                local_5d8 = pvVar49;
                FUN_00a38da0(&local_730,&local_5d8);
                FUN_0096a9c8(&local_8f0);
                plVar45 = (long *)CONCAT26(uStack_8ea,
                                           CONCAT24(uStack_8ec,
                                                    CONCAT22(uStack_8ee,
                                                             CONCAT11(cStack_8ef,local_8f0))));
                if (plVar45 == (long *)0x0) {
                  plVar35 = (long *)0x0;
                }
                else {
                  iVar14 = *(int *)((long)plVar45 + 0xa4) + 1;
                  *(int *)((long)plVar45 + 0xa4) = iVar14;
                  if ((int)plVar45[0x14] - 1U < 2) {
                    /* try { // try from 00a36520 to 00a36527 has its CatchHandler @ 00a382c8 */
                    FUN_0096ea60(plVar45);
                    iVar14 = *(int *)((long)plVar45 + 0xa4);
                  }
                  *(int *)((long)plVar45 + 0xa4) = iVar14 + -1;
                  if (iVar14 + -1 == 0 || iVar14 < 1) {
                    (**(code **)(*plVar45 + 8))(plVar45);
                  }
                  *(int *)((long)plVar45 + 0xa4) = *(int *)((long)plVar45 + 0xa4) + 1;
                  plVar35 = plVar45;
                }
                plVar6 = local_330;
                plVar8 = plVar35;
                if (local_330 != (long *)0x0) {
                  plVar8 = local_330 + 0x14;
                  local_330 = plVar35;
                  if ((int)*plVar8 - 1U < 2) {
                    /* try { // try from 00a368a8 to 00a368af has its CatchHandler @ 00a382b4 */
                    FUN_0096ea60(plVar6);
                  }
                  iVar14 = *(int *)((long)plVar6 + 0xa4);
                  iVar48 = iVar14 + -1;
                  *(int *)((long)plVar6 + 0xa4) = iVar48;
                  plVar8 = local_330;
                  if (iVar48 == 0 || iVar14 < 1) {
                    (**(code **)(*plVar6 + 8))(plVar6);
                    plVar8 = local_330;
                  }
                }
                local_330 = plVar8;
                if (plVar45 != (long *)0x0) {
                  if ((int)plVar35[0x14] - 1U < 2) {
                    /* try { // try from 00a368e4 to 00a368eb has its CatchHandler @ 00a382b0 */
                    FUN_0096ea60(plVar35);
                  }
                  iVar14 = *(int *)((long)plVar35 + 0xa4);
                  iVar48 = iVar14 + -1;
                  *(int *)((long)plVar35 + 0xa4) = iVar48;
                  if (iVar48 == 0 || iVar14 < 1) {
                    (**(code **)(*plVar35 + 8))(plVar35);
                  }
                }
                pvVar43 = local_5d8;
                if (local_5d8 != (void *)0x0) {
                  if (*(int *)((long)local_5d8 + 100) == 2) {
                    /* try { // try from 00a36920 to 00a36927 has its CatchHandler @ 00a382ac */
                    FUN_0096bf10(local_5d8);
                  }
                  iVar14 = *(int *)((long)pvVar43 + 0x68);
                  iVar48 = iVar14 + -1;
                  *(int *)((long)pvVar43 + 0x68) = iVar48;
                  if (iVar48 == 0 || iVar14 < 1) {
                    FUN_0096cc04(pvVar43);
                    operator_delete(pvVar43);
                  }
                }
                plVar45 = local_730;
                if (local_730 != (long *)0x0) {
                  if ((int)local_730[0x14] - 1U < 2) {
                    /* try { // try from 00a36960 to 00a36967 has its CatchHandler @ 00a382a8 */
                    FUN_0096ea60(local_730);
                  }
                  iVar14 = *(int *)((long)plVar45 + 0xa4);
                  iVar48 = iVar14 + -1;
                  *(int *)((long)plVar45 + 0xa4) = iVar48;
                  if (iVar48 == 0 || iVar14 < 1) {
                    (**(code **)(*plVar45 + 8))(plVar45);
                  }
                }
                FUN_006b7208(auStack_260);
                FUN_0121c4d4(&uStack_270);
                FUN_0121c4d4(&uStack_280);
                FUN_0121c4d4(lVar18);
                FUN_0121c4d4(&local_2a0);
                FUN_0121c4d4(&local_2b0);
                FUN_0121c4d4(&local_2c0);
                FUN_0121c4d4(local_2d0);
                FUN_0121c4d4(&local_2e0);
                FUN_0121c4d4(&local_2f0);
                FUN_0121c4d4(&uStack_300);
                pplVar20 = &local_310;
LAB_00a36b88:
                FUN_0121c4d4(pplVar20);
              }
              else {
                    /* try { // try from 00a3655c to 00a36567 has its CatchHandler @ 00a3850c */
                FUN_0096a86c(&local_310,2);
                plVar35 = local_310;
                plVar45 = local_330;
                if (local_310 != (long *)0x0) {
                  *(int *)((long)local_310 + 0xa4) = *(int *)((long)local_310 + 0xa4) + 2;
                }
                local_330 = local_310;
                if (plVar45 != (long *)0x0) {
                  if ((int)plVar45[0x14] - 1U < 2) {
                    /* try { // try from 00a36598 to 00a3659f has its CatchHandler @ 00a382c4 */
                    FUN_0096ea60(plVar45);
                  }
                  iVar14 = *(int *)((long)plVar45 + 0xa4);
                  iVar48 = iVar14 + -1;
                  *(int *)((long)plVar45 + 0xa4) = iVar48;
                  if (iVar48 == 0 || iVar14 < 1) {
                    (**(code **)(*plVar45 + 8))(plVar45);
                  }
                }
                if (plVar35 != (long *)0x0) {
                  if ((int)plVar35[0x14] - 1U < 2) {
                    /* try { // try from 00a365d4 to 00a365db has its CatchHandler @ 00a382c0 */
                    FUN_0096ea60(plVar35);
                  }
                  iVar14 = *(int *)((long)plVar35 + 0xa4);
                  iVar48 = iVar14 + -1;
                  *(int *)((long)plVar35 + 0xa4) = iVar48;
                  if (iVar48 == 0 || iVar14 < 1) {
                    (**(code **)(*plVar35 + 8))(plVar35);
                  }
                }
                plVar45 = local_310;
                if (local_310 != (long *)0x0) {
                  if ((int)local_310[0x14] - 1U < 2) {
                    /* try { // try from 00a36614 to 00a3661b has its CatchHandler @ 00a382bc */
                    FUN_0096ea60(local_310);
                  }
                  iVar14 = *(int *)((long)plVar45 + 0xa4);
                  iVar48 = iVar14 + -1;
                  *(int *)((long)plVar45 + 0xa4) = iVar48;
                  if (iVar48 == 0 || iVar14 < 1) {
                    (**(code **)(*plVar45 + 8))(plVar45);
                  }
                }
                if (pvVar49 != (void *)0x0) {
                  *(int *)((long)pvVar49 + 0x68) = *(int *)((long)pvVar49 + 0x68) + 1;
                }
                local_5e0 = pvVar49;
                    /* try { // try from 00a36658 to 00a36667 has its CatchHandler @ 00a384fc */
                FUN_0121cbc8(local_330 + 5,pvVar49,0,0x7fffffff);
                if (pvVar49 != (void *)0x0) {
                  if (*(int *)((long)pvVar49 + 100) == 2) {
                    /* try { // try from 00a36678 to 00a3667f has its CatchHandler @ 00a382b8 */
                    FUN_0096bf10(pvVar49);
                  }
                  iVar14 = *(int *)((long)pvVar49 + 0x68);
                  iVar48 = iVar14 + -1;
                  *(int *)((long)pvVar49 + 0x68) = iVar48;
                  if (iVar48 == 0 || iVar14 < 1) {
                    FUN_0096cc04(pvVar49);
                    operator_delete(pvVar49);
                  }
                }
                puVar36 = *(undefined4 **)(lVar24 + 8);
                local_5f0 = &DAT_002bc31a;
                if (puVar36 != (undefined4 *)0x0) {
                  local_5f0 = puVar36;
                }
                local_5e8 = puVar36[-1];
                    /* try { // try from 00a366c8 to 00a366cf has its CatchHandler @ 00a38638 */
                FUN_0096e8d8(local_330,&local_5f0);
                if (*(int *)((long)pvVar49 + 0x30) == 0) {
                  if ((char)param_1[8] != '\0') {
                    local_310 = (long *)0x2a553c;
                    iStack_308 = 0x42;
                    /* try { // try from 00a36a08 to 00a36a13 has its CatchHandler @ 00a38234 */
                    FUN_00a38c90(plVar19,&local_310);
                  }
                  plVar45 = local_330;
                  local_600 = "__dummy__";
                  local_5f8 = 9;
                    /* try { // try from 00a36a2c to 00a36a37 has its CatchHandler @ 00a38328 */
                  FUN_006e83b0(&local_8f0,&local_600);
                  plVar35 = *(long **)(lVar24 + 8);
                  local_730 = (long *)&DAT_002bc31a;
                  if (plVar35 != (long *)0x0) {
                    local_730 = plVar35;
                  }
                  uStack_728 = *(undefined4 *)((long)plVar35 + -4);
                    /* try { // try from 00a36a5c to 00a36a73 has its CatchHandler @ 00a384d0 */
                  FUN_0096bb34(&local_8f0,&local_730);
                  FUN_0096b578(&local_310,&local_8f0);
                  iVar14 = (int)plVar45[0x11];
                  plVar35 = plVar45 + 0x10;
                  if (iVar14 == *(int *)((long)plVar45 + 0x8c)) {
                    /* try { // try from 00a36a88 to 00a36adb has its CatchHandler @ 00a38528 */
                    FUN_006bceb8(plVar35,(long)iVar14,0,&local_310);
                    iVar14 = (int)plVar45[0x11];
                  }
                  else {
                    FUN_006bcd60(*plVar35 + (long)iVar14 * 200,&local_310);
                    iVar14 = (int)plVar45[0x11] + 1;
                    *(int *)(plVar45 + 0x11) = iVar14;
                  }
                  FUN_0096b804(*plVar35 + (long)(iVar14 + -1) * 200);
                  FUN_0096db5c(plVar45);
                  FUN_006b7208(&local_258);
                  FUN_0121c4d4(&local_288);
                  FUN_0121c4d4(&local_298);
                  FUN_0121c4d4(&local_2a8);
                  FUN_0121c4d4(&lStack_2b8);
                  FUN_0121c4d4(&local_2c8);
                  FUN_0121c4d4(&local_2e0);
                  FUN_0121c4d4(&local_2f0);
                  FUN_0121c4d4(&uStack_300);
                  FUN_0121c4d4(&local_310);
                  FUN_006b7208(auStack_840);
                  FUN_0121c4d4(auStack_850);
                  FUN_0121c4d4(auStack_860);
                  FUN_0121c4d4(auStack_870);
                  FUN_0121c4d4(auStack_880);
                  FUN_0121c4d4(auStack_890);
                  FUN_0121c4d4(auStack_8a0);
                  FUN_0121c4d4(auStack_8b0);
                  FUN_0121c4d4(auStack_8c0);
                  FUN_0121c4d4(auStack_8d0);
                  FUN_0121c4d4(auStack_8e0);
                  pplVar20 = (long **)&local_8f0;
                  goto LAB_00a36b88;
                }
                if (0 < *(int *)((long)pvVar49 + 0x30)) {
                  lVar26 = 0;
                  lVar25 = 0;
                  do {
                    /* try { // try from 00a366f0 to 00a366f7 has its CatchHandler @ 00a386b0 */
                    FUN_00788c6c(&local_8f0,*(long *)((long)pvVar49 + 0x28) + lVar26);
                    plVar45 = *(long **)(lVar24 + 8);
                    local_730 = (long *)&DAT_002bc31a;
                    if (plVar45 != (long *)0x0) {
                      local_730 = plVar45;
                    }
                    uStack_728 = *(undefined4 *)((long)plVar45 + -4);
                    /* try { // try from 00a3671c to 00a36733 has its CatchHandler @ 00a38754 */
                    FUN_0096bb34(&local_8f0,&local_730);
                    FUN_0096b578(&local_310,&local_8f0);
                    local_2d0[0] = 2;
                    /* try { // try from 00a3673c to 00a367bf has its CatchHandler @ 00a3875c */
                    FUN_0096b804(&local_310);
                    local_278 = FUN_012374b4();
                    FUN_0096b804(&local_310);
                    plVar35 = local_330;
                    iVar14 = (int)local_330[0x11];
                    plVar45 = local_330 + 0x10;
                    if (iVar14 == *(int *)((long)local_330 + 0x8c)) {
                      FUN_006bceb8(plVar45,(long)iVar14,0,&local_310);
                      iVar14 = (int)plVar35[0x11];
                    }
                    else {
                      FUN_006bcd60(*plVar45 + (long)iVar14 * 200,&local_310);
                      iVar14 = (int)plVar35[0x11] + 1;
                      *(int *)(plVar35 + 0x11) = iVar14;
                    }
                    FUN_0096b804(*plVar45 + (long)(iVar14 + -1) * 200);
                    FUN_0096db5c(plVar35);
                    FUN_006b7208(&local_258);
                    FUN_0121c4d4(&local_288);
                    FUN_0121c4d4(&local_298);
                    FUN_0121c4d4(&local_2a8);
                    FUN_0121c4d4(&lStack_2b8);
                    FUN_0121c4d4(&local_2c8);
                    FUN_0121c4d4(&local_2e0);
                    FUN_0121c4d4(&local_2f0);
                    FUN_0121c4d4(&uStack_300);
                    FUN_0121c4d4(&local_310);
                    FUN_006b7208(auStack_840);
                    FUN_0121c4d4(auStack_850);
                    FUN_0121c4d4(auStack_860);
                    FUN_0121c4d4(auStack_870);
                    FUN_0121c4d4(auStack_880);
                    FUN_0121c4d4(auStack_890);
                    FUN_0121c4d4(auStack_8a0);
                    FUN_0121c4d4(auStack_8b0);
                    FUN_0121c4d4(auStack_8c0);
                    FUN_0121c4d4(auStack_8d0);
                    FUN_0121c4d4(auStack_8e0);
                    FUN_0121c4d4(&local_8f0);
                    lVar25 = lVar25 + 1;
                    lVar26 = lVar26 + 0xc0;
                  } while (lVar25 < *(int *)((long)pvVar49 + 0x30));
                }
              }
              bVar47 = true;
LAB_00a36b90:
              FUN_00777f04(&local_390);
              FUN_006abbb0(&local_7c0);
              FUN_006abbb0(&uStack_7d0);
              if ((int)uStack_7d8 != 0) {
                iVar14 = (int)uStack_7d8 + -1;
                uStack_7d8 = CONCAT44(uStack_7d8._4_4_,iVar14);
                FUN_0121c4d4((void *)((long)local_7e0 + (long)iVar14 * 0x10));
                for (; iVar14 != 0; iVar14 = iVar14 + -1) {
                  lVar25 = (long)(int)uStack_7d8;
                  uStack_7d8._4_4_ = (int)((ulong)uStack_7d8 >> 0x20);
                  uStack_7d8 = CONCAT44(uStack_7d8._4_4_,(int)(lVar25 + -1));
                  FUN_0121c4d4((void *)((long)local_7e0 + (lVar25 + -1) * 0x10));
                }
              }
              if (uStack_7d8._4_4_ != 0) {
                memset(local_7e0,0,(long)uStack_7d8._4_4_ << 4);
              }
              if (local_7e0 != (void *)0x0) {
                operator_delete__(local_7e0);
              }
              uStack_7d8 = 0x3fffffff7fffffff;
              local_7e0 = (void *)0xffffffffffffffff;
              if (local_7e1 == '\0') {
                local_7e1 = '\x01';
              }
              if (local_7f1 == '\0') {
                local_7f1 = '\x01';
              }
              if (local_808 != 0) {
                iVar14 = local_808 + -1;
                local_808 = iVar14;
                FUN_0121c4d4((void *)((long)local_810 + (long)iVar14 * 0x10));
                for (; iVar14 != 0; iVar14 = iVar14 + -1) {
                  lVar25 = (long)local_808;
                  local_808 = (int)(lVar25 + -1);
                  FUN_0121c4d4((void *)((long)local_810 + (lVar25 + -1) * 0x10));
                }
              }
              if (iStack_804 != 0) {
                memset(local_810,0,(long)iStack_804 << 4);
              }
              if (local_810 != (void *)0x0) {
                operator_delete__(local_810);
              }
              local_808 = 0x7fffffff;
              iStack_804 = 0x3fffffff;
              local_810 = (void *)0xffffffffffffffff;
              if ((int)uStack_818 != 0) {
                iVar14 = (int)uStack_818 + -1;
                uStack_818 = CONCAT44(uStack_818._4_4_,iVar14);
                FUN_0121c4d4(local_820 + (long)iVar14 * 2);
                for (; iVar14 != 0; iVar14 = iVar14 + -1) {
                  lVar25 = (long)(int)uStack_818;
                  uStack_818._4_4_ = (int)((ulong)uStack_818 >> 0x20);
                  uStack_818 = CONCAT44(uStack_818._4_4_,(int)(lVar25 + -1));
                  FUN_0121c4d4(local_820 + (lVar25 + -1) * 2);
                }
              }
              if (uStack_818._4_4_ != 0) {
                memset(local_820,0,(long)uStack_818._4_4_ << 4);
              }
              if (local_820 != (long *)0x0) {
                operator_delete__(local_820);
              }
              pvVar43 = local_358;
              if (local_358 != (void *)0x0) {
                if (*(int *)((long)local_358 + 100) == 2) {
                    /* try { // try from 00a36d34 to 00a36d3b has its CatchHandler @ 00a384bc */
                  FUN_0096bf10(local_358);
                }
                iVar14 = *(int *)((long)pvVar43 + 0x68);
                iVar48 = iVar14 + -1;
                *(int *)((long)pvVar43 + 0x68) = iVar48;
                if (iVar48 == 0 || iVar14 < 1) {
                  FUN_0096cc04(pvVar43);
                  operator_delete(pvVar43);
                }
              }
              if (bVar47) {
LAB_00a36eec:
                if (*piVar51 == 2) {
                    /* try { // try from 00a36efc to 00a36f03 has its CatchHandler @ 00a386b8 */
                  FUN_0097db8c(local_330,8);
                }
                plVar45 = local_330;
                if ((int)local_330[6] == 0) {
                  local_8f0 = '\0';
                  cStack_8ef = '\0';
                  uStack_8ee = 0;
                  uStack_8ec = 0;
                  uStack_8ea = 0;
                }
                else {
                  local_310 = (long *)&DAT_002bc31a;
                  if ((long *)local_330[5] != (long *)0x0) {
                    local_310 = (long *)local_330[5];
                  }
                    /* try { // try from 00a36f2c to 00a36f37 has its CatchHandler @ 00a38520 */
                  iStack_308 = (int)local_330[6];
                  FUN_0096c0d4(&local_8f0,&local_310);
                }
                    /* try { // try from 00a36f44 to 00a36f4f has its CatchHandler @ 00a38580 */
                FUN_00a3c5f8(param_2 + 0x18,plVar45 + 5,&local_8f0);
                pvVar43 = (void *)CONCAT26(uStack_8ea,
                                           CONCAT24(uStack_8ec,
                                                    CONCAT22(uStack_8ee,
                                                             CONCAT11(cStack_8ef,local_8f0))));
                if (pvVar43 != (void *)0x0) {
                  if (*(int *)((long)pvVar43 + 100) == 2) {
                    /* try { // try from 00a36f64 to 00a36f6b has its CatchHandler @ 00a383e8 */
                    FUN_0096bf10(pvVar43);
                  }
                  iVar14 = *(int *)((long)pvVar43 + 0x68);
                  iVar48 = iVar14 + -1;
                  *(int *)((long)pvVar43 + 0x68) = iVar48;
                  if (iVar48 == 0 || iVar14 < 1) {
                    FUN_0096cc04(pvVar43);
                    operator_delete(pvVar43);
                  }
                }
                puVar36 = *(undefined4 **)(lVar24 + 8);
                local_610 = &DAT_002bc31a;
                if (puVar36 != (undefined4 *)0x0) {
                  local_610 = puVar36;
                }
                local_608 = puVar36[-1];
                    /* try { // try from 00a36fb4 to 00a36fdb has its CatchHandler @ 00a386b8 */
                FUN_0096e8d8(local_330,&local_610);
                *(int *)(local_330 + 7) = *piVar51;
                FUN_0096db5c();
                local_330[8] = (long)local_198;
                FUN_0096db5c();
                plVar45 = &local_d0;
                if (iVar17 != 0) {
                  plVar45 = (long *)(lVar33 + 8);
                }
                plVar35 = (long *)*plVar45;
                iVar17 = *(int *)((long)plVar35 + -4);
                if (iVar17 != 0) {
                  local_8f0 = (char)plVar35;
                  cStack_8ef = (char)((ulong)plVar35 >> 8);
                  uStack_8ee = (undefined2)((ulong)plVar35 >> 0x10);
                  uStack_8ec = (undefined2)((ulong)plVar35 >> 0x20);
                  uStack_8ea = (undefined2)((ulong)plVar35 >> 0x30);
                  local_820 = (long *)0x0;
                  uStack_304 = uStack_8e4;
                  uStack_303 = (undefined2)CONCAT21(uStack_8e2,uStack_8e3);
                  uStack_301 = (undefined1)((ushort)uStack_8e2 >> 8);
                    /* try { // try from 00a37014 to 00a37083 has its CatchHandler @ 00a38534 */
                  iStack_8e8 = iVar17;
                  local_310 = plVar35;
                  iStack_308 = iVar17;
                  uVar42 = FUN_01051e1c(&local_820,0xffffffff80000000,0x7fffffff,&local_310,
                                        &local_8f0);
                  if ((((uVar42 & 1) != 0) && (iStack_8e8 == 0)) && ((int)local_820 != 0)) {
                    uStack_618 = 0x18;
                    local_620 = "deleteAfterSentInSeconds";
                    puVar36 = (undefined4 *)*plVar45;
                    local_630 = &DAT_002bc31a;
                    if (puVar36 != (undefined4 *)0x0) {
                      local_630 = puVar36;
                    }
                    local_628 = puVar36[-1];
                    FUN_006b67d8(local_330,&local_620,&local_630);
                  }
                }
                plVar45 = &local_b8;
                if (iVar16 != 0) {
                  plVar45 = (long *)(lVar32 + 8);
                }
                plVar35 = (long *)*plVar45;
                iVar16 = *(int *)((long)plVar35 + -4);
                if (iVar16 != 0) {
                  local_8f0 = (char)plVar35;
                  cStack_8ef = (char)((ulong)plVar35 >> 8);
                  uStack_8ee = (undefined2)((ulong)plVar35 >> 0x10);
                  uStack_8ec = (undefined2)((ulong)plVar35 >> 0x20);
                  uStack_8ea = (undefined2)((ulong)plVar35 >> 0x30);
                  local_820 = (long *)0x0;
                  uStack_304 = uStack_8e4;
                  uStack_303 = (undefined2)CONCAT21(uStack_8e2,uStack_8e3);
                  uStack_301 = (undefined1)((ushort)uStack_8e2 >> 8);
                    /* try { // try from 00a370b8 to 00a37127 has its CatchHandler @ 00a3852c */
                  iStack_8e8 = iVar16;
                  local_310 = plVar35;
                  iStack_308 = iVar16;
                  uVar42 = FUN_01051e1c(&local_820,0xffffffff80000000,0x7fffffff,&local_310,
                                        &local_8f0);
                  if ((((uVar42 & 1) != 0) && (iStack_8e8 == 0)) && ((int)local_820 != 0)) {
                    uStack_638 = 0x1d;
                    local_640 = "deleteAfterDisplayedInSeconds";
                    puVar36 = (undefined4 *)*plVar45;
                    local_650 = &DAT_002bc31a;
                    if (puVar36 != (undefined4 *)0x0) {
                      local_650 = puVar36;
                    }
                    local_648 = puVar36[-1];
                    FUN_006b67d8(local_330,&local_640,&local_650);
                  }
                }
                plVar45 = *(long **)(lVar31 + 8);
                iVar16 = *(int *)((long)plVar45 + -4);
                if (iVar16 != 0) {
                    /* try { // try from 00a3713c to 00a3718b has its CatchHandler @ 00a386b8 */
                  piVar21 = (int *)FUN_0073a84c(local_330 + 2,&PTR_s_notificationThreadId_013cfac0);
                  if (*piVar21 != 1) {
                    if (*piVar21 - 1U < 3) {
                      FUN_01096c14(piVar21);
                    }
                    *piVar21 = 1;
                    *(int **)(piVar21 + 2) = piVar21 + 5;
                    piVar21[4] = 0;
                    piVar21[5] = 0;
                  }
                  local_310 = plVar45;
                  iStack_308 = iVar16;
                  FUN_0121cc9c(piVar21 + 2,&local_310);
                }
                if (*piVar51 == 1) {
                  if (bVar12) {
LAB_00a371c8:
                    local_310 = (long *)CONCAT44(local_310._4_4_,4);
                    iStack_308 = CONCAT31((int3)((uint)iStack_308 >> 8),1);
                    /* try { // try from 00a371e0 to 00a371ef has its CatchHandler @ 00a38400 */
                    FUN_008bee48(local_330 + 2,&PTR_s_readElsewhere_013cfa90,&local_310);
                    /* try { // try from 00a371f0 to 00a371f7 has its CatchHandler @ 00a383fc */
                    FUN_01096c14(&local_310);
                  }
                  else {
                    iVar16 = *(int *)(*(char **)(lVar29 + 8) + -4);
                    if ((iVar16 != 0) && ((iVar16 != 1 || (**(char **)(lVar29 + 8) != '0'))))
                    goto LAB_00a371c8;
                  }
                  iVar16 = *(int *)(*(char **)(lVar30 + 8) + -4);
                  if ((iVar16 != 0) && ((iVar16 != 1 || (**(char **)(lVar30 + 8) != '0')))) {
                    local_310 = (long *)CONCAT44(local_310._4_4_,4);
                    iStack_308 = CONCAT31((int3)((uint)iStack_308 >> 8),1);
                    /* try { // try from 00a37230 to 00a3723f has its CatchHandler @ 00a383ac */
                    FUN_008bee48(local_330 + 2,&PTR_s_delivered_013cfaa0,&local_310);
                    /* try { // try from 00a37240 to 00a37247 has its CatchHandler @ 00a383c0 */
                    FUN_01096c14(&local_310);
                  }
                  plVar50 = local_330;
                  plVar45 = *(long **)local_330[0x10];
                  iStack_308 = *(int *)((undefined8 *)local_330[0x10] + 1);
                  local_310 = (long *)&DAT_002bc31a;
                  if (plVar45 != (long *)0x0) {
                    local_310 = plVar45;
                  }
                    /* try { // try from 00a37274 to 00a37283 has its CatchHandler @ 00a386b8 */
                  FUN_0121cc9c(local_330 + 9,&local_310);
                  FUN_0096db5c(plVar50);
                  if (bVar10) {
                    local_660 = &DAT_002bc31a;
                    if (local_140 != (undefined4 *)0x0) {
                      local_660 = local_140;
                    }
                    local_658 = (int)local_138;
                    uStack_668 = 0;
                    local_670 = (undefined7)*(undefined8 *)(param_2 + 0x20);
                    uStack_669 = (undefined1)((ulong)*(undefined8 *)(param_2 + 0x20) >> 0x38);
                    local_661 = '\0';
                    local_680 = 0;
                    uStack_679 = 0;
                    uStack_678 = 0;
                    bVar10 = *(char *)((long)param_2 + 0x7f) == '\0';
                    if (bVar10) {
                      local_680 = (undefined7)*(undefined8 *)(param_2 + 0x1c);
                      uStack_679 = (undefined1)((ulong)*(undefined8 *)(param_2 + 0x1c) >> 0x38);
                    }
                    local_671 = !bVar10;
                    local_688 = local_330;
                    if (local_330 != (long *)0x0) {
                      *(int *)((long)local_330 + 0xa4) = *(int *)((long)local_330 + 0xa4) + 1;
                    }
                    /* try { // try from 00a37308 to 00a37327 has its CatchHandler @ 00a3837c */
                    FUN_00a6633c(&local_310,param_1,0,&local_660,&local_670,&local_680,&local_688);
                    plVar50 = local_688;
                    if (local_688 != (long *)0x0) {
                      if ((int)local_688[0x14] - 1U < 2) {
                    /* try { // try from 00a37340 to 00a37347 has its CatchHandler @ 00a381ec */
                        FUN_0096ea60(local_688);
                      }
                      iVar16 = *(int *)((long)plVar50 + 0xa4);
                      iVar17 = iVar16 + -1;
                      *(int *)((long)plVar50 + 0xa4) = iVar17;
                      if (iVar17 == 0 || iVar16 < 1) {
                        (**(code **)(*plVar50 + 8))(plVar50);
                      }
                    }
                    if (local_671 == false) {
                      local_671 = true;
                    }
                    if (local_661 == '\0') {
                      local_661 = '\x01';
                    }
                    uStack_698 = 0x16;
                    local_6a0 = "pendingDeliveredDnInfo";
                    local_6b0 = (long *)&DAT_002bc31a;
                    if (local_310 != (long *)0x0) {
                      local_6b0 = local_310;
                    }
                    local_6a8 = iStack_308;
                    /* try { // try from 00a373b0 to 00a373bf has its CatchHandler @ 00a384e4 */
                    FUN_006b67d8(local_330,&local_6a0,&local_6b0);
                    uVar22 = FUN_00bb8808();
                    local_6b8 = local_330;
                    if (local_330 != (long *)0x0) {
                      *(int *)((long)local_330 + 0xa4) = *(int *)((long)local_330 + 0xa4) + 1;
                    }
                    /* try { // try from 00a373d8 to 00a373df has its CatchHandler @ 00a3836c */
                    FUN_00ae2a30(uVar22,&local_6b8);
                    plVar50 = local_6b8;
                    if (local_6b8 != (long *)0x0) {
                      if ((int)local_6b8[0x14] - 1U < 2) {
                    /* try { // try from 00a373f8 to 00a373ff has its CatchHandler @ 00a381e8 */
                        FUN_0096ea60(local_6b8);
                      }
                      iVar16 = *(int *)((long)plVar50 + 0xa4);
                      iVar17 = iVar16 + -1;
                      *(int *)((long)plVar50 + 0xa4) = iVar17;
                      if (iVar17 == 0 || iVar16 < 1) {
                        (**(code **)(*plVar50 + 8))(plVar50);
                      }
                    }
                    FUN_0121c4d4(&local_310);
                  }
                  if (bVar11) {
                    local_6c8 = &DAT_002bc31a;
                    if (local_140 != (undefined4 *)0x0) {
                      local_6c8 = local_140;
                    }
                    local_6c0 = (int)local_138;
                    uStack_6d0 = 0;
                    local_6d8 = (undefined7)*(undefined8 *)(param_2 + 0x20);
                    uStack_6d1 = (undefined1)((ulong)*(undefined8 *)(param_2 + 0x20) >> 0x38);
                    local_6c9 = '\0';
                    local_6e8 = 0;
                    uStack_6e1 = 0;
                    uStack_6e0 = 0;
                    bVar10 = *(char *)((long)param_2 + 0x7f) == '\0';
                    if (bVar10) {
                      local_6e8 = (undefined7)*(undefined8 *)(param_2 + 0x1c);
                      uStack_6e1 = (undefined1)((ulong)*(undefined8 *)(param_2 + 0x1c) >> 0x38);
                    }
                    local_6d9 = !bVar10;
                    local_6f0 = local_330;
                    if (local_330 != (long *)0x0) {
                      *(int *)((long)local_330 + 0xa4) = *(int *)((long)local_330 + 0xa4) + 1;
                    }
                    /* try { // try from 00a374ac to 00a374cb has its CatchHandler @ 00a3833c */
                    FUN_00a6633c(&local_310,param_1,1,&local_6c8,&local_6d8,&local_6e8,&local_6f0);
                    plVar50 = local_6f0;
                    if (local_6f0 != (long *)0x0) {
                      if ((int)local_6f0[0x14] - 1U < 2) {
                    /* try { // try from 00a374e4 to 00a374eb has its CatchHandler @ 00a381e4 */
                        FUN_0096ea60(local_6f0);
                      }
                      iVar16 = *(int *)((long)plVar50 + 0xa4);
                      iVar17 = iVar16 + -1;
                      *(int *)((long)plVar50 + 0xa4) = iVar17;
                      if (iVar17 == 0 || iVar16 < 1) {
                        (**(code **)(*plVar50 + 8))(plVar50);
                      }
                    }
                    if (local_6d9 == false) {
                      local_6d9 = true;
                    }
                    if (local_6c9 == '\0') {
                      local_6c9 = '\x01';
                    }
                    uStack_6f8 = 0xf;
                    local_700 = "displayedDnInfo";
                    local_710 = (long *)&DAT_002bc31a;
                    if (local_310 != (long *)0x0) {
                      local_710 = local_310;
                    }
                    local_708 = iStack_308;
                    /* try { // try from 00a37554 to 00a3755f has its CatchHandler @ 00a38338 */
                    FUN_006b67d8(local_330,&local_700,&local_710);
                    FUN_0121c4d4(&local_310);
                  }
                }
                else if ((int)local_138 != 0) {
                  local_740 = &local_730;
                  local_748 = (int)local_138;
                  local_730 = (long *)0x0;
                  local_750 = &DAT_002bc31a;
                  if (local_140 != (undefined4 *)0x0) {
                    local_750 = local_140;
                  }
                  local_760 = &DAT_00271aca;
                  uStack_728 = 0;
                  local_720 = 0;
                  local_718 = 0;
                  local_738 = 2;
                  local_758 = 1;
                    /* try { // try from 00a375c4 to 00a375d7 has its CatchHandler @ 00a383e0 */
                  iVar16 = FUN_0121c0a4(&local_740,&local_750,&local_760,1);
                  plVar45 = local_330;
                  if (iVar16 == 2) {
                    if (*(int *)(*plVar50 + -4) != 0) {
                      FUN_006bd44c(local_330 + 0x10,(int)local_330[0x11]);
                    /* try { // try from 00a37600 to 00a37607 has its CatchHandler @ 00a383c4 */
                      FUN_0096db5c(plVar45);
                      plVar50 = (long *)*plVar50;
                      iStack_308 = *(int *)((long)plVar50 + -4);
                      local_310 = (long *)&DAT_002bc31a;
                      if (plVar50 != (long *)0x0) {
                        local_310 = plVar50;
                      }
                      local_398 = (void *)0x0;
                      local_390 = (long *)0x0;
                      local_8f0 = '3';
                      cStack_8ef = -0x58;
                      uStack_8ee = 0x27;
                      uStack_8ec = 0;
                      uStack_8ea = 0;
                      iStack_8e8 = 1;
                    /* try { // try from 00a37648 to 00a3765f has its CatchHandler @ 00a381f0 */
                      FUN_0121bea4(&local_398,&local_310,&local_8f0,0x7fffffff,1);
                      if ((int)local_390 != 0) {
                        lVar25 = (long)(int)local_390 << 4;
                        piVar21 = (int *)((long)local_398 + 8);
                        do {
                          if (*piVar21 != 0) {
                            iStack_308 = 0;
                            uStack_304 = 0;
                            local_2f8 = local_2f8 & 0xffffff0000000000;
                            local_2e8 = 0;
                            local_2e4[0] = 0;
                            local_2d8 = 0;
                            local_2d4[0] = 0;
                            local_2d0[0] = 0;
                            local_2c0 = 0;
                            auStack_2bc[0] = 0;
                            local_2b0 = local_2b0 & 0xffffff0000000000;
                            local_2a0 = 0;
                            local_29c[0] = 0;
                            uStack_28d = 0;
                            local_28c[0] = 0;
                            local_298 = (uint7)local_28c;
                            uStack_291 = (uint)(byte)((ulong)local_28c >> 0x38);
                            uStack_280 = 0;
                            auStack_27c[0] = 0;
                            local_278 = 0;
                            uStack_270 = 0;
                            local_268 = 0;
                            auStack_260[0] = 2;
                            local_258 = 0;
                            uStack_250 = 0;
                            puVar36 = &DAT_002bc31a;
                            if (*(undefined4 **)(piVar21 + -2) != (undefined4 *)0x0) {
                              puVar36 = *(undefined4 **)(piVar21 + -2);
                            }
                            iStack_8e8 = *piVar21;
                            local_8f0 = (char)puVar36;
                            cStack_8ef = (char)((ulong)puVar36 >> 8);
                            uStack_8ee = (undefined2)((ulong)puVar36 >> 0x10);
                            uStack_8ec = (undefined2)((ulong)puVar36 >> 0x20);
                            uStack_8ea = (undefined2)((ulong)puVar36 >> 0x30);
                    /* try { // try from 00a3785c to 00a37893 has its CatchHandler @ 00a3868c */
                            local_310 = (long *)&uStack_304;
                            local_2f0 = local_2e4;
                            local_2e0 = local_2d4;
                            local_2c8 = auStack_2bc;
                            lStack_2b8 = (long)&local_2b0 + 4;
                            local_2a8 = local_29c;
                            local_288 = auStack_27c;
                            uStack_300 = (void *)((long)&local_2f8 + 4);
                            FUN_0121cc9c(&local_310,&local_8f0);
                            FUN_0096b804(&local_310);
                            local_8f0 = (char)local_720;
                            cStack_8ef = (char)((ulong)local_720 >> 8);
                            uStack_8ee = (undefined2)((ulong)local_720 >> 0x10);
                            uStack_8ec = (undefined2)((ulong)local_720 >> 0x20);
                            uStack_8ea = (undefined2)((ulong)local_720 >> 0x30);
                            iStack_8e8 = local_718;
                            FUN_0121cc9c(&local_2c8,&local_8f0);
                            FUN_0096b804(&local_310);
                    /* try { // try from 00a37894 to 00a3789f has its CatchHandler @ 00a385c0 */
                            FUN_0096b83c(&local_820,&local_310);
                            puVar37 = *(undefined4 **)(lVar24 + 8);
                            puVar36 = &DAT_002bc31a;
                            if (puVar37 != (undefined4 *)0x0) {
                              puVar36 = puVar37;
                            }
                            iStack_8e8 = puVar37[-1];
                            local_8f0 = (char)puVar36;
                            cStack_8ef = (char)((ulong)puVar36 >> 8);
                            uStack_8ee = (undefined2)((ulong)puVar36 >> 0x10);
                            uStack_8ec = (undefined2)((ulong)puVar36 >> 0x20);
                            uStack_8ea = (undefined2)((ulong)puVar36 >> 0x30);
                    /* try { // try from 00a378c4 to 00a378cf has its CatchHandler @ 00a385b8 */
                            FUN_0096bb34(&local_820,&local_8f0);
                            plVar45 = local_330;
                    /* try { // try from 00a378d4 to 00a378df has its CatchHandler @ 00a385b0 */
                            FUN_0096b578(&local_8f0,&local_820);
                            iVar16 = (int)plVar45[0x11];
                            plVar50 = plVar45 + 0x10;
                            if (iVar16 == *(int *)((long)plVar45 + 0x8c)) {
                    /* try { // try from 00a378f4 to 00a37947 has its CatchHandler @ 00a3863c */
                              FUN_006bceb8(plVar50,(long)iVar16,0,&local_8f0);
                              iVar16 = (int)plVar45[0x11];
                            }
                            else {
                              FUN_006bcd60(*plVar50 + (long)iVar16 * 200,&local_8f0);
                              iVar16 = (int)plVar45[0x11] + 1;
                              *(int *)(plVar45 + 0x11) = iVar16;
                            }
                            FUN_0096b804(*plVar50 + (long)(iVar16 + -1) * 200);
                            FUN_0096db5c(plVar45);
                            FUN_006b7208(auStack_838);
                            FUN_0121c4d4(auStack_868);
                            FUN_0121c4d4(auStack_878);
                            FUN_0121c4d4(auStack_888);
                            FUN_0121c4d4(auStack_898);
                            FUN_0121c4d4(auStack_8a8);
                            FUN_0121c4d4(auStack_8c0);
                            FUN_0121c4d4(auStack_8d0);
                            FUN_0121c4d4(auStack_8e0);
                            FUN_0121c4d4(&local_8f0);
                            FUN_006b7208(auStack_770);
                            FUN_0121c4d4(auStack_780);
                            FUN_0121c4d4(auStack_790);
                            FUN_0121c4d4(auStack_7a0);
                            FUN_0121c4d4(local_7b0);
                            FUN_0121c4d4(&local_7c0);
                            FUN_0121c4d4(&uStack_7d0);
                            FUN_0121c4d4(&local_7e0);
                            FUN_0121c4d4(&local_7f0);
                            FUN_0121c4d4(&uStack_800);
                            FUN_0121c4d4(&local_810);
                            FUN_0121c4d4(&local_820);
                            FUN_006b7208(&local_258);
                            FUN_0121c4d4(&local_288);
                            FUN_0121c4d4(&local_298);
                            FUN_0121c4d4(&local_2a8);
                            FUN_0121c4d4(&lStack_2b8);
                            FUN_0121c4d4(&local_2c8);
                            FUN_0121c4d4(&local_2e0);
                            FUN_0121c4d4(&local_2f0);
                            FUN_0121c4d4(&uStack_300);
                            FUN_0121c4d4(&local_310);
                          }
                          lVar25 = lVar25 + -0x10;
                          piVar21 = piVar21 + 4;
                        } while (lVar25 != 0);
                        if ((int)local_390 != 0) {
                          iVar16 = (int)local_390 + -1;
                          local_390 = (long *)CONCAT44(local_390._4_4_,iVar16);
                          FUN_0121c4d4((void *)((long)local_398 + (long)iVar16 * 0x10));
                          for (; iVar16 != 0; iVar16 = iVar16 + -1) {
                            lVar24 = (long)(int)local_390;
                            local_390._4_4_ = (int)((ulong)local_390 >> 0x20);
                            local_390 = (long *)CONCAT44(local_390._4_4_,(int)(lVar24 + -1));
                            FUN_0121c4d4((void *)((long)local_398 + (lVar24 + -1) * 0x10));
                          }
                        }
                      }
                      if (local_390._4_4_ != 0) {
                        memset(local_398,0,(long)local_390._4_4_ << 4);
                      }
                      if (local_398 != (void *)0x0) {
                        operator_delete__(local_398);
                      }
                    }
                    uStack_8f8 = 6;
                    local_900 = "imdnId";
                    uStack_908 = CONCAT44(uStack_724,uStack_728);
                    local_910 = local_730;
                    /* try { // try from 00a37a08 to 00a37a13 has its CatchHandler @ 00a383c4 */
                    FUN_006b67d8(local_330,&local_900,&local_910);
                  }
                }
                if (*(char *)((long)param_2 + 0x7f) == '\0') {
                  uVar22 = *(undefined8 *)(param_2 + 0x1c);
                  local_310 = (long *)0x2a557f;
                  iStack_308 = 9;
                    /* try { // try from 00a37a3c to 00a37a67 has its CatchHandler @ 00a384dc */
                  piVar21 = (int *)FUN_0073a84c(local_330 + 2,&local_310);
                  if (*piVar21 != 6) {
                    if (*piVar21 - 1U < 3) {
                      FUN_01096c14(piVar21);
                    }
                    *piVar21 = 6;
                  }
                  *(undefined8 *)(piVar21 + 2) = uVar22;
                }
                lVar24 = *plVar23;
                if (*(int *)(lVar24 + -4) != 0) {
                  local_8f0 = (char)lVar24;
                  cStack_8ef = (char)((ulong)lVar24 >> 8);
                  uStack_8ee = (undefined2)((ulong)lVar24 >> 0x10);
                  uStack_8ec = (undefined2)((ulong)lVar24 >> 0x20);
                  uStack_8ea = (undefined2)((ulong)lVar24 >> 0x30);
                  local_310 = (long *)0x2992f1;
                  iStack_308 = 0xb;
                  uStack_304 = 0;
                  uStack_303 = 0;
                  uStack_301 = 0;
                    /* try { // try from 00a37aa0 to 00a37b73 has its CatchHandler @ 00a386b8 */
                  iStack_8e8 = *(int *)(lVar24 + -4);
                  FUN_006b67d8(local_330,&local_310,&local_8f0);
                }
                param_2[0x15] = param_2[0x15] + 1;
                uVar42 = FUN_0109f7f0(&local_130);
                if (((uVar42 & 1) != 0) && (0x14 < (int)local_118._0_4_)) {
                  plVar23 = (long *)&DAT_002bc31a;
                  if (local_120 != (long *)0x0) {
                    plVar23 = local_120;
                  }
                  if ((*plVar23 == 0x642d6f7263612d78 && plVar23[1] == 0x656d2d6574656c65) &&
                      *(long *)((long)plVar23 + 0xd) == 0x6567617373656d2d) {
                    uVar2 = *(undefined1 *)((long)param_1 + 0x109);
                    piVar21 = (int *)FUN_0073a84c(local_330 + 2,&PTR_s_msgDeleteTrusted_013cfab0);
                    if (*piVar21 != 4) {
                      if (*piVar21 - 1U < 3) {
                        FUN_01096c14(piVar21);
                      }
                      *piVar21 = 4;
                    }
                    *(undefined1 *)(piVar21 + 2) = uVar2;
                  }
                }
                local_918 = local_330;
                if (local_330 != (long *)0x0) {
                  *(int *)((long)local_330 + 0xa4) = *(int *)((long)local_330 + 0xa4) + 1;
                }
                puVar36 = *(undefined4 **)(lVar28 + 8);
                local_928 = &DAT_002bc31a;
                if (puVar36 != (undefined4 *)0x0) {
                  local_928 = puVar36;
                }
                local_920 = puVar36[-1];
                    /* try { // try from 00a37bc8 to 00a37bdb has its CatchHandler @ 00a38570 */
                (**(code **)(*param_1 + 0x60))(&local_8f0,param_1,&local_918,&local_130,&local_928);
                plVar23 = local_918;
                if (local_918 != (long *)0x0) {
                  if ((int)local_918[0x14] - 1U < 2) {
                    /* try { // try from 00a37bf4 to 00a37bfb has its CatchHandler @ 00a383dc */
                    FUN_0096ea60(local_918);
                  }
                  iVar16 = *(int *)((long)plVar23 + 0xa4);
                  iVar17 = iVar16 + -1;
                  *(int *)((long)plVar23 + 0xa4) = iVar17;
                  if (iVar17 == 0 || iVar16 < 1) {
                    (**(code **)(*plVar23 + 8))(plVar23);
                  }
                }
                cVar9 = '\0';
                if (cStack_8ef != '\0') {
                  if ((int)param_1[0x23] == 0) {
                    /* try { // try from 00a37d2c to 00a37d33 has its CatchHandler @ 00a3832c */
                    uVar42 = FUN_0109f52c(&local_130);
                    if ((uVar42 & 1) == 0) {
                      local_8f0 = (int)local_128 == 0 && local_118._0_4_ == 0;
                    }
                    else {
                      local_8f0 = true;
                    }
                    cVar9 = '\0';
                    if (cStack_8ef != '\0') {
                      cStack_8ef = '\0';
                      cVar9 = cStack_8ef;
                    }
                  }
                  else {
                    local_8f0 = '\0';
                    cStack_8ef = '\0';
                    iStack_308 = 0;
                    uStack_304 = 0;
                    uStack_303 = 0;
                    uStack_301 = 0;
                    /* try { // try from 00a37c40 to 00a37c4b has its CatchHandler @ 00a384b8 */
                    local_310 = (long *)&uStack_304;
                    FUN_0109fea0(&local_130,&local_310);
                    iVar16 = iStack_308;
                    plVar23 = (long *)&DAT_002bc31a;
                    if (local_310 != (long *)0x0) {
                      plVar23 = local_310;
                    }
                    if ((int)param_1[0x23] != 0) {
                      __n = (size_t)iStack_308;
                      puVar46 = (undefined8 *)param_1[0x22];
                      puVar1 = puVar46 + (long)(int)param_1[0x23] * 2;
                      do {
                        plVar50 = (long *)&DAT_002bc31a;
                        if ((long *)*puVar46 != (long *)0x0) {
                          plVar50 = (long *)*puVar46;
                        }
                        if (iVar16 == *(int *)(puVar46 + 1)) {
                          if (iVar16 != 0) {
                            iVar17 = memcmp(plVar23,plVar50,__n);
                            if (iVar17 != 0) goto LAB_00a37c80;
                          }
LAB_00a37cfc:
                          if (cStack_8ef != '\0') {
                            cStack_8ef = '\0';
                          }
                          local_8f0 = '\x01';
                          break;
                        }
                        if (((iVar16 == 0) && (*(int *)(puVar46 + 1) == 10)) &&
                           (*plVar50 == 0x616c702f74786574 && (short)plVar50[1] == 0x6e69))
                        goto LAB_00a37cfc;
LAB_00a37c80:
                        puVar46 = puVar46 + 2;
                      } while (puVar46 != puVar1);
                    }
                    FUN_0121c4d4(&local_310);
                    cVar9 = cStack_8ef;
                    if (cStack_8ef != '\0') goto LAB_00a37d90;
                  }
                }
                cStack_8ef = cVar9;
                if (local_8f0 != '\0') {
                    /* try { // try from 00a37d78 to 00a37d8f has its CatchHandler @ 00a38568 */
                  FUN_0097e4ec(local_198,local_330);
                  if ((char)local_330[0xd] == '\0') {
                    local_930 = local_330;
                    *(int *)((long)local_330 + 0xa4) = *(int *)((long)local_330 + 0xa4) + 1;
                    /* try { // try from 00a37de4 to 00a37def has its CatchHandler @ 00a38240 */
                    FUN_00a605bc(param_1,&local_930);
                    plVar23 = local_930;
                    if (local_930 != (long *)0x0) {
                      if ((int)local_930[0x14] - 1U < 2) {
                    /* try { // try from 00a37e08 to 00a37e0f has its CatchHandler @ 00a381ac */
                        FUN_0096ea60(local_930);
                      }
                      iVar16 = *(int *)((long)plVar23 + 0xa4);
                      iVar17 = iVar16 + -1;
                      *(int *)((long)plVar23 + 0xa4) = iVar17;
                      if (iVar17 == 0 || iVar16 < 1) {
                        (**(code **)(*plVar23 + 8))(plVar23);
                      }
                    }
                  }
                  FUN_0096ea60(local_330);
                }
              }
            }
LAB_00a37d90:
            plVar35 = local_330;
            if (local_330 != (long *)0x0) {
              if ((int)local_330[0x14] - 1U < 2) {
                    /* try { // try from 00a37da8 to 00a37daf has its CatchHandler @ 00a3851c */
                FUN_0096ea60(local_330);
              }
              iVar16 = *(int *)((long)plVar35 + 0xa4);
              iVar17 = iVar16 + -1;
              *(int *)((long)plVar35 + 0xa4) = iVar17;
              if (iVar17 == 0 || iVar16 < 1) {
                lVar24 = *plVar35;
                goto LAB_00a37dc8;
              }
            }
          }
          else {
            lVar25 = *(long *)(param_2 + 0x30);
            local_730 = (long *)0x0;
            if (lVar25 != 0) {
                    /* try { // try from 00a3559c to 00a355a7 has its CatchHandler @ 00a385fc */
              iVar14 = FUN_00a3c348(lVar25,plVar23);
              if (iVar14 != *(int *)(lVar25 + 8)) {
                puVar36 = (undefined4 *)*plVar23;
                goto LAB_00a355b8;
              }
LAB_00a35980:
              if (((int)local_138 != 0) && (*piVar51 == 2)) {
                lVar25 = *(long *)(param_2 + 0x32);
                if (lVar25 == 0) {
                  if (*(long *)(param_2 + 0x30) != 0) {
                    /* try { // try from 00a359c0 to 00a359c7 has its CatchHandler @ 00a381e0 */
                    puVar46 = operator_new(0x10);
                    iStack_308 = 0;
                    uStack_304 = 0;
                    uStack_303 = 0;
                    *puVar46 = 0;
                    puVar46[1] = 0;
                    uVar5 = (uint7)local_2f8;
                    uStack_301 = 0;
                    uStack_300._0_4_ = 0;
                    *(undefined8 **)(param_2 + 0x32) = puVar46;
                    local_2f0 = (undefined1 *)0x0;
                    local_2e8 = 0;
                    local_2e4[0] = 0;
                    uStack_300._4_4_ = 0x1000000;
                    local_2f8 = CONCAT17(1,uVar5 & 0xffffff00000000);
                    local_2e0 = (undefined1 *)0x0;
                    local_2d8 = 0;
                    local_2d4[0] = 0;
                    local_2e1 = 1;
                    local_2d1 = 1;
                    local_2d0[0] = 0;
                    local_2c8 = &DAT_100000000000000;
                    local_299 = '\x01';
                    lStack_2b8 = 0;
                    local_2c0 = 0;
                    auStack_2bc[0] = 0;
                    local_2a8 = (undefined1 *)0x0;
                    local_2b0 = 0;
                    local_2a0 = 0;
                    local_29c[0] = 0;
                    uStack_28d = 1;
                    local_240 = 0;
                    local_298 = local_298 & 0xffffff00000000;
                    local_23c[0] = 0;
                    uStack_291 = 0x10001;
                    uStack_230 = uStack_230 & 0xffffff0000000000;
                    local_310 = (long *)0x0;
                    uStack_280 = 0;
                    auStack_27c[0] = 0;
                    local_288 = (undefined1 *)0x0;
                    uStack_270 = 0;
                    local_278 = 0;
                    auStack_260[0] = 0;
                    local_268 = 0;
                    uStack_250 = 0;
                    local_258 = 0;
                    puVar37 = *(undefined4 **)(lVar24 + 8);
                    puVar36 = &DAT_002bc31a;
                    if (puVar37 != (undefined4 *)0x0) {
                      puVar36 = puVar37;
                    }
                    iStack_8e8 = puVar37[-1];
                    local_8f0 = (char)puVar36;
                    cStack_8ef = (char)((ulong)puVar36 >> 8);
                    uStack_8ee = (undefined2)((ulong)puVar36 >> 0x10);
                    uStack_8ec = (undefined2)((ulong)puVar36 >> 0x20);
                    uStack_8ea = (undefined2)((ulong)puVar36 >> 0x30);
                    /* try { // try from 00a35aa4 to 00a35aaf has its CatchHandler @ 00a381cc */
                    local_248 = local_23c;
                    local_238 = (long)&uStack_230 + 4;
                    FUN_0121c414(&local_820,&local_8f0);
                    if (local_299 == '\0') {
                      FUN_0121cd54(&local_2b0,&local_820,0,0x7fffffff);
                    }
                    else {
                      local_2a8 = (undefined1 *)((ulong)local_2a8 & 0xffffff0000000000);
                      local_2b0 = (long)&local_2a8 + 4;
                      FUN_0121c688(&local_2b0,&local_820);
                      local_299 = '\0';
                    }
                    FUN_0121c4d4(&local_820);
                    uVar22 = *(undefined8 *)(param_2 + 0x32);
                    plVar35 = *(long **)(DAT_014693a0 + 0x6c0);
                    iStack_8e8 = 6;
                    local_8f0 = '.';
                    cStack_8ef = '`';
                    uStack_8ee = 0x29;
                    uStack_8ec = 0;
                    uStack_8ea = 0;
                    /* try { // try from 00a35b24 to 00a35b2f has its CatchHandler @ 00a381c8 */
                    FUN_0121c414(&local_820,&local_8f0);
                    /* try { // try from 00a35b38 to 00a35b4b has its CatchHandler @ 00a381b8 */
                    (**(code **)(*plVar35 + 0xe0))(plVar35,uVar22,&local_310,&local_820);
                    FUN_0121c4d4(&local_820);
                    FUN_006b0e70(&local_310);
                    lVar25 = *(long *)(param_2 + 0x32);
                    if (lVar25 != 0) goto LAB_00a3599c;
                  }
                }
                else {
LAB_00a3599c:
                    /* try { // try from 00a3599c to 00a359a7 has its CatchHandler @ 00a385fc */
                  iVar14 = FUN_008cd878(lVar25,&local_140);
                  if (iVar14 == *(int *)(lVar25 + 8)) goto LAB_00a35be4;
                }
                puVar36 = *(undefined4 **)(lVar24 + 8);
                local_1e0 = puVar36[-1];
                local_1e8 = &DAT_002bc31a;
                if (puVar36 != (undefined4 *)0x0) {
                  local_1e8 = puVar36;
                }
                local_1f8 = &DAT_002bc31a;
                if (local_140 != (undefined4 *)0x0) {
                  local_1f8 = local_140;
                }
                local_1f0 = (int)local_138;
                    /* try { // try from 00a35ba4 to 00a35bb3 has its CatchHandler @ 00a38324 */
                FUN_00a58058(&local_310,&local_1e8,&local_1f8,*piVar51);
                plVar35 = local_310;
                if (local_310 != (long *)0x0) {
                  local_730 = local_310;
                  *(int *)((long)local_310 + 0xa4) = *(int *)((long)local_310 + 0xa4) + 1;
                  if ((int)local_310[0x14] - 1U < 2) {
                    /* try { // try from 00a35bd8 to 00a35bdf has its CatchHandler @ 00a381b4 */
                    FUN_0096ea60(local_310);
                  }
                  goto LAB_00a35630;
                }
              }
              goto LAB_00a35be4;
            }
LAB_00a355b8:
            puVar37 = *(undefined4 **)(lVar24 + 8);
            local_1c8 = &DAT_002bc31a;
            if (puVar37 != (undefined4 *)0x0) {
              local_1c8 = puVar37;
            }
            local_1c0 = puVar37[-1];
            local_1d8 = &DAT_002bc31a;
            if (puVar36 != (undefined4 *)0x0) {
              local_1d8 = puVar36;
            }
            local_1d0 = puVar36[-1];
                    /* try { // try from 00a355f4 to 00a35603 has its CatchHandler @ 00a385c4 */
            FUN_00a58444(&local_310,&local_1c8,&local_1d8,*piVar51);
            plVar35 = local_310;
            if (local_310 == (long *)0x0) {
              local_730 = local_310;
              goto LAB_00a35980;
            }
            local_730 = local_310;
            *(int *)((long)local_310 + 0xa4) = *(int *)((long)local_310 + 0xa4) + 1;
            if ((int)local_310[0x14] - 1U < 2) {
                    /* try { // try from 00a35628 to 00a3562f has its CatchHandler @ 00a384c0 */
              FUN_0096ea60(local_310);
            }
LAB_00a35630:
            iVar16 = *(int *)((long)plVar35 + 0xa4);
            iVar17 = iVar16 + -1;
            *(int *)((long)plVar35 + 0xa4) = iVar17;
            if (iVar17 == 0 || iVar16 < 1) {
              (**(code **)(*plVar35 + 8))(plVar35);
            }
                    /* try { // try from 00a35654 to 00a3565b has its CatchHandler @ 00a385fc */
            iVar16 = FUN_00a3c494(param_2 + 0x18,plVar35 + 5);
            if ((iVar16 != param_2[0x1a]) && ((int)plVar35[6] != 0)) {
              local_310 = (long *)&DAT_002bc31a;
              if ((long *)plVar35[5] != (long *)0x0) {
                local_310 = (long *)plVar35[5];
              }
                    /* try { // try from 00a3568c to 00a35697 has its CatchHandler @ 00a383d8 */
              iStack_308 = (int)plVar35[6];
              FUN_0096c0d4(&local_398,&local_310);
              if (local_398 != (void *)0x0) {
                    /* try { // try from 00a356a4 to 00a356b3 has its CatchHandler @ 00a3829c */
                FUN_0121c350(&local_310,plVar35 + 9,0,0x7fffffff);
                    /* try { // try from 00a356b4 to 00a356bf has its CatchHandler @ 00a38280 */
                FUN_010832b0(&local_8f0,&local_310);
                FUN_0121c4d4(&local_310);
                local_318 = local_398;
                if (local_398 != (void *)0x0) {
                  *(int *)((long)local_398 + 0x68) = *(int *)((long)local_398 + 0x68) + 1;
                }
                    /* try { // try from 00a356e0 to 00a356ef has its CatchHandler @ 00a3826c */
                FUN_00a72f94(&local_310,&local_318,&local_8f0);
                pvVar43 = local_318;
                if (local_318 != (void *)0x0) {
                  if (*(int *)((long)local_318 + 100) == 2) {
                    /* try { // try from 00a35704 to 00a3570b has its CatchHandler @ 00a381b0 */
                    FUN_0096bf10(local_318);
                  }
                  iVar16 = *(int *)((long)pvVar43 + 0x68);
                  iVar17 = iVar16 + -1;
                  *(int *)((long)pvVar43 + 0x68) = iVar17;
                  if (iVar17 == 0 || iVar16 < 1) {
                    FUN_0096cc04(pvVar43);
                    operator_delete(pvVar43);
                  }
                }
                    /* try { // try from 00a3572c to 00a35737 has its CatchHandler @ 00a3825c */
                FUN_00a73230(&local_820,&local_310);
                local_328 = (long *)&DAT_002bc31a;
                if (local_820 != (long *)0x0) {
                  local_328 = local_820;
                }
                local_320 = (int)uStack_818;
                    /* try { // try from 00a35758 to 00a35763 has its CatchHandler @ 00a3824c */
                FUN_00a6023c(param_1,&local_328);
                FUN_0121c4d4(&local_820);
                FUN_006b7208(auStack_208);
                FUN_0121c4d4(&uStack_218);
                FUN_0121c4d4(&local_228);
                FUN_0121c4d4(&local_238);
                FUN_0121c4d4(&local_248);
                FUN_0121c4d4(&local_258);
                FUN_0121c4d4(&local_268);
                FUN_0121c4d4(&local_278);
                FUN_0121c4d4(&local_288);
                FUN_0121c4d4(&local_298);
                FUN_0121c4d4(&local_2a8);
                FUN_0121c4d4(&lStack_2b8);
                FUN_006ba13c(&local_310);
                FUN_0121c4d4(&iStack_8e8);
                pvVar43 = local_398;
                if (local_398 != (void *)0x0) {
                  if (*(int *)((long)local_398 + 100) == 2) {
                    /* try { // try from 00a357f0 to 00a357f7 has its CatchHandler @ 00a381a8 */
                    FUN_0096bf10(local_398);
                  }
                  iVar16 = *(int *)((long)pvVar43 + 0x68);
                  iVar17 = iVar16 + -1;
                  *(int *)((long)pvVar43 + 0x68) = iVar17;
                  if (iVar17 == 0 || iVar16 < 1) {
                    FUN_0096cc04(pvVar43);
                    operator_delete(pvVar43);
                  }
                }
              }
            }
            if ((int)plVar35[0x14] - 1U < 2) {
                    /* try { // try from 00a35828 to 00a3582f has its CatchHandler @ 00a384cc */
              FUN_0096ea60(plVar35);
            }
            iVar16 = *(int *)((long)plVar35 + 0xa4);
            iVar17 = iVar16 + -1;
            *(int *)((long)plVar35 + 0xa4) = iVar17;
            if (iVar17 != 0 && 0 < iVar16) goto LAB_00a34e3c;
            lVar24 = *plVar35;
LAB_00a37dc8:
            (**(code **)(lVar24 + 8))(plVar35);
          }
        }
      }
LAB_00a34e3c:
      FUN_0121c4d4(&local_140);
      FUN_006a769c(&local_110);
      FUN_0121c4d4(&local_120);
      FUN_0121c4d4(&local_130);
      piVar51 = piVar51 + 6;
    } while (piVar51 != piVar38);
  }
  if (0 < (int)local_a8) {
                    /* try { // try from 00a37e40 to 00a37e7f has its CatchHandler @ 00a385f8 */
    plVar23 = (long *)FUN_00bb8570();
    (**(code **)(*plVar23 + 0x30))();
  }
  if (*param_2 == (int)local_98) {
    *param_2 = 0;
    (**(code **)**(undefined8 **)(param_3 + 0x28))(*(undefined8 **)(param_3 + 0x28),1,param_2 + 4);
  }
  else {
                    /* try { // try from 00a37e84 to 00a37e8b has its CatchHandler @ 00a3831c */
    iVar16 = FUN_01236bc0(auStack_f0);
    local_820 = (long *)CONCAT44(local_820._4_4_,iVar16);
    local_940 = "FI: Block %{} took %{} (total: %{})\n";
    piVar51 = param_2 + 0x2e;
    local_938 = 0x24;
    param_2[0x2f] = param_2[0x2f] + iVar16;
    *piVar51 = *piVar51 + 1;
                    /* try { // try from 00a37ec4 to 00a37ed3 has its CatchHandler @ 00a38318 */
    FUN_00a38e48(plVar19,&local_940,piVar51,&local_820);
    local_310 = param_1;
                    /* try { // try from 00a37ee4 to 00a37eef has its CatchHandler @ 00a38314 */
    FUN_00a38f80(&iStack_308,param_2);
    local_210 = (long *)0x0;
    plVar19 = *(long **)(param_3 + 0x28);
    uStack_218 = 0;
    uStack_220 = 0;
    uStack_219 = 0;
    local_228 = 0;
    uStack_230 = 0;
    local_238 = 0;
    if (plVar19 != (long *)0x0) {
                    /* try { // try from 00a37f20 to 00a37f23 has its CatchHandler @ 00a3820c */
      local_210 = (long *)(**(code **)(*plVar19 + 8))(plVar19,&local_238);
    }
    FUN_0109b820(&local_8f0);
    uVar4 = CONCAT15(uStack_8e3,CONCAT14(uStack_8e4,iStack_8e8));
    lVar18 = CONCAT26(uStack_8ea,
                      CONCAT24(uStack_8ec,CONCAT22(uStack_8ee,CONCAT11(cStack_8ef,local_8f0))));
                    /* try { // try from 00a37f38 to 00a37f3f has its CatchHandler @ 00a38304 */
    plVar19 = operator_new(0x120);
    *plVar19 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar19 + 1);
    plVar19[3] = (long)local_310;
    *plVar19 = (long)&PTR_FUN_013d3788;
                    /* try { // try from 00a37f70 to 00a37f7b has its CatchHandler @ 00a382f4 */
    FUN_00a38f80(plVar19 + 4,&iStack_308);
    plVar19[0x1f] = 0;
    plVar19[0x1e] = 0;
    *(undefined8 *)((long)plVar19 + 0x10f) = 0;
    plVar19[0x21] = 0;
    plVar19[0x20] = 0;
    plVar19[0x23] = 0;
    if (local_210 != (long *)0x0) {
                    /* try { // try from 00a37fa4 to 00a37fa7 has its CatchHandler @ 00a381fc */
      lVar24 = (**(code **)(*local_210 + 0x10))();
      plVar19[0x23] = lVar24;
      local_210 = (long *)0x0;
    }
    plVar19[2] = CONCAT26(uStack_8e2,uVar4);
    plVar19[1] = lVar18;
                    /* try { // try from 00a37fdc to 00a37fef has its CatchHandler @ 00a382cc */
    local_948 = plVar19;
    FUN_0130ac14(&local_948,(long)((int)local_820 / 3),1,0,0);
    if (local_948 != (long *)0x0) {
      (**(code **)(*local_948 + 8))();
    }
    local_948 = (long *)0xffffffffffffffff;
    if (local_210 != (long *)0x0) {
                    /* try { // try from 00a38024 to 00a38027 has its CatchHandler @ 00a381f8 */
      (**(code **)(*local_210 + 0x18))(local_210,&local_238);
      local_210 = (long *)0x0;
    }
    FUN_00a38860(&iStack_308);
  }
  if (*(int *)(local_d0 + -4) != 0) {
    pvVar43 = (void *)(local_d0 + -8);
    iVar16 = FUN_013a0a00(0xffffffff,pvVar43);
    if (iVar16 == 1) {
      operator_delete__(pvVar43);
    }
  }
  if (*(int *)(local_b8 + -4) != 0) {
    pvVar43 = (void *)(local_b8 + -8);
    iVar16 = FUN_013a0a00(0xffffffff,pvVar43);
    if (iVar16 == 1) {
      operator_delete__(pvVar43);
    }
  }
  if ((int)local_a8 != 0) {
    iVar16 = (int)local_a8;
    while( true ) {
      iVar16 = iVar16 + -1;
      lVar18 = (long)(int)local_a8;
      local_a8 = CONCAT44(local_a8._4_4_,(int)(lVar18 + -1));
      if (*(int *)(*(long *)(local_b0 + (lVar18 + -1) * 6 + 4) + -4) != 0) {
        pvVar43 = (void *)(*(long *)(local_b0 + (lVar18 + -1) * 6 + 4) + -8);
        iVar17 = FUN_013a0a00(0xffffffff,pvVar43);
        if (iVar17 == 1) {
          operator_delete__(pvVar43);
        }
      }
      if (iVar16 == 0) break;
    }
  }
  piVar51 = local_b0;
  if (local_a8._4_4_ != 0) {
    memset(local_b0,0,(long)local_a8._4_4_ * 0x18);
  }
  if (piVar51 != (int *)0x0) {
    operator_delete__(piVar51);
  }
  if ((int)local_98 != 0) {
    iVar16 = (int)local_98 + -1;
    local_98 = CONCAT44(local_98._4_4_,iVar16);
    FUN_0121c4d4((void *)((long)local_a0 + (long)iVar16 * 0x10));
    for (; iVar16 != 0; iVar16 = iVar16 + -1) {
      lVar18 = (long)(int)local_98;
      local_98._4_4_ = (int)((ulong)local_98 >> 0x20);
      local_98 = CONCAT44(local_98._4_4_,(int)(lVar18 + -1));
      FUN_0121c4d4((void *)((long)local_a0 + (lVar18 + -1) * 0x10));
    }
  }
  if (local_98._4_4_ != 0) {
    memset(local_a0,0,(long)local_98._4_4_ << 4);
  }
  if (local_a0 != (void *)0x0) {
    operator_delete__(local_a0);
  }
  return;
}

