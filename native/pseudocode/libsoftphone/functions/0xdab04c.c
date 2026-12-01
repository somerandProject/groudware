// rea decompile_all
// name: FUN_00dab04c
// address: 0xdab04c
// body: available
// range: 0xdab04c-0xdab97f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dab04c(long param_1,undefined4 param_2,long *param_3,undefined8 *param_4)

{
  char *pcVar1;
  undefined1 *puVar2;
  pthread_mutex_t *ppVar3;
  void *pvVar4;
  int iVar5;
  undefined8 uVar6;
  pthread_mutex_t *ppVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long *local_418;
  undefined *local_410;
  undefined4 local_408;
  pthread_mutex_t *local_400;
  undefined1 auStack_3f8 [8];
  undefined4 local_3f0;
  undefined4 uStack_3ec;
  undefined4 uStack_3e8;
  undefined2 uStack_3e4;
  undefined2 uStack_3e2;
  undefined4 uStack_3e0;
  undefined2 uStack_3dc;
  undefined1 *local_3d8;
  undefined8 uStack_3d0;
  long *local_128;
  void *local_120;
  char *local_118;
  ulong uStack_110;
  undefined4 local_e8 [2];
  undefined *local_e0;
  undefined8 uStack_d8;
  undefined *local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined8 uStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  
  lVar10 = param_1 + 0x10;
  local_e8[0] = param_2;
  uVar6 = FUN_0108f990(0);
  FUN_01092b54(&local_118,"/builds/master/acrobits/siplib/src/Rtp_UdpSocket.cpp",0x8000000034,lVar10
               ,0,uVar6);
  if (local_118 != (char *)0x0) {
    local_400 = (pthread_mutex_t *)(auStack_3f8 + 4);
    lVar12 = *param_3;
    local_3d8 = (undefined1 *)((long)&uStack_3d0 + 4);
    local_3f0 = 0;
    uStack_3dc = 0;
    uStack_3e4 = 0;
    uStack_3e2 = 0;
    uStack_3e0 = 0;
    uStack_3ec = 0;
    uStack_3e8 = 0;
    auStack_3f8 = (undefined1  [8])0x0;
    uStack_3d0 = 0;
    if (lVar12 != 0) {
                    /* try { // try from 00dab0f8 to 00dab243 has its CatchHandler @ 00dab9dc */
      FUN_0121cbc8(&local_400,lVar12 + 8,0,0x7fffffff);
      uVar6 = *(undefined8 *)(lVar12 + 0x20);
      uStack_3e0 = (undefined4)((ulong)*(undefined8 *)(lVar12 + 0x26) >> 0x10);
      uStack_3dc = (undefined2)((ulong)*(undefined8 *)(lVar12 + 0x26) >> 0x30);
      uStack_3e8 = (undefined4)uVar6;
      uStack_3e4 = (undefined2)((ulong)uVar6 >> 0x20);
      uStack_3e2 = (undefined2)((ulong)uVar6 >> 0x30);
      local_3f0 = (undefined4)*(undefined8 *)(lVar12 + 0x18);
      uStack_3ec = (undefined4)((ulong)*(undefined8 *)(lVar12 + 0x18) >> 0x20);
      FUN_0121cbc8(&local_3d8,lVar12 + 0x30,0,0x7fffffff);
    }
    pcVar1 = local_118;
    local_e0 = &DAT_0029b1fb;
    local_80 = (char *)0x0;
    uStack_78 = 0;
    uStack_d8._0_4_ = 3;
    local_90 = (undefined *)0x0;
    uStack_88 = uStack_88 & 0xffffffff00000000;
    uStack_98._0_4_ = 3;
    uStack_98._4_4_ = uStack_d8._4_4_;
    local_a0 = "%{}";
    FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
    uStack_a8 = CONCAT44(uStack_74,uStack_78);
    pcVar1 = pcVar1 + 0x40;
    local_b0 = local_80;
    FUN_0117db64(pcVar1,&local_b0);
    uStack_b8._0_4_ = 0x31;
    local_c0 = "Rtp::Private::UdpSocket::resetAndGatherCandidates";
    uStack_c8 = uStack_88;
    local_d0 = local_90;
    FUN_0117d7a0(pcVar1,&local_c0,&local_d0);
    FUN_0117dc58(pcVar1,&local_e0);
    pcVar1 = local_118;
    local_e0 = &DAT_0029b1fb;
    local_80 = (char *)0x0;
    uStack_78 = 0;
    uStack_d8 = CONCAT44(uStack_d8._4_4_,3);
    local_90 = (undefined *)0x0;
    uStack_88 = uStack_88 & 0xffffffff00000000;
    uStack_98 = uStack_d8;
    local_a0 = "%{}";
    FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
    uStack_a8 = CONCAT44(uStack_74,uStack_78);
    pcVar1 = pcVar1 + 0x40;
    local_b0 = local_80;
    FUN_0117db64(pcVar1,&local_b0);
    uStack_b8 = CONCAT44(uStack_b8._4_4_,0x2d);
    local_c0 = "\nStarted gathering local candidate addresses.";
    uStack_c8 = uStack_88;
    local_d0 = local_90;
    FUN_0117d7a0(pcVar1,&local_c0,&local_d0);
    FUN_0117dc58(pcVar1,&local_e0);
                    /* try { // try from 00dab244 to 00dab283 has its CatchHandler @ 00dab9c8 */
    FUN_00d9e948(&local_a0,local_e8);
    local_90 = &DAT_0029b1fb;
    uStack_78 = 4;
    local_80 = "Mode";
    uStack_88._0_4_ = 3;
    uVar6 = FUN_008bcf9c(&local_118,&local_80,&local_90,&local_a0);
    local_90 = &DAT_0029b1fb;
    uStack_88 = CONCAT44(uStack_88._4_4_,3);
    uStack_78 = 0x18;
    local_80 = "STUN/TURN Server Address";
                    /* try { // try from 00dab2a0 to 00dab2b3 has its CatchHandler @ 00dab98c */
    FUN_00a00e08(uVar6,&local_80,&local_90,&local_400);
    FUN_0121c4d4(&local_3d8);
    FUN_0121c4d4(&local_400);
  }
  FUN_0109275c(&local_118);
  FUN_00daabec(param_1);
  local_120 = (void *)*param_3;
  *param_3 = 0;
  local_128 = (long *)*param_4;
  *param_4 = 0;
                    /* try { // try from 00dab2f0 to 00dab2fb has its CatchHandler @ 00dab994 */
  FUN_00daba64(param_1 + 0x80,local_e8[0],&local_120,&local_128);
  if (local_128 != (long *)0x0) {
    (**(code **)(*local_128 + 8))();
  }
  pvVar4 = local_120;
  local_128 = (long *)0xffffffffffffffff;
  if (local_120 != (void *)0x0) {
    FUN_00d9f44c(local_120);
    operator_delete(pvVar4);
  }
  local_120 = (void *)0xffffffffffffffff;
  if ((*(long *)(param_1 + 0x88) != 0) &&
     (iVar5 = (**(code **)(**(long **)(param_1 + 600) + 0x18))(), iVar5 == 1)) {
    (**(code **)(**(long **)(param_1 + 600) + 0x38))();
  }
  iVar5 = (**(code **)(**(long **)(param_1 + 600) + 0x18))();
  if ((iVar5 != 1) && (iVar5 = (**(code **)(**(long **)(param_1 + 600) + 0x18))(), iVar5 != 2))
  goto LAB_00dab52c;
  local_118 = (char *)0x0;
  uStack_110 = 0;
                    /* try { // try from 00dab3a4 to 00dab3ab has its CatchHandler @ 00dab990 */
  (**(code **)(**(long **)(param_1 + 600) + 0x30))(*(long **)(param_1 + 600),&local_118);
  if ((int)uStack_110 < 2) {
LAB_00dab3d8:
    if ((int)uStack_110 != 0) goto LAB_00dab3dc;
  }
  else {
    if (*(int *)(param_1 + 0x84) - 7U < 0xfffffffe) {
                    /* try { // try from 00dab3c8 to 00dab3d3 has its CatchHandler @ 00dab980 */
      FUN_00dabb40(&local_118,1);
      goto LAB_00dab3d8;
    }
LAB_00dab3dc:
    lVar12 = 0;
    uVar11 = 0;
    do {
                    /* try { // try from 00dab414 to 00dab41b has its CatchHandler @ 00daba50 */
      FUN_00dabcbc(&local_400,local_118 + lVar12);
      iVar5 = *(int *)(param_1 + 0x98);
      if (iVar5 == *(int *)(param_1 + 0x9c)) {
                    /* try { // try from 00dab42c to 00dab453 has its CatchHandler @ 00daba40 */
        FUN_00dbb5d0(param_1 + 0x90,(long)iVar5,0,&local_400);
      }
      else {
        FUN_00dbb174(*(long *)(param_1 + 0x90) + (long)iVar5 * 0x2d8,&local_400);
        *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + 1;
      }
      FUN_00dabf84(&local_400);
      lVar8 = *(long *)(param_1 + 0x90);
      lVar9 = (long)*(int *)(param_1 + 0x98) + -1;
      if (((((*(short *)(lVar8 + lVar9 * 0x2d8 + 0x1c) != 0) ||
            (*(short *)(lVar8 + lVar9 * 0x2d8 + 0x1e) != 0)) ||
           (*(short *)(lVar8 + lVar9 * 0x2d8 + 0x20) != 0)) ||
          (((*(short *)(lVar8 + lVar9 * 0x2d8 + 0x22) != 0 ||
            (*(short *)(lVar8 + lVar9 * 0x2d8 + 0x24) != 0)) ||
           ((*(short *)(lVar8 + lVar9 * 0x2d8 + 0x26) != 0 ||
            ((*(short *)(lVar8 + lVar9 * 0x2d8 + 0x28) != 0 ||
             (*(short *)(lVar8 + lVar9 * 0x2d8 + 0x2a) != 0)))))))) &&
         (*(long *)(param_1 + 0x260) == 0)) {
                    /* try { // try from 00dab518 to 00dab51f has its CatchHandler @ 00dab9fc */
        FUN_00dac114(param_1);
      }
      uVar11 = uVar11 + 1;
      lVar12 = lVar12 + 0x60;
    } while (uVar11 != (uStack_110 & 0xffffffff));
  }
  FUN_00dac48c(&local_118);
LAB_00dab52c:
  if (*(int *)(param_1 + 0x98) == 0) {
    uVar6 = FUN_0108f990(0);
    FUN_01092b54(&local_400,"/builds/master/acrobits/siplib/src/Rtp_UdpSocket.cpp",0xcc00000034,
                 lVar10,0,uVar6);
    ppVar3 = local_400;
    if (local_400 != (pthread_mutex_t *)0x0) {
      local_d0 = &DAT_0029b1fb;
      local_118 = (char *)0x0;
      uStack_110 = uStack_110 & 0xffffffff00000000;
      uStack_c8._0_4_ = 3;
      local_80 = (char *)0x0;
      uStack_78 = 0;
      uStack_88._0_4_ = 3;
      uStack_88._4_4_ = uStack_c8._4_4_;
      local_90 = &DAT_0029b1fb;
                    /* try { // try from 00dab85c to 00dab94b has its CatchHandler @ 00dab9d0 */
      FUN_0117da1c(&local_118,&local_80,&local_d0,&local_90);
      puVar2 = (undefined1 *)((long)ppVar3 + 0x40);
      uStack_98 = uStack_110;
      local_a0 = local_118;
      FUN_0117db64(puVar2,&local_a0);
      uStack_b8 = CONCAT44(uStack_74,uStack_78);
      uStack_a8._0_4_ = 0x31;
      local_b0 = "Rtp::Private::UdpSocket::resetAndGatherCandidates";
      local_c0 = local_80;
      FUN_0117d7a0(puVar2,&local_b0,&local_c0);
      FUN_0117dc58(puVar2,&local_d0);
      ppVar3 = local_400;
      local_d0 = &DAT_0029b1fb;
      local_118 = (char *)0x0;
      uStack_110 = uStack_110 & 0xffffffff00000000;
      uStack_c8 = CONCAT44(uStack_c8._4_4_,3);
      local_80 = (char *)0x0;
      uStack_78 = 0;
      uStack_88 = uStack_c8;
      local_90 = &DAT_0029b1fb;
      FUN_0117da1c(&local_118,&local_80,&local_d0,&local_90);
      puVar2 = (undefined1 *)((long)ppVar3 + 0x40);
      uStack_98 = uStack_110;
      local_a0 = local_118;
      FUN_0117db64(puVar2,&local_a0);
      uStack_b8 = CONCAT44(uStack_74,uStack_78);
      uStack_a8 = CONCAT44(uStack_a8._4_4_,0x2b);
      local_b0 = "\nFailed to obtain any usable local address.";
      local_c0 = local_80;
      FUN_0117d7a0(puVar2,&local_b0,&local_c0);
      FUN_0117dc58(puVar2,&local_d0);
    }
    FUN_0109275c(&local_400);
    FUN_00dac54c(param_1,3);
  }
  else {
    uVar6 = FUN_0108f990(0);
    FUN_01092b54(&local_400,"/builds/master/acrobits/siplib/src/Rtp_UdpSocket.cpp",0xd500000034,
                 lVar10,0,uVar6);
    if (local_400 != (pthread_mutex_t *)0x0) {
      local_e0 = (undefined *)((long)&uStack_d8 + 4);
      uStack_d8 = 0;
      if (*(int *)(param_1 + 0x98) != 0) {
        lVar10 = 0;
        uVar11 = 0;
        do {
          if (uVar11 != 0) {
            local_410 = &DAT_002ad897;
            local_408 = 1;
                    /* try { // try from 00dab5a0 to 00dab5ab has its CatchHandler @ 00dab9d8 */
            FUN_0121d03c(&local_e0,&local_410);
          }
                    /* try { // try from 00dab5b4 to 00dab5bb has its CatchHandler @ 00daba00 */
          FUN_00d06984(*(long *)(param_1 + 0x90) + lVar10,&local_e0);
          uVar11 = uVar11 + 1;
          lVar10 = lVar10 + 0x2d8;
        } while (uVar11 != *(uint *)(param_1 + 0x98));
      }
      ppVar3 = local_400;
      local_d0 = &DAT_0029b1fb;
      local_118 = (char *)0x0;
      uStack_110 = uStack_110 & 0xffffffff00000000;
      uStack_c8 = CONCAT44(uStack_c8._4_4_,3);
      local_80 = (char *)0x0;
      uStack_78 = 0;
      uStack_88 = uStack_c8;
      local_90 = &DAT_0029b1fb;
                    /* try { // try from 00dab5f8 to 00dab65b has its CatchHandler @ 00dab9cc */
      FUN_0117da1c(&local_118,&local_80,&local_d0,&local_90);
      puVar2 = (undefined1 *)((long)ppVar3 + 0x40);
      uStack_98 = uStack_110;
      local_a0 = local_118;
      FUN_0117db64(puVar2,&local_a0);
      uStack_b8 = CONCAT44(uStack_74,uStack_78);
      uStack_a8 = CONCAT44(uStack_a8._4_4_,0x31);
      local_b0 = "Rtp::Private::UdpSocket::resetAndGatherCandidates";
      local_c0 = local_80;
      FUN_0117d7a0(puVar2,&local_b0,&local_c0);
      FUN_0117dc58(puVar2,&local_d0);
      local_80 = "%{}";
      uStack_110 = CONCAT44(uStack_110._4_4_,0x1a);
      local_118 = "Discovered Local Addresses";
      uStack_78 = 3;
                    /* try { // try from 00dab67c to 00dab68f has its CatchHandler @ 00dab984 */
      FUN_008ad3f0(&local_400,&local_118,&local_80,&local_e0);
      FUN_0121c4d4(&local_e0);
    }
    FUN_0109275c(&local_400);
    FUN_0132b0e0(&local_400,param_1 + 0x30);
    if (*(int *)(param_1 + 0x134) - *(int *)(param_1 + 0x130) ==
        *(int *)(param_1 + 0x148) - *(int *)(param_1 + 0x14c)) {
      iVar5 = 0x10;
      do {
                    /* try { // try from 00dab6d4 to 00dab6db has its CatchHandler @ 00daba28 */
        local_418 = operator_new(0x80);
        *(undefined4 *)(local_418 + 2) = 0;
        *(undefined2 *)((long)local_418 + 0x24) = 0;
        *local_418 = (long)local_418 + 0xc;
        local_418[1] = 0;
        *(undefined8 *)((long)local_418 + 0x1c) = 0;
        *(undefined8 *)((long)local_418 + 0x14) = 0;
        *(undefined4 *)(local_418 + 9) = 0;
        local_418[5] = (long)local_418 + 0x34;
        local_418[6] = 0;
        *(undefined8 *)((long)local_418 + 0x54) = 0;
        *(undefined8 *)((long)local_418 + 0x4c) = 0;
        *(undefined2 *)((long)local_418 + 0x5c) = 0;
        local_418[7] = (long)local_418 + 0x44;
        local_418[8] = 0;
        local_418[0xe] = 0;
        local_418[0xf] = 0;
        local_418[0xc] = (long)local_418 + 0x6c;
        local_418[0xd] = 0;
                    /* try { // try from 00dab720 to 00dab72b has its CatchHandler @ 00daba18 */
        FUN_00dac75c(param_1 + 0x138,&local_418);
        FUN_00dac8b0(&local_418);
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
                    /* try { // try from 00dab740 to 00dab743 has its CatchHandler @ 00dab988 */
    pthread_mutex_unlock(local_400);
    iVar5 = *(int *)(param_1 + 0x98);
    if (iVar5 != 0) {
      lVar10 = (long)iVar5 * 0x2d8;
      do {
        lVar10 = lVar10 + -0x2d8;
        FUN_00dac948(param_1,*(long *)(param_1 + 0x90) + lVar10,0);
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    FUN_0121f360(&local_400,0);
    lVar10 = FUN_01181944(param_1 + 0x20,&local_400);
    FUN_00dae310(&local_400,lVar10 + 8,"/builds/master/acrobits/siplib/src/Rtp_UdpSocket.cpp",
                 0xff00000034,param_1,&LAB_00dae3cc,0);
    ppVar3 = local_400;
    local_400 = (pthread_mutex_t *)&((pthread_mutex_t *)0x0)->__align;
    ppVar7 = *(pthread_mutex_t **)(param_1 + 0x78);
    *(__pthread_mutex_s **)(param_1 + 0x78) = &ppVar3->__data;
    if (((ppVar7 != ppVar3) && (ppVar7 != (pthread_mutex_t *)0x0)) &&
       ((**(code **)(ppVar7->__align + 8))(), local_400 != (pthread_mutex_t *)0x0)) {
      (**(code **)(local_400->__align + 8))();
    }
  }
  return;
}

