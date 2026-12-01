// rea decompile_all
// name: FUN_00db645c
// address: 0xdb645c
// body: available
// range: 0xdb645c-0xdb6bd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00db645c(long param_1,int param_2,long param_3,long param_4)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  char *local_128;
  undefined8 uStack_120;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined2 uStack_10c;
  undefined2 uStack_10a;
  undefined4 uStack_108;
  undefined2 uStack_104;
  undefined1 *local_100;
  undefined8 uStack_f8;
  long local_f0 [6];
  undefined *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  char *local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  ulong uStack_88;
  undefined *local_80;
  undefined8 uStack_78;
  char *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  iVar4 = *(int *)(param_4 + 0x80);
  if ((0 < iVar4) && (iVar2 = *(int *)(param_4 + 0x7c), 0 < iVar2)) {
    iVar3 = iVar2 - param_2;
    if (iVar3 == 0 || iVar2 < param_2) {
      iVar3 = 0;
    }
    *(int *)(param_4 + 0x7c) = iVar3;
    if (iVar3 == 0) {
      local_128 = (char *)(param_4 + 0x3c);
      uVar7 = *(undefined8 *)(param_1 + 0x88);
      *(undefined4 *)(param_4 + 0x78) = *(undefined4 *)(param_4 + 0x68);
      *(undefined8 *)(param_4 + 0x70) = 0x100000005;
      uStack_120 = CONCAT44(uStack_120._4_4_,0xc);
      FUN_011639b4(&local_128);
      FUN_00dba550(param_4 + 0x10,uVar7);
      iVar4 = *(int *)(param_4 + 0x80);
    }
  }
  iVar2 = *(int *)(param_4 + 0x74) - param_2;
  if (iVar2 == 0 || *(int *)(param_4 + 0x74) < param_2) {
    iVar2 = 0;
  }
  *(int *)(param_4 + 0x74) = iVar2;
  if (((0 < iVar4) && (*(int *)(param_4 + 0x7c) == 0)) && (iVar2 == 0)) {
    if (*(int *)(param_4 + 0x70) < 1) {
      uVar7 = FUN_0108f990(0);
      FUN_01092b54(local_f0,"/builds/master/acrobits/siplib/src/Rtp_UdpSocket.cpp",0x72300000034,
                   param_1 + 0x10,0,uVar7);
      lVar8 = local_f0[0];
      if (local_f0[0] != 0) {
        local_128 = (char *)0x0;
        uStack_120 = uStack_120 & 0xffffffff00000000;
        uStack_b8 = 3;
        local_c0 = &DAT_0029b1fb;
        uStack_78 = CONCAT44(uStack_b4,3);
        local_70 = (char *)0x0;
        uStack_68 = 0;
        local_80 = &DAT_0029b1fb;
                    /* try { // try from 00db67c4 to 00db68b3 has its CatchHandler @ 00db6c4c */
        FUN_0117da1c(&local_128,&local_70,&local_c0,&local_80);
        lVar8 = lVar8 + 0x40;
        uStack_88 = uStack_120;
        local_90 = local_128;
        FUN_0117db64(lVar8,&local_90);
        uStack_a8 = CONCAT44(uStack_64,uStack_68);
        local_98 = 0x1d;
        local_a0 = "Rtp::Private::UdpSocket::tick";
        local_b0 = local_70;
        FUN_0117d7a0(lVar8,&local_a0,&local_b0);
        FUN_0117dc58(lVar8,&local_c0);
        local_c0 = &DAT_0029b1fb;
        local_128 = (char *)0x0;
        uStack_120 = uStack_120 & 0xffffffff00000000;
        uStack_b8 = 3;
        uStack_78 = CONCAT44(uStack_b4,3);
        local_70 = (char *)0x0;
        uStack_68 = 0;
        local_80 = &DAT_0029b1fb;
        FUN_0117da1c(&local_128,&local_70,&local_c0,&local_80);
        lVar8 = local_f0[0] + 0x40;
        uStack_88 = uStack_120;
        local_90 = local_128;
        FUN_0117db64(lVar8,&local_90);
        uStack_a8 = CONCAT44(uStack_64,uStack_68);
        local_98 = 0x18;
        local_a0 = "\nSTUN request timed out.";
        local_b0 = local_70;
        FUN_0117d7a0(lVar8,&local_a0,&local_b0);
        FUN_0117dc58(lVar8,&local_c0);
        local_70 = "%{}";
        uStack_120 = CONCAT44(uStack_120._4_4_,0xd);
        local_128 = "Local Address";
        uStack_68 = 3;
                    /* try { // try from 00db68d4 to 00db68eb has its CatchHandler @ 00db6be4 */
        uVar7 = FUN_00dbc658(local_f0,&local_128,&local_70,param_3);
        local_128 = (char *)((long)&uStack_120 + 4);
        local_100 = (undefined1 *)((long)&uStack_f8 + 4);
        local_118 = 0;
        lVar8 = *(long *)(param_1 + 0x88);
        uStack_104 = 0;
        uStack_120 = 0;
        uStack_f8 = 0;
        uStack_10c = 0;
        uStack_10a = 0;
        uStack_108 = 0;
        uStack_114 = 0;
        uStack_110 = 0;
        if (lVar8 != 0) {
                    /* try { // try from 00db6924 to 00db6957 has its CatchHandler @ 00db6bf4 */
          FUN_0121cbc8(&local_128,lVar8 + 8,0,0x7fffffff);
          uVar9 = *(undefined8 *)(lVar8 + 0x20);
          uStack_108 = (undefined4)((ulong)*(undefined8 *)(lVar8 + 0x26) >> 0x10);
          uStack_104 = (undefined2)((ulong)*(undefined8 *)(lVar8 + 0x26) >> 0x30);
          uStack_110 = (undefined4)uVar9;
          uStack_10c = (undefined2)((ulong)uVar9 >> 0x20);
          uStack_10a = (undefined2)((ulong)uVar9 >> 0x30);
          local_118 = (undefined4)*(undefined8 *)(lVar8 + 0x18);
          uStack_114 = (undefined4)((ulong)*(undefined8 *)(lVar8 + 0x18) >> 0x20);
          FUN_0121cbc8(&local_100,lVar8 + 0x30,0,0x7fffffff);
        }
        if (*(int *)(param_3 + 0x18) == 0) {
          local_118 = 0;
        }
        else {
          uStack_10c = 0;
          uStack_10a = 0;
          uStack_108 = 0;
          uStack_114 = 0;
          uStack_110 = 0;
        }
        local_80 = &DAT_0029b1fb;
        uStack_68 = 0xe;
        local_70 = "Remote Address";
        uStack_78._0_4_ = 3;
                    /* try { // try from 00db6b34 to 00db6b47 has its CatchHandler @ 00db6be0 */
        uVar7 = FUN_00a00e08(uVar7,&local_70,&local_80,&local_128);
                    /* try { // try from 00db6b50 to 00db6b57 has its CatchHandler @ 00db6bdc */
        FUN_01168330(&local_90,param_4 + 0x30);
        local_80 = &DAT_0029b1fb;
        uStack_68 = 0xc;
        local_70 = "STUN Message";
        uStack_78 = CONCAT44(uStack_78._4_4_,3);
                    /* try { // try from 00db6b78 to 00db6b8b has its CatchHandler @ 00db6bd8 */
        FUN_008ad3f0(uVar7,&local_70,&local_80,&local_90);
        FUN_0121c4d4(&local_90);
        FUN_0121c4d4(&local_100);
        FUN_0121c4d4(&local_128);
      }
      FUN_0109275c(local_f0);
      *(undefined4 *)(param_4 + 0x7c) = *(undefined4 *)(param_4 + 0x80);
    }
    else {
      uVar7 = FUN_0108f990(0);
      FUN_01092b54(local_f0,"/builds/master/acrobits/siplib/src/Rtp_UdpSocket.cpp",0x70500000034,
                   param_1 + 0x10,0,uVar7);
      lVar8 = local_f0[0];
      if (local_f0[0] != 0) {
        local_128 = (char *)0x0;
        uStack_120 = uStack_120 & 0xffffffff00000000;
        uStack_b8 = 3;
        local_c0 = &DAT_0029b1fb;
        uStack_78 = CONCAT44(uStack_b4,3);
        local_70 = (char *)0x0;
        uStack_68 = 0;
        local_80 = &DAT_0029b1fb;
                    /* try { // try from 00db6590 to 00db66a7 has its CatchHandler @ 00db6c50 */
        FUN_0117da1c(&local_128,&local_70,&local_c0,&local_80);
        lVar8 = lVar8 + 0x40;
        uStack_88 = uStack_120;
        local_90 = local_128;
        FUN_0117db64(lVar8,&local_90);
        uStack_a8 = CONCAT44(uStack_64,uStack_68);
        local_98 = 0x1d;
        local_a0 = "Rtp::Private::UdpSocket::tick";
        local_b0 = local_70;
        FUN_0117d7a0(lVar8,&local_a0,&local_b0);
        FUN_0117dc58(lVar8,&local_c0);
        iVar4 = (**(code **)(**(long **)(param_1 + 600) + 0x18))();
        pcVar1 = "\nSending STUN packet.";
        if (iVar4 != 2) {
          pcVar1 = "\nFailed to send STUN packet due to a socket error.";
        }
        local_c0 = &DAT_0029b1fb;
        uStack_b8 = 3;
        uVar5 = 0x15;
        if (iVar4 != 2) {
          uVar5 = 0x32;
        }
        uStack_78 = CONCAT44(uStack_b4,3);
        local_128 = (char *)0x0;
        uStack_120 = uStack_120 & 0xffffffff00000000;
        local_70 = (char *)0x0;
        uStack_68 = 0;
        local_80 = &DAT_0029b1fb;
        FUN_0117da1c(&local_128,&local_70,&local_c0,&local_80);
        lVar8 = local_f0[0] + 0x40;
        uStack_88 = uStack_120;
        local_90 = local_128;
        FUN_0117db64(lVar8,&local_90);
        uStack_a8 = CONCAT44(uStack_64,uStack_68);
        local_b0 = local_70;
        local_a0 = pcVar1;
        local_98 = uVar5;
        FUN_0117d7a0(lVar8,&local_a0,&local_b0);
        FUN_0117dc58(lVar8,&local_c0);
        local_70 = "%{}";
        uStack_120 = CONCAT44(uStack_120._4_4_,0xd);
        local_128 = "Local Address";
        uStack_68 = 3;
                    /* try { // try from 00db66c8 to 00db66df has its CatchHandler @ 00db6c2c */
        uVar7 = FUN_00dbc658(local_f0,&local_128,&local_70,param_3);
        local_128 = (char *)((long)&uStack_120 + 4);
        local_100 = (undefined1 *)((long)&uStack_f8 + 4);
        local_118 = 0;
        lVar8 = *(long *)(param_1 + 0x88);
        uStack_104 = 0;
        uStack_120 = 0;
        uStack_f8 = 0;
        uStack_10c = 0;
        uStack_10a = 0;
        uStack_108 = 0;
        uStack_114 = 0;
        uStack_110 = 0;
        if (lVar8 != 0) {
                    /* try { // try from 00db6718 to 00db674b has its CatchHandler @ 00db6c30 */
          FUN_0121cbc8(&local_128,lVar8 + 8,0,0x7fffffff);
          uVar9 = *(undefined8 *)(lVar8 + 0x20);
          uStack_108 = (undefined4)((ulong)*(undefined8 *)(lVar8 + 0x26) >> 0x10);
          uStack_104 = (undefined2)((ulong)*(undefined8 *)(lVar8 + 0x26) >> 0x30);
          uStack_110 = (undefined4)uVar9;
          uStack_10c = (undefined2)((ulong)uVar9 >> 0x20);
          uStack_10a = (undefined2)((ulong)uVar9 >> 0x30);
          local_118 = (undefined4)*(undefined8 *)(lVar8 + 0x18);
          uStack_114 = (undefined4)((ulong)*(undefined8 *)(lVar8 + 0x18) >> 0x20);
          FUN_0121cbc8(&local_100,lVar8 + 0x30,0,0x7fffffff);
        }
        if (*(int *)(param_3 + 0x18) == 0) {
          local_118 = 0;
        }
        else {
          uStack_10c = 0;
          uStack_10a = 0;
          uStack_108 = 0;
          uStack_114 = 0;
          uStack_110 = 0;
        }
        local_80 = &DAT_0029b1fb;
        uStack_68 = 0xe;
        local_70 = "Remote Address";
        uStack_78._0_4_ = 3;
                    /* try { // try from 00db6994 to 00db69a7 has its CatchHandler @ 00db6c28 */
        uVar7 = FUN_00a00e08(uVar7,&local_70,&local_80,&local_128);
                    /* try { // try from 00db69b0 to 00db69b7 has its CatchHandler @ 00db6c24 */
        FUN_01168330(&local_90,param_4 + 0x30);
        local_80 = &DAT_0029b1fb;
        uStack_68 = 0xc;
        local_70 = "STUN Message";
        uStack_78 = CONCAT44(uStack_78._4_4_,3);
                    /* try { // try from 00db69d8 to 00db69eb has its CatchHandler @ 00db6c14 */
        FUN_008ad3f0(uVar7,&local_70,&local_80,&local_90);
        FUN_0121c4d4(&local_90);
        FUN_0121c4d4(&local_100);
        FUN_0121c4d4(&local_128);
      }
      FUN_0109275c(local_f0);
      iVar4 = (**(code **)(**(long **)(param_1 + 600) + 0x18))();
      if (iVar4 == 2) {
        local_128 = (char *)((long)&uStack_120 + 4);
        local_100 = (undefined1 *)((long)&uStack_f8 + 4);
        local_118 = 0;
        lVar8 = *(long *)(param_1 + 0x88);
        uStack_104 = 0;
        plVar6 = *(long **)(param_1 + 600);
        uStack_120 = 0;
        uStack_f8 = 0;
        uStack_10c = 0;
        uStack_10a = 0;
        uStack_108 = 0;
        uStack_114 = 0;
        uStack_110 = 0;
        if (lVar8 != 0) {
                    /* try { // try from 00db6a64 to 00db6a9b has its CatchHandler @ 00db6bf8 */
          FUN_0121cbc8(&local_128,lVar8 + 8,0,0x7fffffff);
          uVar7 = *(undefined8 *)(lVar8 + 0x20);
          uStack_108 = (undefined4)((ulong)*(undefined8 *)(lVar8 + 0x26) >> 0x10);
          uStack_104 = (undefined2)((ulong)*(undefined8 *)(lVar8 + 0x26) >> 0x30);
          uStack_110 = (undefined4)uVar7;
          uStack_10c = (undefined2)((ulong)uVar7 >> 0x20);
          uStack_10a = (undefined2)((ulong)uVar7 >> 0x30);
          local_118 = (undefined4)*(undefined8 *)(lVar8 + 0x18);
          uStack_114 = (undefined4)((ulong)*(undefined8 *)(lVar8 + 0x18) >> 0x20);
          FUN_0121cbc8(&local_100,lVar8 + 0x30,0,0x7fffffff);
        }
        if (*(int *)(param_3 + 0x18) == 0) {
          local_118 = 0;
        }
        else {
          uStack_10c = 0;
          uStack_10a = 0;
          uStack_108 = 0;
          uStack_114 = 0;
          uStack_110 = 0;
        }
                    /* try { // try from 00db6acc to 00db6adb has its CatchHandler @ 00db6be8 */
        (**(code **)(*plVar6 + 0x10))
                  (plVar6,param_3 + 8,&local_128,*(undefined8 *)(param_4 + 0x58),
                   *(undefined4 *)(param_4 + 0x60));
        FUN_0121c4d4(&local_100);
        FUN_0121c4d4(&local_128);
      }
      iVar2 = *(int *)(param_4 + 0x78) * 2;
      iVar4 = *(int *)(param_4 + 0x6c);
      if (iVar2 <= *(int *)(param_4 + 0x6c)) {
        iVar4 = iVar2;
      }
      *(int *)(param_4 + 0x70) = *(int *)(param_4 + 0x70) + -1;
      *(int *)(param_4 + 0x74) = *(int *)(param_4 + 0x78);
      *(int *)(param_4 + 0x78) = iVar4;
    }
  }
  return;
}

