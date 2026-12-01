// rea decompile_all
// name: FUN_00a889bc
// address: 0xa889bc
// body: available
// range: 0xa889bc-0xa89937 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa898f8 to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xa8990c to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xa89920 to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xa89934 to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00a889bc(long *param_1)

{
  long *plVar1;
  long *plVar2;
  uint uVar3;
  bool bVar4;
  undefined1 uVar5;
  long lVar6;
  undefined4 uVar7;
  bool bVar8;
  long *plVar9;
  ulong uVar10;
  long *plVar11;
  size_t sVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  int iVar16;
  short *psVar17;
  int iVar18;
  long lVar19;
  undefined8 *puVar20;
  short *psVar21;
  ulong *puVar22;
  long *plVar23;
  long lVar24;
  long *local_3b0;
  long *local_3a8;
  long *plStack_3a0;
  ulong local_398;
  undefined4 local_390;
  void *local_388;
  undefined4 local_380;
  int iStack_37c;
  undefined7 uStack_378;
  char local_371;
  long *local_370;
  undefined1 auStack_368 [15];
  char local_359;
  undefined4 local_358;
  undefined1 auStack_350 [16];
  long *local_340;
  undefined4 local_338;
  undefined *local_330;
  undefined4 local_328;
  undefined *local_320;
  undefined4 local_318;
  long *local_310;
  undefined1 local_308 [8];
  long *local_300;
  ulong uStack_2f8;
  undefined8 local_2f0;
  int local_2e8;
  int iStack_2e4;
  undefined7 uStack_2e0;
  char local_2d9;
  long *local_2d8;
  char local_2c9;
  long *local_2c8;
  undefined1 local_2c0 [8];
  long *local_2b8;
  undefined4 local_2b0;
  undefined1 *local_2a8;
  int local_2a0;
  undefined1 local_29c [4];
  void *local_298;
  int local_290;
  int local_28c;
  char local_281;
  long *local_280;
  ulong uStack_278;
  undefined1 local_270;
  undefined1 auStack_130 [40];
  long *local_108;
  undefined4 local_f8 [4];
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [24];
  long *local_c0;
  undefined1 local_b8 [8];
  undefined8 local_b0;
  undefined4 local_a8;
  long *local_a0;
  undefined1 auStack_98 [8];
  long *local_90;
  undefined8 local_88;
  
  local_b0 = CONCAT17(local_b0._7_1_,
                      CONCAT25(local_b0._5_2_,CONCAT14(local_b0._4_1_,(undefined4)local_b0)));
  plVar2 = param_1 + 0x239;
  plVar9 = (long *)FUN_00a877d0(plVar2);
  if (plVar9 != (long *)0x0) {
    plVar1 = (long *)(local_308 + 4);
    do {
      iVar16 = (int)param_1[0x23a];
      lVar24 = param_1[0x239];
      if (iVar16 == 0) {
        iVar13 = 0;
      }
      else {
        iVar13 = 0;
        lVar19 = (long)iVar16 << 5;
        puVar20 = (undefined8 *)(lVar24 + 0x18);
        do {
          if ((long *)*puVar20 == plVar9) goto LAB_00a88b44;
          iVar13 = iVar13 + 1;
          lVar19 = lVar19 + -0x20;
          puVar20 = puVar20 + 4;
        } while (lVar19 != 0);
        iVar13 = iVar16;
      }
LAB_00a88b44:
      lVar14 = (long)iVar13;
      puVar20 = (undefined8 *)(lVar24 + lVar14 * 0x20);
      puVar22 = puVar20 + 1;
      lVar19 = FUN_0096f890(*puVar20,*puVar22);
      if (lVar19 == 0) {
        plVar23 = (long *)*puVar20;
        uStack_278 = *puVar22;
        if (plVar23 == (long *)0x0) {
          local_280 = (long *)0x0;
        }
        else {
          iVar16 = *(int *)((long)plVar23 + 0xa4) + 2;
          *(int *)((long)plVar23 + 0xa4) = iVar16;
          local_280 = plVar23;
          if ((int)plVar23[0x14] - 1U < 2) {
                    /* try { // try from 00a88bec to 00a88bf3 has its CatchHandler @ 00a8999c */
            FUN_0096ea60(plVar23);
            iVar16 = *(int *)((long)plVar23 + 0xa4);
          }
          *(int *)((long)plVar23 + 0xa4) = iVar16 + -1;
          if (iVar16 + -1 == 0 || iVar16 < 1) {
            (**(code **)(*plVar23 + 8))(plVar23);
          }
        }
        local_270 = 0;
                    /* try { // try from 00a89368 to 00a89373 has its CatchHandler @ 00a89ad4 */
        FUN_00a8559c(param_1,&local_280,*(undefined4 *)(lVar24 + lVar14 * 0x20 + 0x10));
        plVar23 = local_280;
        if (local_280 != (long *)0x0) {
          if ((int)local_280[0x14] - 1U < 2) {
                    /* try { // try from 00a8938c to 00a89393 has its CatchHandler @ 00a89998 */
            FUN_0096ea60(local_280);
          }
          iVar16 = *(int *)((long)plVar23 + 0xa4);
          iVar13 = iVar16 + -1;
          *(int *)((long)plVar23 + 0xa4) = iVar13;
          if (iVar13 == 0 || iVar16 < 1) {
            (**(code **)(*plVar23 + 8))(plVar23);
          }
        }
        FUN_00a87cfc(plVar2,plVar9);
      }
      else {
        FUN_009b3da8(&local_280);
                    /* try { // try from 00a88b74 to 00a88b7b has its CatchHandler @ 00a89b00 */
        FUN_009b3f14(local_f8);
        local_f8[0] = 5;
        uStack_2f8 = 0xb;
        local_300 = (long *)0x2b3e14;
                    /* try { // try from 00a88b94 to 00a88ba3 has its CatchHandler @ 00a89b14 */
        FUN_0096fb6c(&local_2a8,lVar19,&local_300);
        bVar4 = local_281 != '\0' || local_2a0 == 0 && local_290 == 0;
        iVar16 = -1;
        do {
          if (bVar4) {
                    /* try { // try from 00a88c3c to 00a88c43 has its CatchHandler @ 00a89bc0 */
            FUN_00c6d4bc(&local_300);
            if (local_281 == '\0') {
              FUN_0121cd54(&local_2a8,&local_300,0,0x7fffffff);
              FUN_0072ec74(&local_298,&local_2f0);
              if (local_2e8 != 0) {
                iVar13 = local_2e8 + -1;
                local_2e8 = iVar13;
                FUN_0121c4d4((void *)((long)local_2f0 + (long)iVar13 * 0x10));
                uVar5 = local_b0._7_1_;
                for (; iVar13 != 0; iVar13 = iVar13 + -1) {
                  local_b0 = CONCAT17(uVar5,(undefined7)local_b0);
                  lVar15 = (long)local_2e8;
                  local_2e8 = (int)(lVar15 + -1);
                  FUN_0121c4d4((void *)((long)local_2f0 + (lVar15 + -1) * 0x10));
                  uVar5 = local_b0._7_1_;
                }
              }
              if (iStack_2e4 != 0) {
                memset(local_2f0,0,(long)iStack_2e4 << 4);
              }
              if (local_2f0 != (void *)0x0) {
                operator_delete__(local_2f0);
              }
            }
            else {
              local_2a0 = 0;
              local_29c[0] = 0;
              local_2a8 = local_29c;
              FUN_0121c688(&local_2a8,&local_300);
              local_298 = local_2f0;
              local_290 = local_2e8;
              local_28c = iStack_2e4;
              local_281 = '\0';
            }
            local_2e8 = 0x7fffffff;
            iStack_2e4 = 0x3fffffff;
            local_2f0 = (void *)0xffffffffffffffff;
            FUN_0121c4d4(&local_300);
                    /* try { // try from 00a88d24 to 00a88d2b has its CatchHandler @ 00a89c38 */
            FUN_00b20108(&local_2b8);
            local_2c0 = (undefined1  [8])0x0;
                    /* try { // try from 00a88d34 to 00a88d3f has its CatchHandler @ 00a89be8 */
            local_2c8 = (long *)(local_2c0 + 4);
            FUN_0096fe4c(&local_300,lVar19);
            if (local_2c9 == '\0') {
                    /* try { // try from 00a88d48 to 00a88d53 has its CatchHandler @ 00a89c3c */
              FUN_00b719d4(&local_2c8,&local_300);
            }
            if (local_2c0._0_4_ == 0) {
                    /* try { // try from 00a88d5c to 00a88d67 has its CatchHandler @ 00a89b78 */
              FUN_00970144(&local_c0,lVar19);
              if (local_b0._7_1_ == '\0') {
                local_308 = (undefined1  [8])0x0;
                local_370 = (long *)&DAT_002bc31a;
                if (local_c0 != (long *)0x0) {
                  local_370 = local_c0;
                }
                auStack_368._0_4_ = local_b8._0_4_;
                    /* try { // try from 00a88d94 to 00a88d9f has its CatchHandler @ 00a89b5c */
                local_310 = plVar1;
                FUN_01237adc(&local_310,&local_370);
                auStack_98 = (undefined1  [8])0x0;
                local_370 = (long *)&DAT_002bc31a;
                if (local_310 != (long *)0x0) {
                  local_370 = local_310;
                }
                local_90 = (void *)0x0;
                local_88 = 0;
                auStack_368._0_4_ = local_308._0_4_;
                    /* try { // try from 00a88dc8 to 00a88dd3 has its CatchHandler @ 00a89b28 */
                local_a0 = (long *)(auStack_98 + 4);
                FUN_0108146c(&local_a0,&local_370);
                FUN_0121c4d4(&local_310);
                iVar13 = *(int *)((long)local_90 + (long)(int)local_88 * 0x10 + -8);
                psVar21 = *(short **)((long)local_90 + (long)(int)local_88 * 0x10 + -0x10);
                if (iVar13 == 2) {
                  psVar17 = (short *)&DAT_002bc31a;
                  if (psVar21 != (short *)0x0) {
                    psVar17 = psVar21;
                  }
                  if (*psVar17 != 0x2e2e) goto LAB_00a88e34;
                  iVar18 = 2;
                }
                else {
                  if (iVar13 == 1) {
                    psVar17 = (short *)&DAT_002bc31a;
                    if (psVar21 != (short *)0x0) {
                      psVar17 = psVar21;
                    }
                    if ((char)*psVar17 == '.') {
                      iVar18 = 1;
                      goto LAB_00a88e80;
                    }
                  }
LAB_00a88e34:
                  psVar17 = (short *)&DAT_002bc31a;
                  if (psVar21 != (short *)0x0) {
                    psVar17 = psVar21;
                  }
                  lVar15 = 0;
                  do {
                    if ((long)iVar13 + -1 + lVar15 == -1) {
                      iVar18 = iVar13;
                      goto LAB_00a88e80;
                    }
                    lVar6 = lVar15 + (long)iVar13 + -1;
                    lVar15 = lVar15 + -1;
                  } while (*(char *)((long)psVar17 + lVar6) != '.');
                  iVar18 = iVar13 + (int)lVar15;
                }
LAB_00a88e80:
                if (iVar18 != iVar13) {
                  iVar18 = iVar18 + 1;
                }
                local_370 = (long *)((long)psVar17 + (long)iVar18);
                auStack_368._0_4_ = iVar13 - iVar18;
                local_308 = (undefined1  [8])0x0;
                    /* try { // try from 00a88ea0 to 00a88eab has its CatchHandler @ 00a89b40 */
                local_310 = plVar1;
                FUN_01237b54(&local_310,&local_370);
                FUN_0121cd54(&local_2c8,&local_310,0,0x7fffffff);
                FUN_0121c4d4(&local_310);
                if ((int)local_88 != 0) {
                  iVar13 = (int)local_88 + -1;
                  local_88 = CONCAT44(local_88._4_4_,iVar13);
                  FUN_0121c4d4((void *)((long)local_90 + (long)iVar13 * 0x10));
                  uVar5 = local_b0._7_1_;
                  for (; iVar13 != 0; iVar13 = iVar13 + -1) {
                    local_b0 = CONCAT17(uVar5,(undefined7)local_b0);
                    lVar15 = (long)(int)local_88;
                    local_88._4_4_ = (int)((ulong)local_88 >> 0x20);
                    local_88 = CONCAT44(local_88._4_4_,(int)(lVar15 + -1));
                    FUN_0121c4d4((void *)((long)local_90 + (lVar15 + -1) * 0x10));
                    uVar5 = local_b0._7_1_;
                  }
                }
                if (local_88._4_4_ != 0) {
                  memset(local_90,0,(long)local_88._4_4_ << 4);
                }
                if (local_90 != (void *)0x0) {
                  operator_delete__(local_90);
                }
                local_88 = 0x3fffffff7fffffff;
                local_90 = (long *)0xffffffffffffffff;
                FUN_0121c4d4(&local_a0);
                if (local_b0._7_1_ != '\0') goto LAB_00a88f48;
                FUN_0121c4d4(&local_c0);
              }
              else {
LAB_00a88f48:
              }
              if (local_2c0._0_4_ != 0) goto LAB_00a88f50;
            }
            else {
LAB_00a88f50:
              local_a0 = (long *)&DAT_00271aca;
              auStack_98._0_4_ = 1;
                    /* try { // try from 00a88f64 to 00a88f6f has its CatchHandler @ 00a89ba8 */
              FUN_0121d03c(&local_2b8,&local_a0);
              local_b8 = (undefined1  [8])0x0;
              local_a0 = (long *)&DAT_002bc31a;
              if (local_2c8 != (long *)0x0) {
                local_a0 = local_2c8;
              }
              auStack_98._0_4_ = local_2c0._0_4_;
                    /* try { // try from 00a88f8c to 00a88f97 has its CatchHandler @ 00a89b9c */
              local_c0 = (long *)(local_b8 + 4);
              FUN_01237adc(&local_c0,&local_a0);
              local_a0 = (long *)&DAT_002bc31a;
              if (local_c0 != (long *)0x0) {
                local_a0 = local_c0;
              }
              auStack_98._0_4_ = local_b8._0_4_;
                    /* try { // try from 00a88fb0 to 00a88fbb has its CatchHandler @ 00a89b98 */
              FUN_0121d03c(&local_2b8,&local_a0);
              FUN_0121c4d4(&local_c0);
            }
            local_320 = &DAT_002c9997;
            local_318 = 1;
            local_330 = &DAT_0027ef45;
            local_328 = 2;
                    /* try { // try from 00a88fec to 00a88ffb has its CatchHandler @ 00a89c00 */
            FUN_0121d7a4(&local_2b8,&local_320,&local_330);
            local_340 = (long *)&DAT_002bc31a;
            if (local_2b8 != (long *)0x0) {
              local_340 = local_2b8;
            }
            local_338 = local_2b0;
            if (local_281 != '\0') {
                    /* try { // try from 00a898fc to 00a8990f has its CatchHandler @ 00a89be0 */
                    /* WARNING: Subroutine does not return */
              FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0x9c0000002e);
            }
                    /* try { // try from 00a8901c to 00a89027 has its CatchHandler @ 00a89c3c */
            FUN_00963450(&local_2a8,&local_340);
            local_b0 = local_b0 & 0xffffff0000000000;
            local_c0 = (long *)CONCAT44(local_c0._4_4_,0xc00);
            local_b8 = (undefined1  [8])((long)&local_b0 + 4);
            if (local_281 != '\0') {
                    /* try { // try from 00a89910 to 00a89923 has its CatchHandler @ 00a89bc4 */
                    /* WARNING: Subroutine does not return */
              FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0x8e0000002e);
            }
            local_308 = (undefined1  [8])0x0;
                    /* try { // try from 00a89058 to 00a89063 has its CatchHandler @ 00a89c08 */
            local_310 = plVar1;
            FUN_010816cc(&local_2a8,&local_310,local_290);
            local_a0 = (long *)&DAT_002bc31a;
            if (local_310 != (long *)0x0) {
              local_a0 = local_310;
            }
            auStack_98._0_4_ = local_308._0_4_;
            auStack_368._0_8_ = 0;
                    /* try { // try from 00a89084 to 00a8908f has its CatchHandler @ 00a89bf0 */
            local_370 = (long *)(auStack_368 + 4);
            FUN_01237b54(&local_370,&local_a0);
            FUN_0121cd54(local_b8,&local_370,0,0x7fffffff);
            FUN_0121c4d4(&local_370);
            FUN_0121c4d4(&local_310);
            local_358 = local_c0._0_4_;
                    /* try { // try from 00a890bc to 00a890cf has its CatchHandler @ 00a89bd8 */
            FUN_0121c350(auStack_350,local_b8,0,0x7fffffff);
            auStack_368._0_8_ = 0xb;
            local_370 = (long *)0x2b3e14;
            local_a0 = (long *)CONCAT44(local_a0._4_4_,local_358);
                    /* try { // try from 00a890e8 to 00a890fb has its CatchHandler @ 00a89bcc */
            FUN_0121c350(auStack_98,auStack_350,0,0x7fffffff);
                    /* try { // try from 00a890fc to 00a8910b has its CatchHandler @ 00a89bb0 */
            FUN_0096fcbc(lVar19,&local_370,&local_a0);
            FUN_0121c4d4(auStack_98);
            if (*(char *)(lVar19 + 0x43) == '\0') {
              *(undefined1 *)(lVar19 + 0x43) = 1;
            }
            FUN_0121c4d4(auStack_350);
            FUN_0121c4d4(local_b8);
            if (local_2c9 == '\0') {
              FUN_006a769c(&uStack_2e0);
              FUN_0121c4d4(&local_2f0);
              FUN_0121c4d4(&local_300);
            }
            FUN_0121c4d4(&local_2c8);
            FUN_0121c4d4(&local_2b8);
          }
          auStack_98 = (undefined1  [8])0xb;
          local_a0 = (long *)0x2b3e14;
                    /* try { // try from 00a89174 to 00a89183 has its CatchHandler @ 00a89c6c */
          FUN_0096fb6c(&local_300,lVar19,&local_a0);
          if (local_2d9 != '\0') {
                    /* try { // try from 00a898e8 to 00a898fb has its CatchHandler @ 00a89c44 */
                    /* WARNING: Subroutine does not return */
            FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0xa30000002e);
          }
          local_b8 = (undefined1  [8])0x0;
                    /* try { // try from 00a89198 to 00a891a3 has its CatchHandler @ 00a89c54 */
          local_c0 = (long *)(local_b8 + 4);
          FUN_010816cc(&local_300,&local_c0,local_2e8);
          local_a0 = (long *)&DAT_002bc31a;
          if (local_c0 != (long *)0x0) {
            local_a0 = local_c0;
          }
          auStack_98._0_4_ = local_b8._0_4_;
                    /* try { // try from 00a891bc to 00a891cf has its CatchHandler @ 00a89c4c */
          FUN_01233ffc(&local_370,&local_a0,0xb,0);
          FUN_0121c4d4(&local_c0);
          iVar13 = (int)local_370;
          uVar10 = 0xffffffff;
          bVar8 = iVar16 != (int)local_370;
          local_370 = (long *)CONCAT44(local_370._4_4_,0xffffffff);
          if (bVar8) {
                    /* try { // try from 00a891ec to 00a891f3 has its CatchHandler @ 00a89b80 */
            FUN_012339fc(iVar16);
            uVar10 = (ulong)local_370 & 0xffffffff;
          }
                    /* try { // try from 00a891f8 to 00a891fb has its CatchHandler @ 00a89c50 */
          FUN_012339fc(uVar10);
          if (local_2d9 == '\0') {
            FUN_006c5e58(&local_2f0);
            FUN_0121c4d4(&local_300);
          }
          if (-1 < iVar13) {
                    /* try { // try from 00a8923c to 00a89243 has its CatchHandler @ 00a89a8c */
            plVar23 = operator_new(0x18);
            *(int *)(plVar23 + 2) = iVar13;
            *plVar23 = (long)&PTR_FUN_013d1c80;
            plVar23[1] = (long)&PTR_LAB_013d1cd0;
                    /* try { // try from 00a89260 to 00a89267 has its CatchHandler @ 00a89a40 */
            plVar11 = operator_new(0x30);
            *plVar11 = (long)&PTR_LAB_013d5040;
            FUN_01084e10(plVar11 + 1);
            plVar11[3] = 0;
            plVar11[4] = 0;
            lVar15 = *plVar23;
            plVar11[2] = (long)plVar23;
                    /* try { // try from 00a89298 to 00a8929f has its CatchHandler @ 00a89a00 */
            lVar15 = (**(code **)(lVar15 + 0x18))(plVar23,0);
            plVar11[3] = lVar15;
            plVar11[4] = lVar15;
            plVar11[5] = (long)(plVar23 + 1);
            *plVar11 = (long)&PTR_LAB_013d52a0;
                    /* try { // try from 00a892b8 to 00a892c3 has its CatchHandler @ 00a899c8 */
            local_2b8 = plVar11;
            FUN_009704b8(&local_370,lVar19);
            plVar23 = local_2b8;
            if (local_359 == '\0') {
              uVar3 = (uint)auStack_368._0_4_ >> 3 | auStack_368._0_4_ << 0x1d;
              if (2 < uVar3 - 2) {
                if (uVar3 != 0) {
                  local_388 = (void *)0x0;
                  local_380 = 0;
                  iStack_37c = 0;
                  uStack_378 = 0;
                  local_371 = '\x01';
                    /* try { // try from 00a89870 to 00a8987b has its CatchHandler @ 00a89938 */
                  FUN_009703cc(lVar19,&local_388);
                  if (local_371 == '\0') {
                    local_380 = 0;
                    if (iStack_37c != 0) {
                      memset(local_388,0,(long)iStack_37c);
                    }
                    if (local_388 != (void *)0x0) {
                      operator_delete__(local_388);
                    }
                    local_380 = 0x7fffffff;
                    iStack_37c = 0x3fffffff;
                    local_388 = (void *)0xffffffffffffffff;
                    local_371 = '\x01';
                  }
                }
                goto LAB_00a892cc;
              }
                    /* try { // try from 00a893e0 to 00a893e7 has its CatchHandler @ 00a89984 */
              plVar11 = operator_new(0x10);
              *plVar11 = (long)&PTR_LAB_013d52d8;
              plVar11[1] = (long)plVar23;
                    /* try { // try from 00a893f8 to 00a893ff has its CatchHandler @ 00a89970 */
              plVar23 = operator_new(0x158);
              *plVar23 = (long)&PTR_LAB_013d5310;
              local_300 = local_370;
              uStack_2f8 = CONCAT44(uStack_2f8._4_4_,auStack_368._0_4_);
                    /* try { // try from 00a89428 to 00a89433 has its CatchHandler @ 00a8994c */
              local_a0 = plVar11;
              FUN_0107dfe0(plVar23 + 1,&local_a0,&local_300);
              if (local_a0 != (long *)0x0) {
                (**(code **)(*local_a0 + 8))();
              }
            }
            else {
LAB_00a892cc:
              plVar11 = local_2b8;
                    /* try { // try from 00a892d0 to 00a892d7 has its CatchHandler @ 00a899a8 */
              plVar23 = operator_new(0x10);
              *plVar23 = (long)&PTR_LAB_013d52d8;
              plVar23[1] = (long)plVar11;
            }
            plVar11 = (long *)*puVar20;
            if (plVar11 == (long *)0x0) {
              local_b0 = *puVar22;
              local_390 = *(undefined4 *)(puVar20 + 2);
              local_b8 = (undefined1  [8])0x0;
            }
            else {
              iVar16 = *(int *)((long)plVar11 + 0xa4);
              *(int *)((long)plVar11 + 0xa4) = iVar16 + 1;
              local_b0 = *puVar22;
              local_390 = *(undefined4 *)(puVar20 + 2);
              *(int *)((long)plVar11 + 0xa4) = iVar16 + 3;
              local_b8 = (undefined1  [8])plVar11;
            }
            local_2d8 = (long *)0x0;
            local_2e8 = 0;
            local_2f0 = (void *)0x0;
            uStack_2f8 = 0;
            local_300 = (long *)0x0;
            uStack_2e0 = 0;
            iStack_2e4 = 0;
            local_90 = (long *)local_b0;
            local_88 = CONCAT44(local_88._4_4_,local_390);
                    /* try { // try from 00a894ac to 00a894b3 has its CatchHandler @ 00a89a54 */
            local_3a8 = param_1;
            plStack_3a0 = plVar11;
            local_c0 = param_1;
            local_a0 = param_1;
            auStack_98 = (undefined1  [8])plVar11;
            local_398 = local_b0;
            local_a8 = local_390;
            local_2d8 = (long *)FUN_00a906ec(&local_a0);
            if (plVar11 != (long *)0x0) {
              if ((int)plVar11[0x14] - 1U < 2) {
                    /* try { // try from 00a894cc to 00a894d3 has its CatchHandler @ 00a89994 */
                FUN_0096ea60(plVar11);
              }
              iVar16 = *(int *)((long)plVar11 + 0xa4);
              iVar13 = iVar16 + -1;
              *(int *)((long)plVar11 + 0xa4) = iVar13;
              if (iVar13 == 0 || iVar16 < 1) {
                (**(code **)(*plVar11 + 8))(plVar11);
              }
              if ((int)plVar11[0x14] - 1U < 2) {
                    /* try { // try from 00a89504 to 00a8950b has its CatchHandler @ 00a89990 */
                FUN_0096ea60(plVar11);
              }
              iVar16 = *(int *)((long)plVar11 + 0xa4);
              iVar13 = iVar16 + -1;
              *(int *)((long)plVar11 + 0xa4) = iVar13;
              if (iVar13 == 0 || iVar16 < 1) {
                (**(code **)(*plVar11 + 8))(plVar11);
              }
            }
            if (local_108 == local_2d8) {
              if (local_108 != (long *)0x0) {
                    /* try { // try from 00a89584 to 00a8958b has its CatchHandler @ 00a89988 */
                (**(code **)(*local_108 + 0x18))(local_108,&local_300);
                goto LAB_00a8958c;
              }
            }
            else {
              if (local_108 != (long *)0x0) {
                    /* try { // try from 00a89548 to 00a8956f has its CatchHandler @ 00a899b4 */
                (**(code **)(*local_108 + 0x18))(local_108,auStack_130);
                local_108 = (long *)0x0;
              }
              if (local_2d8 != (long *)0x0) {
                local_108 = (long *)(**(code **)(*local_2d8 + 0x10))(local_2d8,auStack_130);
LAB_00a8958c:
                local_2d8 = (long *)0x0;
              }
            }
            if (plVar11 != (long *)0x0) {
              if ((int)plVar11[0x14] - 1U < 2) {
                    /* try { // try from 00a895a4 to 00a895ab has its CatchHandler @ 00a8998c */
                FUN_0096ea60(plVar11);
              }
              iVar16 = *(int *)((long)plVar11 + 0xa4);
              iVar13 = iVar16 + -1;
              *(int *)((long)plVar11 + 0xa4) = iVar13;
              if (iVar13 == 0 || iVar16 < 1) {
                (**(code **)(*plVar11 + 8))(plVar11);
              }
            }
                    /* try { // try from 00a895cc to 00a895d7 has its CatchHandler @ 00a899c4 */
            FUN_010ebf80(plVar9,&local_280);
                    /* try { // try from 00a895d8 to 00a895e3 has its CatchHandler @ 00a89a90 */
            FUN_00970a7c(&local_300,lVar19);
            if (local_2f0._7_1_ != '\0') {
                    /* try { // try from 00a89924 to 00a89937 has its CatchHandler @ 00a89a74 */
                    /* WARNING: Subroutine does not return */
              FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0x9c0000002e);
            }
            local_a0 = (long *)0x0;
            auStack_98 = (undefined1  [8])0x0;
                    /* try { // try from 00a895f8 to 00a8961b has its CatchHandler @ 00a89a2c */
            local_2c8 = plVar9;
            local_90 = plVar23;
            FUN_00a89e20(&local_3b0,param_1,&LAB_00a89f80,0,&local_2c8,puVar20,&local_2b8);
            local_c0 = (long *)0x0;
            local_b8 = (undefined1  [8])0x0;
                    /* try { // try from 00a89620 to 00a89637 has its CatchHandler @ 00a899d4 */
            uVar10 = FUN_00a89d34(plVar9,&local_300,&local_a0,&local_3b0,&local_c0);
            FUN_009673c4(&local_c0);
            if (local_3b0 != (long *)0x0) {
              (**(code **)(*local_3b0 + 8))();
            }
            local_3b0 = (long *)0xffffffffffffffff;
            if (local_90 != (long *)0x0) {
              (**(code **)(*local_90 + 8))();
            }
            uVar7 = auStack_98._4_4_;
            sVar12 = (size_t)(int)auStack_98._4_4_;
            auStack_98 = (undefined1  [8])((ulong)(uint)auStack_98._4_4_ << 0x20);
            local_90 = (long *)0xffffffffffffffff;
            if (uVar7 != 0) {
              memset(local_a0,0,sVar12);
            }
            if (local_a0 != (long *)0x0) {
              operator_delete__(local_a0);
            }
            if (local_2f0._7_1_ == '\0') {
              FUN_0121c4d4(&local_300);
            }
            if (local_359 == '\0') {
              auStack_368._4_4_ = SUB84((ulong)auStack_368._0_8_ >> 0x20,0);
              uVar7 = auStack_368._4_4_;
              sVar12 = (size_t)(int)auStack_368._4_4_;
              auStack_368._0_8_ = (ulong)(uint)auStack_368._4_4_ << 0x20;
              if (uVar7 != 0) {
                memset(local_370,0,sVar12);
              }
              if (local_370 != (long *)0x0) {
                operator_delete__(local_370);
              }
              auStack_368._0_8_ = 0x3fffffff7fffffff;
              local_370 = (long *)0xffffffffffffffff;
            }
            if (local_2b8 != (long *)0x0) {
              (**(code **)(*local_2b8 + 8))();
            }
            if ((uVar10 & 1) != 0) {
              iVar13 = -1;
              if (*(int *)(lVar19 + 0x30) != 3) {
                *(undefined4 *)(lVar19 + 0x30) = 3;
                    /* try { // try from 00a896e4 to 00a89717 has its CatchHandler @ 00a89b1c */
                FUN_0096fb30(lVar19);
              }
              goto LAB_00a897e0;
            }
            iVar13 = -1;
            break;
          }
          bVar8 = !bVar4;
          bVar4 = true;
          iVar16 = iVar13;
        } while (bVar8);
        if (*(int *)(lVar19 + 0x30) != 7) {
          *(undefined4 *)(lVar19 + 0x30) = 7;
          FUN_0096fb30(lVar19);
        }
        plVar23 = (long *)*puVar20;
        uStack_2f8 = *puVar22;
        if (plVar23 == (long *)0x0) {
          local_300 = (long *)0x0;
        }
        else {
          iVar16 = *(int *)((long)plVar23 + 0xa4) + 2;
          *(int *)((long)plVar23 + 0xa4) = iVar16;
          local_300 = plVar23;
          if ((int)plVar23[0x14] - 1U < 2) {
                    /* try { // try from 00a89744 to 00a8974b has its CatchHandler @ 00a899a4 */
            FUN_0096ea60(plVar23);
            iVar16 = *(int *)((long)plVar23 + 0xa4);
          }
          *(int *)((long)plVar23 + 0xa4) = iVar16 + -1;
          if (iVar16 + -1 == 0 || iVar16 < 1) {
            (**(code **)(*plVar23 + 8))(plVar23);
          }
        }
        local_2f0 = (void *)((ulong)local_2f0 & 0xffffffffffffff00);
                    /* try { // try from 00a89788 to 00a89793 has its CatchHandler @ 00a89ae8 */
        FUN_00a8559c(param_1,&local_300,*(undefined4 *)(lVar24 + lVar14 * 0x20 + 0x10));
        plVar23 = local_300;
        if (local_300 != (long *)0x0) {
          if ((int)local_300[0x14] - 1U < 2) {
                    /* try { // try from 00a897ac to 00a897b3 has its CatchHandler @ 00a899a0 */
            FUN_0096ea60(local_300);
          }
          iVar16 = *(int *)((long)plVar23 + 0xa4);
          iVar18 = iVar16 + -1;
          *(int *)((long)plVar23 + 0xa4) = iVar18;
          if (iVar18 == 0 || iVar16 < 1) {
            (**(code **)(*plVar23 + 8))(plVar23);
          }
        }
                    /* try { // try from 00a897d4 to 00a897df has its CatchHandler @ 00a89b1c */
        FUN_00a87cfc(plVar2,plVar9);
LAB_00a897e0:
                    /* try { // try from 00a897e0 to 00a897e7 has its CatchHandler @ 00a89afc */
        FUN_012339fc(iVar13);
        if (local_281 == '\0') {
          FUN_006c5e58(&local_298);
          FUN_0121c4d4(&local_2a8);
        }
        FUN_0121c4d4(auStack_d8);
        FUN_0121c4d4(auStack_e8);
        FUN_009b3aa8(&local_280);
      }
      plVar9 = (long *)FUN_00a877d0(plVar2);
    } while (plVar9 != (long *)0x0);
  }
  return;
}

