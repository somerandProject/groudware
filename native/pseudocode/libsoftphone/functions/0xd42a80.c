// rea decompile_all
// name: FUN_00d42a80
// address: 0xd42a80
// body: available
// range: 0xd42a80-0xd4325b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd43258 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d42a80(long *param_1,long *param_2)

{
  pthread_mutex_t *__mutex;
  undefined4 *puVar1;
  byte bVar2;
  byte bVar3;
  long *plVar4;
  int iVar5;
  undefined8 uVar6;
  ulong uVar7;
  long *plVar8;
  undefined4 uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  uint uVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  long *plVar17;
  long lVar18;
  long lVar19;
  undefined8 uVar20;
  long *local_e0;
  undefined4 local_d8;
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 local_88;
  pthread_mutex_t *local_80;
  ulong uStack_78;
  pthread_mutex_t *local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  pthread_mutex_t *local_50;
  undefined8 uStack_48;
  
  uVar6 = FUN_0108f990(0);
  FUN_01092b54(&local_e0,"/builds/master/acrobits/siplib/src/Rtp.cpp",0xdd20000002a,param_1 + 2,0,
               uVar6);
  if (local_e0 != (long *)0x0) {
    uVar13 = *(uint *)(param_1 + 0x131);
    if (uVar13 < 7) {
      local_70 = (pthread_mutex_t *)(&PTR_s_NotInitialized_013e65f0)[(int)uVar13];
      uVar9 = *(undefined4 *)(&DAT_002d8640 + (long)(int)uVar13 * 4);
    }
    else {
      uVar9 = 3;
      local_70 = (pthread_mutex_t *)&DAT_002873af;
    }
    uStack_68 = CONCAT44(uStack_68._4_4_,uVar9);
    uStack_58 = 3;
    local_50 = (pthread_mutex_t *)0x2c6e94;
    uStack_48._0_4_ = 5;
    local_60 = &DAT_0029b1fb;
                    /* try { // try from 00d42b3c to 00d42c67 has its CatchHandler @ 00d432c8 */
    FUN_008bcf9c(&local_e0,&local_50,&local_60,&local_70);
    plVar17 = local_e0;
    local_b0 = &DAT_0029b1fb;
    local_50 = (pthread_mutex_t *)0x0;
    uStack_48 = (ulong)uStack_48._4_4_ << 0x20;
    uStack_a8 = 3;
    uStack_68 = CONCAT44(uStack_a4,3);
    local_60 = (undefined *)0x0;
    uStack_58 = 0;
    local_70 = (pthread_mutex_t *)&DAT_0029b1fb;
    FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
    plVar17 = plVar17 + 8;
    uStack_78 = uStack_48;
    local_80 = local_50;
    FUN_0117db64(plVar17,&local_80);
    uStack_98 = CONCAT44(uStack_54,uStack_58);
    local_88 = 0x1f;
    local_90 = "Rtp::Session::updateVideoStream";
    local_a0 = local_60;
    FUN_0117d7a0(plVar17,&local_90,&local_a0);
    FUN_0117dc58(plVar17,&local_b0);
    plVar17 = local_e0;
    local_b0 = &DAT_0029b1fb;
    local_50 = (pthread_mutex_t *)0x0;
    uStack_48 = uStack_48 & 0xffffffff00000000;
    uStack_a8 = 3;
    uStack_68 = CONCAT44(uStack_a4,3);
    local_60 = (undefined *)0x0;
    uStack_58 = 0;
    local_70 = (pthread_mutex_t *)&DAT_0029b1fb;
    FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
    plVar17 = plVar17 + 8;
    uStack_78 = uStack_48;
    local_80 = local_50;
    FUN_0117db64(plVar17,&local_80);
    uStack_98 = CONCAT44(uStack_54,uStack_58);
    local_88 = 0x1e;
    local_90 = "\nChosen outgoing video format.";
    local_a0 = local_60;
    FUN_0117d7a0(plVar17,&local_90,&local_a0);
    FUN_0117dc58(plVar17,&local_b0);
    local_60 = &DAT_0029b1fb;
    uStack_48._0_4_ = 0xb;
    local_50 = (pthread_mutex_t *)0x2796fb;
    uStack_58 = 3;
                    /* try { // try from 00d42c8c to 00d42c9b has its CatchHandler @ 00d43268 */
    uVar6 = FUN_008e24ac(&local_e0,&local_50,&local_60,*param_2);
    local_60 = &DAT_0029b1fb;
    uStack_58 = 3;
    local_50 = (pthread_mutex_t *)0x27fa26;
    uStack_48._0_4_ = 0xe;
                    /* try { // try from 00d42cc0 to 00d42ccb has its CatchHandler @ 00d43264 */
    uVar6 = FUN_008e24ac(uVar6,&local_50,&local_60,*param_2 + 0x98);
    local_60 = &DAT_0029b1fb;
    local_50 = (pthread_mutex_t *)0x276b6b;
    uStack_48 = CONCAT44(uStack_48._4_4_,0xc);
    uStack_58 = 3;
                    /* try { // try from 00d42cf4 to 00d42cff has its CatchHandler @ 00d43260 */
    FUN_008ad3f0(uVar6,&local_50,&local_60,*param_2 + 0x88);
  }
  FUN_0109275c(&local_e0);
  FUN_00d43950(&local_60,param_1 + 0x276);
                    /* try { // try from 00d42d20 to 00d42d27 has its CatchHandler @ 00d43288 */
  FUN_0132b0e0(&local_70,param_1 + 0x292);
  lVar19 = param_1[0x291];
  if (lVar19 == 0) {
    lVar19 = 0;
    plVar17 = (long *)0x0;
  }
  else {
    lVar18 = *param_2;
    if (((((*(int *)(lVar18 + 0x120) == 0 && *(int *)(lVar18 + 0x128) == 0) &&
          (*(short *)(lVar18 + 300) == 0)) && (*(short *)(lVar18 + 0x12e) == 0)) &&
        (((*(short *)(lVar18 + 0x130) == 0 && (*(short *)(lVar18 + 0x132) == 0)) &&
         ((*(short *)(lVar18 + 0x134) == 0 &&
          ((*(short *)(lVar18 + 0x136) == 0 && (*(short *)(lVar18 + 0x138) == 0)))))))) &&
       (*(short *)(lVar18 + 0x13a) == 0)) {
                    /* try { // try from 00d42dd4 to 00d42f03 has its CatchHandler @ 00d43290 */
      FUN_0121cbc8(lVar18 + 0x118,lVar19 + 0x118,0,0x7fffffff);
      uVar20 = *(undefined8 *)(lVar19 + 0x130);
      uVar6 = *(undefined8 *)(lVar19 + 0x128);
      *(undefined8 *)(lVar18 + 0x136) = *(undefined8 *)(lVar19 + 0x136);
      *(undefined8 *)(lVar18 + 0x130) = uVar20;
      *(undefined8 *)(lVar18 + 0x128) = uVar6;
      FUN_0121cbc8(lVar18 + 0x140,lVar19 + 0x140,0,0x7fffffff);
      lVar18 = *param_2;
    }
    if ((((((*(int *)(lVar18 + 0x158) == 0 && *(int *)(lVar18 + 0x160) == 0) &&
           (*(short *)(lVar18 + 0x164) == 0)) && (*(short *)(lVar18 + 0x166) == 0)) &&
         ((*(short *)(lVar18 + 0x168) == 0 && (*(short *)(lVar18 + 0x16a) == 0)))) &&
        ((*(short *)(lVar18 + 0x16c) == 0 &&
         ((*(short *)(lVar18 + 0x16e) == 0 && (*(short *)(lVar18 + 0x170) == 0)))))) &&
       (*(short *)(lVar18 + 0x172) == 0)) {
      lVar19 = param_1[0x291];
      FUN_0121cbc8(lVar18 + 0x150,lVar19 + 0x150,0,0x7fffffff);
      uVar20 = *(undefined8 *)(lVar19 + 0x168);
      uVar6 = *(undefined8 *)(lVar19 + 0x160);
      *(undefined8 *)(lVar18 + 0x16e) = *(undefined8 *)(lVar19 + 0x16e);
      *(undefined8 *)(lVar18 + 0x168) = uVar20;
      *(undefined8 *)(lVar18 + 0x160) = uVar6;
      FUN_0121cbc8(lVar18 + 0x178,lVar19 + 0x178,0,0x7fffffff);
      lVar18 = *param_2;
    }
    uVar7 = FUN_00a24714(param_1[0x291] + 0x10,lVar18 + 0x10);
    lVar19 = param_1[0x291];
    if ((uVar7 & 1) != 0) {
      lVar10 = *param_2;
      lVar18 = (long)*(int *)(lVar10 + 0x90);
      puVar1 = &DAT_002bc31a;
      if (*(undefined4 **)(lVar10 + 0x88) != (undefined4 *)0x0) {
        puVar1 = *(undefined4 **)(lVar10 + 0x88);
      }
      puVar15 = &DAT_002bc31a;
      if (*(undefined4 **)(lVar19 + 0x88) != (undefined4 *)0x0) {
        puVar15 = *(undefined4 **)(lVar19 + 0x88);
      }
      if (*(int *)(lVar10 + 0x90) == *(int *)(lVar19 + 0x90)) {
        do {
          if (lVar18 == 0) {
            iVar5 = *(int *)(lVar19 + 0xb8);
            lVar18 = (long)iVar5;
            if (iVar5 == *(int *)(lVar10 + 0xb8)) {
              if (iVar5 == 0) goto LAB_00d43054;
              goto LAB_00d42fc0;
            }
            break;
          }
          bVar2 = *(byte *)((long)puVar1 + lVar18 + -1);
          bVar3 = *(byte *)((long)puVar15 + lVar18 + -1);
          lVar18 = lVar18 + -1;
          uVar13 = bVar2 | 0x20;
          if (0x19 < bVar2 - 0x41) {
            uVar13 = (uint)bVar2;
          }
          uVar14 = bVar3 | 0x20;
          if (0x19 < bVar3 - 0x41) {
            uVar14 = (uint)bVar3;
          }
        } while (uVar13 == uVar14);
      }
    }
LAB_00d4305c:
    plVar17 = (long *)param_1[0x2a0];
    param_1[0x2a0] = 0;
  }
  goto LAB_00d43064;
LAB_00d42fc0:
  do {
    lVar18 = lVar18 + -1;
    lVar11 = lVar18 * 0x18;
    if (*(int *)(*(long *)(lVar19 + 0xb0) + lVar11) != *(int *)(*(long *)(lVar10 + 0xb0) + lVar11))
    goto LAB_00d4305c;
    lVar12 = *(long *)(lVar10 + 0xb0) + lVar11;
    lVar11 = *(long *)(lVar19 + 0xb0) + lVar11;
    puVar15 = *(undefined4 **)(lVar12 + 8);
    puVar16 = *(undefined4 **)(lVar11 + 8);
    iVar5 = *(int *)(lVar12 + 0x10);
    lVar12 = (long)iVar5;
    puVar1 = &DAT_002bc31a;
    if (puVar15 != (undefined4 *)0x0) {
      puVar1 = puVar15;
    }
    puVar15 = &DAT_002bc31a;
    if (puVar16 != (undefined4 *)0x0) {
      puVar15 = puVar16;
    }
    if (iVar5 != *(int *)(lVar11 + 0x10)) goto LAB_00d4305c;
    while (lVar12 != 0) {
      bVar2 = *(byte *)((long)puVar1 + lVar12 + -1);
      bVar3 = *(byte *)((long)puVar15 + lVar12 + -1);
      lVar12 = lVar12 + -1;
      uVar13 = bVar2 | 0x20;
      if (0x19 < bVar2 - 0x41) {
        uVar13 = (uint)bVar2;
      }
      uVar14 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar14 = (uint)bVar3;
      }
      if (uVar13 != uVar14) goto LAB_00d4305c;
    }
  } while ((int)lVar18 != 0);
