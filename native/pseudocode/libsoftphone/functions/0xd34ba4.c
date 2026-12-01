// rea decompile_all
// name: FUN_00d34ba4
// address: 0xd34ba4
// body: available
// range: 0xd34ba4-0xd35277 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd35274 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d34ba4(char *param_1)

{
  byte bVar1;
  byte bVar2;
  pthread_mutex_t *ppVar3;
  undefined *puVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  char *pcVar13;
  undefined8 uVar14;
  undefined4 uVar15;
  pthread_mutex_t *ppVar16;
  long lVar17;
  undefined *puVar18;
  undefined1 auVar19 [16];
  char *local_178;
  undefined4 local_170;
  char *local_168;
  undefined4 local_160;
  char *local_158;
  undefined4 local_150;
  char *local_148;
  undefined4 local_140;
  pthread_mutex_t *local_138;
  long local_130;
  char *local_108;
  pthread_mutex_t *local_100;
  long local_f8;
  char local_f0;
  undefined1 local_e8 [4];
  undefined1 local_e4 [4];
  undefined1 local_e0 [4];
  undefined1 local_dc [4];
  undefined1 local_d8 [4];
  undefined1 local_d4 [4];
  undefined *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined *local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined4 local_a8;
  pthread_mutex_t *local_a0;
  long lStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  undefined *local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  pthread_mutex_t *local_70;
  undefined8 uStack_68;
  
  lVar17 = *(long *)(param_1 + 0x1378);
  bVar5 = false;
  pcVar13 = param_1;
  if (lVar17 != 0) {
    iVar10 = pthread_mutex_lock((pthread_mutex_t *)(lVar17 + 0x68));
    local_108 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
    local_100 = (pthread_mutex_t *)0x17600000043;
    if (iVar10 != 0) goto LAB_00d3524c;
    iVar10 = *(int *)(lVar17 + 0x90);
                    /* try { // try from 00d34bfc to 00d34c03 has its CatchHandler @ 00d352a8 */
    uVar11 = pthread_mutex_unlock((pthread_mutex_t *)(lVar17 + 0x68));
    pcVar13 = (char *)(ulong)uVar11;
    bVar5 = iVar10 != 3;
  }
  uVar11 = *(uint *)(param_1 + 0xa58);
  lVar17 = *(long *)(param_1 + 0x14e0);
  local_d8[0] = (undefined1)(uVar11 & 1);
  bVar6 = false;
  local_d4[0] = bVar5;
  if (lVar17 != 0) {
    iVar10 = pthread_mutex_lock((pthread_mutex_t *)(lVar17 + 0x68));
    local_108 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
    local_100 = (pthread_mutex_t *)0x17600000043;
    if (iVar10 != 0) {
LAB_00d3524c:
      local_100 = (pthread_mutex_t *)0x17600000043;
      local_108 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
      local_70 = (pthread_mutex_t *)CONCAT44(local_70._4_4_,iVar10);
      auVar19 = FUN_009e9458(&local_70);
      local_130 = CONCAT44(local_130._4_4_,0x31);
      local_138 = (pthread_mutex_t *)0x2c0422;
                    /* WARNING: Subroutine does not return */
      FUN_01236684(auVar19._0_8_,auVar19._8_8_,&local_138,&local_108);
    }
    iVar10 = *(int *)(lVar17 + 0x90);
                    /* try { // try from 00d34c44 to 00d34c4b has its CatchHandler @ 00d352a4 */
    uVar12 = pthread_mutex_unlock((pthread_mutex_t *)(lVar17 + 0x68));
    pcVar13 = (char *)(ulong)uVar12;
    bVar6 = iVar10 != 3;
  }
  local_dc[0] = bVar6;
  if (*(int *)(param_1 + 0x2d0) != 0 || *(int *)(param_1 + 0x380) != 0) {
    if ((*(uint *)(param_1 + 0xa58) >> 2 & 1) != 0) {
      bVar7 = true;
      goto LAB_00d34cb4;
    }
    if ((*(uint *)(param_1 + 0xa58) >> 1 & 1) != 0) {
      local_138 = (pthread_mutex_t *)0x2952f8;
      local_130 = CONCAT44(local_130._4_4_,5);
      pcVar13 = (char *)FUN_00d4acd8(param_1 + 0xef8,&local_138,0x3f);
      bVar7 = (int)pcVar13 != *(int *)(param_1 + 0x1030);
      goto LAB_00d34cb4;
    }
  }
  bVar7 = false;
LAB_00d34cb4:
  if (*(long *)(param_1 + 0x1528) == 0) {
    bVar8 = false;
    lVar17 = *(long *)(param_1 + 0xa60);
  }
  else {
    bVar8 = *(int *)(*(long *)(param_1 + 0x1528) + 0xdc) != 5;
    lVar17 = *(long *)(param_1 + 0xa60);
  }
  local_e0[0] = bVar7;
  if ((lVar17 == 0) || (((byte)param_1[0xa58] >> 3 & 1) == 0)) {
    bVar9 = false;
  }
  else {
    pcVar13 = (char *)FUN_00d4adec(param_1 + 0xef8,0xc0);
    if (((int)pcVar13 == *(int *)(param_1 + 0x1030)) &&
       ((pcVar13 = (char *)FUN_00d4adec(param_1 + 0x1038,0xc0),
        (int)pcVar13 == *(int *)(param_1 + 0x1170) &&
        (*(int *)(param_1 + 0x1584) == *(int *)(param_1 + 0x1580))))) {
      bVar9 = *(int *)(param_1 + 0x15ec) != *(int *)(param_1 + 0x15e8);
    }
    else {
      bVar9 = true;
    }
  }
  local_e4[0] = 0;
  bVar1 = (uVar11 & 1) != 0 & (bVar5 ^ 1U);
  local_e8[0] = 0;
  local_100 = (pthread_mutex_t *)0x0;
  local_f8 = 0;
  local_f0 = '\0';
  local_108 = param_1;
  if (bVar1 == 1) {
    local_e4[0] = 1;
    if (*(int *)(param_1 + 0x988) == 5) {
      param_1[0x988] = '\x01';
      param_1[0x989] = '\0';
      param_1[0x98a] = '\0';
      param_1[0x98b] = '\0';
                    /* try { // try from 00d34da0 to 00d34dc3 has its CatchHandler @ 00d352c4 */
      pcVar13 = (char *)FUN_0109f05c(param_1 + 0x9a0);
      if (*(int *)(param_1 + 0x988) - 3U < 2) {
        FUN_00d44a24(param_1);
        pcVar13 = (char *)FUN_00d436dc(param_1);
      }
    }
    if (local_f0 == '\0') {
                    /* try { // try from 00d34dd0 to 00d34e33 has its CatchHandler @ 00d352b4 */
      FUN_00d48c84(&local_70,local_108);
      lVar17 = uStack_68;
      ppVar3 = local_70;
      local_130 = local_f8;
      local_138 = local_100;
      local_70 = (pthread_mutex_t *)0x0;
      uStack_68 = 0;
      local_100 = ppVar3;
      local_f8 = lVar17;
      FUN_007ccbcc(&local_138);
      pcVar13 = (char *)FUN_007ccbcc(&local_70);
      local_f0 = '\x01';
    }
    FUN_00d58c44(&local_80,pcVar13,param_1,param_1 + 0x5a8,param_1 + 0x1248,param_1 + 0x9b8,
                 &local_100);
                    /* try { // try from 00d34e3c to 00d34e43 has its CatchHandler @ 00d3528c */
    FUN_0132b0e0(&local_138,param_1 + 0x1350);
    puVar4 = local_80;
    local_80 = (undefined *)0x0;
    puVar18 = *(undefined **)(param_1 + 0x1378);
    *(undefined **)(param_1 + 0x1378) = puVar4;
    if ((puVar18 != puVar4) && (puVar18 != (undefined *)0x0)) {
      FUN_00d56ea8(puVar18);
      operator_delete(puVar18);
    }
                    /* try { // try from 00d34e74 to 00d34e77 has its CatchHandler @ 00d35288 */
    pthread_mutex_unlock(local_138);
    puVar4 = local_80;
    if (local_80 != (undefined *)0x0) {
      FUN_00d56ea8(local_80);
      operator_delete(puVar4);
    }
  }
  bVar2 = bVar7 & (bVar6 ^ 1U);
  if (bVar2 == 1) {
    local_e8[0] = 1;
    if (*(int *)(param_1 + 0x988) == 5) {
      param_1[0x988] = '\x01';
      param_1[0x989] = '\0';
      param_1[0x98a] = '\0';
      param_1[0x98b] = '\0';
                    /* try { // try from 00d34ebc to 00d34edf has its CatchHandler @ 00d352c4 */
      FUN_0109f05c(param_1 + 0x9a0);
      if (*(int *)(param_1 + 0x988) - 3U < 2) {
        FUN_00d44a24(param_1);
        FUN_00d436dc(param_1);
      }
    }
    if (local_f0 == '\0') {
                    /* try { // try from 00d34eec to 00d34f4f has its CatchHandler @ 00d352ac */
      FUN_00d48c84(&local_70,local_108);
      lVar17 = uStack_68;
      ppVar3 = local_70;
      local_130 = local_f8;
      local_138 = local_100;
      local_70 = (pthread_mutex_t *)0x0;
      uStack_68 = 0;
      local_100 = ppVar3;
      local_f8 = lVar17;
      FUN_007ccbcc(&local_138);
      FUN_007ccbcc(&local_70);
      local_f0 = '\x01';
    }
    FUN_00d58e3c(&local_80);
                    /* try { // try from 00d34f58 to 00d34f5f has its CatchHandler @ 00d35284 */
    FUN_0132b0e0(&local_138,param_1 + 0x14b8);
    puVar4 = local_80;
    local_80 = (undefined *)0x0;
    puVar18 = *(undefined **)(param_1 + 0x14e0);
    *(undefined **)(param_1 + 0x14e0) = puVar4;
    if ((puVar18 != puVar4) && (puVar18 != (undefined *)0x0)) {
      FUN_00d56ea8(puVar18);
      operator_delete(puVar18);
    }
                    /* try { // try from 00d34f90 to 00d34f93 has its CatchHandler @ 00d35280 */
    pthread_mutex_unlock(local_138);
    puVar4 = local_80;
    if (local_80 != (undefined *)0x0) {
      FUN_00d56ea8(local_80);
      operator_delete(puVar4);
    }
  }
  bVar8 = (bool)(bVar8 | bVar9 ^ 1U);
  if (!bVar8) {
    if (*(int *)(param_1 + 0x988) == 5) {
      param_1[0x988] = '\x01';
      param_1[0x989] = '\0';
      param_1[0x98a] = '\0';
      param_1[0x98b] = '\0';
                    /* try { // try from 00d34fd0 to 00d34ff3 has its CatchHandler @ 00d352c4 */
      FUN_0109f05c(param_1 + 0x9a0);
      if (*(int *)(param_1 + 0x988) - 3U < 2) {
        FUN_00d44a24(param_1);
        FUN_00d436dc(param_1);
      }
    }
                    /* try { // try from 00d34ff4 to 00d34fff has its CatchHandler @ 00d35278 */
    FUN_00d3bb88(&local_138,param_1);
    ppVar3 = local_138;
    local_138 = (pthread_mutex_t *)0x0;
    ppVar16 = *(pthread_mutex_t **)(param_1 + 0x1528);
    *(__pthread_mutex_s **)(param_1 + 0x1528) = &ppVar3->__data;
    if ((ppVar16 != ppVar3) && (ppVar16 != (pthread_mutex_t *)0x0)) {
      FUN_00ccb954(ppVar16);
      operator_delete(ppVar16);
      ppVar3 = local_138;
      if (local_138 != (pthread_mutex_t *)0x0) {
        FUN_00ccb954(local_138);
        operator_delete(ppVar3);
      }
    }
  }
  if (bVar1 != 0) {
                    /* try { // try from 00d35048 to 00d35067 has its CatchHandler @ 00d352c4 */
    FUN_00d3bc98(param_1);
  }
  if (bVar2 != 0) {
    FUN_00d3c2a4(param_1);
  }
  if (!bVar8) {
    FUN_00d3c8b0(param_1);
  }
                    /* try { // try from 00d35068 to 00d35093 has its CatchHandler @ 00d352bc */
  uVar14 = FUN_0108f990(0);
  FUN_01092b54(&local_138,"/builds/master/acrobits/siplib/src/Rtp.cpp",0x68c0000002a,param_1 + 0x10,
               0,uVar14);
  if (local_138 != (pthread_mutex_t *)0x0) {
    uVar11 = *(uint *)(param_1 + 0x988);
    if (uVar11 < 7) {
      local_90 = (&PTR_s_NotInitialized_013e65f0)[(int)uVar11];
      uVar15 = *(undefined4 *)(&DAT_002d8640 + (long)(int)uVar11 * 4);
    }
    else {
      uVar15 = 3;
      local_90 = &DAT_002873af;
    }
    uStack_88 = CONCAT44(uStack_88._4_4_,uVar15);
    uStack_78 = 3;
    local_70 = (pthread_mutex_t *)0x2c6e94;
    uStack_68._0_4_ = 5;
    local_80 = &DAT_0029b1fb;
                    /* try { // try from 00d35100 to 00d351a3 has its CatchHandler @ 00d352cc */
    FUN_008bcf9c(&local_138,&local_70,&local_80,&local_90);
    ppVar3 = local_138;
    local_d0 = &DAT_0029b1fb;
    local_70 = (pthread_mutex_t *)0x0;
    uStack_c8 = 3;
    uStack_88 = CONCAT44(uStack_c4,3);
    uStack_68 = (ulong)uStack_68._4_4_ << 0x20;
    local_80 = (undefined *)0x0;
    uStack_78 = 0;
    local_90 = &DAT_0029b1fb;
    FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
    pcVar13 = (char *)((long)ppVar3 + 0x40);
    lStack_98 = uStack_68;
    local_a0 = local_70;
    FUN_0117db64(pcVar13,&local_a0);
    uStack_b8 = CONCAT44(uStack_74,uStack_78);
    local_a8 = 0x20;
    local_b0 = "Rtp::Session::initializeNetworks";
    local_c0 = local_80;
    FUN_0117d7a0(pcVar13,&local_b0,&local_c0);
    FUN_0117dc58(pcVar13,&local_d0);
    local_148 = "Network for Audio";
    local_140 = 0x11;
    local_158 = "Working: %{}, Desired: %{}, Was Reset: %{}";
    local_150 = 0x2a;
                    /* try { // try from 00d351cc to 00d351e7 has its CatchHandler @ 00d352a0 */
    uVar14 = FUN_00d3cb44(&local_138,&local_148,&local_158,local_d4,local_d8,local_e4);
    local_160 = 0x11;
    local_178 = "Working: %{}, Desired: %{}, Was Reset: %{}";
    local_170 = 0x2a;
    local_168 = "Network for Video";
                    /* try { // try from 00d35200 to 00d35217 has its CatchHandler @ 00d3529c */
    FUN_00d3cb44(uVar14,&local_168,&local_178,local_dc,local_e0,local_e8);
  }
  FUN_0109275c(&local_138);
  FUN_007ccbcc(&local_100);
  return;
}

