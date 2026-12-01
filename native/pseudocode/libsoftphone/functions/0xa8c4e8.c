// rea decompile_all
// name: FUN_00a8c4e8
// address: 0xa8c4e8
// body: available
// range: 0xa8c4e8-0xa8d39f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa8d360 to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xa8d374 to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xa8d388 to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xa8d39c to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00a8c4e8(long *param_1)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  long *plVar5;
  undefined8 uVar6;
  ulong uVar7;
  long *plVar8;
  size_t sVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined8 *puVar14;
  long lVar15;
  long *plVar16;
  long *plVar17;
  undefined8 *puVar18;
  undefined1 auVar19 [16];
  long *local_448;
  long *local_440;
  void *local_438;
  undefined4 local_430;
  int iStack_42c;
  undefined7 uStack_428;
  char local_421;
  int local_420 [2];
  long *local_418;
  long *plStack_410;
  long local_408;
  undefined4 local_400;
  undefined8 *local_3f8;
  int local_3f0;
  char *local_3e8;
  undefined4 local_3e0;
  long *local_3d8;
  undefined4 local_3d0;
  char *local_3c8;
  undefined4 local_3c0;
  long *local_3b8;
  undefined8 local_3b0;
  undefined8 uStack_3a8;
  long *local_3a0;
  undefined1 auStack_398 [8];
  undefined1 local_390 [7];
  char cStack_389;
  undefined4 local_388;
  undefined1 auStack_380 [23];
  char local_369;
  long *local_360;
  undefined1 auStack_358 [8];
  long *local_350;
  undefined8 uStack_348;
  undefined8 local_340;
  undefined7 local_338;
  undefined1 uStack_331;
  undefined1 auStack_330 [7];
  char local_329;
  long *local_328;
  char local_319;
  undefined4 local_318 [2];
  undefined8 local_310;
  undefined8 local_300;
  undefined8 local_2f8;
  char *local_2f0;
  undefined4 local_2e8;
  char *local_2e0;
  undefined4 local_2d8;
  undefined1 local_2d0 [16];
  undefined1 auStack_2c0 [16];
  void *local_2b0;
  undefined8 local_2a8;
  undefined1 auStack_2a0 [16];
  void *local_290;
  undefined8 local_288;
  long *local_280;
  undefined1 local_278 [8];
  undefined1 local_270;
  undefined1 auStack_1d0 [112];
  undefined1 auStack_160 [40];
  long *local_138;
  undefined4 local_f8 [4];
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined1 local_c8;
  long *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined8 uStack_a8;
  long *local_a0;
  long *local_98;
  undefined7 local_90;
  char cStack_89;
  undefined4 local_88;
  
  plVar1 = param_1 + 0x239;
  plVar5 = (long *)FUN_00a877d0(plVar1);
  if (plVar5 != (long *)0x0) {
    puVar18 = (undefined8 *)((ulong)&local_350 | 4);
    do {
      iVar3 = (int)param_1[0x23a];
      iVar10 = 0;
      lVar15 = param_1[0x239];
      if (iVar3 != 0) {
        puVar14 = (undefined8 *)(lVar15 + 0x18);
        lVar13 = (long)iVar3 << 5;
        do {
          if ((long *)*puVar14 == plVar5) goto LAB_00a8c668;
          iVar10 = iVar10 + 1;
          lVar13 = lVar13 + -0x20;
          puVar14 = puVar14 + 4;
        } while (lVar13 != 0);
        iVar10 = iVar3;
      }
LAB_00a8c668:
      lVar11 = (long)iVar10;
      puVar14 = (undefined8 *)(lVar15 + lVar11 * 0x20);
      plVar17 = puVar14 + 1;
      lVar13 = FUN_0096f890(*puVar14,*plVar17);
      if (lVar13 == 0) {
        plVar16 = (long *)*puVar14;
        local_278 = (undefined1  [8])*plVar17;
        if (plVar16 == (long *)0x0) {
          local_280 = (long *)0x0;
        }
        else {
          iVar10 = *(int *)((long)plVar16 + 0xa4) + 2;
          *(int *)((long)plVar16 + 0xa4) = iVar10;
          local_280 = plVar16;
          if ((int)plVar16[0x14] - 1U < 2) {
                    /* try { // try from 00a8c8c0 to 00a8c8c7 has its CatchHandler @ 00a8d590 */
            FUN_0096ea60(plVar16);
            iVar10 = *(int *)((long)plVar16 + 0xa4);
          }
          *(int *)((long)plVar16 + 0xa4) = iVar10 + -1;
          if (iVar10 + -1 == 0 || iVar10 < 1) {
            (**(code **)(*plVar16 + 8))(plVar16);
          }
        }
        local_270 = 0;
                    /* try { // try from 00a8cc98 to 00a8cca3 has its CatchHandler @ 00a8d6b4 */
        FUN_00a85ac4(param_1,&local_280,*(undefined4 *)(lVar15 + lVar11 * 0x20 + 0x10));
        plVar17 = local_280;
        if (local_280 != (long *)0x0) {
          if ((int)local_280[0x14] - 1U < 2) {
                    /* try { // try from 00a8ccbc to 00a8ccc3 has its CatchHandler @ 00a8d58c */
            FUN_0096ea60(local_280);
          }
          iVar10 = *(int *)((long)plVar17 + 0xa4);
          iVar3 = iVar10 + -1;
          *(int *)((long)plVar17 + 0xa4) = iVar3;
          if (iVar3 == 0 || iVar10 < 1) {
            (**(code **)(*plVar17 + 8))(plVar17);
          }
        }
        FUN_00a87cfc(plVar1,plVar5);
      }
      else {
        local_278 = (undefined1  [8])0x0;
        local_b8 = 0;
        uStack_a8 = 0x18;
        local_b0 = "x-uploader-response-code";
                    /* try { // try from 00a8c6b8 to 00a8c6c3 has its CatchHandler @ 00a8d72c */
        local_280 = (long *)(local_278 + 4);
        local_c0 = (long *)(local_278 + 4);
        FUN_00970088(lVar13,&local_b0,&local_c0);
        FUN_0121c4d4(&local_280);
        FUN_009b3da8(&local_280);
                    /* try { // try from 00a8c6d4 to 00a8c6db has its CatchHandler @ 00a8d6e0 */
        FUN_009b3f14(local_f8);
        local_c8 = 0;
        local_f8[0] = 5;
                    /* try { // try from 00a8c6e8 to 00a8c70f has its CatchHandler @ 00a8d740 */
        FUN_0121cbc8(auStack_e8,param_1 + 0x1d4,0,0x7fffffff);
        FUN_0121cbc8(auStack_d8,param_1 + 0x1d6,0,0x7fffffff);
        auStack_398 = (undefined1  [8])0xb;
        local_3a0 = (long *)0x2b3e14;
                    /* try { // try from 00a8c724 to 00a8c733 has its CatchHandler @ 00a8d724 */
        FUN_0096fb6c(&local_350,lVar13,&local_3a0);
        if (local_329 != '\0') {
                    /* try { // try from 00a8d350 to 00a8d363 has its CatchHandler @ 00a8d6d8 */
                    /* WARNING: Subroutine does not return */
          FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0x9c0000002e);
        }
                    /* try { // try from 00a8c73c to 00a8c74f has its CatchHandler @ 00a8d6f4 */
        FUN_0121c350(auStack_2c0,&local_350,0,0x7fffffff);
                    /* try { // try from 00a8c750 to 00a8c75b has its CatchHandler @ 00a8d6fc */
        FUN_0078413c(&local_2b0,&local_340);
                    /* try { // try from 00a8c75c to 00a8c767 has its CatchHandler @ 00a8d704 */
        FUN_00c710e4(auStack_2a0,auStack_2c0);
        if ((int)local_2a8 != 0) {
          iVar10 = (int)local_2a8 + -1;
          local_2a8 = CONCAT44(local_2a8._4_4_,iVar10);
          FUN_0121c4d4((void *)((long)local_2b0 + (long)iVar10 * 0x10));
          for (; iVar10 != 0; iVar10 = iVar10 + -1) {
            lVar12 = (long)(int)local_2a8;
            local_2a8._4_4_ = (int)((ulong)local_2a8 >> 0x20);
            local_2a8 = CONCAT44(local_2a8._4_4_,(int)(lVar12 + -1));
            FUN_0121c4d4((void *)((long)local_2b0 + (lVar12 + -1) * 0x10));
          }
        }
        if (local_2a8._4_4_ != 0) {
          memset(local_2b0,0,(long)local_2a8._4_4_ << 4);
        }
        if (local_2b0 != (void *)0x0) {
          operator_delete__(local_2b0);
        }
        local_2a8 = 0x3fffffff7fffffff;
        local_2b0 = (void *)0xffffffffffffffff;
        FUN_0121c4d4(auStack_2c0);
        if (local_329 == '\0') {
          FUN_006c5e58(&local_340);
          FUN_0121c4d4(&local_350);
        }
                    /* try { // try from 00a8c810 to 00a8c83f has its CatchHandler @ 00a8d748 */
        auVar19 = (**(code **)(**(long **)(DAT_014693a0 + 0x750) + 0x38))
                            (*(long **)(DAT_014693a0 + 0x750),auStack_2a0);
        if (auVar19._0_4_ == 0) {
                    /* try { // try from 00a8c8ec to 00a8c8f7 has its CatchHandler @ 00a8d640 */
          local_2d0 = auVar19;
          FUN_00970a7c(&local_350,lVar13);
          if (local_340._7_1_ == '\0') {
            FUN_0121c4d4(&local_350);
            local_3c8 = "Content-Type";
            local_3c0 = 0xc;
                    /* try { // try from 00a8cd04 to 00a8cd0f has its CatchHandler @ 00a8d584 */
            FUN_0096fe4c(&local_350,lVar13);
            if (local_319 != '\0') {
                    /* try { // try from 00a8d378 to 00a8d38b has its CatchHandler @ 00a8d574 */
                    /* WARNING: Subroutine does not return */
              FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0x8e0000002e);
            }
            auStack_398 = (undefined1  [8])0x0;
                    /* try { // try from 00a8cd20 to 00a8cd2b has its CatchHandler @ 00a8d564 */
            local_3a0 = (long *)(auStack_398 + 4);
            FUN_0109fde4(&local_350,&local_3a0);
            local_3d8 = (long *)&DAT_002bc31a;
            if (local_3a0 != (long *)0x0) {
              local_3d8 = local_3a0;
            }
            local_3d0 = auStack_398._0_4_;
                    /* try { // try from 00a8cd4c to 00a8cd5b has its CatchHandler @ 00a8d560 */
            FUN_009b3934(auStack_1d0,&local_3c8,&local_3d8);
            FUN_0121c4d4(&local_3a0);
            if (local_319 == '\0') {
              FUN_006a769c(auStack_330);
              FUN_0121c4d4(&local_340);
              FUN_0121c4d4(&local_350);
            }
            local_3e8 = "Content-Length";
            local_3e0 = 0xe;
                    /* try { // try from 00a8cd98 to 00a8cda3 has its CatchHandler @ 00a8d55c */
            uVar6 = FUN_010817e0(local_2d0);
            *puVar18 = 0;
            puVar18[1] = 0;
            *(undefined8 *)((long)puVar18 + 0xe) = 0;
            local_350 = (long *)CONCAT44(local_350._4_4_,1);
                    /* try { // try from 00a8cdb4 to 00a8cdbb has its CatchHandler @ 00a8d558 */
            FUN_0104fa58(&local_350,uVar6);
            local_3f0 = (int)local_350 + -1;
                    /* try { // try from 00a8cdcc to 00a8cddb has its CatchHandler @ 00a8d554 */
            local_3f8 = puVar18;
            FUN_009b3934(auStack_1d0,&local_3e8,&local_3f8);
            plVar16 = (long *)*puVar14;
            if (plVar16 == (long *)0x0) {
              local_400 = *(undefined4 *)(puVar14 + 2);
              local_408 = *plVar17;
              local_98 = (long *)0x0;
              local_90 = (undefined7)local_408;
              cStack_89 = (char)((ulong)local_408 >> 0x38);
            }
            else {
              iVar10 = *(int *)((long)plVar16 + 0xa4);
              *(int *)((long)plVar16 + 0xa4) = iVar10 + 1;
              local_408 = *plVar17;
              local_400 = *(undefined4 *)(puVar14 + 2);
              local_90 = (undefined7)local_408;
              cStack_89 = (char)((ulong)local_408 >> 0x38);
              *(int *)((long)plVar16 + 0xa4) = iVar10 + 3;
              local_98 = plVar16;
            }
            local_328 = (long *)0x0;
            auStack_330 = (undefined1  [7])0x0;
            uStack_331 = 0;
            local_338 = 0;
            local_340 = (long *)0x0;
            uStack_348 = 0;
            local_350 = (long *)0x0;
            cStack_389 = cStack_89;
                    /* try { // try from 00a8ce90 to 00a8ce97 has its CatchHandler @ 00a8d534 */
            local_418 = param_1;
            plStack_410 = plVar16;
            local_3a0 = param_1;
            auStack_398 = (undefined1  [8])plVar16;
            local_a0 = param_1;
            local_388 = local_400;
            local_88 = local_400;
            local_328 = (long *)FUN_00a9105c(&local_3a0);
            if (plVar16 != (long *)0x0) {
              if ((int)plVar16[0x14] - 1U < 2) {
                    /* try { // try from 00a8ceb0 to 00a8ceb7 has its CatchHandler @ 00a8d3fc */
                FUN_0096ea60(plVar16);
              }
              iVar10 = *(int *)((long)plVar16 + 0xa4);
              iVar3 = iVar10 + -1;
              *(int *)((long)plVar16 + 0xa4) = iVar3;
              if (iVar3 == 0 || iVar10 < 1) {
                (**(code **)(*plVar16 + 8))(plVar16);
              }
              if ((int)plVar16[0x14] - 1U < 2) {
                    /* try { // try from 00a8cee8 to 00a8ceef has its CatchHandler @ 00a8d3f8 */
                FUN_0096ea60(plVar16);
              }
              iVar10 = *(int *)((long)plVar16 + 0xa4);
              iVar3 = iVar10 + -1;
              *(int *)((long)plVar16 + 0xa4) = iVar3;
              if (iVar3 == 0 || iVar10 < 1) {
                (**(code **)(*plVar16 + 8))(plVar16);
              }
            }
            if (local_138 == local_328) {
              if (local_138 != (long *)0x0) {
                    /* try { // try from 00a8cf68 to 00a8cf6f has its CatchHandler @ 00a8d3f0 */
                (**(code **)(*local_138 + 0x18))(local_138,&local_350);
                goto LAB_00a8cf70;
              }
            }
            else {
              if (local_138 != (long *)0x0) {
                    /* try { // try from 00a8cf2c to 00a8cf53 has its CatchHandler @ 00a8d520 */
                (**(code **)(*local_138 + 0x18))(local_138,auStack_160);
                local_138 = (long *)0x0;
              }
              if (local_328 != (long *)0x0) {
                local_138 = (long *)(**(code **)(*local_328 + 0x10))(local_328,auStack_160);
LAB_00a8cf70:
                local_328 = (long *)0x0;
              }
            }
            if (plVar16 != (long *)0x0) {
              if ((int)plVar16[0x14] - 1U < 2) {
                    /* try { // try from 00a8cf88 to 00a8cf8f has its CatchHandler @ 00a8d3f4 */
                FUN_0096ea60(plVar16);
              }
              iVar10 = *(int *)((long)plVar16 + 0xa4);
              iVar3 = iVar10 + -1;
              *(int *)((long)plVar16 + 0xa4) = iVar3;
              if (iVar3 == 0 || iVar10 < 1) {
                (**(code **)(*plVar16 + 8))(plVar16);
              }
            }
                    /* try { // try from 00a8cfb0 to 00a8cfbb has its CatchHandler @ 00a8d748 */
            FUN_010ebf80(plVar5,&local_280);
                    /* try { // try from 00a8cfd4 to 00a8cfe3 has its CatchHandler @ 00a8d530 */
            (**(code **)(**(long **)(DAT_014693a0 + 0x750) + 0x28))
                      (local_420,*(long **)(DAT_014693a0 + 0x750),auStack_2a0,0);
            iVar10 = local_420[0];
            if (local_420[0] < 0) {
              uVar7 = 0;
            }
            else {
                    /* try { // try from 00a8cfec to 00a8cff3 has its CatchHandler @ 00a8d510 */
              plVar16 = operator_new(0x18);
              *(int *)(plVar16 + 2) = iVar10;
              *plVar16 = (long)&PTR_LAB_013bbf70;
              plVar16[1] = (long)&PTR_LAB_013bbfc0;
              local_420[0] = -1;
                    /* try { // try from 00a8d01c to 00a8d023 has its CatchHandler @ 00a8d500 */
              plVar8 = operator_new(0x30);
              *plVar8 = (long)&PTR_LAB_013d5040;
              FUN_01084e10(plVar8 + 1);
              plVar8[3] = 0;
              plVar8[4] = 0;
              lVar12 = *plVar16;
              plVar8[2] = (long)plVar16;
                    /* try { // try from 00a8d054 to 00a8d05b has its CatchHandler @ 00a8d4d8 */
              lVar12 = (**(code **)(lVar12 + 0x18))(plVar16,0);
              plVar8[3] = lVar12;
              plVar8[4] = lVar12;
              plVar8[5] = (long)(plVar16 + 1);
              *plVar8 = (long)&PTR_LAB_013d5558;
                    /* try { // try from 00a8d074 to 00a8d07f has its CatchHandler @ 00a8d4c8 */
              local_360 = plVar8;
              FUN_009704b8(&local_3a0,lVar13);
              plVar16 = local_360;
              if (cStack_389 == '\0') {
                uVar2 = (uint)auStack_398._0_4_ >> 3 | auStack_398._0_4_ << 0x1d;
                if (2 < uVar2 - 2) {
                  if (uVar2 != 0) {
                    local_438 = (void *)0x0;
                    local_430 = 0;
                    iStack_42c = 0;
                    uStack_428 = 0;
                    local_421 = '\x01';
                    /* try { // try from 00a8d2d8 to 00a8d2e3 has its CatchHandler @ 00a8d3a0 */
                    FUN_009703cc(lVar13,&local_438);
                    if (local_421 == '\0') {
                      local_430 = 0;
                      if (iStack_42c != 0) {
                        memset(local_438,0,(long)iStack_42c);
                      }
                      if (local_438 != (void *)0x0) {
                        operator_delete__(local_438);
                      }
                      local_430 = 0x7fffffff;
                      iStack_42c = 0x3fffffff;
                      local_438 = (void *)0xffffffffffffffff;
                      local_421 = '\x01';
                    }
                  }
                  goto LAB_00a8d08c;
                }
                    /* try { // try from 00a8d200 to 00a8d207 has its CatchHandler @ 00a8d3e8 */
                plVar8 = operator_new(0x10);
                *plVar8 = (long)&PTR_LAB_013d5590;
                plVar8[1] = (long)plVar16;
                    /* try { // try from 00a8d218 to 00a8d21f has its CatchHandler @ 00a8d3d8 */
                plVar16 = operator_new(0x148);
                *plVar16 = (long)&PTR_FUN_013d55c8;
                local_350 = local_3a0;
                uStack_348 = CONCAT44(uStack_348._4_4_,auStack_398._0_4_);
                    /* try { // try from 00a8d248 to 00a8d253 has its CatchHandler @ 00a8d3b0 */
                local_a0 = plVar8;
                FUN_0107dc68(plVar16 + 1,&local_a0,&local_350);
                if (local_a0 != (long *)0x0) {
                  (**(code **)(*local_a0 + 8))();
                }
              }
              else {
LAB_00a8d08c:
                plVar8 = local_360;
                    /* try { // try from 00a8d090 to 00a8d097 has its CatchHandler @ 00a8d400 */
                plVar16 = operator_new(0x10);
                *plVar16 = (long)&PTR_LAB_013d5590;
                plVar16[1] = (long)plVar8;
              }
                    /* try { // try from 00a8d0a8 to 00a8d0b3 has its CatchHandler @ 00a8d494 */
              FUN_00970a7c(&local_a0,lVar13);
              if (cStack_89 != '\0') {
                    /* try { // try from 00a8d38c to 00a8d39f has its CatchHandler @ 00a8d478 */
                    /* WARNING: Subroutine does not return */
                FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0x9c0000002e);
              }
              local_350 = (long *)0x0;
              uStack_348 = 0;
              local_340 = plVar16;
                    /* try { // try from 00a8d0cc to 00a8d0d3 has its CatchHandler @ 00a8d444 */
              uVar6 = (**(code **)(*plVar16 + 0x20))(plVar16);
              local_338 = (undefined7)uVar6;
              uStack_331 = (undefined1)((ulong)uVar6 >> 0x38);
                    /* try { // try from 00a8d0dc to 00a8d0ff has its CatchHandler @ 00a8d434 */
              local_448 = plVar5;
              FUN_00a8de08(&local_440,param_1,&LAB_00a8df68,0,&local_448,puVar14,&local_360);
              local_2f8 = 0;
              local_300 = 0;
                    /* try { // try from 00a8d108 to 00a8d11f has its CatchHandler @ 00a8d408 */
              uVar7 = FUN_00a8dd1c(plVar5,&local_a0,&local_350,&local_440,&local_300);
              uVar7 = uVar7 & 0xffffffff;
              FUN_009673c4(&local_300);
              if (local_440 != (long *)0x0) {
                (**(code **)(*local_440 + 8))();
              }
              local_440 = (long *)0xffffffffffffffff;
              if (local_340 != (long *)0x0) {
                (**(code **)(*local_340 + 8))();
              }
              uVar2 = uStack_348._4_4_;
              sVar9 = (size_t)(int)uStack_348._4_4_;
              uStack_348 = (ulong)uStack_348._4_4_ << 0x20;
              local_340 = (long *)0xffffffffffffffff;
              if (uVar2 != 0) {
                memset(local_350,0,sVar9);
              }
              if (local_350 != (long *)0x0) {
                operator_delete__(local_350);
              }
              if (cStack_89 == '\0') {
                FUN_0121c4d4(&local_a0);
              }
              if (cStack_389 == '\0') {
                auStack_398._4_4_ = SUB84((ulong)auStack_398 >> 0x20,0);
                uVar4 = auStack_398._4_4_;
                sVar9 = (size_t)(int)auStack_398._4_4_;
                auStack_398 = (undefined1  [8])((ulong)(uint)auStack_398._4_4_ << 0x20);
                if (uVar4 != 0) {
                  memset(local_3a0,0,sVar9);
                }
                if (local_3a0 != (long *)0x0) {
                  operator_delete__(local_3a0);
                }
                auStack_398 = (undefined1  [8])0x3fffffff7fffffff;
                local_3a0 = (long *)0xffffffffffffffff;
              }
              if (local_360 != (long *)0x0) {
                (**(code **)(*local_360 + 8))();
              }
            }
                    /* try { // try from 00a8d1b8 to 00a8d1bf has its CatchHandler @ 00a8d588 */
            FUN_012339fc(local_420[0]);
            auVar19 = local_2d0;
          }
          else {
            local_2e0 = "Content-Type";
            local_2d8 = 0xc;
            local_2f0 = "application/json";
            local_2e8 = 0x10;
                    /* try { // try from 00a8c92c to 00a8c93b has its CatchHandler @ 00a8d5d0 */
            FUN_009b3934(auStack_1d0,&local_2e0,&local_2f0);
                    /* try { // try from 00a8c93c to 00a8c947 has its CatchHandler @ 00a8d748 */
            FUN_010ebf80(plVar5,&local_280);
                    /* try { // try from 00a8c948 to 00a8c953 has its CatchHandler @ 00a8d5cc */
            FUN_0096fe4c(&local_3a0,lVar13);
            if (local_369 != '\0') {
                    /* try { // try from 00a8d364 to 00a8d377 has its CatchHandler @ 00a8d5bc */
                    /* WARNING: Subroutine does not return */
              FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0x8e0000002e);
            }
            auStack_358 = (undefined1  [8])0x0;
                    /* try { // try from 00a8c964 to 00a8c96f has its CatchHandler @ 00a8d5a4 */
            local_360 = (long *)(auStack_358 + 4);
            FUN_0109fde4(&local_3a0,&local_360);
            local_a0 = (long *)0x2b0441;
            local_98._0_4_ = 0xb;
                    /* try { // try from 00a8c984 to 00a8c98f has its CatchHandler @ 00a8d594 */
            FUN_0121c414(&local_350,&local_a0);
            local_340 = (long *)CONCAT44(local_340._4_4_,1);
            local_338 = SUB87(auStack_330 + 4,0);
            uStack_331 = (undefined1)((ulong)(auStack_330 + 4) >> 0x38);
            auStack_330 = (undefined1  [7])0x0;
            local_329 = '\0';
            FUN_0121cd54(&local_338,&local_360,0,0x7fffffff);
                    /* try { // try from 00a8c9b0 to 00a8c9db has its CatchHandler @ 00a8d670 */
            uVar6 = FUN_010817e0(local_2d0);
            local_a0 = (long *)0x2a230e;
            local_98 = (long *)CONCAT44(local_98._4_4_,0xd);
            FUN_0121c414(&local_328,&local_a0);
            local_2f8 = 0;
            local_300 = 0;
            local_318[0] = 5;
                    /* try { // try from 00a8c9f0 to 00a8ca13 has its CatchHandler @ 00a8d64c */
            local_310 = uVar6;
            FUN_00949094(&local_300,&local_350,&local_340);
            FUN_00949094(&local_300,&local_328,local_318);
                    /* try { // try from 00a8ca14 to 00a8ca2b has its CatchHandler @ 00a8d648 */
            FUN_01096c14(local_318);
            FUN_0121c4d4(&local_328);
            FUN_01096c14(&local_340);
            FUN_0121c4d4(&local_350);
            FUN_0121c4d4(&local_360);
            if (local_369 == '\0') {
              FUN_006a769c(auStack_380);
              FUN_0121c4d4(local_390);
              FUN_0121c4d4(&local_3a0);
            }
            local_3b0 = 0;
            uStack_3a8 = 0;
                    /* try { // try from 00a8ca60 to 00a8ca6f has its CatchHandler @ 00a8d628 */
            FUN_010992a8(&local_3a0,&local_300,&local_3b0);
            local_a0 = (long *)&DAT_002bc31a;
            if (local_3a0 != (long *)0x0) {
              local_a0 = local_3a0;
            }
            local_98 = (long *)CONCAT44(local_98._4_4_,auStack_398._0_4_);
                    /* try { // try from 00a8ca90 to 00a8ca9b has its CatchHandler @ 00a8d610 */
            FUN_00a90fac(&local_350,&local_a0);
            local_340 = (long *)0x0;
            local_338 = 0;
            uStack_331 = 0;
                    /* try { // try from 00a8caa8 to 00a8cac7 has its CatchHandler @ 00a8d600 */
            local_360 = plVar5;
            FUN_00a8d858(&local_3b8,param_1,&LAB_00a8d9a0,0,&local_360,puVar14);
            local_a0 = (long *)0x0;
            local_98 = (long *)0x0;
                    /* try { // try from 00a8cacc to 00a8cae3 has its CatchHandler @ 00a8d5d4 */
            uVar7 = FUN_00a8d76c(plVar5,param_1 + 0x1cc,&local_350,&local_3b8,&local_a0);
            FUN_009673c4(&local_a0);
            if (local_3b8 != (long *)0x0) {
              (**(code **)(*local_3b8 + 8))();
            }
            local_3b8 = (long *)0xffffffffffffffff;
            if (local_340 != (long *)0x0) {
              (**(code **)(*local_340 + 8))();
            }
            uVar2 = uStack_348._4_4_;
            sVar9 = (size_t)(int)uStack_348._4_4_;
            uStack_348 = (ulong)uStack_348._4_4_ << 0x20;
            local_340 = (long *)0xffffffffffffffff;
            if (uVar2 != 0) {
              memset(local_350,0,sVar9);
            }
            if (local_350 != (long *)0x0) {
              operator_delete__(local_350);
            }
            uStack_348 = 0x3fffffff7fffffff;
            local_350 = (long *)0xffffffffffffffff;
            FUN_0121c4d4(local_390);
            FUN_0121c4d4(&local_3a0);
            FUN_006772d4(&local_300);
            auVar19 = local_2d0;
          }
          if ((uVar7 & 1) == 0) goto LAB_00a8c824;
          local_2d0 = auVar19;
          if (*(int *)(lVar13 + 0x30) != 1) {
            *(undefined4 *)(lVar13 + 0x30) = 1;
                    /* try { // try from 00a8d1d8 to 00a8d1df has its CatchHandler @ 00a8d748 */
            FUN_0096fb30(lVar13);
          }
        }
        else {
LAB_00a8c824:
          local_2d0 = auVar19;
          if (*(int *)(lVar13 + 0x30) != 6) {
            *(undefined4 *)(lVar13 + 0x30) = 6;
            FUN_0096fb30(lVar13);
          }
          plVar16 = (long *)*puVar14;
          uStack_348 = *plVar17;
          if (plVar16 == (long *)0x0) {
            local_350 = (long *)0x0;
          }
          else {
            iVar10 = *(int *)((long)plVar16 + 0xa4) + 2;
            *(int *)((long)plVar16 + 0xa4) = iVar10;
            local_350 = plVar16;
            if ((int)plVar16[0x14] - 1U < 2) {
                    /* try { // try from 00a8c868 to 00a8c86f has its CatchHandler @ 00a8d63c */
              FUN_0096ea60(plVar16);
              iVar10 = *(int *)((long)plVar16 + 0xa4);
            }
            *(int *)((long)plVar16 + 0xa4) = iVar10 + -1;
            if (iVar10 + -1 == 0 || iVar10 < 1) {
              (**(code **)(*plVar16 + 8))(plVar16);
            }
          }
          local_340 = (long *)((ulong)local_340 & 0xffffffffffffff00);
                    /* try { // try from 00a8cb90 to 00a8cb9b has its CatchHandler @ 00a8d6c8 */
          FUN_00a85ac4(param_1,&local_350,*(undefined4 *)(lVar15 + lVar11 * 0x20 + 0x10));
          plVar17 = local_350;
          if (local_350 != (long *)0x0) {
            if ((int)local_350[0x14] - 1U < 2) {
                    /* try { // try from 00a8cbb4 to 00a8cbbb has its CatchHandler @ 00a8d638 */
              FUN_0096ea60(local_350);
            }
            iVar10 = *(int *)((long)plVar17 + 0xa4);
            iVar3 = iVar10 + -1;
            *(int *)((long)plVar17 + 0xa4) = iVar3;
            if (iVar3 == 0 || iVar10 < 1) {
              (**(code **)(*plVar17 + 8))(plVar17);
            }
          }
                    /* try { // try from 00a8cbdc to 00a8cbe7 has its CatchHandler @ 00a8d748 */
          FUN_00a87cfc(plVar1,plVar5);
        }
        if ((int)local_288 != 0) {
          iVar10 = (int)local_288 + -1;
          local_288 = CONCAT44(local_288._4_4_,iVar10);
          FUN_0121c4d4((void *)((long)local_290 + (long)iVar10 * 0x10));
          for (; iVar10 != 0; iVar10 = iVar10 + -1) {
            lVar15 = (long)(int)local_288;
            local_288._4_4_ = (int)((ulong)local_288 >> 0x20);
            local_288 = CONCAT44(local_288._4_4_,(int)(lVar15 + -1));
            FUN_0121c4d4((void *)((long)local_290 + (lVar15 + -1) * 0x10));
          }
        }
        if (local_288._4_4_ != 0) {
          memset(local_290,0,(long)local_288._4_4_ << 4);
        }
        if (local_290 != (void *)0x0) {
          operator_delete__(local_290);
        }
        local_288 = 0x3fffffff7fffffff;
        local_290 = (void *)0xffffffffffffffff;
        FUN_0121c4d4(auStack_2a0);
        FUN_0121c4d4(auStack_d8);
        FUN_0121c4d4(auStack_e8);
        FUN_009b3aa8(&local_280);
      }
      plVar5 = (long *)FUN_00a877d0(plVar1);
    } while (plVar5 != (long *)0x0);
  }
  return;
}

