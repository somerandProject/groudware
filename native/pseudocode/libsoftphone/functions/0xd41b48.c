// rea decompile_all
// name: FUN_00d41b48
// address: 0xd41b48
// body: available
// range: 0xd41b48-0xd426c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd426c4 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d41b48(long *param_1,long *param_2)

{
  long *plVar1;
  uint uVar2;
  undefined4 *puVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  ulong uVar9;
  long *plVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  uint uVar16;
  uint uVar17;
  undefined4 *puVar18;
  long lVar19;
  undefined4 *puVar20;
  long *plVar21;
  uint *puVar22;
  long lVar23;
  long lVar24;
  undefined8 uVar25;
  pthread_mutex_t *local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  long *local_f0;
  undefined4 local_e8;
  undefined *local_c0;
  undefined4 uStack_b8;
  uint uStack_b4;
  char *local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined8 uStack_98;
  char *local_90;
  ulong uStack_88;
  char *local_80;
  undefined8 uStack_78;
  char *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  char *local_60;
  undefined8 uStack_58;
  
  uVar8 = FUN_0108f990(0);
  FUN_01092b54(&local_f0,"/builds/master/acrobits/siplib/src/Rtp.cpp",0xd170000002a,param_1 + 2,0,
               uVar8);
  if (local_f0 != (long *)0x0) {
    uVar16 = *(uint *)(param_1 + 0x131);
    if (uVar16 < 7) {
      local_80 = (&PTR_s_NotInitialized_013e65f0)[(int)uVar16];
      uVar11 = *(undefined4 *)(&DAT_002d8640 + (long)(int)uVar16 * 4);
    }
    else {
      uVar11 = 3;
      local_80 = "!!!";
    }
    uStack_78 = CONCAT44(uStack_78._4_4_,uVar11);
    uStack_68 = 3;
    local_60 = "State";
    uStack_58._0_4_ = 5;
    local_70 = "%{}";
                    /* try { // try from 00d41c08 to 00d41d33 has its CatchHandler @ 00d42750 */
    FUN_008bcf9c(&local_f0,&local_60,&local_70,&local_80);
    plVar21 = local_f0;
    local_c0 = &DAT_0029b1fb;
    local_60 = (char *)0x0;
    uStack_58 = (ulong)uStack_58._4_4_ << 0x20;
    uStack_b8 = 3;
    uStack_78 = CONCAT44(uStack_b4,3);
    local_70 = (char *)0x0;
    uStack_68 = 0;
    local_80 = "%{}";
    FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
    plVar21 = plVar21 + 8;
    uStack_88 = uStack_58;
    local_90 = local_60;
    FUN_0117db64(plVar21,&local_90);
    uStack_a8 = CONCAT44(uStack_64,uStack_68);
    uStack_98._0_4_ = 0x1f;
    local_a0 = "Rtp::Session::updateAudioStream";
    local_b0 = local_70;
    FUN_0117d7a0(plVar21,&local_a0,&local_b0);
    FUN_0117dc58(plVar21,&local_c0);
    plVar21 = local_f0;
    local_c0 = &DAT_0029b1fb;
    local_60 = (char *)0x0;
    uStack_58 = uStack_58 & 0xffffffff00000000;
    uStack_b8 = 3;
    uStack_78 = CONCAT44(uStack_b4,3);
    local_70 = (char *)0x0;
    uStack_68 = 0;
    local_80 = "%{}";
    FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
    plVar21 = plVar21 + 8;
    uStack_88 = uStack_58;
    local_90 = local_60;
    FUN_0117db64(plVar21,&local_90);
    uStack_a8 = CONCAT44(uStack_64,uStack_68);
    uStack_98 = CONCAT44(uStack_98._4_4_,0x1e);
    local_a0 = "\nChosen outgoing audio format.";
    local_b0 = local_70;
    FUN_0117d7a0(plVar21,&local_a0,&local_b0);
    FUN_0117dc58(plVar21,&local_c0);
    local_70 = "%{}";
    uStack_58._0_4_ = 0xb;
    local_60 = "Media Index";
    uStack_68 = 3;
                    /* try { // try from 00d41d58 to 00d41d67 has its CatchHandler @ 00d426d4 */
    uVar8 = FUN_008e24ac(&local_f0,&local_60,&local_70,*param_2);
    local_70 = "%{}";
    uStack_68 = 3;
    local_60 = "Payload Number";
    uStack_58._0_4_ = 0xe;
                    /* try { // try from 00d41d8c to 00d41d97 has its CatchHandler @ 00d426d0 */
    uVar8 = FUN_008e24ac(uVar8,&local_60,&local_70,*param_2 + 0x98);
    local_70 = "%{}";
    local_60 = "Payload Name";
    uStack_58 = CONCAT44(uStack_58._4_4_,0xc);
    uStack_68 = 3;
                    /* try { // try from 00d41dc0 to 00d41dcb has its CatchHandler @ 00d426cc */
    FUN_008ad3f0(uVar8,&local_60,&local_70,*param_2 + 0x88);
  }
  FUN_0109275c(&local_f0);
  FUN_00d43950(&local_100,param_1 + 0x249);
                    /* try { // try from 00d41dec to 00d41df3 has its CatchHandler @ 00d426f0 */
  FUN_0132b0e0(&local_108,param_1 + 0x265);
  lVar24 = param_1[0x264];
  if (lVar24 == 0) {
    lVar24 = 0;
    plVar21 = (long *)0x0;
  }
  else {
    lVar23 = *param_2;
    if ((((((*(int *)(lVar23 + 0x120) == 0 && *(int *)(lVar23 + 0x128) == 0) &&
           (*(short *)(lVar23 + 300) == 0)) && (*(short *)(lVar23 + 0x12e) == 0)) &&
         ((*(short *)(lVar23 + 0x130) == 0 && (*(short *)(lVar23 + 0x132) == 0)))) &&
        (*(short *)(lVar23 + 0x134) == 0)) &&
       (((*(short *)(lVar23 + 0x136) == 0 && (*(short *)(lVar23 + 0x138) == 0)) &&
        (*(short *)(lVar23 + 0x13a) == 0)))) {
                    /* try { // try from 00d41ea8 to 00d41fd7 has its CatchHandler @ 00d4271c */
      FUN_0121cbc8(lVar23 + 0x118,lVar24 + 0x118,0,0x7fffffff);
      uVar25 = *(undefined8 *)(lVar24 + 0x130);
      uVar8 = *(undefined8 *)(lVar24 + 0x128);
      *(undefined8 *)(lVar23 + 0x136) = *(undefined8 *)(lVar24 + 0x136);
      *(undefined8 *)(lVar23 + 0x130) = uVar25;
      *(undefined8 *)(lVar23 + 0x128) = uVar8;
      FUN_0121cbc8(lVar23 + 0x140,lVar24 + 0x140,0,0x7fffffff);
      lVar23 = *param_2;
    }
    if (((((*(int *)(lVar23 + 0x158) == 0 && *(int *)(lVar23 + 0x160) == 0) &&
          (*(short *)(lVar23 + 0x164) == 0)) && (*(short *)(lVar23 + 0x166) == 0)) &&
        ((*(short *)(lVar23 + 0x168) == 0 && (*(short *)(lVar23 + 0x16a) == 0)))) &&
       (((*(short *)(lVar23 + 0x16c) == 0 &&
         ((*(short *)(lVar23 + 0x16e) == 0 && (*(short *)(lVar23 + 0x170) == 0)))) &&
        (*(short *)(lVar23 + 0x172) == 0)))) {
      lVar24 = param_1[0x264];
      FUN_0121cbc8(lVar23 + 0x150,lVar24 + 0x150,0,0x7fffffff);
      uVar25 = *(undefined8 *)(lVar24 + 0x168);
      uVar8 = *(undefined8 *)(lVar24 + 0x160);
      *(undefined8 *)(lVar23 + 0x16e) = *(undefined8 *)(lVar24 + 0x16e);
      *(undefined8 *)(lVar23 + 0x168) = uVar25;
      *(undefined8 *)(lVar23 + 0x160) = uVar8;
      FUN_0121cbc8(lVar23 + 0x178,lVar24 + 0x178,0,0x7fffffff);
      lVar23 = *param_2;
    }
    uVar9 = FUN_00a24714(param_1[0x264] + 0x10,lVar23 + 0x10);
    lVar24 = param_1[0x264];
    if ((uVar9 & 1) != 0) {
      lVar14 = *param_2;
      lVar23 = (long)*(int *)(lVar14 + 0x90);
      puVar3 = &DAT_002bc31a;
      if (*(undefined4 **)(lVar14 + 0x88) != (undefined4 *)0x0) {
        puVar3 = *(undefined4 **)(lVar14 + 0x88);
      }
      puVar18 = &DAT_002bc31a;
      if (*(undefined4 **)(lVar24 + 0x88) != (undefined4 *)0x0) {
        puVar18 = *(undefined4 **)(lVar24 + 0x88);
      }
      if (*(int *)(lVar14 + 0x90) == *(int *)(lVar24 + 0x90)) {
        do {
          if (lVar23 == 0) {
            iVar7 = *(int *)(lVar24 + 0xb8);
            lVar23 = (long)iVar7;
            if (iVar7 == *(int *)(lVar14 + 0xb8)) {
              if (iVar7 == 0) goto LAB_00d42120;
              goto LAB_00d4208c;
            }
            break;
          }
          bVar4 = *(byte *)((long)puVar3 + lVar23 + -1);
          bVar5 = *(byte *)((long)puVar18 + lVar23 + -1);
          lVar23 = lVar23 + -1;
          uVar16 = bVar4 | 0x20;
          if (0x19 < bVar4 - 0x41) {
            uVar16 = (uint)bVar4;
          }
          uVar17 = bVar5 | 0x20;
          if (0x19 < bVar5 - 0x41) {
            uVar17 = (uint)bVar5;
          }
        } while (uVar16 == uVar17);
      }
    }
LAB_00d42128:
    plVar21 = (long *)param_1[0x273];
    param_1[0x273] = 0;
  }
  goto LAB_00d42130;
LAB_00d4208c:
  do {
    lVar23 = lVar23 + -1;
    lVar19 = lVar23 * 0x18;
    if (*(int *)(*(long *)(lVar24 + 0xb0) + lVar19) != *(int *)(*(long *)(lVar14 + 0xb0) + lVar19))
    goto LAB_00d42128;
    lVar15 = *(long *)(lVar14 + 0xb0) + lVar19;
    lVar19 = *(long *)(lVar24 + 0xb0) + lVar19;
    puVar18 = *(undefined4 **)(lVar15 + 8);
    puVar20 = *(undefined4 **)(lVar19 + 8);
    iVar7 = *(int *)(lVar15 + 0x10);
    lVar15 = (long)iVar7;
    puVar3 = &DAT_002bc31a;
    if (puVar18 != (undefined4 *)0x0) {
      puVar3 = puVar18;
    }
    puVar18 = &DAT_002bc31a;
    if (puVar20 != (undefined4 *)0x0) {
      puVar18 = puVar20;
    }
    if (iVar7 != *(int *)(lVar19 + 0x10)) goto LAB_00d42128;
    while (lVar15 != 0) {
      bVar4 = *(byte *)((long)puVar3 + lVar15 + -1);
      bVar5 = *(byte *)((long)puVar18 + lVar15 + -1);
      lVar15 = lVar15 + -1;
      uVar16 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar16 = (uint)bVar4;
      }
      uVar17 = bVar5 | 0x20;
      if (0x19 < bVar5 - 0x41) {
        uVar17 = (uint)bVar5;
      }
      if (uVar16 != uVar17) goto LAB_00d42128;
    }
  } while ((int)lVar23 != 0);
