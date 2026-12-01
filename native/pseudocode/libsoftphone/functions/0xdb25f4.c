// rea decompile_all
// name: FUN_00db25f4
// address: 0xdb25f4
// body: available
// range: 0xdb25f4-0xdb352f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00db25f4(long param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  undefined2 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  int iVar12;
  long lVar13;
  undefined8 uVar14;
  char *local_148;
  undefined4 local_140;
  char *local_138;
  undefined4 local_130;
  int local_124;
  ulong local_120;
  undefined8 local_118;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined2 uStack_104;
  undefined2 uStack_102;
  undefined4 uStack_100;
  undefined2 uStack_fc;
  undefined2 uStack_fa;
  undefined4 uStack_f8;
  undefined2 uStack_f4;
  undefined2 uStack_f2;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined *local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  undefined4 local_b8;
  pthread_mutex_t *local_b0;
  undefined8 uStack_a8;
  undefined *local_a0;
  undefined8 uStack_98;
  undefined *local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  pthread_mutex_t *local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  
  lVar1 = param_1 + 0x10;
  uVar6 = FUN_0108f990(0);
  FUN_01092b54(&local_120,"/builds/master/acrobits/siplib/src/Rtp_UdpSocket.cpp",0x46b00000034,lVar1
               ,0,uVar6);
  uVar7 = local_120;
  if (local_120 != 0) {
    local_80 = (pthread_mutex_t *)0x0;
    uStack_78 = 0;
    uStack_d8 = 3;
    local_e0 = &DAT_0029b1fb;
    uStack_98 = CONCAT44(uStack_d4,3);
    local_90 = (undefined *)0x0;
    uStack_88 = 0;
    local_a0 = &DAT_0029b1fb;
                    /* try { // try from 00db2688 to 00db26eb has its CatchHandler @ 00db35f4 */
    FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
    uStack_a8 = CONCAT44(uStack_74,uStack_78);
    lVar9 = uVar7 + 0x40;
    local_b0 = local_80;
    FUN_0117db64(lVar9,&local_b0);
    uStack_c8 = CONCAT44(uStack_84,uStack_88);
    local_b8 = 0x1f;
    local_c0 = "Rtp::Private::UdpSocket::update";
    local_d0 = local_90;
    FUN_0117d7a0(lVar9,&local_c0,&local_d0);
    FUN_0117dc58(lVar9,&local_e0);
    local_90 = &DAT_0029b1fb;
    uStack_78 = 0xd;
    local_80 = (pthread_mutex_t *)0x28207d;
    uStack_88 = 3;
                    /* try { // try from 00db270c to 00db271f has its CatchHandler @ 00db35d4 */
    uVar6 = FUN_00a00e08(&local_120,&local_80,&local_90,param_2);
    local_90 = &DAT_0029b1fb;
    uStack_88 = 3;
    uStack_78 = 0xe;
    local_80 = (pthread_mutex_t *)0x2ae42a;
                    /* try { // try from 00db273c to 00db274b has its CatchHandler @ 00db35d0 */
    FUN_00a00e08(uVar6,&local_80,&local_90,param_3);
  }
  FUN_0109275c(&local_120);
  iVar12 = *(int *)(param_1 + 0x98);
  if (iVar12 != 0) {
    lVar9 = (long)iVar12 * 0x2d8;
    do {
      lVar9 = lVar9 + -0x2d8;
      lVar13 = *(long *)(param_1 + 0x90);
      lVar11 = lVar13 + lVar9;
      uVar7 = FUN_009fa6cc(lVar11 + 0x60,param_2);
      if (((uVar7 & 1) != 0) ||
         (((((((*(int *)(lVar11 + 0xd8) != 0 || *(int *)(lVar11 + 0xe0) != 0 ||
               (*(short *)(lVar13 + lVar9 + 0xe4) != 0)) || (*(short *)(lVar13 + lVar9 + 0xe6) != 0)
              ) || ((*(short *)(lVar13 + lVar9 + 0xe8) != 0 ||
                    (*(short *)(lVar13 + lVar9 + 0xea) != 0)))) ||
            ((*(short *)(lVar13 + lVar9 + 0xec) != 0 ||
             ((*(short *)(lVar13 + lVar9 + 0xee) != 0 || (*(short *)(lVar13 + lVar9 + 0xf0) != 0))))
            )) || (*(short *)(lVar13 + lVar9 + 0xf2) != 0)) &&
          (uVar7 = FUN_009fa6cc(lVar11 + 0xd0,param_2), (uVar7 & 1) != 0)))) {
        FUN_0132b0e0(&local_80,param_1 + 0x30);
                    /* try { // try from 00db2ac4 to 00db2b43 has its CatchHandler @ 00db35dc */
        FUN_0121cbc8(param_1 + 0x198,lVar11 + 8,0,0x7fffffff);
        lVar13 = lVar13 + lVar9;
        uVar14 = *(undefined8 *)(lVar13 + 0x20);
        uVar6 = *(undefined8 *)(lVar13 + 0x18);
        *(undefined8 *)(param_1 + 0x1b6) = *(undefined8 *)(lVar13 + 0x26);
        *(undefined8 *)(param_1 + 0x1b0) = uVar14;
        *(undefined8 *)(param_1 + 0x1a8) = uVar6;
        FUN_0121cbc8(param_1 + 0x1c0,lVar13 + 0x30,0,0x7fffffff);
        FUN_0121cbc8(param_1 + 0x1d0,param_3,0,0x7fffffff);
        uVar14 = *(undefined8 *)(param_3 + 0x18);
        uVar6 = *(undefined8 *)(param_3 + 0x10);
        *(undefined8 *)(param_1 + 0x1ee) = *(undefined8 *)(param_3 + 0x1e);
        *(undefined8 *)(param_1 + 0x1e8) = uVar14;
        *(undefined8 *)(param_1 + 0x1e0) = uVar6;
        FUN_0121cbc8(param_1 + 0x1f8,param_3 + 0x28,0,0x7fffffff);
        local_118 = &uStack_10c;
        local_f0 = (long)&uStack_e8 + 4;
        local_120 = local_120 & 0xffffffffffff0000;
        uStack_108 = 0;
        uStack_fc = 0;
        uStack_fa = 0;
        uStack_f8 = 0;
        uStack_104 = 0;
        uStack_102 = 0;
        uStack_100 = 0;
        local_110 = 0;
        uStack_10c = 0;
        uStack_f4 = 0;
        uStack_e8 = 0;
        *(undefined2 *)(param_1 + 0x208) = 0;
        FUN_0121cd54(param_1 + 0x210,&local_118,0,0x7fffffff);
        *(ulong *)(param_1 + 0x228) = CONCAT26(uStack_fa,CONCAT24(uStack_fc,uStack_100));
        *(ulong *)(param_1 + 0x220) = CONCAT26(uStack_102,CONCAT24(uStack_104,uStack_108));
        *(ulong *)(param_1 + 0x22e) = CONCAT26(uStack_f4,CONCAT42(uStack_f8,uStack_fa));
        FUN_0121cd54(param_1 + 0x238,&local_f0,0,0x7fffffff);
        FUN_0121c4d4(&local_f0);
        FUN_0121c4d4(&local_118);
                    /* try { // try from 00db2bc8 to 00db2bcb has its CatchHandler @ 00db35ac */
        pthread_mutex_unlock(local_80);
        uVar6 = FUN_0108f990(0);
        FUN_01092b54(&local_120,"/builds/master/acrobits/siplib/src/Rtp_UdpSocket.cpp",0x48f00000034
                     ,lVar1,0,uVar6);
        uVar7 = local_120;
        if (local_120 != 0) {
          local_80 = (pthread_mutex_t *)0x0;
          uStack_78 = 0;
          uStack_d8 = 3;
          local_e0 = &DAT_0029b1fb;
          uStack_98 = CONCAT44(uStack_d4,3);
          local_90 = (undefined *)0x0;
          uStack_88 = 0;
          local_a0 = &DAT_0029b1fb;
                    /* try { // try from 00db2c2c to 00db2d1b has its CatchHandler @ 00db35f0 */
          FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
          uStack_a8 = CONCAT44(uStack_74,uStack_78);
          lVar1 = uVar7 + 0x40;
          local_b0 = local_80;
          FUN_0117db64(lVar1,&local_b0);
          uStack_c8 = CONCAT44(uStack_84,uStack_88);
          local_b8 = 0x1f;
          local_c0 = "Rtp::Private::UdpSocket::update";
          local_d0 = local_90;
          FUN_0117d7a0(lVar1,&local_c0,&local_d0);
          FUN_0117dc58(lVar1,&local_e0);
          uVar7 = local_120;
          local_e0 = &DAT_0029b1fb;
          local_80 = (pthread_mutex_t *)0x0;
          uStack_78 = 0;
          uStack_d8 = 3;
          uStack_98 = CONCAT44(uStack_d4,3);
          local_90 = (undefined *)0x0;
          uStack_88 = 0;
          local_a0 = &DAT_0029b1fb;
          FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
          uStack_a8 = CONCAT44(uStack_74,uStack_78);
          lVar1 = uVar7 + 0x40;
          local_b0 = local_80;
          FUN_0117db64(lVar1,&local_b0);
          uStack_c8 = CONCAT44(uStack_84,uStack_88);
          local_b8 = 0x1d;
          local_c0 = "\nSelected Internal Addresses:";
          local_d0 = local_90;
          FUN_0117d7a0(lVar1,&local_c0,&local_d0);
          FUN_0117dc58(lVar1,&local_e0);
          local_90 = &DAT_0029b1fb;
          uStack_78 = 0xd;
          local_80 = (pthread_mutex_t *)0x28207d;
          uStack_88 = 3;
                    /* try { // try from 00db2d3c to 00db2d4f has its CatchHandler @ 00db3594 */
          uVar6 = FUN_00a00e08(&local_120,&local_80,&local_90,param_1 + 0x198);
          local_90 = &DAT_0029b1fb;
          uStack_88 = 3;
          uStack_78 = 0xe;
          local_80 = (pthread_mutex_t *)0x2ae42a;
                    /* try { // try from 00db2d6c to 00db2d7b has its CatchHandler @ 00db3590 */
          FUN_00a00e08(uVar6,&local_80,&local_90,param_1 + 0x1d0);
        }
        goto LAB_00db3508;
      }
      lVar11 = lVar13 + lVar9;
      if ((((((*(int *)(lVar11 + 0x148) != 0 || *(int *)(lVar11 + 0x150) != 0) ||
             (*(short *)(lVar11 + 0x154) != 0)) || (*(short *)(lVar13 + lVar9 + 0x156) != 0)) ||
           (((*(short *)(lVar13 + lVar9 + 0x158) != 0 || (*(short *)(lVar13 + lVar9 + 0x15a) != 0))
            || ((*(short *)(lVar13 + lVar9 + 0x15c) != 0 ||
                ((*(short *)(lVar13 + lVar9 + 0x15e) != 0 ||
                 (*(short *)(lVar13 + lVar9 + 0x160) != 0)))))))) ||
          (*(short *)(lVar13 + lVar9 + 0x162) != 0)) &&
         (uVar7 = FUN_009fa6cc(lVar11 + 0x140,param_2), (uVar7 & 1) != 0)) {
        plVar10 = (long *)(param_1 + 0xf8);
        uVar3 = *(uint *)(param_1 + 0x100);
        if (uVar3 != 0) {
          uVar7 = 0;
          lVar11 = *plVar10 + 8;
          goto LAB_00db2d9c;
        }
        iVar12 = 0;
        goto LAB_00db2e18;
      }
      iVar12 = iVar12 + -1;
    } while (iVar12 != 0);
  }
  uVar6 = FUN_0108f990(0);
  FUN_01092b54(&local_120,"/builds/master/acrobits/siplib/src/Rtp_UdpSocket.cpp",0x4f000000034,lVar1
               ,0,uVar6);
  uVar7 = local_120;
  if (local_120 != 0) {
    local_80 = (pthread_mutex_t *)0x0;
    uStack_78 = 0;
    uStack_d8 = 3;
    local_e0 = &DAT_0029b1fb;
    uStack_98 = CONCAT44(uStack_d4,3);
    local_90 = (undefined *)0x0;
    uStack_88 = 0;
    local_a0 = &DAT_0029b1fb;
                    /* try { // try from 00db295c to 00db2a4b has its CatchHandler @ 00db35f8 */
    FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
    uStack_a8 = CONCAT44(uStack_74,uStack_78);
    lVar1 = uVar7 + 0x40;
    local_b0 = local_80;
    FUN_0117db64(lVar1,&local_b0);
    uStack_c8 = CONCAT44(uStack_84,uStack_88);
    local_b8 = 0x1f;
    local_c0 = "Rtp::Private::UdpSocket::update";
    local_d0 = local_90;
    FUN_0117d7a0(lVar1,&local_c0,&local_d0);
    FUN_0117dc58(lVar1,&local_e0);
    uVar7 = local_120;
    local_e0 = &DAT_0029b1fb;
    local_80 = (pthread_mutex_t *)0x0;
    uStack_78 = 0;
    uStack_d8 = 3;
    uStack_98 = CONCAT44(uStack_d4,3);
    local_90 = (undefined *)0x0;
    uStack_88 = 0;
    local_a0 = &DAT_0029b1fb;
    FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
    uStack_a8 = CONCAT44(uStack_74,uStack_78);
    lVar1 = uVar7 + 0x40;
    local_b0 = local_80;
    FUN_0117db64(lVar1,&local_b0);
    uStack_c8 = CONCAT44(uStack_84,uStack_88);
    local_b8 = 0x4a;
    local_c0 = "\nThe specified local address didn\'t\nmatch any entry in the internal table.";
    local_d0 = local_90;
    FUN_0117d7a0(lVar1,&local_c0,&local_d0);
    FUN_0117dc58(lVar1,&local_e0);
    local_90 = &DAT_0029b1fb;
    uStack_78 = 0xd;
    local_80 = (pthread_mutex_t *)0x28207d;
    uStack_88 = 3;
                    /* try { // try from 00db2a6c to 00db2a7f has its CatchHandler @ 00db35b4 */
    uVar6 = FUN_00a00e08(&local_120,&local_80,&local_90,param_2);
    local_90 = &DAT_0029b1fb;
    uStack_88 = 3;
    uStack_78 = 0xe;
    local_80 = (pthread_mutex_t *)0x2ae42a;
                    /* try { // try from 00db2a9c to 00db2aab has its CatchHandler @ 00db35b0 */
    FUN_00a00e08(uVar6,&local_80,&local_90,param_3);
  }
  goto LAB_00db3508;
  while( true ) {
    uVar7 = uVar7 + 1;
    lVar11 = lVar11 + 0x40;
    if (uVar3 == uVar7) break;
LAB_00db2d9c:
    uVar8 = FUN_009fa6cc(lVar11,param_3);
    if ((uVar8 & 1) != 0) goto LAB_00db2dd0;
  }
  uVar7 = (ulong)uVar3;
