// rea decompile_all
// name: FUN_00db59a4
// address: 0xdb59a4
// body: available
// range: 0xdb59a4-0xdb632f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00db59a4(long param_1,int param_2,long param_3)

{
  char *pcVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  undefined1 auStack_1a8 [16];
  undefined8 local_198;
  undefined6 uStack_190;
  undefined2 uStack_18a;
  undefined6 uStack_188;
  undefined1 auStack_180 [16];
  undefined1 auStack_170 [16];
  undefined8 local_160;
  undefined6 uStack_158;
  undefined2 uStack_152;
  undefined6 uStack_150;
  undefined1 auStack_148 [16];
  char *local_138;
  undefined8 uStack_130;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined2 uStack_11c;
  undefined2 uStack_11a;
  undefined4 uStack_118;
  undefined2 uStack_114;
  long local_110;
  undefined8 local_108;
  long local_100 [6];
  undefined *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  char *local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  ulong uStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  
  iVar4 = *(int *)(param_3 + 0x1b8);
  if (iVar4 == 4 && 0 < *(int *)(param_3 + 0x230)) {
    iVar4 = *(int *)(param_3 + 0x22c);
    if (0 < iVar4) {
      iVar2 = iVar4 - param_2;
      if (iVar2 == 0 || iVar4 < param_2) {
        iVar2 = 0;
      }
      *(int *)(param_3 + 0x22c) = iVar2;
      if (iVar2 == 0) {
        FUN_00db3838(param_1,param_3);
        iVar4 = *(int *)(param_3 + 0x1b8);
        goto LAB_00db59e4;
      }
    }
LAB_00db5a30:
    if (0 < *(int *)(param_3 + 0x230)) {
      bVar3 = *(int *)(param_3 + 0x22c) == 0;
      goto LAB_00db5a50;
    }
  }
  else {
LAB_00db59e4:
    if (iVar4 - 1U < 3) {
      bVar3 = true;
      goto LAB_00db5a50;
    }
    if (iVar4 == 4) goto LAB_00db5a30;
  }
  bVar3 = false;
LAB_00db5a50:
  iVar4 = *(int *)(param_3 + 0x224) - param_2;
  if (iVar4 == 0 || *(int *)(param_3 + 0x224) < param_2) {
    iVar4 = 0;
  }
  *(int *)(param_3 + 0x224) = iVar4;
  if ((bVar3) && (iVar4 == 0)) {
    if (*(int *)(param_3 + 0x220) < 1) {
      uVar5 = FUN_0108f990(0);
      FUN_01092b54(local_100,"/builds/master/acrobits/siplib/src/Rtp_UdpSocket.cpp",0x6c000000034,
                   param_1 + 0x10,0,uVar5);
      lVar8 = local_100[0];
      if (local_100[0] != 0) {
        local_138 = (char *)0x0;
        uStack_130 = uStack_130 & 0xffffffff00000000;
        uStack_c8 = 3;
        local_d0 = &DAT_0029b1fb;
        uStack_88 = CONCAT44(uStack_c4,3);
        local_80 = (char *)0x0;
        uStack_78 = 0;
        local_90 = &DAT_0029b1fb;
                    /* try { // try from 00db5d38 to 00db5e27 has its CatchHandler @ 00db6444 */
        FUN_0117da1c(&local_138,&local_80,&local_d0,&local_90);
        lVar8 = lVar8 + 0x40;
        uStack_98 = uStack_130;
        local_a0 = local_138;
        FUN_0117db64(lVar8,&local_a0);
        uStack_b8 = CONCAT44(uStack_74,uStack_78);
        local_a8 = 0x1d;
        local_b0 = "Rtp::Private::UdpSocket::tick";
        local_c0 = local_80;
        FUN_0117d7a0(lVar8,&local_b0,&local_c0);
        FUN_0117dc58(lVar8,&local_d0);
        local_d0 = &DAT_0029b1fb;
        local_138 = (char *)0x0;
        uStack_130 = uStack_130 & 0xffffffff00000000;
        uStack_c8 = 3;
        uStack_88 = CONCAT44(uStack_c4,3);
        local_80 = (char *)0x0;
        uStack_78 = 0;
        local_90 = &DAT_0029b1fb;
        FUN_0117da1c(&local_138,&local_80,&local_d0,&local_90);
        lVar8 = local_100[0] + 0x40;
        uStack_98 = uStack_130;
        local_a0 = local_138;
        FUN_0117db64(lVar8,&local_a0);
        uStack_b8 = CONCAT44(uStack_74,uStack_78);
        local_a8 = 0x18;
        local_b0 = "\nSTUN request timed out.";
        local_c0 = local_80;
        FUN_0117d7a0(lVar8,&local_b0,&local_c0);
        FUN_0117dc58(lVar8,&local_d0);
        local_80 = "%{}";
        uStack_130 = CONCAT44(uStack_130._4_4_,0xd);
        local_138 = "Local Address";
        uStack_78 = 3;
                    /* try { // try from 00db5e48 to 00db5e5b has its CatchHandler @ 00db63b8 */
        uVar5 = FUN_00dbc658(local_100,&local_138,&local_80,param_3);
        if (*(int *)(param_3 + 0x1b8) == 2) {
                    /* try { // try from 00db5e70 to 00db5e83 has its CatchHandler @ 00db6338 */
          FUN_0121c350(&local_138,param_3 + 0x98,0,0x7fffffff);
          uVar7 = *(undefined8 *)(param_3 + 0xb6);
          uStack_120 = (undefined4)*(undefined8 *)(param_3 + 0xb0);
          uStack_11c = (undefined2)((ulong)*(undefined8 *)(param_3 + 0xb0) >> 0x20);
          local_128 = (undefined4)*(undefined8 *)(param_3 + 0xa8);
          uStack_124 = (undefined4)((ulong)*(undefined8 *)(param_3 + 0xa8) >> 0x20);
          uStack_11a = (undefined2)uVar7;
          uStack_118 = (undefined4)((ulong)uVar7 >> 0x10);
          uStack_114 = (undefined2)((ulong)uVar7 >> 0x30);
                    /* try { // try from 00db5e9c to 00db5ea7 has its CatchHandler @ 00db6330 */
          FUN_0121c350(&local_110,param_3 + 0xc0,0,0x7fffffff);
        }
        else {
          local_138 = (char *)((long)&uStack_130 + 4);
          local_110 = (long)&local_108 + 4;
          local_128 = 0;
          lVar8 = *(long *)(param_1 + 0x88);
          uStack_114 = 0;
          uStack_130 = 0;
          local_108 = 0;
          uStack_11c = 0;
          uStack_11a = 0;
          uStack_118 = 0;
          uStack_124 = 0;
          uStack_120 = 0;
          if (lVar8 != 0) {
                    /* try { // try from 00db5f6c to 00db5fa3 has its CatchHandler @ 00db6350 */
            FUN_0121cbc8(&local_138,lVar8 + 8,0,0x7fffffff);
            uVar7 = *(undefined8 *)(lVar8 + 0x20);
            uStack_118 = (undefined4)((ulong)*(undefined8 *)(lVar8 + 0x26) >> 0x10);
            uStack_114 = (undefined2)((ulong)*(undefined8 *)(lVar8 + 0x26) >> 0x30);
            uStack_120 = (undefined4)uVar7;
            uStack_11c = (undefined2)((ulong)uVar7 >> 0x20);
            uStack_11a = (undefined2)((ulong)uVar7 >> 0x30);
            local_128 = (undefined4)*(undefined8 *)(lVar8 + 0x18);
            uStack_124 = (undefined4)((ulong)*(undefined8 *)(lVar8 + 0x18) >> 0x20);
            FUN_0121cbc8(&local_110,lVar8 + 0x30,0,0x7fffffff);
          }
          if (*(int *)(param_3 + 0x18) == 0) {
            local_128 = 0;
          }
          else {
            uStack_11c = 0;
            uStack_11a = 0;
            uStack_118 = 0;
            uStack_124 = 0;
            uStack_120 = 0;
          }
        }
        local_90 = &DAT_0029b1fb;
        uStack_78 = 0xe;
        local_80 = "Remote Address";
        uStack_88._0_4_ = 3;
                    /* try { // try from 00db626c to 00db627f has its CatchHandler @ 00db6390 */
        uVar5 = FUN_00a00e08(uVar5,&local_80,&local_90,&local_138);
                    /* try { // try from 00db6288 to 00db628f has its CatchHandler @ 00db638c */
        FUN_01168330(&local_a0,param_3 + 0x1e0);
        local_90 = &DAT_0029b1fb;
        uStack_78 = 0xc;
        local_80 = "STUN Message";
        uStack_88 = CONCAT44(uStack_88._4_4_,3);
                    /* try { // try from 00db62b0 to 00db62c3 has its CatchHandler @ 00db637c */
        FUN_008ad3f0(uVar5,&local_80,&local_90,&local_a0);
        FUN_0121c4d4(&local_a0);
        FUN_0121c4d4(&local_110);
        FUN_0121c4d4(&local_138);
      }
      FUN_0109275c(local_100);
      if (*(int *)(param_3 + 0x1b8) == 4) {
        *(undefined4 *)(param_3 + 0x22c) = *(undefined4 *)(param_3 + 0x230);
      }
      else {
        FUN_00dac948(param_1,param_3,1);
      }
    }
    else {
      uVar5 = FUN_0108f990(0);
      FUN_01092b54(local_100,"/builds/master/acrobits/siplib/src/Rtp_UdpSocket.cpp",0x69a00000034,
                   param_1 + 0x10,0,uVar5);
      lVar8 = local_100[0];
      if (local_100[0] != 0) {
        local_138 = (char *)0x0;
        uStack_130 = uStack_130 & 0xffffffff00000000;
        uStack_c8 = 3;
        local_d0 = &DAT_0029b1fb;
        uStack_88 = CONCAT44(uStack_c4,3);
        local_80 = (char *)0x0;
        uStack_78 = 0;
        local_90 = &DAT_0029b1fb;
                    /* try { // try from 00db5adc to 00db5bf3 has its CatchHandler @ 00db6448 */
        FUN_0117da1c(&local_138,&local_80,&local_d0,&local_90);
        lVar8 = lVar8 + 0x40;
        uStack_98 = uStack_130;
        local_a0 = local_138;
        FUN_0117db64(lVar8,&local_a0);
        uStack_b8 = CONCAT44(uStack_74,uStack_78);
        local_a8 = 0x1d;
        local_b0 = "Rtp::Private::UdpSocket::tick";
        local_c0 = local_80;
        FUN_0117d7a0(lVar8,&local_b0,&local_c0);
        FUN_0117dc58(lVar8,&local_d0);
        iVar4 = (**(code **)(**(long **)(param_1 + 600) + 0x18))();
        pcVar1 = "\nSending STUN packet.";
        if (iVar4 != 2) {
          pcVar1 = "\nFailed to send STUN packet due to a socket error.";
        }
        local_d0 = &DAT_0029b1fb;
        uStack_c8 = 3;
        uVar6 = 0x15;
        if (iVar4 != 2) {
          uVar6 = 0x32;
        }
        uStack_88 = CONCAT44(uStack_c4,3);
        local_138 = (char *)0x0;
        uStack_130 = uStack_130 & 0xffffffff00000000;
        local_80 = (char *)0x0;
        uStack_78 = 0;
        local_90 = &DAT_0029b1fb;
        FUN_0117da1c(&local_138,&local_80,&local_d0,&local_90);
        lVar8 = local_100[0] + 0x40;
        uStack_98 = uStack_130;
        local_a0 = local_138;
        FUN_0117db64(lVar8,&local_a0);
        uStack_b8 = CONCAT44(uStack_74,uStack_78);
        local_c0 = local_80;
        local_b0 = pcVar1;
        local_a8 = uVar6;
        FUN_0117d7a0(lVar8,&local_b0,&local_c0);
        FUN_0117dc58(lVar8,&local_d0);
        local_80 = "%{}";
        uStack_130._0_4_ = 0xd;
        local_138 = "Local Address";
        uStack_78 = 3;
                    /* try { // try from 00db5c14 to 00db5c27 has its CatchHandler @ 00db6440 */
        uVar5 = FUN_00dbc658(local_100,&local_138,&local_80,param_3);
        iVar4 = *(int *)(param_3 + 0x1b8);
        if (iVar4 == 2) {
                    /* try { // try from 00db5c3c to 00db5c4f has its CatchHandler @ 00db6378 */
          FUN_0121c350(auStack_170,param_3 + 0x98,0,0x7fffffff);
          local_160 = *(undefined8 *)(param_3 + 0xa8);
          uStack_158 = (undefined6)*(undefined8 *)(param_3 + 0xb0);
          uStack_152 = (undefined2)*(undefined8 *)(param_3 + 0xb6);
          uStack_150 = (undefined6)((ulong)*(undefined8 *)(param_3 + 0xb6) >> 0x10);
                    /* try { // try from 00db5c68 to 00db5c77 has its CatchHandler @ 00db6370 */
          FUN_0121c350(auStack_148,param_3 + 0xc0,0,0x7fffffff);
                    /* try { // try from 00db5c7c to 00db5c87 has its CatchHandler @ 00db6368 */
          FUN_00db360c(param_1,param_3 + 8,auStack_170);
          local_138 = (char *)((long)&uStack_130 + 4);
          uStack_130 = (ulong)uStack_130._5_3_ << 0x28;
          FUN_0121c688(&local_138,auStack_170);
          local_110 = (long)&local_108 + 4;
          uStack_120 = (undefined4)uStack_158;
          uStack_11c = (undefined2)((uint6)uStack_158 >> 0x20);
          local_128 = (undefined4)local_160;
          uStack_124 = (undefined4)((ulong)local_160 >> 0x20);
          uStack_11a = uStack_152;
          uStack_118 = (undefined4)uStack_150;
          uStack_114 = (undefined2)((uint6)uStack_150 >> 0x20);
          local_108 = (ulong)local_108._5_3_ << 0x28;
          FUN_0121c688(&local_110,auStack_148);
        }
        else {
          local_138 = (char *)((long)&uStack_130 + 4);
          local_110 = (long)&local_108 + 4;
          local_128 = 0;
          lVar8 = *(long *)(param_1 + 0x88);
          uStack_114 = 0;
          uStack_130 = 0;
          local_108 = 0;
          uStack_11c = 0;
          uStack_11a = 0;
          uStack_118 = 0;
          uStack_124 = 0;
          uStack_120 = 0;
          if (lVar8 != 0) {
                    /* try { // try from 00db5ee4 to 00db5f1b has its CatchHandler @ 00db63a0 */
            FUN_0121cbc8(&local_138,lVar8 + 8,0,0x7fffffff);
            uVar7 = *(undefined8 *)(lVar8 + 0x20);
            uStack_118 = (undefined4)((ulong)*(undefined8 *)(lVar8 + 0x26) >> 0x10);
            uStack_114 = (undefined2)((ulong)*(undefined8 *)(lVar8 + 0x26) >> 0x30);
            uStack_120 = (undefined4)uVar7;
            uStack_11c = (undefined2)((ulong)uVar7 >> 0x20);
            uStack_11a = (undefined2)((ulong)uVar7 >> 0x30);
            local_128 = (undefined4)*(undefined8 *)(lVar8 + 0x18);
            uStack_124 = (undefined4)((ulong)*(undefined8 *)(lVar8 + 0x18) >> 0x20);
            FUN_0121cbc8(&local_110,lVar8 + 0x30,0,0x7fffffff);
          }
          if (*(int *)(param_3 + 0x18) == 0) {
            local_128 = 0;
          }
          else {
            uStack_11c = 0;
            uStack_11a = 0;
            uStack_118 = 0;
            uStack_124 = 0;
            uStack_120 = 0;
          }
        }
        local_90 = &DAT_0029b1fb;
        uStack_78 = 0xe;
        local_80 = "Remote Address";
        uStack_88._0_4_ = 3;
                    /* try { // try from 00db5fe0 to 00db5ff3 has its CatchHandler @ 00db6408 */
        uVar5 = FUN_00a00e08(uVar5,&local_80,&local_90,&local_138);
                    /* try { // try from 00db5ffc to 00db6003 has its CatchHandler @ 00db6404 */
        FUN_01168330(&local_a0,param_3 + 0x1e0);
        local_90 = &DAT_0029b1fb;
        uStack_78 = 0xc;
        local_80 = "STUN Message";
        uStack_88 = CONCAT44(uStack_88._4_4_,3);
                    /* try { // try from 00db6024 to 00db6037 has its CatchHandler @ 00db63f4 */
        FUN_008ad3f0(uVar5,&local_80,&local_90,&local_a0);
        FUN_0121c4d4(&local_a0);
        FUN_0121c4d4(&local_110);
        FUN_0121c4d4(&local_138);
        if (iVar4 == 2) {
          FUN_0121c4d4(auStack_148);
          FUN_0121c4d4(auStack_170);
        }
      }
      FUN_0109275c(local_100);
      iVar4 = (**(code **)(**(long **)(param_1 + 600) + 0x18))();
      if (iVar4 == 2) {
        iVar4 = *(int *)(param_3 + 0x1b8);
        plVar9 = *(long **)(param_1 + 600);
        if (iVar4 == 2) {
          FUN_0121c350(auStack_1a8,param_3 + 0x98,0,0x7fffffff);
          local_198 = *(undefined8 *)(param_3 + 0xa8);
          uStack_190 = (undefined6)*(undefined8 *)(param_3 + 0xb0);
          uStack_18a = (undefined2)*(undefined8 *)(param_3 + 0xb6);
          uStack_188 = (undefined6)((ulong)*(undefined8 *)(param_3 + 0xb6) >> 0x10);
                    /* try { // try from 00db60d4 to 00db60e3 has its CatchHandler @ 00db6344 */
          FUN_0121c350(auStack_180,param_3 + 0xc0,0,0x7fffffff);
                    /* try { // try from 00db60e4 to 00db60f3 has its CatchHandler @ 00db633c */
          FUN_00db360c(param_1,param_3 + 8,auStack_1a8);
          local_138 = (char *)((long)&uStack_130 + 4);
          uStack_130 = uStack_130 & 0xffffff0000000000;
          FUN_0121c688(&local_138,auStack_1a8);
          local_110 = (long)&local_108 + 4;
          uStack_120 = (undefined4)uStack_190;
          uStack_11c = (undefined2)((uint6)uStack_190 >> 0x20);
          local_128 = (undefined4)local_198;
          uStack_124 = (undefined4)((ulong)local_198 >> 0x20);
          uStack_11a = uStack_18a;
          uStack_118 = (undefined4)uStack_188;
          uStack_114 = (undefined2)((uint6)uStack_188 >> 0x20);
          local_108 = local_108 & 0xffffff0000000000;
          FUN_0121c688(&local_110,auStack_180);
        }
        else {
          local_138 = (char *)((long)&uStack_130 + 4);
          local_110 = (long)&local_108 + 4;
          local_128 = 0;
          lVar8 = *(long *)(param_1 + 0x88);
          uStack_114 = 0;
          uStack_130 = 0;
          local_108 = 0;
          uStack_11c = 0;
          uStack_11a = 0;
          uStack_118 = 0;
          uStack_124 = 0;
          uStack_120 = 0;
          if (lVar8 != 0) {
                    /* try { // try from 00db617c to 00db61af has its CatchHandler @ 00db635c */
            FUN_0121cbc8(&local_138,lVar8 + 8,0,0x7fffffff);
            uVar5 = *(undefined8 *)(lVar8 + 0x20);
            uStack_118 = (undefined4)((ulong)*(undefined8 *)(lVar8 + 0x26) >> 0x10);
            uStack_114 = (undefined2)((ulong)*(undefined8 *)(lVar8 + 0x26) >> 0x30);
            uStack_120 = (undefined4)uVar5;
            uStack_11c = (undefined2)((ulong)uVar5 >> 0x20);
            uStack_11a = (undefined2)((ulong)uVar5 >> 0x30);
            local_128 = (undefined4)*(undefined8 *)(lVar8 + 0x18);
            uStack_124 = (undefined4)((ulong)*(undefined8 *)(lVar8 + 0x18) >> 0x20);
            FUN_0121cbc8(&local_110,lVar8 + 0x30,0,0x7fffffff);
          }
          if (*(int *)(param_3 + 0x18) == 0) {
            local_128 = 0;
          }
          else {
            uStack_11c = 0;
            uStack_11a = 0;
            uStack_118 = 0;
            uStack_124 = 0;
            uStack_120 = 0;
          }
        }
                    /* try { // try from 00db61dc to 00db61ef has its CatchHandler @ 00db63bc */
        (**(code **)(*plVar9 + 0x10))
                  (plVar9,param_3 + 8,&local_138,*(undefined8 *)(param_3 + 0x208),
                   *(undefined4 *)(param_3 + 0x210));
        FUN_0121c4d4(&local_110);
        FUN_0121c4d4(&local_138);
        if (iVar4 == 2) {
          FUN_0121c4d4(auStack_180);
          FUN_0121c4d4(auStack_1a8);
        }
      }
      iVar2 = *(int *)(param_3 + 0x228) * 2;
      *(int *)(param_3 + 0x224) = *(int *)(param_3 + 0x228);
      iVar4 = *(int *)(param_3 + 0x21c);
      if (iVar2 <= *(int *)(param_3 + 0x21c)) {
        iVar4 = iVar2;
      }
      *(int *)(param_3 + 0x220) = *(int *)(param_3 + 0x220) + -1;
      *(int *)(param_3 + 0x228) = iVar4;
    }
  }
  return;
}