LAB_00d42120:
  plVar21 = (long *)0x0;
LAB_00d42130:
  param_1[0x264] = *param_2;
  *param_2 = lVar24;
  if (param_1[0x273] == 0) {
    lVar24 = param_1[0x26f];
    lVar23 = *param_1;
    if (lVar24 == 0) {
      uVar9 = 0;
    }
    else {
      if (((((int)param_1[0xa3] - 5U < 2) && (*(int *)((long)param_1 + 0x51c) == 0)) &&
          (0 < (int)param_1[0xa4])) && ((long *)param_1[0x25f] != (long *)0x0)) {
        lVar14 = *(long *)param_1[0x25f] + 0x20;
      }
      else {
        lVar14 = lVar24 + 0x10c8;
      }
                    /* try { // try from 00d42194 to 00d421d3 has its CatchHandler @ 00d426c8 */
      uVar9 = FUN_00d82c64(lVar24 + 8,lVar14);
    }
    lVar24 = param_1[0x264];
    FUN_00d6a598(&local_f0,lVar23 + 0x90,param_1,param_1[(uVar9 & 0xffffffff) * 0x16 + 0x5b],
                 lVar24 + 0x10,lVar24 + 0x88,param_1 + 0x24a,lVar24 + 0xb0);
    plVar1 = local_f0;
    local_f0 = (long *)0x0;
    plVar10 = (long *)param_1[0x273];
    param_1[0x273] = (long)plVar1;
    if (((plVar10 != plVar1) && (plVar10 != (long *)0x0)) &&
       ((**(code **)(*plVar10 + 8))(), local_f0 != (long *)0x0)) {
      (**(code **)(*local_f0 + 8))();
    }
    if (param_1[0x237] != 0) {
                    /* try { // try from 00d42218 to 00d4224f has its CatchHandler @ 00d4271c */
      FUN_00d439e0(param_1[0x237],param_1);
    }
    FUN_00d707c4(param_1[0x274],param_1[0x273]);
    FUN_00d7092c(param_1[0x275],param_1[0x273]);
    FUN_00d723c4(param_1[0x273],param_1[0x145]);
    FUN_00d724fc(param_1[0x273],param_1[0x146]);
  }
                    /* try { // try from 00d42258 to 00d4225f has its CatchHandler @ 00d42718 */
  iVar7 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xba));
  uStack_58 = 0x17600000043;
  local_60 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  if (iVar7 != 0) {
                    /* try { // try from 00d42698 to 00d426c7 has its CatchHandler @ 00d42718 */
    uVar8 = FUN_01236a60(iVar7);
    local_e8 = 0x31;
    local_f0 = (long *)0x2c0422;
                    /* WARNING: Subroutine does not return */
    FUN_01236684(iVar7,uVar8,&local_f0,&local_60);
  }
  lVar23 = param_1[0x264];
  lVar24 = 0;
  *(undefined4 *)(param_1 + 0xbf) = *(undefined4 *)(lVar23 + 0x98);
  puVar3 = &DAT_002bc31a;
  if (*(undefined4 **)(lVar23 + 0x88) != (undefined4 *)0x0) {
    puVar3 = *(undefined4 **)(lVar23 + 0x88);
  }
  do {
    lVar14 = *(long *)(*(long *)(*param_1 + 0xa0) + lVar24 * 8);
    puVar18 = &DAT_002bc31a;
    if (*(undefined4 **)(lVar14 + 0x28) != (undefined4 *)0x0) {
      puVar18 = *(undefined4 **)(lVar14 + 0x28);
    }
    if (*(int *)(lVar23 + 0x90) == *(int *)(lVar14 + 0x30)) {
      lVar19 = (long)*(int *)(lVar23 + 0x90);
      do {
        if (lVar19 == 0) {
          uVar16 = *(uint *)(lVar23 + 0xa8);
          uVar17 = *(uint *)(lVar14 + 0x4c);
          lVar24 = *(long *)(lVar23 + 0xa0);
          if ((int)uVar16 < 1) {
            uVar9 = 0;
            if (uVar16 != 0) goto LAB_00d42370;
            goto LAB_00d4238c;
          }
          uVar9 = 0;
          uVar13 = uVar16;
          do {
            uVar6 = uVar13 >> 1;
            uVar12 = (uint)uVar9;
            uVar2 = uVar6 + uVar12;
            iVar7 = *(int *)(lVar24 + (-(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 |
                                      (ulong)uVar2 << 3));
            if (iVar7 < (int)uVar17) {
              uVar12 = uVar2 + 1;
            }
            uVar9 = (ulong)uVar12;
            uVar13 = uVar13 + ~uVar6;
            if ((int)uVar17 <= iVar7) {
              uVar13 = uVar6;
            }
          } while (0 < (int)uVar13);
          if (uVar12 == uVar16) {
LAB_00d4238c:
            if (uVar16 == 0) {
              uVar11 = 0xffffffff;
              goto LAB_00d4260c;
            }
                    /* try { // try from 00d42390 to 00d423bb has its CatchHandler @ 00d426d8 */
            uVar8 = FUN_0108f990(0);
            FUN_01092b54(&local_f0,"/builds/master/acrobits/siplib/src/Rtp.cpp",0xd7b0000002a,
                         param_1 + 2,0,uVar8);
            if (local_f0 != (long *)0x0) {
              uVar16 = *(uint *)(param_1 + 0x131);
              if (uVar16 < 7) {
                local_80 = (&PTR_s_NotInitialized_013e65f0)[(int)uVar16];
                uVar11 = *(undefined4 *)(&DAT_002d8640 + (long)(int)uVar16 * 4);
              }
              else {
                uVar11 = 3;
                local_80 = "!!!";
              }
              uStack_78 = CONCAT44(uStack_78._4_4_,uVar11);
              uStack_68 = 3;
              local_60 = "State";
              uStack_58._0_4_ = 5;
              local_70 = "%{}";
                    /* try { // try from 00d42430 to 00d424cf has its CatchHandler @ 00d42700 */
              FUN_008bcf9c(&local_f0,&local_60,&local_70,&local_80);
              plVar1 = local_f0;
              local_c0 = &DAT_0029b1fb;
              local_60 = (char *)0x0;
              uStack_58 = (ulong)uStack_58._4_4_ << 0x20;
              uStack_b8 = 3;
              uStack_78._0_4_ = 3;
              uStack_78._4_4_ = uStack_b4;
              local_70 = (char *)0x0;
              uStack_68 = 0;
              local_80 = "%{}";
              FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
              plVar1 = plVar1 + 8;
              uStack_88 = uStack_58;
              local_90 = local_60;
              FUN_0117db64(plVar1,&local_90);
              uStack_a8._0_4_ = uStack_68;
              uStack_a8._4_4_ = uStack_64;
              uStack_98 = CONCAT44(uStack_98._4_4_,0x1f);
              local_a0 = "Rtp::Session::updateAudioStream";
              local_b0 = local_70;
              FUN_0117d7a0(plVar1,&local_a0,&local_b0);
              FUN_0117dc58(plVar1,&local_c0);
              plVar1 = local_f0;
              local_70 = (char *)0x0;
              uStack_a8._0_4_ = 0x35;
              local_b0 = "\nProper telephone-event/%{} payload is not available.";
              uStack_68 = 0;
              local_80 = (char *)0x0;
              uStack_78 = (ulong)uStack_78._4_4_ << 0x20;
              uStack_88._0_4_ = 0x35;
              local_90 = "\nProper telephone-event/%{} payload is not available.";
                    /* try { // try from 00d42500 to 00d4255b has its CatchHandler @ 00d426fc */
              FUN_0117da1c(&local_70,&local_80,&local_b0,&local_90);
              uStack_98 = CONCAT44(uStack_64,uStack_68);
              plVar1 = plVar1 + 8;
              local_a0 = local_70;
              FUN_0117db64(plVar1,&local_a0);
              uVar16 = -uVar17;
              if (-1 < (int)uVar17) {
                uVar16 = uVar17;
              }
              uStack_58 = uStack_78;
              local_60 = local_80;
              FUN_0117e344(plVar1,uVar16,uVar17 >> 0x1f,4,&local_60);
              FUN_0117dc58(plVar1,&local_b0);
              plVar1 = local_f0;
              local_70 = (char *)0x0;
              uStack_a8 = CONCAT44(uStack_a8._4_4_,0x23);
              local_b0 = "\nUsing telephone-event/%{} instead.";
              puVar22 = *(uint **)(param_1[0x264] + 0xa0);
              uStack_68 = 0;
              local_80 = (char *)0x0;
              uStack_78 = uStack_78 & 0xffffffff00000000;
              uStack_88 = uStack_a8;
              local_90 = "\nUsing telephone-event/%{} instead.";
                    /* try { // try from 00d42594 to 00d425f3 has its CatchHandler @ 00d426f8 */
              FUN_0117da1c(&local_70,&local_80,&local_b0,&local_90);
              uStack_98 = CONCAT44(uStack_64,uStack_68);
              plVar1 = plVar1 + 8;
              local_a0 = local_70;
              FUN_0117db64(plVar1,&local_a0);
              uVar17 = *puVar22;
              uVar16 = -uVar17;
              if (-1 < (int)uVar17) {
                uVar16 = uVar17;
              }
              uStack_58 = uStack_78;
              local_60 = local_80;
              FUN_0117e344(plVar1,uVar16,uVar17 >> 0x1f,4,&local_60);
              FUN_0117dc58(plVar1,&local_b0);
            }
            FUN_0109275c(&local_f0);
            lVar24 = *(long *)(param_1[0x264] + 0xa0);
          }
          else {
LAB_00d42370:
            if (*(uint *)(lVar24 + (-(uVar9 >> 0x1f) & 0xfffffff800000000 | uVar9 << 3)) != uVar17)
            goto LAB_00d4238c;
            lVar24 = lVar24 + (long)(int)uVar9 * 8;
          }
          uVar11 = *(undefined4 *)(lVar24 + 4);
LAB_00d4260c:
          *(undefined4 *)((long)param_1 + 0x5fc) = uVar11;
                    /* try { // try from 00d42614 to 00d42617 has its CatchHandler @ 00d426e8 */
          lVar24 = FUN_00d703f0(param_1[0x273]);
          param_1[0xd9] = lVar24;
                    /* try { // try from 00d4261c to 00d42623 has its CatchHandler @ 00d426e4 */
          pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xba));
                    /* try { // try from 00d42634 to 00d4264b has its CatchHandler @ 00d4271c */
          if ((param_1[0x273] != 0) &&
             (FUN_00d72634(param_1[0x273],*(undefined8 *)(param_1[0x264] + 8)),
             (char)param_1[0x270] != '\0')) {
            FUN_00d72760(param_1[0x273]);
          }
                    /* try { // try from 00d42650 to 00d42653 has its CatchHandler @ 00d426e0 */
          pthread_mutex_unlock(local_108);
          if (plVar21 != (long *)0x0) {
            (**(code **)(*plVar21 + 8))(plVar21);
          }
                    /* try { // try from 00d4266c to 00d4266f has its CatchHandler @ 00d426dc */
          FUN_00d43dc4(local_100,uStack_f8);
          FUN_00d43ac0(&local_100);
          return;
        }
        bVar4 = *(byte *)((long)puVar3 + lVar19 + -1);
        bVar5 = *(byte *)((long)puVar18 + lVar19 + -1);
        lVar19 = lVar19 + -1;
        uVar16 = bVar4 | 0x20;
        if (0x19 < bVar4 - 0x41) {
          uVar16 = (uint)bVar4;
        }
        uVar17 = bVar5 | 0x20;
        if (0x19 < bVar5 - 0x41) {
          uVar17 = (uint)bVar5;
        }
      } while (uVar16 == uVar17);
    }
    lVar24 = lVar24 + 1;
  } while( true );
}

