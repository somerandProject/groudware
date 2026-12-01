// rea decompile_all
// name: FUN_00dac948
// address: 0xdac948
// body: available
// range: 0xdac948-0xdad96b inclusive
// range: 0xdae0a8-0xdae10f inclusive
// range: 0xdae1a4-0xdae257 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dac948(long param_1,long param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  bool bVar3;
  byte bVar4;
  undefined8 uVar5;
  char **ppcVar6;
  ulong uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  ulong uVar11;
  long lVar12;
  undefined8 uVar13;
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
  char *local_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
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
  
  iVar2 = *(int *)(param_2 + 0x1b8);
  if (iVar2 == 3) {
    if (((((*(int *)(param_2 + 0x148) != 0 || *(int *)(param_2 + 0x150) != 0) ||
          (*(short *)(param_2 + 0x154) != 0)) || (*(short *)(param_2 + 0x156) != 0)) ||
        (((*(short *)(param_2 + 0x158) != 0 || (*(short *)(param_2 + 0x15a) != 0)) ||
         ((*(short *)(param_2 + 0x15c) != 0 ||
          ((*(short *)(param_2 + 0x15e) != 0 || (*(short *)(param_2 + 0x160) != 0)))))))) ||
       (*(short *)(param_2 + 0x162) != 0)) {
      uVar5 = FUN_0108f990(0);
      FUN_01092b54(&local_128,"/builds/master/acrobits/siplib/src/Rtp_UdpSocket.cpp",0xa7e00000034,
                   param_1 + 0x10,0,uVar5);
      pcVar1 = local_128;
      if (local_128 != (char *)0x0) {
        local_f0 = (char *)0x0;
        uStack_e8 = 0;
        uStack_b8 = 3;
        local_c0 = &DAT_0029b1fb;
        uStack_78 = CONCAT44(uStack_b4,3);
        local_70 = (char *)0x0;
        uStack_68 = 0;
        local_80 = &DAT_0029b1fb;
                    /* try { // try from 00dad3a8 to 00dad497 has its CatchHandler @ 00dae2f8 */
        FUN_0117da1c(&local_f0,&local_70,&local_c0,&local_80);
        uStack_88 = CONCAT44(uStack_e4,uStack_e8);
        pcVar1 = pcVar1 + 0x40;
        local_90 = local_f0;
        FUN_0117db64(pcVar1,&local_90);
        uStack_a8 = CONCAT44(uStack_64,uStack_68);
        local_98 = 0x25;
        local_a0 = "Rtp::Private::UdpSocket::advanceState";
        local_b0 = local_70;
        FUN_0117d7a0(pcVar1,&local_a0,&local_b0);
        FUN_0117dc58(pcVar1,&local_c0);
        pcVar1 = local_128;
        local_c0 = &DAT_0029b1fb;
        local_f0 = (char *)0x0;
        uStack_e8 = 0;
        uStack_b8 = 3;
        uStack_78 = CONCAT44(uStack_b4,3);
        local_70 = (char *)0x0;
        uStack_68 = 0;
        local_80 = &DAT_0029b1fb;
        FUN_0117da1c(&local_f0,&local_70,&local_c0,&local_80);
        uStack_88 = CONCAT44(uStack_e4,uStack_e8);
        pcVar1 = pcVar1 + 0x40;
        local_90 = local_f0;
        FUN_0117db64(pcVar1,&local_90);
        uStack_a8 = CONCAT44(uStack_64,uStack_68);
        local_98 = 0x15;
        local_a0 = "\nGot relayed address.";
        local_b0 = local_70;
        FUN_0117d7a0(pcVar1,&local_a0,&local_b0);
        FUN_0117dc58(pcVar1,&local_c0);
        local_70 = "%{}";
        uStack_e8 = 0xd;
        local_f0 = "Local Address";
        uStack_68 = 3;
                    /* try { // try from 00dad4b8 to 00dad4cb has its CatchHandler @ 00dae2d0 */
        uVar5 = FUN_00dbc658(&local_128,&local_f0,&local_70,param_2);
        local_70 = "%{}";
        uStack_e8 = 0xf;
        local_f0 = "Relayed Address";
        uStack_68 = 3;
                    /* try { // try from 00dad4ec to 00dad4f7 has its CatchHandler @ 00dae2cc */
        FUN_00a00e08(uVar5,&local_f0,&local_70,param_2 + 0x140);
      }
      goto LAB_00dad7b8;
    }
    uVar5 = FUN_0108f990(0);
    FUN_01092b54(&local_f0,"/builds/master/acrobits/siplib/src/Rtp_UdpSocket.cpp",0xa8900000034,
                 param_1 + 0x10,0,uVar5);
    pcVar1 = local_f0;
    if (local_f0 != (char *)0x0) {
      local_128 = (char *)0x0;
      uStack_120 = uStack_120 & 0xffffffff00000000;
      uStack_b8 = 3;
      local_c0 = &DAT_0029b1fb;
      uStack_78 = CONCAT44(uStack_b4,3);
      local_70 = (char *)0x0;
      uStack_68 = 0;
      local_80 = &DAT_0029b1fb;
                    /* try { // try from 00dacf80 to 00dad06f has its CatchHandler @ 00dae278 */
      FUN_0117da1c(&local_128,&local_70,&local_c0,&local_80);
      pcVar1 = pcVar1 + 0x40;
      uStack_88 = uStack_120;
      local_90 = local_128;
      FUN_0117db64(pcVar1,&local_90);
      uStack_a8 = CONCAT44(uStack_64,uStack_68);
      local_98 = 0x25;
      local_a0 = "Rtp::Private::UdpSocket::advanceState";
      local_b0 = local_70;
      FUN_0117d7a0(pcVar1,&local_a0,&local_b0);
      FUN_0117dc58(pcVar1,&local_c0);
      pcVar1 = local_f0;
      local_c0 = &DAT_0029b1fb;
      local_128 = (char *)0x0;
      uStack_120 = uStack_120 & 0xffffffff00000000;
      uStack_b8 = 3;
      uStack_78 = CONCAT44(uStack_b4,3);
      local_70 = (char *)0x0;
      uStack_68 = 0;
      local_80 = &DAT_0029b1fb;
      FUN_0117da1c(&local_128,&local_70,&local_c0,&local_80);
      pcVar1 = pcVar1 + 0x40;
      uStack_88 = uStack_120;
      local_90 = local_128;
      FUN_0117db64(pcVar1,&local_90);
      uStack_a8 = CONCAT44(uStack_64,uStack_68);
      local_98 = 0x39;
      local_a0 = "\nFailed to allocate relayed address from the TURN server.";
      local_b0 = local_70;
      FUN_0117d7a0(pcVar1,&local_a0,&local_b0);
      FUN_0117dc58(pcVar1,&local_c0);
      local_70 = "%{}";
      uStack_120 = CONCAT44(uStack_120._4_4_,0xd);
      local_128 = "Local Address";
      uStack_68 = 3;
                    /* try { // try from 00dad090 to 00dad0a7 has its CatchHandler @ 00dae260 */
      uVar5 = FUN_00dbc658(&local_f0,&local_128,&local_70,param_2);
      local_128 = (char *)((long)&uStack_120 + 4);
      local_100 = (undefined1 *)((long)&uStack_f8 + 4);
      lVar12 = *(long *)(param_1 + 0x88);
      local_118 = 0;
      uStack_120 = 0;
      uStack_10c = 0;
      uStack_10a = 0;
      uStack_108 = 0;
      uStack_114 = 0;
      uStack_110 = 0;
      uStack_104 = 0;
      uStack_f8 = 0;
      if (lVar12 != 0) {
                    /* try { // try from 00dad0d8 to 00dad10b has its CatchHandler @ 00dae270 */
        FUN_0121cbc8(&local_128,lVar12 + 8,0,0x7fffffff);
        uVar13 = *(undefined8 *)(lVar12 + 0x20);
        uStack_108 = (undefined4)((ulong)*(undefined8 *)(lVar12 + 0x26) >> 0x10);
        uStack_104 = (undefined2)((ulong)*(undefined8 *)(lVar12 + 0x26) >> 0x30);
        uStack_110 = (undefined4)uVar13;
        uStack_10c = (undefined2)((ulong)uVar13 >> 0x20);
        uStack_10a = (undefined2)((ulong)uVar13 >> 0x30);
        local_118 = (undefined4)*(undefined8 *)(lVar12 + 0x18);
        uStack_114 = (undefined4)((ulong)*(undefined8 *)(lVar12 + 0x18) >> 0x20);
        FUN_0121cbc8(&local_100,lVar12 + 0x30,0,0x7fffffff);
      }
      if (*(int *)(param_2 + 0x18) == 0) {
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
      uStack_68 = 0x13;
      local_70 = "TURN Server Address";
      uStack_78 = CONCAT44(uStack_78._4_4_,3);
                    /* try { // try from 00dae1e8 to 00dae1ff has its CatchHandler @ 00dae25c */
      FUN_00a00e08(uVar5,&local_70,&local_80,&local_128);
LAB_00dae240:
      FUN_0121c4d4(&local_100);
      FUN_0121c4d4(&local_128);
    }
LAB_00dae250:
    ppcVar6 = &local_f0;
LAB_00dad7bc:
    FUN_0109275c(ppcVar6);
  }
  else {
    if (iVar2 == 2) {
      if (((((*(int *)(param_2 + 0x110) == 0 && *(int *)(param_2 + 0x118) == 0) &&
            (*(short *)(param_2 + 0x11c) == 0)) && (*(short *)(param_2 + 0x11e) == 0)) &&
          ((*(short *)(param_2 + 0x120) == 0 && (*(short *)(param_2 + 0x122) == 0)))) &&
         (((*(short *)(param_2 + 0x124) == 0 &&
           ((*(short *)(param_2 + 0x126) == 0 && (*(short *)(param_2 + 0x128) == 0)))) &&
          (*(short *)(param_2 + 0x12a) == 0)))) {
        uVar5 = FUN_0108f990(0);
        FUN_01092b54(&local_128,"/builds/master/acrobits/siplib/src/Rtp_UdpSocket.cpp",0xa6d00000034
                     ,param_1 + 0x10,0,uVar5);
        pcVar1 = local_128;
        if (local_128 != (char *)0x0) {
          local_f0 = (char *)0x0;
          uStack_e8 = 0;
          uStack_b8 = 3;
          local_c0 = &DAT_0029b1fb;
          uStack_78 = CONCAT44(uStack_b4,3);
          local_70 = (char *)0x0;
          uStack_68 = 0;
          local_80 = &DAT_0029b1fb;
                    /* try { // try from 00dacd30 to 00dace1f has its CatchHandler @ 00dae27c */
          FUN_0117da1c(&local_f0,&local_70,&local_c0,&local_80);
          uStack_88 = CONCAT44(uStack_e4,uStack_e8);
          pcVar1 = pcVar1 + 0x40;
          local_90 = local_f0;
          FUN_0117db64(pcVar1,&local_90);
          uStack_a8 = CONCAT44(uStack_64,uStack_68);
          local_98 = 0x25;
          local_a0 = "Rtp::Private::UdpSocket::advanceState";
          local_b0 = local_70;
          FUN_0117d7a0(pcVar1,&local_a0,&local_b0);
          FUN_0117dc58(pcVar1,&local_c0);
          pcVar1 = local_128;
          local_c0 = &DAT_0029b1fb;
          local_f0 = (char *)0x0;
          uStack_e8 = 0;
          uStack_b8 = 3;
          uStack_78 = CONCAT44(uStack_b4,3);
          local_70 = (char *)0x0;
          uStack_68 = 0;
          local_80 = &DAT_0029b1fb;
          FUN_0117da1c(&local_f0,&local_70,&local_c0,&local_80);
          uStack_88 = CONCAT44(uStack_e4,uStack_e8);
          pcVar1 = pcVar1 + 0x40;
          local_90 = local_f0;
          FUN_0117db64(pcVar1,&local_90);
          uStack_a8 = CONCAT44(uStack_64,uStack_68);
          local_98 = 0x4c;
          local_a0 = "\nFailed to obtain mapped address using the changed STUN/TURN server address."
          ;
          local_b0 = local_70;
          FUN_0117d7a0(pcVar1,&local_a0,&local_b0);
          FUN_0117dc58(pcVar1,&local_c0);
          local_70 = "%{}";
          uStack_e8 = 0xd;
          local_f0 = "Local Address";
          uStack_68 = 3;
                    /* try { // try from 00dace40 to 00dace53 has its CatchHandler @ 00dae268 */
          uVar5 = FUN_00dbc658(&local_128,&local_f0,&local_70,param_2);
          local_70 = "%{}";
          uStack_e8 = 0x20;
          local_f0 = "Changed STUN/TURN Server Address";
          uStack_68 = 3;
                    /* try { // try from 00dace74 to 00dace7f has its CatchHandler @ 00dae264 */
          FUN_00a00e08(uVar5,&local_f0,&local_70,param_2 + 0x98);
        }
      }
      else {
        uVar5 = FUN_0108f990(0);
        FUN_01092b54(&local_128,"/builds/master/acrobits/siplib/src/Rtp_UdpSocket.cpp",0xa6000000034
                     ,param_1 + 0x10,0,uVar5);
        pcVar1 = local_128;
        if (local_128 != (char *)0x0) {
          local_f0 = (char *)0x0;
          uStack_e8 = 0;
          uStack_b8 = 3;
          local_c0 = &DAT_0029b1fb;
          uStack_78 = CONCAT44(uStack_b4,3);
          local_70 = (char *)0x0;
          uStack_68 = 0;
          local_80 = &DAT_0029b1fb;
                    /* try { // try from 00dad188 to 00dad277 has its CatchHandler @ 00dae2fc */
          FUN_0117da1c(&local_f0,&local_70,&local_c0,&local_80);
          uStack_88 = CONCAT44(uStack_e4,uStack_e8);
          pcVar1 = pcVar1 + 0x40;
          local_90 = local_f0;
          FUN_0117db64(pcVar1,&local_90);
          uStack_a8 = CONCAT44(uStack_64,uStack_68);
          local_98 = 0x25;
          local_a0 = "Rtp::Private::UdpSocket::advanceState";
          local_b0 = local_70;
          FUN_0117d7a0(pcVar1,&local_a0,&local_b0);
          FUN_0117dc58(pcVar1,&local_c0);
          pcVar1 = local_128;
          local_c0 = &DAT_0029b1fb;
          local_f0 = (char *)0x0;
          uStack_e8 = 0;
          uStack_b8 = 3;
          uStack_78._0_4_ = 3;
          uStack_78._4_4_ = uStack_b4;
          local_70 = (char *)0x0;
          uStack_68 = 0;
          local_80 = &DAT_0029b1fb;
          FUN_0117da1c(&local_f0,&local_70,&local_c0,&local_80);
          uStack_88 = CONCAT44(uStack_e4,uStack_e8);
          pcVar1 = pcVar1 + 0x40;
          local_90 = local_f0;
          FUN_0117db64(pcVar1,&local_90);
          uStack_a8 = CONCAT44(uStack_64,uStack_68);
          local_98 = 0x3f;
          local_a0 = "\nGot mapped address using the changed STUN/TURN server address.";
          local_b0 = local_70;
          FUN_0117d7a0(pcVar1,&local_a0,&local_b0);
          FUN_0117dc58(pcVar1,&local_c0);
          local_70 = "%{}";
          uStack_e8 = 0xd;
          local_f0 = "Local Address";
          uStack_68 = 3;
                    /* try { // try from 00dad298 to 00dad2ab has its CatchHandler @ 00dae2d8 */
          uVar5 = FUN_00dbc658(&local_128,&local_f0,&local_70,param_2);
          local_70 = "%{}";
          uStack_e8 = 0x12;
          local_f0 = "Mapped Address [1]";
          uStack_68 = 3;
                    /* try { // try from 00dad2cc to 00dad2d7 has its CatchHandler @ 00dae2d4 */
          uVar5 = FUN_00a00e08(uVar5,&local_f0,&local_70,param_2 + 0x108);
                    /* try { // try from 00dad2dc to 00dad33f has its CatchHandler @ 00dae2dc */
          uVar11 = FUN_00daf250(param_2);
          bVar3 = (uVar11 & 1) == 0;
          local_70 = "%{}";
          local_80 = &DAT_00275f42;
          if (bVar3) {
            local_80 = &DAT_0027c07d;
          }
          uVar9 = 2;
          if (!bVar3) {
            uVar9 = 3;
          }
          uStack_78 = CONCAT44(uStack_78._4_4_,uVar9);
          uStack_e8 = 0x16;
          local_f0 = "Detected Symmetric NAT";
          uStack_68 = 3;
          FUN_008e22fc(uVar5,&local_f0,&local_70,&local_80);
        }
      }
LAB_00dad7b8:
      ppcVar6 = &local_128;
      goto LAB_00dad7bc;
    }
    if (iVar2 == 1) {
      if ((((*(int *)(param_2 + 0xd8) == 0 && *(int *)(param_2 + 0xe0) == 0) &&
           (*(short *)(param_2 + 0xe4) == 0)) && (*(short *)(param_2 + 0xe6) == 0)) &&
         (((*(short *)(param_2 + 0xe8) == 0 && (*(short *)(param_2 + 0xea) == 0)) &&
          (((*(short *)(param_2 + 0xec) == 0 &&
            ((*(short *)(param_2 + 0xee) == 0 && (*(short *)(param_2 + 0xf0) == 0)))) &&
           (*(short *)(param_2 + 0xf2) == 0)))))) {
        uVar5 = FUN_0108f990(0);
        FUN_01092b54(&local_f0,"/builds/master/acrobits/siplib/src/Rtp_UdpSocket.cpp",0xa4e00000034,
                     param_1 + 0x10,0,uVar5);
        pcVar1 = local_f0;
        if (local_f0 != (char *)0x0) {
          local_128 = (char *)0x0;
          uStack_120 = uStack_120 & 0xffffffff00000000;
          uStack_b8 = 3;
          local_c0 = &DAT_0029b1fb;
          uStack_78 = CONCAT44(uStack_b4,3);
          local_70 = (char *)0x0;
          uStack_68 = 0;
          local_80 = &DAT_0029b1fb;
                    /* try { // try from 00daca90 to 00dacb7f has its CatchHandler @ 00dae280 */
          FUN_0117da1c(&local_128,&local_70,&local_c0,&local_80);
          pcVar1 = pcVar1 + 0x40;
          uStack_88 = uStack_120;
          local_90 = local_128;
          FUN_0117db64(pcVar1,&local_90);
          uStack_a8 = CONCAT44(uStack_64,uStack_68);
          local_98 = 0x25;
          local_a0 = "Rtp::Private::UdpSocket::advanceState";
          local_b0 = local_70;
          FUN_0117d7a0(pcVar1,&local_a0,&local_b0);
          FUN_0117dc58(pcVar1,&local_c0);
          pcVar1 = local_f0;
          local_c0 = &DAT_0029b1fb;
          local_128 = (char *)0x0;
          uStack_120 = uStack_120 & 0xffffffff00000000;
          uStack_b8 = 3;
          uStack_78 = CONCAT44(uStack_b4,3);
          local_70 = (char *)0x0;
          uStack_68 = 0;
          local_80 = &DAT_0029b1fb;
          FUN_0117da1c(&local_128,&local_70,&local_c0,&local_80);
          pcVar1 = pcVar1 + 0x40;
          uStack_88 = uStack_120;
          local_90 = local_128;
          FUN_0117db64(pcVar1,&local_90);
          uStack_a8 = CONCAT44(uStack_64,uStack_68);
          local_98 = 0x3b;
          local_a0 = "\nFailed to obtain mapped address from the STUN/TURN server.";
          local_b0 = local_70;
          FUN_0117d7a0(pcVar1,&local_a0,&local_b0);
          FUN_0117dc58(pcVar1,&local_c0);
          local_70 = "%{}";
          uStack_120 = CONCAT44(uStack_120._4_4_,0xd);
          local_128 = "Local Address";
          uStack_68 = 3;
                    /* try { // try from 00dacba0 to 00dacbb7 has its CatchHandler @ 00dae26c */
          uVar5 = FUN_00dbc658(&local_f0,&local_128,&local_70,param_2);
          local_128 = (char *)((long)&uStack_120 + 4);
          local_100 = (undefined1 *)((long)&uStack_f8 + 4);
          lVar12 = *(long *)(param_1 + 0x88);
          local_118 = 0;
          uStack_120 = 0;
          uStack_10c = 0;
          uStack_10a = 0;
          uStack_108 = 0;
          uStack_114 = 0;
          uStack_110 = 0;
          uStack_104 = 0;
          uStack_f8 = 0;
          if (lVar12 != 0) {
                    /* try { // try from 00dacbe8 to 00dacc1b has its CatchHandler @ 00dae274 */
            FUN_0121cbc8(&local_128,lVar12 + 8,0,0x7fffffff);
            uVar13 = *(undefined8 *)(lVar12 + 0x20);
            uStack_108 = (undefined4)((ulong)*(undefined8 *)(lVar12 + 0x26) >> 0x10);
            uStack_104 = (undefined2)((ulong)*(undefined8 *)(lVar12 + 0x26) >> 0x30);
            uStack_110 = (undefined4)uVar13;
            uStack_10c = (undefined2)((ulong)uVar13 >> 0x20);
            uStack_10a = (undefined2)((ulong)uVar13 >> 0x30);
            local_118 = (undefined4)*(undefined8 *)(lVar12 + 0x18);
            uStack_114 = (undefined4)((ulong)*(undefined8 *)(lVar12 + 0x18) >> 0x20);
            FUN_0121cbc8(&local_100,lVar12 + 0x30,0,0x7fffffff);
          }
          if (*(int *)(param_2 + 0x18) == 0) {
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
          uStack_68 = 0x18;
          local_70 = "STUN/TURN Server Address";
          uStack_78 = CONCAT44(uStack_78._4_4_,3);
                    /* try { // try from 00dae228 to 00dae23f has its CatchHandler @ 00dae258 */
          FUN_00a00e08(uVar5,&local_70,&local_80,&local_128);
          goto LAB_00dae240;
        }
        goto LAB_00dae250;
      }
      uVar5 = FUN_0108f990(0);
      FUN_01092b54(&local_128,"/builds/master/acrobits/siplib/src/Rtp_UdpSocket.cpp",0xa4100000034,
                   param_1 + 0x10,0,uVar5);
      pcVar1 = local_128;
      if (local_128 != (char *)0x0) {
        local_f0 = (char *)0x0;
        uStack_e8 = 0;
        uStack_b8 = 3;
        local_c0 = &DAT_0029b1fb;
        uStack_78 = CONCAT44(uStack_b4,3);
        local_70 = (char *)0x0;
        uStack_68 = 0;
        local_80 = &DAT_0029b1fb;
                    /* try { // try from 00dad560 to 00dad64f has its CatchHandler @ 00dae2f4 */
        FUN_0117da1c(&local_f0,&local_70,&local_c0,&local_80);
        uStack_88 = CONCAT44(uStack_e4,uStack_e8);
        pcVar1 = pcVar1 + 0x40;
        local_90 = local_f0;
        FUN_0117db64(pcVar1,&local_90);
        uStack_a8 = CONCAT44(uStack_64,uStack_68);
        local_98 = 0x25;
        local_a0 = "Rtp::Private::UdpSocket::advanceState";
        local_b0 = local_70;
        FUN_0117d7a0(pcVar1,&local_a0,&local_b0);
        FUN_0117dc58(pcVar1,&local_c0);
        pcVar1 = local_128;
        local_c0 = &DAT_0029b1fb;
        local_f0 = (char *)0x0;
        uStack_e8 = 0;
        uStack_b8 = 3;
        uStack_78 = CONCAT44(uStack_b4,3);
        local_70 = (char *)0x0;
        uStack_68 = 0;
        local_80 = &DAT_0029b1fb;
        FUN_0117da1c(&local_f0,&local_70,&local_c0,&local_80);
        uStack_88 = CONCAT44(uStack_e4,uStack_e8);
        pcVar1 = pcVar1 + 0x40;
        local_90 = local_f0;
        FUN_0117db64(pcVar1,&local_90);
        uStack_a8 = CONCAT44(uStack_64,uStack_68);
        local_98 = 0x14;
        local_a0 = "\nGot mapped address.";
        local_b0 = local_70;
        FUN_0117d7a0(pcVar1,&local_a0,&local_b0);
        FUN_0117dc58(pcVar1,&local_c0);
        local_70 = "%{}";
        uStack_e8 = 0xd;
        local_f0 = "Local Address";
        uStack_68 = 3;
                    /* try { // try from 00dad670 to 00dad683 has its CatchHandler @ 00dae2c8 */
        uVar5 = FUN_00dbc658(&local_128,&local_f0,&local_70,param_2);
        local_70 = "%{}";
        uStack_e8 = 0x12;
        local_f0 = "Mapped Address [0]";
        uStack_68 = 3;
                    /* try { // try from 00dad6a4 to 00dad6b3 has its CatchHandler @ 00dae2c4 */
        uVar5 = FUN_00a00e08(uVar5,&local_f0,&local_70,param_2 + 0xd0);
        if ((((((*(int *)(param_2 + 0xd8) == 0 && *(int *)(param_2 + 0xe0) == 0) &&
               (*(short *)(param_2 + 0xe4) == 0)) && (*(short *)(param_2 + 0xe6) == 0)) &&
             (((*(short *)(param_2 + 0xe8) == 0 && (*(short *)(param_2 + 0xea) == 0)) &&
              ((*(short *)(param_2 + 0xec) == 0 &&
               ((*(short *)(param_2 + 0xee) == 0 && (*(short *)(param_2 + 0xf0) == 0)))))))) &&
            (*(short *)(param_2 + 0xf2) == 0)) ||
           (uVar11 = FUN_009fa6cc(param_2 + 0xd0,param_2 + 8), (uVar11 & 1) != 0)) {
          uVar9 = 2;
          local_80 = &DAT_0027c07d;
        }
        else {
          uVar9 = 3;
          local_80 = &DAT_00275f42;
        }
        uStack_78 = CONCAT44(uStack_78._4_4_,uVar9);
        local_70 = "%{}";
        local_f0 = "Detected NAT";
        uStack_e8 = 0xc;
        uStack_68 = 3;
                    /* try { // try from 00dad7a4 to 00dad7b7 has its CatchHandler @ 00dae2c0 */
        FUN_008e22fc(uVar5,&local_f0,&local_70,&local_80);
      }
      goto LAB_00dad7b8;
    }
  }
  uVar8 = *(uint *)(param_1 + 0x84);
  if (6 < uVar8) {
    uVar10 = *(uint *)(param_2 + 0x1b8);
    uVar11 = (ulong)uVar10;
    goto joined_r0x00dae108;
  }
  uVar10 = 1 << (ulong)(uVar8 & 0x1f);
  if ((uVar10 & 0x2e) == 0) {
    if ((uVar10 & 0x50) == 0) {
switchD_00dad804_caseD_3:
      *(undefined4 *)(param_2 + 0x1b8) = 4;
      FUN_00db3838(param_1,param_2);
      *(undefined4 *)(param_2 + 0x22c) = *(undefined4 *)(param_2 + 0x230);
      FUN_00db90d0(param_1);
      return;
    }
    uVar10 = *(uint *)(param_2 + 0x1b8);
    uVar11 = (ulong)uVar10;
    switch(uVar11) {
    case 0:
      uVar11 = FUN_00db8f9c(param_1 + 0x80,param_2 + 8);
      bVar3 = (uVar11 & 1) == 0;
      goto LAB_00dad940;
    case 1:
      goto switchD_00dad804_caseD_1;
    case 2:
      goto switchD_00dad804_caseD_3;
    case 3:
      if ((param_3 != 0) || (uVar8 != 6)) goto switchD_00dad804_caseD_3;
      uVar7 = FUN_00daf3cc(param_2 + 0xd0);
      uVar11 = 1;
      if ((uVar7 & 1) == 0) {
        uVar11 = FUN_00daf3cc(param_2 + 0x98);
        uVar8 = 1;
        if ((uVar11 & 1) == 0) {
          uVar8 = 2;
        }
        uVar11 = (ulong)uVar8;
      }
      break;
    default:
      goto joined_r0x00dae108;
    }
    goto LAB_00dad944;
  }
  uVar11 = (ulong)*(uint *)(param_2 + 0x1b8);
  switch(uVar11) {
  case 0:
    uVar11 = FUN_00db8f9c(param_1 + 0x80,param_2 + 8);
    uVar8 = 4;
    if ((uVar11 & 1) != 0) {
      uVar8 = 1;
    }
    uVar11 = (ulong)uVar8;
    break;
  case 1:
switchD_00dad804_caseD_1:
    if (((((*(int *)(param_2 + 0xa0) == 0 && *(int *)(param_2 + 0xa8) == 0) &&
          (*(short *)(param_2 + 0xac) == 0)) && (*(short *)(param_2 + 0xae) == 0)) &&
        ((*(short *)(param_2 + 0xb0) == 0 && (*(short *)(param_2 + 0xb2) == 0)))) &&
       ((*(short *)(param_2 + 0xb4) == 0 && (*(short *)(param_2 + 0xb6) == 0)))) {
      uVar11 = 2;
      if (*(short *)(param_2 + 0xb8) == 0) {
        uVar8 = 4;
        if (*(short *)(param_2 + 0xba) != 0) {
          uVar8 = 2;
        }
        uVar11 = (ulong)uVar8;
      }
    }
    else {
      uVar11 = 2;
    }
    break;
  case 2:
    bVar4 = FUN_00daf250(param_2);
    bVar3 = (bVar4 & (*(uint *)(param_1 + 0x84) & 0xfffffffe) == 2) == 0;
LAB_00dad940:
    uVar8 = 3;
    if (bVar3) {
      uVar8 = 4;
    }
    uVar11 = (ulong)uVar8;
    break;
  case 3:
    goto switchD_00dad804_caseD_3;
  default:
    goto switchD_00dad804_default;
  }
LAB_00dad944:
  *(int *)(param_2 + 0x1b8) = (int)uVar11;
switchD_00dad804_default:
  uVar10 = (uint)uVar11;
joined_r0x00dae108:
  if (uVar10 < 5) {
                    /* WARNING: Could not recover jumptable at 0x00dad968. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&UNK_00dad96c + (ulong)*(ushort *)(&DAT_002d8db0 + uVar11 * 2) * 4))();
    return;
  }
  return;
}