LAB_00db2dd0:
  iVar4 = *(int *)(param_1 + 0x100);
  iVar12 = (int)uVar7;
  if (iVar12 == iVar4) {
    if (iVar4 == 0) {
LAB_00db2e18:
      local_124 = 0;
      FUN_0132b0e0(&local_80,**(undefined8 **)(param_1 + 8));
      lVar11 = **(long **)(param_1 + 8);
                    /* try { // try from 00db2e30 to 00db2e53 has its CatchHandler @ 00db3598 */
      FUN_01202668(&local_120,0);
      lVar11 = FUN_01181944(lVar11 + 0x68,&local_120);
      local_124 = FUN_012025c0(lVar11 + 4,0x3fff);
      local_124 = local_124 + 0x4000;
                    /* try { // try from 00db2e60 to 00db2e63 has its CatchHandler @ 00db3548 */
      pthread_mutex_unlock(local_80);
    }
    else {
      uVar5 = (iVar4 + (uint)*(ushort *)*plVar10) - 0x4000;
      uVar3 = (iVar4 + (uint)*(ushort *)*plVar10) - 1;
      if (-1 < (int)uVar5) {
        uVar3 = uVar5;
      }
      local_124 = (uVar5 - (uVar3 & 0xffffc000)) + 0x4000;
    }
    uVar6 = FUN_0108f990(0);
    FUN_01092b54(&local_120,"/builds/master/acrobits/siplib/src/Rtp_UdpSocket.cpp",0x4bd00000034,
                 lVar1,0,uVar6);
    uVar7 = local_120;
    if (local_120 != 0) {
      local_80 = (pthread_mutex_t *)0x0;
      uStack_78 = 0;
      uStack_d8 = 3;
      local_e0 = &DAT_0029b1fb;
      uStack_98 = CONCAT44(uStack_d4,3);
      local_90 = (undefined *)0x0;
      uStack_88 = 0;
      local_a0 = &DAT_0029b1fb;
                    /* try { // try from 00db2ec8 to 00db2fb7 has its CatchHandler @ 00db35b8 */
      FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
      uStack_a8 = CONCAT44(uStack_74,uStack_78);
      lVar11 = uVar7 + 0x40;
      local_b0 = local_80;
      FUN_0117db64(lVar11,&local_b0);
      uStack_c8 = CONCAT44(uStack_84,uStack_88);
      local_b8 = 0x1f;
      local_c0 = "Rtp::Private::UdpSocket::update";
      local_d0 = local_90;
      FUN_0117d7a0(lVar11,&local_c0,&local_d0);
      FUN_0117dc58(lVar11,&local_e0);
      uVar7 = local_120;
      local_e0 = &DAT_0029b1fb;
      local_80 = (pthread_mutex_t *)0x0;
      uStack_78 = 0;
      uStack_d8 = 3;
      uStack_98 = CONCAT44(uStack_d4,3);
      local_90 = (undefined *)0x0;
      uStack_88 = 0;
      local_a0 = &DAT_0029b1fb;
      FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
      uStack_a8 = CONCAT44(uStack_74,uStack_78);
      lVar11 = uVar7 + 0x40;
      local_b0 = local_80;
      FUN_0117db64(lVar11,&local_b0);
      uStack_c8 = CONCAT44(uStack_84,uStack_88);
      local_b8 = 0x29;
      local_c0 = "\nGoing to create a new TURN data channel.";
      local_d0 = local_90;
      FUN_0117d7a0(lVar11,&local_c0,&local_d0);
      FUN_0117dc58(lVar11,&local_e0);
      local_90 = &DAT_0029b1fb;
      uStack_78 = 10;
      local_80 = (pthread_mutex_t *)0x2ca808;
      uStack_88 = 3;
                    /* try { // try from 00db2fd8 to 00db2feb has its CatchHandler @ 00db3544 */
      uVar6 = FUN_008e24ac(&local_120,&local_80,&local_90,&local_124);
      local_90 = &DAT_0029b1fb;
      uStack_88 = 3;
      uStack_78 = 0xf;
      local_80 = (pthread_mutex_t *)0x2ca813;
                    /* try { // try from 00db3008 to 00db3017 has its CatchHandler @ 00db3540 */
      FUN_00a00e08(uVar6,&local_80,&local_90,param_3);
    }
    FUN_0109275c(&local_120);
    local_120 = CONCAT62(local_120._2_6_,(short)local_124);
    FUN_0121c350(&local_118,param_3,0,0x7fffffff);
    uVar14 = *(undefined8 *)(param_3 + 0x10);
    uVar6 = *(undefined8 *)(param_3 + 0x1e);
    uStack_100 = (undefined4)*(undefined8 *)(param_3 + 0x18);
    uStack_fc = (undefined2)((ulong)*(undefined8 *)(param_3 + 0x18) >> 0x20);
    uStack_108 = (undefined4)uVar14;
    uStack_104 = (undefined2)((ulong)uVar14 >> 0x20);
    uStack_102 = (undefined2)((ulong)uVar14 >> 0x30);
    uStack_fa = (undefined2)uVar6;
    uStack_f8 = (undefined4)((ulong)uVar6 >> 0x10);
    uStack_f4 = (undefined2)((ulong)uVar6 >> 0x30);
                    /* try { // try from 00db305c to 00db306b has its CatchHandler @ 00db355c */
    FUN_0121c350(&local_f0,param_3 + 0x28,0,0x7fffffff);
    iVar4 = *(int *)(param_1 + 0x100);
    if (iVar4 == *(int *)(param_1 + 0x104)) {
                    /* try { // try from 00db307c to 00db308b has its CatchHandler @ 00db3530 */
      FUN_00dbd088(plVar10,(long)iVar4,0,&local_120);
    }
    else {
      puVar2 = (undefined2 *)(*(long *)(param_1 + 0xf8) + (long)iVar4 * 0x40);
      *puVar2 = (undefined2)local_120;
      *(undefined1 *)(puVar2 + 10) = 0;
      *(undefined2 **)(puVar2 + 4) = puVar2 + 10;
      *(undefined4 *)(puVar2 + 8) = 0;
      FUN_0121c688(puVar2 + 4,&local_118);
      *(undefined1 *)(puVar2 + 0x1e) = 0;
      *(undefined2 **)(puVar2 + 0x18) = puVar2 + 0x1e;
      *(ulong *)(puVar2 + 0x13) = CONCAT26(uStack_f4,CONCAT42(uStack_f8,uStack_fa));
      *(ulong *)(puVar2 + 0x10) = CONCAT26(uStack_fa,CONCAT24(uStack_fc,uStack_100));
      *(ulong *)(puVar2 + 0xc) = CONCAT26(uStack_102,CONCAT24(uStack_104,uStack_108));
      *(undefined4 *)(puVar2 + 0x1c) = 0;
      FUN_0121c688(puVar2 + 0x18,&local_f0);
      *(int *)(param_1 + 0x100) = *(int *)(param_1 + 0x100) + 1;
    }
    FUN_0121c4d4(&local_f0);
    FUN_0121c4d4(&local_118);
  }
  lVar11 = lVar13 + lVar9;
  puVar2 = (undefined2 *)(*(long *)(param_1 + 0xf8) + (long)iVar12 * 0x40);
  *(undefined2 *)(lVar11 + 0x178) = *puVar2;
  FUN_0121cbc8(lVar11 + 0x180,puVar2 + 4,0,0x7fffffff);
  uVar14 = *(undefined8 *)(puVar2 + 0xc);
  uVar6 = *(undefined8 *)(puVar2 + 0x13);
  *(undefined8 *)(lVar11 + 0x198) = *(undefined8 *)(puVar2 + 0x10);
  *(undefined8 *)(lVar11 + 400) = uVar14;
  *(undefined8 *)(lVar11 + 0x19e) = uVar6;
  FUN_0121cbc8(lVar11 + 0x1a8,puVar2 + 0x18,0,0x7fffffff);
  FUN_00db3838(param_1,lVar13 + lVar9);
  *(undefined4 *)(lVar11 + 0x22c) = 1;
  FUN_0132b0e0(&local_80,param_1 + 0x30);
                    /* try { // try from 00db3190 to 00db31cb has its CatchHandler @ 00db35bc */
  FUN_0121cbc8(param_1 + 0x198,lVar11 + 8,0,0x7fffffff);
  uVar14 = *(undefined8 *)(lVar11 + 0x20);
  uVar6 = *(undefined8 *)(lVar11 + 0x18);
  *(undefined8 *)(param_1 + 0x1b6) = *(undefined8 *)(lVar11 + 0x26);
  *(undefined8 *)(param_1 + 0x1b0) = uVar14;
  *(undefined8 *)(param_1 + 0x1a8) = uVar6;
  FUN_0121cbc8(param_1 + 0x1c0,lVar11 + 0x30,0,0x7fffffff);
  local_120 = (long)&local_118 + 4;
  lVar13 = *(long *)(param_1 + 0x88);
  lVar9 = (long)&local_f0 + 4;
  local_110 = 0;
  uStack_fc = 0;
  uStack_104 = 0;
  uStack_102 = 0;
  uStack_100 = 0;
  uStack_10c = 0;
  uStack_108 = 0;
  local_118 = (undefined4 *)0x0;
  uStack_f8 = (undefined4)lVar9;
  uStack_f4 = (undefined2)((ulong)lVar9 >> 0x20);
  uStack_f2 = (undefined2)((ulong)lVar9 >> 0x30);
  local_f0 = 0;
  if (lVar13 != 0) {
                    /* try { // try from 00db3200 to 00db3233 has its CatchHandler @ 00db3574 */
    FUN_0121cbc8(&local_120,lVar13 + 8,0,0x7fffffff);
    uVar6 = *(undefined8 *)(lVar13 + 0x20);
    uStack_100 = (undefined4)((ulong)*(undefined8 *)(lVar13 + 0x26) >> 0x10);
    uStack_fc = (undefined2)((ulong)*(undefined8 *)(lVar13 + 0x26) >> 0x30);
    uStack_108 = (undefined4)uVar6;
    uStack_104 = (undefined2)((ulong)uVar6 >> 0x20);
    uStack_102 = (undefined2)((ulong)uVar6 >> 0x30);
    local_110 = (undefined4)*(undefined8 *)(lVar13 + 0x18);
    uStack_10c = (undefined4)((ulong)*(undefined8 *)(lVar13 + 0x18) >> 0x20);
    FUN_0121cbc8(&uStack_f8,lVar13 + 0x30,0,0x7fffffff);
  }
  if (*(int *)(param_1 + 0x1a8) == 0) {
    local_110 = 0;
  }
  else {
    uStack_104 = 0;
    uStack_102 = 0;
    uStack_100 = 0;
    uStack_10c = 0;
    uStack_108 = 0;
  }
  FUN_0121cd54(param_1 + 0x1d0,&local_120,0,0x7fffffff);
  *(ulong *)(param_1 + 0x1e8) = CONCAT26(uStack_102,CONCAT24(uStack_104,uStack_108));
  *(ulong *)(param_1 + 0x1e0) = CONCAT44(uStack_10c,local_110);
  *(ulong *)(param_1 + 0x1ee) = CONCAT26(uStack_fc,CONCAT42(uStack_100,uStack_102));
  FUN_0121cd54(param_1 + 0x1f8,&uStack_f8,0,0x7fffffff);
  FUN_0121c4d4(&uStack_f8);
  FUN_0121c4d4(&local_120);
  *(undefined2 *)(param_1 + 0x208) = *(undefined2 *)(lVar11 + 0x178);
                    /* try { // try from 00db32b0 to 00db32e7 has its CatchHandler @ 00db35bc */
  FUN_0121cbc8(param_1 + 0x210,lVar11 + 0x180,0,0x7fffffff);
  uVar14 = *(undefined8 *)(lVar11 + 0x198);
  uVar6 = *(undefined8 *)(lVar11 + 400);
  *(undefined8 *)(param_1 + 0x22e) = *(undefined8 *)(lVar11 + 0x19e);
  *(undefined8 *)(param_1 + 0x228) = uVar14;
  *(undefined8 *)(param_1 + 0x220) = uVar6;
  FUN_0121cbc8(param_1 + 0x238,lVar11 + 0x1a8,0,0x7fffffff);
                    /* try { // try from 00db32ec to 00db32ef has its CatchHandler @ 00db3570 */
  pthread_mutex_unlock(local_80);
  uVar6 = FUN_0108f990(0);
  FUN_01092b54(&local_120,"/builds/master/acrobits/siplib/src/Rtp_UdpSocket.cpp",0x4df00000034,lVar1
               ,0,uVar6);
  uVar7 = local_120;
  if (local_120 != 0) {
    local_80 = (pthread_mutex_t *)0x0;
    uStack_78 = 0;
    uStack_d8 = 3;
    local_e0 = &DAT_0029b1fb;
    uStack_98 = CONCAT44(uStack_d4,3);
    local_90 = (undefined *)0x0;
    uStack_88 = 0;
    local_a0 = &DAT_0029b1fb;
                    /* try { // try from 00db3350 to 00db343f has its CatchHandler @ 00db35d8 */
    FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
    uStack_a8 = CONCAT44(uStack_74,uStack_78);
    lVar1 = uVar7 + 0x40;
    local_b0 = local_80;
    FUN_0117db64(lVar1,&local_b0);
    uStack_c8 = CONCAT44(uStack_84,uStack_88);
    local_b8 = 0x1f;
    local_c0 = "Rtp::Private::UdpSocket::update";
    local_d0 = local_90;
    FUN_0117d7a0(lVar1,&local_c0,&local_d0);
    FUN_0117dc58(lVar1,&local_e0);
    uVar7 = local_120;
    local_e0 = &DAT_0029b1fb;
    local_80 = (pthread_mutex_t *)0x0;
    uStack_78 = 0;
    uStack_d8 = 3;
    uStack_98 = CONCAT44(uStack_d4,3);
    local_90 = (undefined *)0x0;
    uStack_88 = 0;
    local_a0 = &DAT_0029b1fb;
    FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
    uStack_a8 = CONCAT44(uStack_74,uStack_78);
    lVar1 = uVar7 + 0x40;
    local_b0 = local_80;
    FUN_0117db64(lVar1,&local_b0);
    uStack_c8 = CONCAT44(uStack_84,uStack_88);
    local_b8 = 0x1d;
    local_c0 = "\nSelected Internal Addresses:";
    local_d0 = local_90;
    FUN_0117d7a0(lVar1,&local_c0,&local_d0);
    FUN_0117dc58(lVar1,&local_e0);
    local_90 = &DAT_0029b1fb;
    uStack_78 = 0xd;
    local_80 = (pthread_mutex_t *)0x28207d;
    uStack_88 = 3;
                    /* try { // try from 00db3460 to 00db3473 has its CatchHandler @ 00db3558 */
    uVar6 = FUN_00a00e08(&local_120,&local_80,&local_90,param_1 + 0x198);
    local_138 = "Remote Address";
    local_130 = 0xe;
    local_148 = "%{} (TURN Server)";
    local_140 = 0x11;
                    /* try { // try from 00db349c to 00db34ab has its CatchHandler @ 00db3554 */
    uVar6 = FUN_00a00e08(uVar6,&local_138,&local_148,param_1 + 0x1d0);
    local_90 = &DAT_0029b1fb;
    uStack_78 = 10;
    local_80 = (pthread_mutex_t *)0x2ca808;
    uStack_88 = 3;
                    /* try { // try from 00db34d0 to 00db34db has its CatchHandler @ 00db3550 */
    uVar6 = FUN_00d2440c(uVar6,&local_80,&local_90,param_1 + 0x208);
    local_90 = &DAT_0029b1fb;
    uStack_78 = 0xf;
    local_80 = (pthread_mutex_t *)0x2ca813;
    uStack_88 = 3;
                    /* try { // try from 00db34fc to 00db3507 has its CatchHandler @ 00db354c */
    FUN_00a00e08(uVar6,&local_80,&local_90,param_1 + 0x210);
  }
LAB_00db3508:
  FUN_0109275c(&local_120);
  return;
}

