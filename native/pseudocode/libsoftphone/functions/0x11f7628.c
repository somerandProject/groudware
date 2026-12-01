// rea decompile_all
// name: FUN_011f7628
// address: 0x11f7628
// body: available
// range: 0x11f7628-0x11f9e77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011f7628(long *param_1,undefined8 param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  char **ppcVar8;
  ulong uVar9;
  size_t sVar10;
  undefined4 uVar11;
  long *plVar12;
  long lVar13;
  uint *puVar14;
  long lVar15;
  char *pcVar16;
  int iVar17;
  undefined *local_4c0;
  undefined4 local_4b8;
  undefined8 local_4b0;
  undefined4 local_4a8;
  char *local_4a0;
  undefined4 local_498;
  undefined *local_490;
  undefined4 local_488;
  undefined8 local_480;
  undefined4 local_478;
  char *local_470;
  undefined4 local_468;
  char *local_460;
  undefined4 local_458;
  undefined *local_450;
  undefined4 local_448;
  undefined8 local_440;
  undefined4 local_438;
  char *local_430;
  undefined4 local_428;
  undefined *local_420;
  undefined4 local_418;
  undefined8 local_410;
  undefined4 local_408;
  undefined *local_400;
  undefined4 local_3f8;
  undefined8 local_3f0;
  undefined4 local_3e8;
  undefined *local_3e0;
  undefined4 local_3d8;
  undefined8 local_3d0;
  undefined4 local_3c8;
  undefined *local_3c0;
  undefined4 local_3b8;
  undefined8 local_3b0;
  undefined4 local_3a8;
  undefined *local_3a0;
  undefined4 local_398;
  undefined8 local_390;
  undefined4 local_388;
  undefined *local_380;
  undefined4 local_378;
  undefined8 local_370;
  undefined4 local_368;
  undefined *local_360;
  undefined4 local_358;
  undefined8 local_350;
  undefined4 local_348;
  undefined *local_340;
  undefined4 local_338;
  undefined8 local_330;
  undefined4 local_328;
  undefined *local_320;
  undefined4 local_318;
  undefined8 local_310;
  undefined4 local_308;
  undefined *local_300;
  undefined4 local_2f8;
  undefined8 local_2f0;
  undefined4 local_2e8;
  undefined *local_2e0;
  undefined4 local_2d8;
  undefined8 local_2d0;
  undefined4 local_2c8;
  char *local_2c0;
  undefined8 uStack_2b8;
  char *local_290;
  undefined8 uStack_288;
  void *local_260;
  undefined8 local_258;
  void *local_250;
  undefined8 local_248;
  void *local_240;
  undefined8 local_238;
  undefined1 *local_230;
  undefined4 local_228;
  undefined1 local_224 [4];
  long local_220 [24];
  undefined *local_160;
  undefined4 local_158;
  undefined8 local_150;
  undefined4 local_148;
  undefined *local_140;
  undefined4 local_138;
  undefined8 local_130;
  undefined4 local_128;
  undefined *local_120;
  undefined4 local_118;
  undefined8 local_110;
  undefined4 local_108;
  char *local_100;
  undefined8 uStack_f8;
  undefined *local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  long lStack_a8;
  char *local_a0;
  ulong uStack_98;
  char *local_90;
  ulong uStack_88;
  char *local_80;
  undefined8 uStack_78;
  char *local_70;
  undefined8 uStack_68;
  
  uVar2 = (int)param_1[1] - 1;
  if (uVar2 == 0 || (int)param_1[1] < 1) {
    local_100 = (char *)((long)&uStack_f8 + 4);
    uStack_f8 = 0;
                    /* try { // try from 011f7660 to 011f768b has its CatchHandler @ 011fa2e4 */
    uVar4 = FUN_0108f990(0);
    FUN_01092b54(local_220,"/builds/master/acrobits/ali/src/ali_public_key_cryptography_x509.cpp",
                 0x7fa00000044,&local_100,0,uVar4);
    FUN_0121c4d4(&local_100);
    if (local_220[0] != 0) {
      local_100 = (char *)0x0;
      uStack_f8 = uStack_f8 & 0xffffffff00000000;
      uStack_98 = CONCAT44(uStack_98._4_4_,3);
      local_a0 = "%{}";
      local_290 = (char *)0x0;
      uStack_288 = uStack_288 & 0xffffffff00000000;
      uStack_2b8 = uStack_98;
      local_2c0 = "%{}";
                    /* try { // try from 011f76c8 to 011f772b has its CatchHandler @ 011fa2f8 */
      FUN_0117da1c(&local_100,&local_290,&local_a0,&local_2c0);
      lVar13 = local_220[0] + 0x40;
      uStack_68 = uStack_f8;
      local_70 = local_100;
      FUN_0117db64(lVar13,&local_70);
      uStack_78 = CONCAT44(uStack_78._4_4_,0x21);
      local_80 = "Cannot validate certificate chain";
      uStack_88 = uStack_288;
      local_90 = local_290;
      FUN_0117d7a0(lVar13,&local_80,&local_90);
      FUN_0117dc58(lVar13,&local_a0);
      local_290 = "%{}";
      uStack_2b8 = CONCAT44(uStack_2b8._4_4_,0x12);
      local_2c0 = "The chain is empty";
      local_100 = "Reason";
      uStack_288 = CONCAT44(uStack_288._4_4_,3);
      uStack_f8 = CONCAT44(uStack_f8._4_4_,6);
                    /* try { // try from 011f7760 to 011f7773 has its CatchHandler @ 011fa2b4 */
      FUN_008e22fc(local_220,&local_100,&local_290,&local_2c0);
    }
LAB_011f7774:
    FUN_0109275c(local_220);
    return 1;
  }
  uVar5 = FUN_011fa30c(*(long *)(*param_1 + (ulong)uVar2 * 8) + 0x48);
  if ((uVar5 & 1) == 0) {
    local_100 = (char *)((long)&uStack_f8 + 4);
    uStack_f8 = 0;
                    /* try { // try from 011f7a8c to 011f7ab7 has its CatchHandler @ 011fa2c0 */
    uVar4 = FUN_0108f990(0);
    FUN_01092c1c(local_220,"/builds/master/acrobits/ali/src/ali_public_key_cryptography_x509.cpp",
                 0x81c00000044,&local_100,0,uVar4);
    FUN_0121c4d4(&local_100);
    if (local_220[0] != 0) {
      local_c0 = (char *)((long)&uStack_b8 + 4);
      uStack_b8 = uStack_b8 & 0xffffff0000000000;
      local_d0 = (undefined *)0x0;
      uStack_c8 = 0;
                    /* try { // try from 011f7ae0 to 011f7ae7 has its CatchHandler @ 011fa270 */
      FUN_0122c3b8(&local_100);
      local_290 = (char *)0x0;
      lStack_a8 = CONCAT44(lStack_a8._4_4_,3);
      local_b0 = "%{}";
      uStack_288 = uStack_288 & 0xffffffff00000000;
      local_2c0 = (char *)0x0;
      uStack_2b8 = uStack_2b8 & 0xffffffff00000000;
      uStack_68 = lStack_a8;
      local_70 = "%{}";
                    /* try { // try from 011f7b18 to 011f7b7b has its CatchHandler @ 011fa2c4 */
      FUN_0117da1c(&local_290,&local_2c0,&local_b0,&local_70);
      lVar13 = local_220[0] + 0x40;
      uStack_78 = uStack_288;
      local_80 = local_290;
      FUN_0117db64(lVar13,&local_80);
      uStack_88 = CONCAT44(uStack_88._4_4_,0x21);
      local_90 = "Cannot validate certificate chain";
      uStack_98 = uStack_2b8;
      local_a0 = local_2c0;
      FUN_0117d7a0(lVar13,&local_90,&local_a0);
      FUN_0117dc58(lVar13,&local_b0);
      local_2c0 = "%{}";
      uStack_68 = CONCAT44(uStack_68._4_4_,0x3d);
      local_70 = "The trusted root certificate is expired (or is not valid yet)";
      local_290 = "Reason";
      uStack_2b8._0_4_ = 3;
      uStack_288._0_4_ = 6;
                    /* try { // try from 011f7bb0 to 011f7bc3 has its CatchHandler @ 011fa26c */
      uVar4 = FUN_008e22fc(local_220,&local_290,&local_2c0,&local_70);
                    /* try { // try from 011f7bc8 to 011f7bd7 has its CatchHandler @ 011fa268 */
      FUN_01221e44(&local_80,param_2,5);
      local_2c0 = "%{}";
      uStack_288._0_4_ = 4;
      local_290 = "Time";
      uStack_2b8._0_4_ = 3;
                    /* try { // try from 011f7bf8 to 011f7c0b has its CatchHandler @ 011fa260 */
      uVar4 = FUN_008ad3f0(uVar4,&local_290,&local_2c0,&local_80);
                    /* try { // try from 011f7c24 to 011f7c2f has its CatchHandler @ 011fa258 */
      FUN_01221e44(&local_90,*(long *)(*param_1 + (long)(int)param_1[1] * 8 + -8) + 0x48,5);
      local_2c0 = "%{}";
      uStack_288._0_4_ = 0x10;
      local_290 = "Not Valid Before";
      uStack_2b8._0_4_ = 3;
                    /* try { // try from 011f7c50 to 011f7c63 has its CatchHandler @ 011fa250 */
      uVar4 = FUN_008ad3f0(uVar4,&local_290,&local_2c0,&local_90);
                    /* try { // try from 011f7c7c to 011f7c87 has its CatchHandler @ 011fa248 */
      FUN_01221e44(&local_a0,*(long *)(*param_1 + (long)(int)param_1[1] * 8 + -8) + 0x56,5);
      local_2c0 = "%{}";
      uStack_288._0_4_ = 0xf;
      local_290 = "Not Valid After";
      uStack_2b8._0_4_ = 3;
                    /* try { // try from 011f7ca8 to 011f7cbb has its CatchHandler @ 011fa244 */
      uVar4 = FUN_008ad3f0(uVar4,&local_290,&local_2c0,&local_a0);
                    /* try { // try from 011f7cd0 to 011f7ceb has its CatchHandler @ 011fa294 */
      FUN_011f6eb0(*(undefined8 *)(*param_1 + (long)(int)param_1[1] * 8 + -8),&local_100);
      FUN_0122cb4c(&local_b0,&local_100,2,0);
      local_2c0 = "%{}";
      uStack_288._0_4_ = 0xf;
      local_290 = "Certificate XML";
      uStack_2b8._0_4_ = 3;
                    /* try { // try from 011f7d0c to 011f7d1f has its CatchHandler @ 011fa240 */
      uVar4 = FUN_00aa5c60(uVar4,&local_290,&local_2c0,&local_b0);
                    /* try { // try from 011f7d40 to 011f7d47 has its CatchHandler @ 011fa23c */
      puVar6 = (undefined8 *)
               FUN_00da98c8(&local_d0,0x20000010,
                            *(undefined8 *)(*param_1 + (long)(int)param_1[1] * 8 + -8));
      local_110 = *puVar6;
      local_108 = *(undefined4 *)(puVar6 + 1);
      local_120 = &DAT_002ad897;
      local_118 = 1;
                    /* try { // try from 011f7d6c to 011f7db7 has its CatchHandler @ 011fa284 */
      uVar7 = FUN_0104d574(&local_c0,&local_110,0x46,&local_120,0);
      local_2c0 = "%{}";
      uStack_288 = CONCAT44(uStack_288._4_4_,0xb);
      local_290 = "Certificate";
      uStack_2b8 = CONCAT44(uStack_2b8._4_4_,3);
      FUN_008ad3f0(uVar4,&local_290,&local_2c0,uVar7);
LAB_011f7db8:
      FUN_0121c4d4(&local_b0);
      FUN_0121c4d4(&local_a0);
      FUN_0121c4d4(&local_90);
LAB_011f7dd0:
      FUN_0121c4d4(&local_80);
      FUN_0122c6f4(&local_100);
      uVar2 = uStack_c8._4_4_;
      sVar10 = (size_t)(int)uStack_c8._4_4_;
      uStack_c8 = (ulong)uStack_c8._4_4_ << 0x20;
      if (uVar2 != 0) {
        memset(local_d0,0,sVar10);
      }
      if (local_d0 != (undefined *)0x0) {
        operator_delete__(local_d0);
      }
      ppcVar8 = &local_c0;
LAB_011f7e08:
      FUN_0121c4d4(ppcVar8);
    }
LAB_011f7e0c:
    FUN_0109275c(local_220);
    uVar4 = 3;
  }
  else {
    lVar13 = 0;
    uVar5 = (long)(int)param_1[1] - 1;
    lVar15 = *(long *)(*param_1 + uVar5 * 8);
    pcVar16 = (char *)(*(long *)(lVar15 + 0x1f8) + (long)*(int *)(lVar15 + 0x200) * 0x28 + -0x18);
    do {
      if (*(int *)(lVar15 + 0x200) == lVar13) goto LAB_011f77e4;
      cVar1 = *pcVar16;
      lVar13 = lVar13 + 1;
      pcVar16 = pcVar16 + -0x28;
    } while (cVar1 == '\0');
    if ((int)lVar13 == 0) {
LAB_011f77e4:
      if ((((*(char *)(lVar15 + 0x1f7) != '\0') || (*(char *)(lVar15 + 0x1f0) == '\0')) &&
          ((*(char *)(lVar15 + 0x1bb) != '\0' ||
           (*(char *)((lVar15 + 0x193U & 0xfffffffffffffff8) + 0x20) == '\0')))) &&
         ((*(char *)(lVar15 + 0x1cb) != '\0' || (*(char *)(lVar15 + 0x1c4) == '\0')))) {
        if ((int)uVar5 == 0) {
          return 0;
        }
        puVar14 = *(uint **)(*param_1 + uVar5 * 8 + -8);
        uVar2 = puVar14[0x88];
        if (uVar2 == puVar14[8]) {
          iVar17 = (int)param_1[1] + -2;
          lVar13 = uVar5 * 8 + 8;
          while ((uVar2 == 0 ||
                 (iVar3 = memcmp(*(void **)(puVar14 + 0x86),*(void **)(puVar14 + 6),
                                 -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2),
                 iVar3 == 0))) {
            uVar2 = puVar14[0x8a];
            if ((uVar2 != puVar14[10]) ||
               ((uVar2 != 0 &&
                (iVar3 = memcmp(*(void **)(puVar14 + 0x8c),*(void **)(puVar14 + 0xc),
                                (long)(int)uVar2), iVar3 != 0)))) break;
            if (*(int *)(lVar15 + 0x80) != 7) {
LAB_011f8390:
              local_100 = (char *)((long)&uStack_f8 + 4);
              uStack_f8 = 0;
                    /* try { // try from 011f839c to 011f83c7 has its CatchHandler @ 011fa198 */
              uVar4 = FUN_0108f990(0);
              FUN_01092c1c(local_220,
                           "/builds/master/acrobits/ali/src/ali_public_key_cryptography_x509.cpp",
                           0x8e700000044,&local_100,0,uVar4);
              FUN_0121c4d4(&local_100);
              if (local_220[0] != 0) {
                local_d0 = (undefined *)((long)&uStack_c8 + 4);
                local_230 = local_224;
                uStack_c8 = uStack_c8 & 0xffffff0000000000;
                local_228 = 0;
                local_224[0] = 0;
                local_238 = 0;
                local_240 = (void *)0x0;
                local_248 = 0;
                local_250 = (void *)0x0;
                    /* try { // try from 011f8410 to 011f8417 has its CatchHandler @ 011fa0d8 */
                FUN_0122c3b8(&local_100);
                    /* try { // try from 011f8418 to 011f841f has its CatchHandler @ 011fa0d0 */
                FUN_0122c3b8(&local_290);
                local_2c0 = (char *)0x0;
                uStack_b8 = CONCAT44(uStack_b8._4_4_,3);
                local_c0 = "%{}";
                uStack_2b8 = (ulong)uStack_2b8._4_4_ << 0x20;
                local_70 = (char *)0x0;
                uStack_68 = (ulong)uStack_68._4_4_ << 0x20;
                uStack_78 = uStack_b8;
                local_80 = "%{}";
                    /* try { // try from 011f8450 to 011f84b3 has its CatchHandler @ 011fa1a0 */
                FUN_0117da1c(&local_2c0,&local_70,&local_c0,&local_80);
                lVar13 = local_220[0] + 0x40;
                uStack_88 = uStack_2b8;
                local_90 = local_2c0;
                FUN_0117db64(lVar13,&local_90);
                uStack_98 = CONCAT44(uStack_98._4_4_,0x21);
                local_a0 = "Cannot validate certificate chain";
                lStack_a8 = uStack_68;
                local_b0 = local_70;
                FUN_0117d7a0(lVar13,&local_a0,&local_b0);
                FUN_0117dc58(lVar13,&local_c0);
                local_70 = "%{}";
                uStack_78 = CONCAT44(uStack_78._4_4_,0x32);
                local_80 = "A certificate uses unsupported signature algorithm";
                local_2c0 = "Reason";
                uStack_68._0_4_ = 3;
                uStack_2b8._0_4_ = 6;
                    /* try { // try from 011f84e8 to 011f84fb has its CatchHandler @ 011fa0cc */
                uVar4 = FUN_008e22fc(local_220,&local_2c0,&local_70,&local_80);
                    /* try { // try from 011f8500 to 011f851f has its CatchHandler @ 011fa164 */
                FUN_011f6eb0(puVar14,&local_100);
                FUN_0122cb4c(&local_90,&local_100,2,0);
                local_70 = "%{}";
                uStack_2b8._0_4_ = 0x17;
                local_2c0 = "Subject Certificate XML";
                uStack_68._0_4_ = 3;
                    /* try { // try from 011f8540 to 011f8553 has its CatchHandler @ 011fa0c4 */
                uVar4 = FUN_00aa5c60(uVar4,&local_2c0,&local_70,&local_90);
                    /* try { // try from 011f8558 to 011f8577 has its CatchHandler @ 011fa15c */
                FUN_011f6eb0(lVar15,&local_290);
                FUN_0122cb4c(&local_a0,&local_290,2,0);
                local_70 = "%{}";
                uStack_2b8._0_4_ = 0x16;
                local_2c0 = "Issuer Certificate XML";
                uStack_68._0_4_ = 3;
                    /* try { // try from 011f8598 to 011f85ab has its CatchHandler @ 011fa0c0 */
                uVar4 = FUN_00aa5c60(uVar4,&local_2c0,&local_70,&local_a0);
                    /* try { // try from 011f85bc to 011f85c7 has its CatchHandler @ 011fa0bc */
                puVar6 = (undefined8 *)FUN_00da98c8(&local_240,0x20000010,puVar14);
                local_390 = *puVar6;
                local_388 = *(undefined4 *)(puVar6 + 1);
                local_3a0 = &DAT_002ad897;
                local_398 = 1;
                    /* try { // try from 011f85ec to 011f8637 has its CatchHandler @ 011fa144 */
                uVar7 = FUN_0104d574(&local_d0,&local_390,0x46,&local_3a0,0);
                local_70 = "%{}";
                uStack_2b8._0_4_ = 0x13;
                local_2c0 = "Subject Certificate";
                uStack_68._0_4_ = 3;
                uVar4 = FUN_008ad3f0(uVar4,&local_2c0,&local_70,uVar7);
                    /* try { // try from 011f8640 to 011f864b has its CatchHandler @ 011fa0b8 */
                puVar6 = (undefined8 *)FUN_00da98c8(&local_250,0x20000010,lVar15);
                local_3b0 = *puVar6;
                local_3a8 = *(undefined4 *)(puVar6 + 1);
                local_3c0 = &DAT_002ad897;
                local_3b8 = 1;
                    /* try { // try from 011f8668 to 011f86b3 has its CatchHandler @ 011fa140 */
                uVar7 = FUN_0104d574(&local_230,&local_3b0,0x46,&local_3c0,0);
                local_70 = "%{}";
                uStack_2b8 = CONCAT44(uStack_2b8._4_4_,0x12);
                local_2c0 = "Issuer Certificate";
                uStack_68 = CONCAT44(uStack_68._4_4_,3);
                FUN_008ad3f0(uVar4,&local_2c0,&local_70,uVar7);
                FUN_0121c4d4(&local_a0);
                FUN_0121c4d4(&local_90);
                FUN_0122c6f4(&local_290);
                FUN_0122c6f4(&local_100);
                uVar2 = local_248._4_4_;
                sVar10 = (size_t)(int)local_248._4_4_;
                local_248 = (ulong)local_248._4_4_ << 0x20;
                if (uVar2 != 0) {
                  memset(local_250,0,sVar10);
                }
                if (local_250 != (void *)0x0) {
                  operator_delete__(local_250);
                }
                uVar2 = local_238._4_4_;
                sVar10 = (size_t)(int)local_238._4_4_;
                local_238 = (ulong)local_238._4_4_ << 0x20;
                if (uVar2 != 0) {
                  memset(local_240,0,sVar10);
                }
                if (local_240 != (void *)0x0) {
                  operator_delete__(local_240);
                }
                FUN_0121c4d4(&local_230);
                FUN_0121c4d4(&local_d0);
              }
              FUN_0109275c(local_220);
              return 5;
            }
            plVar12 = *(long **)(lVar15 + 0x78);
            if ((*plVar12 != 0x200000001 || plVar12[1] != 0x1bb8d00000348) ||
                (plVar12[2] != 0x100000001 || (int)plVar12[3] != 1)) goto LAB_011f8390;
            FUN_011ea834(local_220);
                    /* try { // try from 011f7f0c to 011f7f17 has its CatchHandler @ 011fa204 */
            uVar9 = FUN_011eac6c(local_220,(undefined8 *)(lVar15 + 0x78));
            if ((uVar9 & 1) == 0) {
              uStack_288 = 0;
              local_290 = (char *)((long)&uStack_288 + 4);
                    /* try { // try from 011f8b04 to 011f8b2f has its CatchHandler @ 011fa110 */
              uVar4 = FUN_0108f990(0);
              FUN_01092c1c(&local_100,
                           "/builds/master/acrobits/ali/src/ali_public_key_cryptography_x509.cpp",
                           0x88e00000044,&local_290,0,uVar4);
              FUN_0121c4d4(&local_290);
              if (local_100 != (char *)0x0) {
                local_230 = local_224;
                local_240 = (void *)((long)&local_238 + 4);
                local_228 = 0;
                local_224[0] = 0;
                local_238 = local_238 & 0xffffff0000000000;
                local_248 = 0;
                local_250 = (void *)0x0;
                local_258 = 0;
                local_260 = (void *)0x0;
                    /* try { // try from 011f8b78 to 011f8b7f has its CatchHandler @ 011f9ff0 */
                FUN_0122c3b8(&local_290);
                    /* try { // try from 011f8b80 to 011f8b87 has its CatchHandler @ 011f9fe8 */
                FUN_0122c3b8(&local_2c0);
                pcVar16 = local_100;
                local_70 = (char *)0x0;
                uStack_c8 = CONCAT44(uStack_c8._4_4_,3);
                local_d0 = &DAT_0029b1fb;
                uStack_68 = (ulong)uStack_68._4_4_ << 0x20;
                local_80 = (char *)0x0;
                uStack_78 = (ulong)uStack_78._4_4_ << 0x20;
                uStack_88 = uStack_c8;
                local_90 = "%{}";
                    /* try { // try from 011f8bb8 to 011f8c1b has its CatchHandler @ 011fa138 */
                FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
                pcVar16 = pcVar16 + 0x40;
                uStack_98 = uStack_68;
                local_a0 = local_70;
                FUN_0117db64(pcVar16,&local_a0);
                lStack_a8 = CONCAT44(lStack_a8._4_4_,0x21);
                local_b0 = "Cannot validate certificate chain";
                uStack_b8 = uStack_78;
                local_c0 = local_80;
                FUN_0117d7a0(pcVar16,&local_b0,&local_c0);
                FUN_0117dc58(pcVar16,&local_d0);
                local_80 = "%{}";
                uStack_88 = CONCAT44(uStack_88._4_4_,0x2c);
                local_90 = "Cannot parse issuer\'s public key information";
                local_70 = "Reason";
                uStack_78._0_4_ = 3;
                uStack_68._0_4_ = 6;
                    /* try { // try from 011f8c50 to 011f8c63 has its CatchHandler @ 011f9fe0 */
                uVar4 = FUN_008e22fc(&local_100,&local_70,&local_80,&local_90);
                    /* try { // try from 011f8c68 to 011f8c87 has its CatchHandler @ 011fa0b0 */
                FUN_011f6eb0(puVar14,&local_290);
                FUN_0122cb4c(&local_a0,&local_290,2,0);
                local_80 = "%{}";
                uStack_68._0_4_ = 0x17;
                local_70 = "Subject Certificate XML";
                uStack_78._0_4_ = 3;
                    /* try { // try from 011f8ca8 to 011f8cbb has its CatchHandler @ 011f9fd8 */
                uVar4 = FUN_00aa5c60(uVar4,&local_70,&local_80,&local_a0);
                    /* try { // try from 011f8cc0 to 011f8cdf has its CatchHandler @ 011fa0a8 */
                FUN_011f6eb0(lVar15,&local_2c0);
                FUN_0122cb4c(&local_b0,&local_2c0,2,0);
                local_80 = "%{}";
                uStack_68._0_4_ = 0x16;
                local_70 = "Issuer Certificate XML";
                uStack_78._0_4_ = 3;
                    /* try { // try from 011f8d00 to 011f8d13 has its CatchHandler @ 011f9fd4 */
                uVar4 = FUN_00aa5c60(uVar4,&local_70,&local_80,&local_b0);
                    /* try { // try from 011f8d24 to 011f8d2f has its CatchHandler @ 011f9fd0 */
                puVar6 = (undefined8 *)FUN_00da98c8(&local_250,0x20000010,puVar14);
                local_2d0 = *puVar6;
                local_2c8 = *(undefined4 *)(puVar6 + 1);
                local_2e0 = &DAT_002ad897;
                local_2d8 = 1;
                    /* try { // try from 011f8d54 to 011f8d9f has its CatchHandler @ 011fa058 */
                uVar7 = FUN_0104d574(&local_230,&local_2d0,0x46,&local_2e0,0);
                local_80 = "%{}";
                uStack_68._0_4_ = 0x13;
                local_70 = "Subject Certificate";
                uStack_78._0_4_ = 3;
                uVar4 = FUN_008ad3f0(uVar4,&local_70,&local_80,uVar7);
                    /* try { // try from 011f8da8 to 011f8db3 has its CatchHandler @ 011f9fcc */
                puVar6 = (undefined8 *)FUN_00da98c8(&local_260,0x20000010,lVar15);
                local_2f0 = *puVar6;
                local_2e8 = *(undefined4 *)(puVar6 + 1);
                local_300 = &DAT_002ad897;
                local_2f8 = 1;
                    /* try { // try from 011f8dd0 to 011f8e1b has its CatchHandler @ 011fa054 */
                uVar7 = FUN_0104d574(&local_240,&local_2f0,0x46,&local_300,0);
                local_80 = "%{}";
                uStack_68 = CONCAT44(uStack_68._4_4_,0x12);
                local_70 = "Issuer Certificate";
                uStack_78 = CONCAT44(uStack_78._4_4_,3);
                FUN_008ad3f0(uVar4,&local_70,&local_80,uVar7);
LAB_011f9140:
                FUN_0121c4d4(&local_b0);
                FUN_0121c4d4(&local_a0);
                FUN_0122c6f4(&local_2c0);
                FUN_0122c6f4(&local_290);
                uVar2 = local_258._4_4_;
                sVar10 = (size_t)(int)local_258._4_4_;
                local_258 = (ulong)local_258._4_4_ << 0x20;
                if (uVar2 != 0) {
                  memset(local_260,0,sVar10);
                }
                if (local_260 != (void *)0x0) {
                  operator_delete__(local_260);
                }
                uVar2 = local_248._4_4_;
                sVar10 = (size_t)(int)local_248._4_4_;
                local_248 = (ulong)local_248._4_4_ << 0x20;
                if (uVar2 != 0) {
                  memset(local_250,0,sVar10);
                }
                if (local_250 != (void *)0x0) {
                  operator_delete__(local_250);
                }
                FUN_0121c4d4(&local_240);
                FUN_0121c4d4(&local_230);
              }
LAB_011f91b8:
              FUN_0109275c(&local_100);
              uVar4 = 3;
LAB_011f91c4:
              FUN_011eaa98(local_220);
              return uVar4;
            }
            local_290 = *(char **)(puVar14 + 0x84);
            local_100 = *(char **)(puVar14 + 0x92);
            uStack_288 = CONCAT44(uStack_288._4_4_,puVar14[0x82]);
            uStack_f8 = CONCAT44(uStack_f8._4_4_,puVar14[0x90]);
                    /* try { // try from 011f7f40 to 011f7f53 has its CatchHandler @ 011fa200 */
            iVar3 = FUN_011ed528(local_220,puVar14 + 0x86,&local_100,&local_290,1);
            if (iVar3 != 0) {
              local_290 = (char *)((long)&uStack_288 + 4);
              if (iVar3 == 2) {
                uStack_288 = 0;
                    /* try { // try from 011f8754 to 011f877f has its CatchHandler @ 011fa10c */
                uVar4 = FUN_0108f990(0);
                FUN_01092c1c(&local_100,
                             "/builds/master/acrobits/ali/src/ali_public_key_cryptography_x509.cpp",
                             0x8b500000044,&local_290,0,uVar4);
                FUN_0121c4d4(&local_290);
                if (local_100 != (char *)0x0) {
                  local_230 = local_224;
                  local_240 = (void *)((long)&local_238 + 4);
                  local_228 = 0;
                  local_224[0] = 0;
                  local_238 = local_238 & 0xffffff0000000000;
                  local_248 = 0;
                  local_250 = (void *)0x0;
                  local_258 = 0;
                  local_260 = (void *)0x0;
                    /* try { // try from 011f87c8 to 011f87cf has its CatchHandler @ 011f9fc4 */
                  FUN_0122c3b8(&local_290);
                    /* try { // try from 011f87d0 to 011f87d7 has its CatchHandler @ 011f9fbc */
                  FUN_0122c3b8(&local_2c0);
                  pcVar16 = local_100;
                  local_70 = (char *)0x0;
                  uStack_c8 = CONCAT44(uStack_c8._4_4_,3);
                  local_d0 = &DAT_0029b1fb;
                  uStack_68 = (ulong)uStack_68._4_4_ << 0x20;
                  local_80 = (char *)0x0;
                  uStack_78 = (ulong)uStack_78._4_4_ << 0x20;
                  uStack_88 = uStack_c8;
                  local_90 = "%{}";
                    /* try { // try from 011f8808 to 011f886b has its CatchHandler @ 011fa130 */
                  FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
                  pcVar16 = pcVar16 + 0x40;
                  uStack_98 = uStack_68;
                  local_a0 = local_70;
                  FUN_0117db64(pcVar16,&local_a0);
                  lStack_a8 = CONCAT44(lStack_a8._4_4_,0x21);
                  local_b0 = "Cannot validate certificate chain";
                  uStack_b8 = uStack_78;
                  local_c0 = local_80;
                  FUN_0117d7a0(pcVar16,&local_b0,&local_c0);
                  FUN_0117dc58(pcVar16,&local_d0);
                  local_80 = "%{}";
                  uStack_88 = CONCAT44(uStack_88._4_4_,0x32);
                  local_90 = "A certificate uses unsupported signature algorithm";
                  local_70 = "Reason";
                  uStack_78._0_4_ = 3;
                  uStack_68._0_4_ = 6;
                    /* try { // try from 011f88a0 to 011f88b3 has its CatchHandler @ 011f9fb4 */
                  uVar4 = FUN_008e22fc(&local_100,&local_70,&local_80,&local_90);
                    /* try { // try from 011f88b8 to 011f88d7 has its CatchHandler @ 011fa04c */
                  FUN_011f6eb0(puVar14,&local_290);
                  FUN_0122cb4c(&local_a0,&local_290,2,0);
                  local_80 = "%{}";
                  uStack_68._0_4_ = 0x17;
                  local_70 = "Subject Certificate XML";
                  uStack_78._0_4_ = 3;
                    /* try { // try from 011f88f8 to 011f890b has its CatchHandler @ 011f9fac */
                  uVar4 = FUN_00aa5c60(uVar4,&local_70,&local_80,&local_a0);
                    /* try { // try from 011f8910 to 011f892f has its CatchHandler @ 011fa044 */
                  FUN_011f6eb0(lVar15,&local_2c0);
                  FUN_0122cb4c(&local_b0,&local_2c0,2,0);
                  local_80 = "%{}";
                  uStack_68._0_4_ = 0x16;
                  local_70 = "Issuer Certificate XML";
                  uStack_78._0_4_ = 3;
                    /* try { // try from 011f8950 to 011f8963 has its CatchHandler @ 011f9fa8 */
                  uVar4 = FUN_00aa5c60(uVar4,&local_70,&local_80,&local_b0);
                    /* try { // try from 011f8974 to 011f897f has its CatchHandler @ 011f9fa4 */
                  puVar6 = (undefined8 *)FUN_00da98c8(&local_250,0x20000010,puVar14);
                  local_310 = *puVar6;
                  local_308 = *(undefined4 *)(puVar6 + 1);
                  local_320 = &DAT_002ad897;
                  local_318 = 1;
                    /* try { // try from 011f89a4 to 011f89ef has its CatchHandler @ 011fa040 */
                  uVar7 = FUN_0104d574(&local_230,&local_310,0x46,&local_320,0);
                  local_80 = "%{}";
                  uStack_68._0_4_ = 0x13;
                  local_70 = "Subject Certificate";
                  uStack_78._0_4_ = 3;
                  uVar4 = FUN_008ad3f0(uVar4,&local_70,&local_80,uVar7);
                    /* try { // try from 011f89f8 to 011f8a03 has its CatchHandler @ 011f9fa0 */
                  puVar6 = (undefined8 *)FUN_00da98c8(&local_260,0x20000010,lVar15);
                  local_330 = *puVar6;
                  local_328 = *(undefined4 *)(puVar6 + 1);
                  local_340 = &DAT_002ad897;
                  local_338 = 1;
                    /* try { // try from 011f8a20 to 011f8a6b has its CatchHandler @ 011fa03c */
                  uVar7 = FUN_0104d574(&local_240,&local_330,0x46,&local_340,0);
                  local_80 = "%{}";
                  uStack_68 = CONCAT44(uStack_68._4_4_,0x12);
                  local_70 = "Issuer Certificate";
                  uStack_78 = CONCAT44(uStack_78._4_4_,3);
                  FUN_008ad3f0(uVar4,&local_70,&local_80,uVar7);
                  FUN_0121c4d4(&local_b0);
                  FUN_0121c4d4(&local_a0);
                  FUN_0122c6f4(&local_2c0);
                  FUN_0122c6f4(&local_290);
                  uVar2 = local_258._4_4_;
                  sVar10 = (size_t)(int)local_258._4_4_;
                  local_258 = (ulong)local_258._4_4_ << 0x20;
                  if (uVar2 != 0) {
                    memset(local_260,0,sVar10);
                  }
                  if (local_260 != (void *)0x0) {
                    operator_delete__(local_260);
                  }
                  uVar2 = local_248._4_4_;
                  sVar10 = (size_t)(int)local_248._4_4_;
                  local_248 = (ulong)local_248._4_4_ << 0x20;
                  if (uVar2 != 0) {
                    memset(local_250,0,sVar10);
                  }
                  if (local_250 != (void *)0x0) {
                    operator_delete__(local_250);
                  }
                  FUN_0121c4d4(&local_240);
                  FUN_0121c4d4(&local_230);
                }
                FUN_0109275c(&local_100);
                uVar4 = 5;
                goto LAB_011f91c4;
              }
              uStack_288 = 0;
                    /* try { // try from 011f8e28 to 011f8e53 has its CatchHandler @ 011fa108 */
              uVar4 = FUN_0108f990(0);
              FUN_01092c1c(&local_100,
                           "/builds/master/acrobits/ali/src/ali_public_key_cryptography_x509.cpp",
                           0x8cf00000044,&local_290,0,uVar4);
              FUN_0121c4d4(&local_290);
              if (local_100 != (char *)0x0) {
                local_230 = local_224;
                local_240 = (void *)((long)&local_238 + 4);
                local_228 = 0;
                local_224[0] = 0;
                local_238 = local_238 & 0xffffff0000000000;
                local_248 = 0;
                local_250 = (void *)0x0;
                local_258 = 0;
                local_260 = (void *)0x0;
                    /* try { // try from 011f8e9c to 011f8ea3 has its CatchHandler @ 011f9f98 */
                FUN_0122c3b8(&local_290);
                    /* try { // try from 011f8ea4 to 011f8eab has its CatchHandler @ 011f9f90 */
                FUN_0122c3b8(&local_2c0);
                pcVar16 = local_100;
                local_70 = (char *)0x0;
                uStack_c8 = CONCAT44(uStack_c8._4_4_,3);
                local_d0 = &DAT_0029b1fb;
                uStack_68 = (ulong)uStack_68._4_4_ << 0x20;
                local_80 = (char *)0x0;
                uStack_78 = (ulong)uStack_78._4_4_ << 0x20;
                uStack_88 = uStack_c8;
                local_90 = "%{}";
                    /* try { // try from 011f8edc to 011f8f3f has its CatchHandler @ 011fa128 */
                FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
                pcVar16 = pcVar16 + 0x40;
                uStack_98 = uStack_68;
                local_a0 = local_70;
                FUN_0117db64(pcVar16,&local_a0);
                lStack_a8 = CONCAT44(lStack_a8._4_4_,0x21);
                local_b0 = "Cannot validate certificate chain";
                uStack_b8 = uStack_78;
                local_c0 = local_80;
                FUN_0117d7a0(pcVar16,&local_b0,&local_c0);
                FUN_0117dc58(pcVar16,&local_d0);
                local_80 = "%{}";
                uStack_88 = CONCAT44(uStack_88._4_4_,0x26);
                local_90 = "A certificate\'s signature is not valid";
                local_70 = "Reason";
                uStack_78._0_4_ = 3;
                uStack_68._0_4_ = 6;
                    /* try { // try from 011f8f74 to 011f8f87 has its CatchHandler @ 011f9f88 */
                uVar4 = FUN_008e22fc(&local_100,&local_70,&local_80,&local_90);
                    /* try { // try from 011f8f8c to 011f8fab has its CatchHandler @ 011fa034 */
                FUN_011f6eb0(puVar14,&local_290);
                FUN_0122cb4c(&local_a0,&local_290,2,0);
                local_80 = "%{}";
                uStack_68._0_4_ = 0x17;
                local_70 = "Subject Certificate XML";
                uStack_78._0_4_ = 3;
                    /* try { // try from 011f8fcc to 011f8fdf has its CatchHandler @ 011f9f80 */
                uVar4 = FUN_00aa5c60(uVar4,&local_70,&local_80,&local_a0);
                    /* try { // try from 011f8fe4 to 011f9003 has its CatchHandler @ 011fa02c */
                FUN_011f6eb0(lVar15,&local_2c0);
                FUN_0122cb4c(&local_b0,&local_2c0,2,0);
                local_80 = "%{}";
                uStack_68._0_4_ = 0x16;
                local_70 = "Issuer Certificate XML";
                uStack_78._0_4_ = 3;
                    /* try { // try from 011f9024 to 011f9037 has its CatchHandler @ 011f9f7c */
                uVar4 = FUN_00aa5c60(uVar4,&local_70,&local_80,&local_b0);
                    /* try { // try from 011f9048 to 011f9053 has its CatchHandler @ 011f9f78 */
                puVar6 = (undefined8 *)FUN_00da98c8(&local_250,0x20000010,puVar14);
                local_350 = *puVar6;
                local_348 = *(undefined4 *)(puVar6 + 1);
                local_360 = &DAT_002ad897;
                local_358 = 1;
                    /* try { // try from 011f9078 to 011f90c3 has its CatchHandler @ 011fa028 */
                uVar7 = FUN_0104d574(&local_230,&local_350,0x46,&local_360,0);
                local_80 = "%{}";
                uStack_68._0_4_ = 0x13;
                local_70 = "Subject Certificate";
                uStack_78._0_4_ = 3;
                uVar4 = FUN_008ad3f0(uVar4,&local_70,&local_80,uVar7);
                    /* try { // try from 011f90cc to 011f90d7 has its CatchHandler @ 011f9f74 */
                puVar6 = (undefined8 *)FUN_00da98c8(&local_260,0x20000010,lVar15);
                local_370 = *puVar6;
                local_368 = *(undefined4 *)(puVar6 + 1);
                local_380 = &DAT_002ad897;
                local_378 = 1;
                    /* try { // try from 011f90f4 to 011f913f has its CatchHandler @ 011fa024 */
                uVar7 = FUN_0104d574(&local_240,&local_370,0x46,&local_380,0);
                local_80 = "%{}";
                uStack_68 = CONCAT44(uStack_68._4_4_,0x12);
                local_70 = "Issuer Certificate";
                uStack_78 = CONCAT44(uStack_78._4_4_,3);
                FUN_008ad3f0(uVar4,&local_70,&local_80,uVar7);
                goto LAB_011f9140;
              }
              goto LAB_011f91b8;
            }
            FUN_011eaa98(local_220);
            uVar9 = FUN_011fa30c(puVar14 + 0x12,param_2);
            if ((uVar9 & 1) == 0) {
              local_100 = (char *)((long)&uStack_f8 + 4);
              uStack_f8 = 0;
                    /* try { // try from 011f91dc to 011f9207 has its CatchHandler @ 011fa104 */
              uVar4 = FUN_0108f990(0);
              FUN_01092c1c(local_220,
                           "/builds/master/acrobits/ali/src/ali_public_key_cryptography_x509.cpp",
                           0x90300000044,&local_100,0,uVar4);
              FUN_0121c4d4(&local_100);
              if (local_220[0] == 0) goto LAB_011f7e0c;
              local_c0 = (char *)((long)&uStack_b8 + 4);
              uStack_b8 = uStack_b8 & 0xffffff0000000000;
              local_d0 = (undefined *)0x0;
              uStack_c8 = 0;
                    /* try { // try from 011f9230 to 011f9237 has its CatchHandler @ 011f9f6c */
              FUN_0122c3b8(&local_100);
              local_290 = (char *)0x0;
              lStack_a8 = CONCAT44(lStack_a8._4_4_,3);
              local_b0 = "%{}";
              uStack_288 = uStack_288 & 0xffffffff00000000;
              local_2c0 = (char *)0x0;
              uStack_2b8 = uStack_2b8 & 0xffffffff00000000;
              uStack_68 = lStack_a8;
              local_70 = "%{}";
                    /* try { // try from 011f9268 to 011f92cb has its CatchHandler @ 011fa124 */
              FUN_0117da1c(&local_290,&local_2c0,&local_b0,&local_70);
              lVar13 = local_220[0] + 0x40;
              uStack_78 = uStack_288;
              local_80 = local_290;
              FUN_0117db64(lVar13,&local_80);
              uStack_88 = CONCAT44(uStack_88._4_4_,0x21);
              local_90 = "Cannot validate certificate chain";
              uStack_98 = uStack_2b8;
              local_a0 = local_2c0;
              FUN_0117d7a0(lVar13,&local_90,&local_a0);
              FUN_0117dc58(lVar13,&local_b0);
              local_2c0 = "%{}";
              uStack_68 = CONCAT44(uStack_68._4_4_,0x2e);
              local_70 = "A certificate is expired (or is not valid yet)";
              local_290 = "Reason";
              uStack_2b8._0_4_ = 3;
              uStack_288._0_4_ = 6;
                    /* try { // try from 011f9300 to 011f9313 has its CatchHandler @ 011f9f68 */
              uVar4 = FUN_008e22fc(local_220,&local_290,&local_2c0,&local_70);
                    /* try { // try from 011f9318 to 011f9327 has its CatchHandler @ 011f9f64 */
              FUN_01221e44(&local_80,param_2,5);
              local_2c0 = "%{}";
              uStack_288._0_4_ = 4;
              local_290 = "Time";
              uStack_2b8._0_4_ = 3;
                    /* try { // try from 011f9348 to 011f935b has its CatchHandler @ 011f9f5c */
              uVar4 = FUN_008ad3f0(uVar4,&local_290,&local_2c0,&local_80);
                    /* try { // try from 011f9360 to 011f936f has its CatchHandler @ 011f9f54 */
              FUN_01221e44(&local_90,puVar14 + 0x12,5);
              local_2c0 = "%{}";
              uStack_288._0_4_ = 0x10;
              local_290 = "Not Valid Before";
              uStack_2b8._0_4_ = 3;
                    /* try { // try from 011f9390 to 011f93a3 has its CatchHandler @ 011f9f4c */
              uVar4 = FUN_008ad3f0(uVar4,&local_290,&local_2c0,&local_90);
                    /* try { // try from 011f93ac to 011f93b7 has its CatchHandler @ 011f9f44 */
              FUN_01221e44(&local_a0,(long)puVar14 + 0x56,5);
              local_2c0 = "%{}";
              uStack_288._0_4_ = 0xf;
              local_290 = "Not Valid After";
              uStack_2b8._0_4_ = 3;
                    /* try { // try from 011f93d8 to 011f93eb has its CatchHandler @ 011f9f40 */
              uVar4 = FUN_008ad3f0(uVar4,&local_290,&local_2c0,&local_a0);
                    /* try { // try from 011f93f0 to 011f940f has its CatchHandler @ 011fa020 */
              FUN_011f6eb0(puVar14,&local_100);
              FUN_0122cb4c(&local_b0,&local_100,2,0);
              local_2c0 = "%{}";
              uStack_288._0_4_ = 0xf;
              local_290 = "Certificate XML";
              uStack_2b8._0_4_ = 3;
                    /* try { // try from 011f9430 to 011f9443 has its CatchHandler @ 011f9f3c */
              uVar4 = FUN_00aa5c60(uVar4,&local_290,&local_2c0,&local_b0);
                    /* try { // try from 011f9454 to 011f945f has its CatchHandler @ 011f9f38 */
              puVar6 = (undefined8 *)FUN_00da98c8(&local_d0,0x20000010,puVar14);
              local_3d0 = *puVar6;
              local_3c8 = *(undefined4 *)(puVar6 + 1);
              local_3e0 = &DAT_002ad897;
              local_3d8 = 1;
                    /* try { // try from 011f9484 to 011f94cf has its CatchHandler @ 011fa01c */
              uVar7 = FUN_0104d574(&local_c0,&local_3d0,0x46,&local_3e0,0);
              local_2c0 = "%{}";
              uStack_288 = CONCAT44(uStack_288._4_4_,0xb);
              local_290 = "Certificate";
              uStack_2b8 = CONCAT44(uStack_2b8._4_4_,3);
              FUN_008ad3f0(uVar4,&local_290,&local_2c0,uVar7);
              goto LAB_011f7db8;
            }
            uVar9 = FUN_011f12b0(puVar14 + 0xe,lVar15 + 0x68);
            if ((uVar9 & 1) == 0) {
              local_100 = (char *)((long)&uStack_f8 + 4);
              uStack_f8 = 0;
                    /* try { // try from 011f94e0 to 011f950b has its CatchHandler @ 011fa100 */
              uVar4 = FUN_0108f990(0);
              FUN_01092c1c(local_220,
                           "/builds/master/acrobits/ali/src/ali_public_key_cryptography_x509.cpp",
                           0x92d00000044,&local_100,0,uVar4);
              FUN_0121c4d4(&local_100);
              if (local_220[0] != 0) {
                local_d0 = (undefined *)((long)&uStack_c8 + 4);
                local_230 = local_224;
                uStack_c8 = uStack_c8 & 0xffffff0000000000;
                local_228 = 0;
                local_224[0] = 0;
                local_238 = 0;
                local_240 = (void *)0x0;
                local_248 = 0;
                local_250 = (void *)0x0;
                    /* try { // try from 011f9554 to 011f955b has its CatchHandler @ 011f9f30 */
                FUN_0122c3b8(&local_100);
                    /* try { // try from 011f955c to 011f9563 has its CatchHandler @ 011f9f28 */
                FUN_0122c3b8(&local_290);
                local_2c0 = (char *)0x0;
                uStack_b8 = CONCAT44(uStack_b8._4_4_,3);
                local_c0 = "%{}";
                uStack_2b8 = (ulong)uStack_2b8._4_4_ << 0x20;
                local_70 = (char *)0x0;
                uStack_68 = (ulong)uStack_68._4_4_ << 0x20;
                uStack_78 = uStack_b8;
                local_80 = "%{}";
                    /* try { // try from 011f9594 to 011f95f7 has its CatchHandler @ 011fa120 */
                FUN_0117da1c(&local_2c0,&local_70,&local_c0,&local_80);
                lVar13 = local_220[0] + 0x40;
                uStack_88 = uStack_2b8;
                local_90 = local_2c0;
                FUN_0117db64(lVar13,&local_90);
                uStack_98 = CONCAT44(uStack_98._4_4_,0x21);
                local_a0 = "Cannot validate certificate chain";
                lStack_a8 = uStack_68;
                local_b0 = local_70;
                FUN_0117d7a0(lVar13,&local_a0,&local_b0);
                FUN_0117dc58(lVar13,&local_c0);
                local_70 = "%{}";
                uStack_78 = CONCAT44(uStack_78._4_4_,0x3d);
                local_80 = "A certificate issuer name and issuer subject name don\'t match";
                local_2c0 = "Reason";
                uStack_68._0_4_ = 3;
                uStack_2b8._0_4_ = 6;
                    /* try { // try from 011f962c to 011f963f has its CatchHandler @ 011f9f24 */
                uVar4 = FUN_008e22fc(local_220,&local_2c0,&local_70,&local_80);
                    /* try { // try from 011f9644 to 011f9663 has its CatchHandler @ 011fa018 */
                FUN_011f6eb0(puVar14,&local_100);
                FUN_0122cb4c(&local_90,&local_100,2,0);
                local_70 = "%{}";
                uStack_2b8._0_4_ = 0x17;
                local_2c0 = "Subject Certificate XML";
                uStack_68._0_4_ = 3;
                    /* try { // try from 011f9684 to 011f9697 has its CatchHandler @ 011f9f1c */
                uVar4 = FUN_00aa5c60(uVar4,&local_2c0,&local_70,&local_90);
                    /* try { // try from 011f969c to 011f96bb has its CatchHandler @ 011fa010 */
                FUN_011f6eb0(lVar15,&local_290);
                FUN_0122cb4c(&local_a0,&local_290,2,0);
                local_70 = "%{}";
                uStack_2b8._0_4_ = 0x16;
                local_2c0 = "Issuer Certificate XML";
                uStack_68._0_4_ = 3;
                    /* try { // try from 011f96dc to 011f96ef has its CatchHandler @ 011f9f18 */
                uVar4 = FUN_00aa5c60(uVar4,&local_2c0,&local_70,&local_a0);
                    /* try { // try from 011f9700 to 011f970b has its CatchHandler @ 011f9f14 */
                puVar6 = (undefined8 *)FUN_00da98c8(&local_240,0x20000010,puVar14);
                local_3f0 = *puVar6;
                local_3e8 = *(undefined4 *)(puVar6 + 1);
                local_400 = &DAT_002ad897;
                local_3f8 = 1;
                    /* try { // try from 011f9730 to 011f977b has its CatchHandler @ 011fa00c */
                uVar7 = FUN_0104d574(&local_d0,&local_3f0,0x46,&local_400,0);
                local_70 = "%{}";
                uStack_2b8._0_4_ = 0x13;
                local_2c0 = "Subject Certificate";
                uStack_68._0_4_ = 3;
                uVar4 = FUN_008ad3f0(uVar4,&local_2c0,&local_70,uVar7);
                    /* try { // try from 011f9784 to 011f978f has its CatchHandler @ 011f9f10 */
                puVar6 = (undefined8 *)FUN_00da98c8(&local_250,0x20000010,lVar15);
                local_410 = *puVar6;
                local_408 = *(undefined4 *)(puVar6 + 1);
                local_420 = &DAT_002ad897;
                local_418 = 1;
                    /* try { // try from 011f97ac to 011f97f7 has its CatchHandler @ 011fa008 */
                uVar7 = FUN_0104d574(&local_230,&local_410,0x46,&local_420,0);
                local_70 = "%{}";
                uStack_2b8 = CONCAT44(uStack_2b8._4_4_,0x12);
                local_2c0 = "Issuer Certificate";
                uStack_68 = CONCAT44(uStack_68._4_4_,3);
                FUN_008ad3f0(uVar4,&local_2c0,&local_70,uVar7);
                FUN_0121c4d4(&local_a0);
                FUN_0121c4d4(&local_90);
                FUN_0122c6f4(&local_290);
                FUN_0122c6f4(&local_100);
                uVar2 = local_248._4_4_;
                sVar10 = (size_t)(int)local_248._4_4_;
                local_248 = (ulong)local_248._4_4_ << 0x20;
                if (uVar2 != 0) {
                  memset(local_250,0,sVar10);
                }
                if (local_250 != (void *)0x0) {
                  operator_delete__(local_250);
                }
                uVar2 = local_238._4_4_;
                sVar10 = (size_t)(int)local_238._4_4_;
                local_238 = (ulong)local_238._4_4_ << 0x20;
                if (uVar2 != 0) {
                  memset(local_240,0,sVar10);
                }
                if (local_240 != (void *)0x0) {
                  operator_delete__(local_240);
                }
                FUN_0121c4d4(&local_230);
                FUN_0121c4d4(&local_d0);
              }
              goto LAB_011f7774;
            }
            if (iVar17 == 0) {
              return 0;
            }
            if (((*puVar14 < 2) || (*(char *)((long)puVar14 + 0x18b) != '\0')) ||
               (pcVar16 = (char *)((long)puVar14 + 0x17fU & 0xfffffffffffffffc), *pcVar16 == '\0'))
            {
              local_100 = (char *)((long)&uStack_f8 + 4);
              uStack_f8 = 0;
                    /* try { // try from 011f8284 to 011f82af has its CatchHandler @ 011fa19c */
              uVar4 = FUN_0108f990(0);
              FUN_01092c1c(local_220,
                           "/builds/master/acrobits/ali/src/ali_public_key_cryptography_x509.cpp",
                           0x9c000000044,&local_100,0,uVar4);
              FUN_0121c4d4(&local_100);
              if (local_220[0] == 0) goto LAB_011f7e0c;
              local_70 = (char *)((long)&uStack_68 + 4);
              uStack_68 = uStack_68 & 0xffffff0000000000;
              local_80 = (char *)0x0;
              uStack_78 = 0;
                    /* try { // try from 011f82d8 to 011f82df has its CatchHandler @ 011fa0f8 */
              FUN_0122c3b8(&local_100);
              local_428 = 0x21;
              local_430 = "Cannot validate certificate chain";
                    /* try { // try from 011f82f4 to 011f82ff has its CatchHandler @ 011fa0f4 */
              uVar4 = FUN_008b4804(local_220,&local_430);
              local_90 = 
              "An issuer certificate uses unsupported version or is not intended for signing other certificates"
              ;
              uStack_88 = CONCAT44(uStack_88._4_4_,0x60);
              local_290 = "Reason";
              uStack_288._0_4_ = 6;
              local_2c0 = "%{}";
              uStack_2b8._0_4_ = 3;
                    /* try { // try from 011f833c to 011f834b has its CatchHandler @ 011fa0f0 */
              uVar4 = FUN_008e22fc(uVar4,&local_290,&local_2c0,&local_90);
              local_2c0 = "%{}";
              uStack_2b8._0_4_ = 3;
              uStack_288._0_4_ = 7;
              local_290 = "Version";
                    /* try { // try from 011f8368 to 011f8377 has its CatchHandler @ 011fa0ec */
              uVar4 = FUN_009d2cd4(uVar4,&local_290,&local_2c0,puVar14);
              if (*(char *)((long)puVar14 + 0x18b) == '\0') {
                if (*(char *)((long)puVar14 + 0x17fU & 0xfffffffffffffffc) == '\0') {
                  uVar11 = 2;
                  local_a0 = "No";
                }
                else {
                  uVar11 = 3;
                  local_a0 = "Yes";
                }
              }
              else {
                uVar11 = 4;
                local_a0 = "Null";
              }
              uStack_98 = CONCAT44(uStack_98._4_4_,uVar11);
              local_2c0 = "%{}";
              local_290 = "Basic Constraints CA";
              uStack_288._0_4_ = 0x14;
              uStack_2b8._0_4_ = 3;
                    /* try { // try from 011f9bd8 to 011f9be7 has its CatchHandler @ 011fa0e8 */
              uVar4 = FUN_008e22fc(uVar4,&local_290,&local_2c0,&local_a0);
                    /* try { // try from 011f9bec to 011f9c0b has its CatchHandler @ 011fa178 */
              FUN_011f6eb0(puVar14,&local_100);
              FUN_0122cb4c(&local_b0,&local_100,2,0);
              local_2c0 = "%{}";
              uStack_288._0_4_ = 0xf;
              local_290 = "Certificate XML";
              uStack_2b8._0_4_ = 3;
                    /* try { // try from 011f9c2c to 011f9c3f has its CatchHandler @ 011fa0e4 */
              uVar4 = FUN_00aa5c60(uVar4,&local_290,&local_2c0,&local_b0);
                    /* try { // try from 011f9c50 to 011f9c5b has its CatchHandler @ 011fa0e0 */
              puVar6 = (undefined8 *)FUN_00da98c8(&local_80,0x20000010,puVar14);
              local_440 = *puVar6;
              local_438 = *(undefined4 *)(puVar6 + 1);
              local_450 = &DAT_002ad897;
              local_448 = 1;
                    /* try { // try from 011f9c80 to 011f9ccb has its CatchHandler @ 011fa168 */
              uVar7 = FUN_0104d574(&local_70,&local_440,0x46,&local_450,0);
              local_2c0 = "%{}";
              uStack_288 = CONCAT44(uStack_288._4_4_,0xb);
              local_290 = "Certificate";
              uStack_2b8 = CONCAT44(uStack_2b8._4_4_,3);
              FUN_008ad3f0(uVar4,&local_290,&local_2c0,uVar7);
              FUN_0121c4d4(&local_b0);
              FUN_0122c6f4(&local_100);
              FUN_00655e28(&local_80);
              ppcVar8 = &local_70;
              goto LAB_011f7e08;
            }
            uVar9 = FUN_011f12b0(puVar14 + 0x1a,puVar14 + 0xe);
            if ((uVar9 & 1) == 0) {
              if ((int)uVar5 == 0) {
                FUN_008b48bc(local_220,
                             "/builds/master/acrobits/ali/src/ali_public_key_cryptography_x509.cpp",
                             0x9e600000044);
                if (local_220[0] != 0) {
                  local_458 = 0x21;
                  local_460 = "Cannot validate certificate chain";
                    /* try { // try from 011f9a78 to 011f9a83 has its CatchHandler @ 011f9eb0 */
                  uVar4 = FUN_008b4804(local_220,&local_460);
                  uStack_2b8 = CONCAT44(uStack_2b8._4_4_,0x34);
                  local_2c0 = "The certificate chain violates chain size constraint";
                  local_100 = "Reason";
                  uStack_f8 = CONCAT44(uStack_f8._4_4_,6);
                  local_290 = "%{}";
                  uStack_288 = CONCAT44(uStack_288._4_4_,3);
                    /* try { // try from 011f9ac0 to 011f9acf has its CatchHandler @ 011f9eac */
                  FUN_008e22fc(uVar4,&local_100,&local_290,&local_2c0);
                }
                goto LAB_011f7774;
              }
              uVar5 = (ulong)((int)uVar5 - 1);
            }
            if (*(char *)((long)puVar14 + 0x18b) == '\0') {
              uVar2 = *(uint *)(pcVar16 + 4);
              if ((uint)uVar5 <= uVar2) {
                uVar2 = (uint)uVar5;
              }
              uVar5 = (ulong)uVar2;
            }
            if ((*(char *)((long)puVar14 + 0x13b) == '\0') &&
               (uVar9 = (long)puVar14 + 0x133U & 0xfffffffffffffffc,
               (*(byte *)(uVar9 + 3) >> 2 & 1) == 0)) {
              FUN_008b48bc(local_220,
                           "/builds/master/acrobits/ali/src/ali_public_key_cryptography_x509.cpp",
                           0xa0900000044);
              if (local_220[0] == 0) goto LAB_011f7e0c;
              local_80 = (char *)((long)&uStack_78 + 4);
              uStack_78 = uStack_78 & 0xffffff0000000000;
              local_90 = (char *)0x0;
              uStack_88 = 0;
                    /* try { // try from 011f9b0c to 011f9b13 has its CatchHandler @ 011f9ea4 */
              FUN_0122c3b8(&local_100);
                    /* try { // try from 011f9b14 to 011f9b1b has its CatchHandler @ 011f9e9c */
              FUN_0122c3b8(&local_290);
              local_468 = 0x21;
              local_470 = "Cannot validate certificate chain";
                    /* try { // try from 011f9b30 to 011f9b3b has its CatchHandler @ 011f9e94 */
              uVar4 = FUN_008b4804(local_220,&local_470);
              local_a0 = "An issuer certificate is not intended for signing other certificates";
              uStack_98 = CONCAT44(uStack_98._4_4_,0x44);
              local_2c0 = "Reason";
              uStack_2b8 = CONCAT44(uStack_2b8._4_4_,6);
              local_70 = "%{}";
              uStack_68 = CONCAT44(uStack_68._4_4_,3);
                    /* try { // try from 011f9b78 to 011f9b87 has its CatchHandler @ 011f9e8c */
              uVar4 = FUN_008e22fc(uVar4,&local_2c0,&local_70,&local_a0);
              cVar1 = *(char *)((long)puVar14 + 0x13b);
              if (cVar1 == '\0') {
                    /* try { // try from 011f9cec to 011f9d0b has its CatchHandler @ 011f9e78 */
                uVar7 = FUN_011fa5d8(uVar9,&local_100);
                FUN_0122cb4c(&local_c0,uVar7,2,0);
                local_b0 = "";
                if (local_c0 != (char *)0x0) {
                  local_b0 = local_c0;
                }
                uVar11 = (undefined4)uStack_b8;
              }
              else {
                local_b0 = "Null";
                uVar11 = 4;
              }
              lStack_a8 = CONCAT44(lStack_a8._4_4_,uVar11);
              local_70 = "%{}";
              local_2c0 = "Key Usage";
              uStack_2b8._0_4_ = 9;
              uStack_68._0_4_ = 3;
                    /* try { // try from 011f9d4c to 011f9d5f has its CatchHandler @ 011f9e88 */
              uVar4 = FUN_008bcf9c(uVar4,&local_2c0,&local_70,&local_b0);
                    /* try { // try from 011f9d64 to 011f9d83 has its CatchHandler @ 011f9ec4 */
              FUN_011f6eb0(puVar14,&local_290);
              FUN_0122cb4c(&local_d0,&local_290,2,0);
              local_70 = "%{}";
              uStack_2b8._0_4_ = 0xf;
              local_2c0 = "Certificate XML";
              uStack_68._0_4_ = 3;
                    /* try { // try from 011f9da4 to 011f9db7 has its CatchHandler @ 011f9e84 */
              uVar4 = FUN_00aa5c60(uVar4,&local_2c0,&local_70,&local_d0);
                    /* try { // try from 011f9dc8 to 011f9dd3 has its CatchHandler @ 011f9e80 */
              puVar6 = (undefined8 *)FUN_00da98c8(&local_90,0x20000010,puVar14);
              local_480 = *puVar6;
              local_478 = *(undefined4 *)(puVar6 + 1);
              local_490 = &DAT_002ad897;
              local_488 = 1;
                    /* try { // try from 011f9df8 to 011f9e43 has its CatchHandler @ 011f9eb4 */
              uVar7 = FUN_0104d574(&local_80,&local_480,0x46,&local_490,0);
              local_70 = "%{}";
              uStack_2b8 = CONCAT44(uStack_2b8._4_4_,0xb);
              local_2c0 = "Certificate";
              uStack_68 = CONCAT44(uStack_68._4_4_,3);
              FUN_008ad3f0(uVar4,&local_2c0,&local_70,uVar7);
              FUN_0121c4d4(&local_d0);
              if (cVar1 == '\0') {
                FUN_0121c4d4(&local_c0);
              }
              FUN_0122c6f4(&local_290);
              FUN_0122c6f4(&local_100);
              FUN_00655e28(&local_90);
              ppcVar8 = &local_80;
              goto LAB_011f7e08;
            }
            uVar9 = FUN_011fa548(puVar14);
            if ((uVar9 & 1) != 0) {
              FUN_008b48bc(local_220,
                           "/builds/master/acrobits/ali/src/ali_public_key_cryptography_x509.cpp",
                           0xa2a00000044);
              if (local_220[0] == 0) goto LAB_011f7a70;
              local_70 = (char *)((long)&uStack_68 + 4);
              uStack_68 = uStack_68 & 0xffffff0000000000;
              local_80 = (char *)0x0;
              uStack_78 = 0;
                    /* try { // try from 011f98ac to 011f98b3 has its CatchHandler @ 011f9f08 */
              FUN_0122c3b8(&local_100);
              local_498 = 0x21;
              local_4a0 = "Cannot validate certificate chain";
                    /* try { // try from 011f98c8 to 011f98d3 has its CatchHandler @ 011f9f04 */
              uVar4 = FUN_008b4804(local_220,&local_4a0);
              local_90 = "A certificate has unsupported critical extensions";
              uStack_88 = CONCAT44(uStack_88._4_4_,0x31);
              local_290 = "Reason";
              uStack_288._0_4_ = 6;
              local_2c0 = "%{}";
              uStack_2b8._0_4_ = 3;
                    /* try { // try from 011f9910 to 011f991f has its CatchHandler @ 011f9f00 */
              uVar4 = FUN_008e22fc(uVar4,&local_290,&local_2c0,&local_90);
                    /* try { // try from 011f9924 to 011f9943 has its CatchHandler @ 011fa004 */
              FUN_011f6eb0(puVar14,&local_100);
              FUN_0122cb4c(&local_a0,&local_100,2,0);
              local_2c0 = "%{}";
              uStack_288._0_4_ = 0xf;
              local_290 = "Certificate XML";
              uStack_2b8._0_4_ = 3;
                    /* try { // try from 011f9964 to 011f9977 has its CatchHandler @ 011f9efc */
              uVar4 = FUN_00aa5c60(uVar4,&local_290,&local_2c0,&local_a0);
                    /* try { // try from 011f9988 to 011f9993 has its CatchHandler @ 011f9ef8 */
              puVar6 = (undefined8 *)FUN_00da98c8(&local_80,0x20000010,puVar14);
              local_4b0 = *puVar6;
              local_4a8 = *(undefined4 *)(puVar6 + 1);
              local_4c0 = &DAT_002ad897;
              local_4b8 = 1;
                    /* try { // try from 011f99b8 to 011f9a03 has its CatchHandler @ 011f9ff8 */
              uVar7 = FUN_0104d574(&local_70,&local_4b0,0x46,&local_4c0,0);
              local_2c0 = "%{}";
              uStack_288 = CONCAT44(uStack_288._4_4_,0xb);
              local_290 = "Certificate";
              uStack_2b8 = CONCAT44(uStack_2b8._4_4_,3);
              FUN_008ad3f0(uVar4,&local_290,&local_2c0,uVar7);
              FUN_0121c4d4(&local_a0);
              FUN_0122c6f4(&local_100);
              FUN_00655e28(&local_80);
              ppcVar8 = &local_70;
              goto LAB_011f7a6c;
            }
            iVar17 = iVar17 + -1;
            lVar15 = *param_1 + lVar13;
            lVar13 = lVar13 + -8;
            puVar14 = *(uint **)(lVar15 + -0x18);
            lVar15 = *(long *)(lVar15 + -0x10);
            uVar2 = puVar14[0x88];
            if (uVar2 != puVar14[8]) break;
          }
        }
        local_100 = (char *)((long)&uStack_f8 + 4);
        uStack_f8 = 0;
                    /* try { // try from 011f8030 to 011f805b has its CatchHandler @ 011fa218 */
        uVar4 = FUN_0108f990(0);
        FUN_01092c1c(local_220,
                     "/builds/master/acrobits/ali/src/ali_public_key_cryptography_x509.cpp",
                     0x87200000044,&local_100,0,uVar4);
        FUN_0121c4d4(&local_100);
        if (local_220[0] != 0) {
          local_c0 = (char *)((long)&uStack_b8 + 4);
          uStack_b8 = uStack_b8 & 0xffffff0000000000;
          local_d0 = (undefined *)0x0;
          uStack_c8 = 0;
                    /* try { // try from 011f8084 to 011f808b has its CatchHandler @ 011fa1ec */
          FUN_0122c3b8(&local_100);
          local_290 = (char *)0x0;
          lStack_a8 = CONCAT44(lStack_a8._4_4_,3);
          local_b0 = "%{}";
          uStack_288 = uStack_288 & 0xffffffff00000000;
          local_2c0 = (char *)0x0;
          uStack_2b8 = uStack_2b8 & 0xffffffff00000000;
          uStack_68 = lStack_a8;
          local_70 = "%{}";
                    /* try { // try from 011f80bc to 011f811f has its CatchHandler @ 011fa21c */
          FUN_0117da1c(&local_290,&local_2c0,&local_b0,&local_70);
          lVar13 = local_220[0] + 0x40;
          uStack_78 = uStack_288;
          local_80 = local_290;
          FUN_0117db64(lVar13,&local_80);
          uStack_88 = CONCAT44(uStack_88._4_4_,0x21);
          local_90 = "Cannot validate certificate chain";
          uStack_98 = uStack_2b8;
          local_a0 = local_2c0;
          FUN_0117d7a0(lVar13,&local_90,&local_a0);
          FUN_0117dc58(lVar13,&local_b0);
          local_2c0 = "%{}";
          uStack_68 = CONCAT44(uStack_68._4_4_,0x39);
          local_70 = "A certificate signature algorithm identifiers don\'t match";
          local_290 = "Reason";
          uStack_2b8._0_4_ = 3;
          uStack_288._0_4_ = 6;
                    /* try { // try from 011f8154 to 011f8167 has its CatchHandler @ 011fa1e8 */
          uVar4 = FUN_008e22fc(local_220,&local_290,&local_2c0,&local_70);
                    /* try { // try from 011f816c to 011f818b has its CatchHandler @ 011fa1fc */
          FUN_011f6eb0(puVar14,&local_100);
          FUN_0122cb4c(&local_80,&local_100,2,0);
          local_2c0 = "%{}";
          uStack_288._0_4_ = 0xf;
          local_290 = "Certificate XML";
          uStack_2b8._0_4_ = 3;
                    /* try { // try from 011f81ac to 011f81bf has its CatchHandler @ 011fa1e0 */
          uVar4 = FUN_00aa5c60(uVar4,&local_290,&local_2c0,&local_80);
                    /* try { // try from 011f81d0 to 011f81db has its CatchHandler @ 011fa1d8 */
          puVar6 = (undefined8 *)FUN_00da98c8(&local_d0,0x20000010,puVar14);
          local_150 = *puVar6;
          local_148 = *(undefined4 *)(puVar6 + 1);
          local_160 = &DAT_002ad897;
          local_158 = 1;
                    /* try { // try from 011f8200 to 011f824b has its CatchHandler @ 011fa1f4 */
          uVar7 = FUN_0104d574(&local_c0,&local_150,0x46,&local_160,0);
          local_2c0 = "%{}";
          uStack_288 = CONCAT44(uStack_288._4_4_,0xb);
          local_290 = "Certificate";
          uStack_2b8 = CONCAT44(uStack_2b8._4_4_,3);
          FUN_008ad3f0(uVar4,&local_290,&local_2c0,uVar7);
          goto LAB_011f7dd0;
        }
        goto LAB_011f7e0c;
      }
    }
    local_100 = (char *)((long)&uStack_f8 + 4);
    uStack_f8 = 0;
                    /* try { // try from 011f7800 to 011f782b has its CatchHandler @ 011fa2b8 */
    uVar4 = FUN_0108f990(0);
    FUN_01092c1c(local_220,"/builds/master/acrobits/ali/src/ali_public_key_cryptography_x509.cpp",
                 0x83a00000044,&local_100,0,uVar4);
    FUN_0121c4d4(&local_100);
    if (local_220[0] != 0) {
      local_c0 = (char *)((long)&uStack_b8 + 4);
      uStack_b8 = uStack_b8 & 0xffffff0000000000;
      local_d0 = (undefined *)0x0;
      uStack_c8 = 0;
                    /* try { // try from 011f7854 to 011f785b has its CatchHandler @ 011fa234 */
      FUN_0122c3b8(&local_100);
      local_290 = (char *)0x0;
      lStack_a8 = CONCAT44(lStack_a8._4_4_,3);
      local_b0 = "%{}";
      uStack_288 = uStack_288 & 0xffffffff00000000;
      local_2c0 = (char *)0x0;
      uStack_2b8 = uStack_2b8 & 0xffffffff00000000;
      uStack_68 = lStack_a8;
      local_70 = "%{}";
                    /* try { // try from 011f788c to 011f78ef has its CatchHandler @ 011fa2bc */
      FUN_0117da1c(&local_290,&local_2c0,&local_b0,&local_70);
      lVar13 = local_220[0] + 0x40;
      uStack_78 = uStack_288;
      local_80 = local_290;
      FUN_0117db64(lVar13,&local_80);
      uStack_88 = CONCAT44(uStack_88._4_4_,0x21);
      local_90 = "Cannot validate certificate chain";
      uStack_98 = uStack_2b8;
      local_a0 = local_2c0;
      FUN_0117d7a0(lVar13,&local_90,&local_a0);
      FUN_0117dc58(lVar13,&local_b0);
      local_2c0 = "%{}";
      uStack_68 = CONCAT44(uStack_68._4_4_,0x40);
      local_70 = "The trusted root certificate has unsupported critical extensions";
      local_290 = "Reason";
      uStack_2b8._0_4_ = 3;
      uStack_288._0_4_ = 6;
                    /* try { // try from 011f7924 to 011f7937 has its CatchHandler @ 011fa230 */
      uVar4 = FUN_008e22fc(local_220,&local_290,&local_2c0,&local_70);
                    /* try { // try from 011f794c to 011f7967 has its CatchHandler @ 011fa280 */
      FUN_011f6eb0(*(undefined8 *)(*param_1 + (long)(int)param_1[1] * 8 + -8),&local_100);
      FUN_0122cb4c(&local_80,&local_100,2,0);
      local_2c0 = "%{}";
      uStack_288._0_4_ = 0xf;
      local_290 = "Certificate XML";
      uStack_2b8._0_4_ = 3;
                    /* try { // try from 011f7988 to 011f799b has its CatchHandler @ 011fa228 */
      uVar4 = FUN_00aa5c60(uVar4,&local_290,&local_2c0,&local_80);
                    /* try { // try from 011f79bc to 011f79c3 has its CatchHandler @ 011fa220 */
      puVar6 = (undefined8 *)
               FUN_00da98c8(&local_d0,0x20000010,
                            *(undefined8 *)(*param_1 + (long)(int)param_1[1] * 8 + -8));
      local_130 = *puVar6;
      local_128 = *(undefined4 *)(puVar6 + 1);
      local_140 = &DAT_002ad897;
      local_138 = 1;
                    /* try { // try from 011f79e8 to 011f7a33 has its CatchHandler @ 011fa278 */
      uVar7 = FUN_0104d574(&local_c0,&local_130,0x46,&local_140,0);
      local_2c0 = "%{}";
      uStack_288 = CONCAT44(uStack_288._4_4_,0xb);
      local_290 = "Certificate";
      uStack_2b8 = CONCAT44(uStack_2b8._4_4_,3);
      FUN_008ad3f0(uVar4,&local_290,&local_2c0,uVar7);
      FUN_0121c4d4(&local_80);
      FUN_0122c6f4(&local_100);
      uVar2 = uStack_c8._4_4_;
      sVar10 = (size_t)(int)uStack_c8._4_4_;
      uStack_c8 = (ulong)uStack_c8._4_4_ << 0x20;
      if (uVar2 != 0) {
        memset(local_d0,0,sVar10);
      }
      if (local_d0 != (undefined *)0x0) {
        operator_delete__(local_d0);
      }
      ppcVar8 = &local_c0;
LAB_011f7a6c:
      FUN_0121c4d4(ppcVar8);
    }
LAB_011f7a70:
    FUN_0109275c(local_220);
    uVar4 = 4;
  }
  return uVar4;
}