LAB_00d43054:
  plVar17 = (long *)0x0;
LAB_00d43064:
  param_1[0x291] = *param_2;
  *param_2 = lVar19;
  if (param_1[0x2a0] == 0) {
    lVar19 = param_1[0x29c];
    lVar18 = *param_1;
    if (lVar19 == 0) {
      uVar7 = 0;
    }
    else {
      if (((((int)param_1[0xa3] - 5U < 2) && (*(int *)((long)param_1 + 0x51c) == 0)) &&
          (0 < (int)param_1[0xa4])) && ((long *)param_1[0x28c] != (long *)0x0)) {
        lVar10 = *(long *)param_1[0x28c] + 0x20;
      }
      else {
        lVar10 = lVar19 + 0x10c8;
      }
                    /* try { // try from 00d430c8 to 00d43107 has its CatchHandler @ 00d4325c */
      uVar7 = FUN_00d82c64(lVar19 + 8,lVar10);
    }
    lVar19 = param_1[0x291];
    FUN_00dc7ab8(&local_e0,lVar18 + 0x1d8,param_1,param_1[(uVar7 & 0xffffffff) * 0x16 + 0x5c],
                 lVar19 + 0x10,lVar19 + 0x88,param_1 + 0x277,lVar19 + 0xb0);
    plVar4 = local_e0;
    local_e0 = (long *)0x0;
    plVar8 = (long *)param_1[0x2a0];
    param_1[0x2a0] = (long)plVar4;
    if (((plVar8 != plVar4) && (plVar8 != (long *)0x0)) &&
       ((**(code **)(*plVar8 + 8))(), local_e0 != (long *)0x0)) {
      (**(code **)(*local_e0 + 8))();
    }
    if (param_1[0x237] != 0) {
                    /* try { // try from 00d4314c to 00d43153 has its CatchHandler @ 00d43290 */
      FUN_00d43b60(param_1[0x237],param_1);
    }
  }
  __mutex = (pthread_mutex_t *)(param_1 + 0xf3);
  local_80 = __mutex;
                    /* try { // try from 00d4315c to 00d43163 has its CatchHandler @ 00d43294 */
  iVar5 = pthread_mutex_lock(__mutex);
  uStack_48 = 0x17600000043;
  local_50 = (pthread_mutex_t *)0x2a2684;
  if (iVar5 != 0) {
                    /* try { // try from 00d4322c to 00d4325b has its CatchHandler @ 00d43294 */
    uVar6 = FUN_01236a60(iVar5);
    local_d8 = 0x31;
    local_e0 = (long *)0x2c0422;
                    /* WARNING: Subroutine does not return */
    FUN_01236684(iVar5,uVar6,&local_e0,&local_50);
  }
  uVar9 = *(undefined4 *)(param_1[0x291] + 0x98);
  *(undefined4 *)((long)param_1 + 0x7c4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xf8) = uVar9;
                    /* try { // try from 00d43198 to 00d4319b has its CatchHandler @ 00d43278 */
  lVar19 = FUN_00dcadec(param_1[0x2a0]);
  param_1[0x112] = lVar19;
                    /* try { // try from 00d431a0 to 00d431a7 has its CatchHandler @ 00d43274 */
  pthread_mutex_unlock(__mutex);
  if (param_1[0x2a0] != 0) {
                    /* try { // try from 00d431b8 to 00d431e3 has its CatchHandler @ 00d43290 */
    FUN_00dcbef4(param_1[0x2a0],*(undefined8 *)(param_1[0x291] + 8));
    FUN_00dcbfbc(param_1[0x2a0],*(uint *)(param_1 + 0x14b) >> 1 & 1,
                 *(uint *)(param_1 + 0x14b) >> 2 & 1);
    if ((char)param_1[0x29d] != '\0') {
      FUN_00dcc0c0(param_1[0x2a0]);
    }
  }
                    /* try { // try from 00d431e8 to 00d431eb has its CatchHandler @ 00d43270 */
  pthread_mutex_unlock(local_70);
  if (plVar17 != (long *)0x0) {
    (**(code **)(*plVar17 + 8))(plVar17);
  }
                    /* try { // try from 00d43204 to 00d43207 has its CatchHandler @ 00d4326c */
  FUN_00d43dc4(local_60,CONCAT44(uStack_54,uStack_58));
  FUN_00d43ac0(&local_60);
  return;
}

