// rea decompile_all
// name: FUN_00daf5f4
// address: 0xdaf5f4
// body: available
// range: 0xdaf5f4-0xdb087b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00daf5f4(long param_1,long *param_2)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  bool bVar4;
  undefined8 uVar5;
  ulong uVar6;
  long *plVar7;
  void *pvVar8;
  undefined4 uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long *plVar13;
  int iVar14;
  long lVar15;
  long lVar16;
  undefined8 uVar17;
  long lVar18;
  void *local_250;
  char *local_248;
  undefined4 local_240;
  char *local_238;
  undefined4 local_230;
  char *local_228;
  undefined4 local_220;
  char *local_218;
  undefined4 local_210;
  long *local_208;
  char *local_200;
  undefined4 local_1f8;
  char *local_1f0;
  undefined4 local_1e8;
  char *local_1e0;
  undefined4 local_1d8;
  char *local_1d0;
  undefined4 local_1c8;
  char *local_1c0;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined2 uStack_1a4;
  undefined2 uStack_1a2;
  undefined4 uStack_1a0;
  undefined2 local_19c;
  undefined2 uStack_19a;
  undefined1 *local_198;
  undefined8 uStack_190;
  char *local_188;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined1 auStack_158 [16];
  undefined8 local_148;
  undefined6 uStack_140;
  undefined2 uStack_13a;
  undefined6 uStack_138;
  undefined1 auStack_130 [16];
  long *local_120;
  void *local_118;
  char *local_110;
  undefined4 local_108;
  char *local_100;
  undefined4 local_f8;
  char *local_f0;
  undefined4 local_e8;
  char *local_e0;
  undefined4 local_d8;
  char *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  char *local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  
  uVar11 = *(ulong *)(param_1 + 0x2c0);
  uVar6 = uVar11 + 1;
  iVar14 = *(int *)(param_1 + 0x58);
  *(ulong *)(param_1 + 0x2c0) = uVar6;
  if (uVar11 % 500 < 0x32 != uVar6 % 500 < 0x32) {
    uVar5 = FUN_0108f990(0);
    FUN_01092b54(&local_1c0,"/builds/master/acrobits/siplib/src/Rtp_UdpSocket.cpp",0x2b500000034,
                 param_1 + 0x10,0,uVar5);
    pcVar1 = local_1c0;
    if (local_1c0 != (char *)0x0) {
      local_188 = (char *)0x0;
      uStack_180 = 0;
      uStack_c8 = 3;
      local_d0 = "%{}";
      uStack_88 = CONCAT44(uStack_c4,3);
      local_80 = (char *)0x0;
      uStack_78 = 0;
      local_90 = "%{}";
                    /* try { // try from 00daf6e0 to 00daf743 has its CatchHandler @ 00db09d4 */
      FUN_0117da1c(&local_188,&local_80,&local_d0,&local_90);
      uStack_98 = CONCAT44(uStack_17c,uStack_180);
      pcVar1 = pcVar1 + 0x40;
      local_a0 = local_188;
      FUN_0117db64(pcVar1,&local_a0);
      uStack_b8 = CONCAT44(uStack_74,uStack_78);
      local_a8 = 0x27;
      local_b0 = "Rtp::Private::UdpSocket::iceWritePacket";
      local_c0 = local_80;
      FUN_0117d7a0(pcVar1,&local_b0,&local_c0);
      FUN_0117dc58(pcVar1,&local_d0);
      pcVar1 = local_1c0;
      local_d0 = "\nOutgoing packet logging window just %{}.";
      uStack_c8 = 0x29;
      uStack_88 = CONCAT44(uStack_c4,0x29);
      local_188 = (char *)0x0;
      pcVar3 = "opened";
      if (0x31 < *(ulong *)(param_1 + 0x2c0) % 500) {
        pcVar3 = "closed";
      }
      uStack_180 = 0;
      local_80 = (char *)0x0;
      uStack_78 = 0;
      local_90 = "\nOutgoing packet logging window just %{}.";
                    /* try { // try from 00daf7b8 to 00daf813 has its CatchHandler @ 00db09d0 */
      FUN_0117da1c(&local_188,&local_80,&local_d0,&local_90);
      uStack_98 = CONCAT44(uStack_17c,uStack_180);
      pcVar1 = pcVar1 + 0x40;
      local_a0 = local_188;
      FUN_0117db64(pcVar1,&local_a0);
      uStack_b8 = CONCAT44(uStack_74,uStack_78);
      local_a8 = 6;
      local_c0 = local_80;
      local_b0 = pcVar3;
      FUN_0117d7a0(pcVar1,&local_b0,&local_c0);
      FUN_0117dc58(pcVar1,&local_d0);
    }
    FUN_0109275c(&local_1c0);
  }
  if (iVar14 - 1U < 2) {
    lVar12 = (long)*(int *)(param_1 + 0x98);
    if (*(int *)(param_1 + 0x98) != 0) {
      lVar10 = lVar12 * 0x2d8;
      do {
        lVar10 = lVar10 + -0x2d8;
        lVar15 = *(long *)(param_1 + 0x90);
        lVar16 = lVar15 + lVar10;
        uVar6 = FUN_009fa6cc(lVar16 + 0x60,*param_2 + 8);
        if (((uVar6 & 1) != 0) ||
           ((((((*(int *)(lVar16 + 0xd8) != 0 || *(int *)(lVar16 + 0xe0) != 0 ||
                (*(short *)(lVar15 + lVar10 + 0xe4) != 0)) ||
               (*(short *)(lVar15 + lVar10 + 0xe6) != 0)) ||
              ((*(short *)(lVar15 + lVar10 + 0xe8) != 0 || (*(short *)(lVar15 + lVar10 + 0xea) != 0)
               ))) || (((*(short *)(lVar15 + lVar10 + 0xec) != 0 ||
                        ((*(short *)(lVar15 + lVar10 + 0xee) != 0 ||
                         (*(short *)(lVar15 + lVar10 + 0xf0) != 0)))) ||
                       (*(short *)(lVar15 + lVar10 + 0xf2) != 0)))) &&
            (uVar6 = FUN_009fa6cc(lVar16 + 0xd0,*param_2 + 8), (uVar6 & 1) != 0)))) {
          bVar4 = false;
LAB_00daff38:
          plVar7 = operator_new(0x60);
          lVar12 = *param_2;
          *(undefined4 *)(plVar7 + 3) = 0;
          plVar13 = plVar7 + 6;
          *plVar13 = (long)plVar7 + 0x3c;
          *(undefined8 *)((long)plVar7 + 0x24) = 0;
          *(undefined8 *)((long)plVar7 + 0x1c) = 0;
          *(undefined2 *)((long)plVar7 + 0x2c) = 0;
          plVar7[7] = 0;
          plVar7[8] = 0;
          plVar7[9] = 0;
          plVar7[10] = 0;
          *(undefined4 *)(plVar7 + 0xb) = 0;
          *param_2 = 0;
          plVar7[1] = (long)plVar7 + 0x14;
          plVar7[2] = 0;
          *plVar7 = lVar12;
          uVar9 = 5;
          if (*(int *)(lVar12 + 0x78) != 0) {
            uVar9 = 1;
          }
          *(undefined4 *)(plVar7 + 0xb) = *(undefined4 *)(lVar16 + 0x2c0);
          *(undefined4 *)(plVar7 + 10) = uVar9;
          *(undefined4 *)((long)plVar7 + 0x54) = 1;
          local_120 = plVar7;
          if (bVar4) {
            lVar16 = lVar15 + lVar10;
            if (*(int *)(lVar16 + 0x250) == 0) {
                    /* try { // try from 00daffc8 to 00daffeb has its CatchHandler @ 00db0980 */
              FUN_0121cbc8(lVar16 + 0x248,lVar16 + 0x1c0,0,0x7fffffff);
              FUN_0121cbc8(lVar15 + lVar10 + 600,lVar15 + lVar10 + 0x1d0,0,0x7fffffff);
              lVar12 = *plVar7;
            }
            uVar5 = *(undefined8 *)(param_1 + 0x88);
                    /* try { // try from 00dafff8 to 00db000b has its CatchHandler @ 00db091c */
            FUN_0121c350(auStack_158,lVar12 + 0x40,0,0x7fffffff);
            local_148 = *(undefined8 *)(lVar12 + 0x50);
            uStack_140 = (undefined6)*(undefined8 *)(lVar12 + 0x58);
            uStack_13a = (undefined2)*(undefined8 *)(lVar12 + 0x5e);
            uStack_138 = (undefined6)((ulong)*(undefined8 *)(lVar12 + 0x5e) >> 0x10);
                    /* try { // try from 00db0028 to 00db0037 has its CatchHandler @ 00db090c */
            FUN_0121c350(auStack_130,lVar12 + 0x68,0,0x7fffffff);
                    /* try { // try from 00db003c to 00db0047 has its CatchHandler @ 00db08fc */
            uVar6 = FUN_00db0a84(lVar16 + 0x238,uVar5,auStack_158);
            FUN_0121c4d4(auStack_130);
            FUN_0121c4d4(auStack_158);
            if (((uVar6 & 1) != 0) &&
               (uVar6 = *(ulong *)(param_1 + 0x2c0), *(undefined4 *)((long)plVar7 + 0x54) = 5,
               uVar6 % 500 < 0x32)) {
                    /* try { // try from 00db0098 to 00db00c3 has its CatchHandler @ 00db08b4 */
              uVar5 = FUN_0108f990(0);
              FUN_01092b54(&local_188,"/builds/master/acrobits/siplib/src/Rtp_UdpSocket.cpp",
                           0x30e00000034,param_1 + 0x10,0,uVar5);
              pcVar1 = local_188;
              if (local_188 != (char *)0x0) {
                local_1c0 = (char *)0x0;
                uStack_1b8 = 0;
                uStack_c8 = 3;
                local_d0 = "%{}";
                uStack_88 = CONCAT44(uStack_c4,3);
                local_80 = (char *)0x0;
                uStack_78 = 0;
                local_90 = "%{}";
                    /* try { // try from 00db00f8 to 00db01e7 has its CatchHandler @ 00db093c */
                FUN_0117da1c(&local_1c0,&local_80,&local_d0,&local_90);
                uStack_98 = CONCAT44(uStack_1b4,uStack_1b8);
                pcVar1 = pcVar1 + 0x40;
                local_a0 = local_1c0;
                FUN_0117db64(pcVar1,&local_a0);
                uStack_b8 = CONCAT44(uStack_74,uStack_78);
                local_a8 = 0x27;
                local_b0 = "Rtp::Private::UdpSocket::iceWritePacket";
                local_c0 = local_80;
                FUN_0117d7a0(pcVar1,&local_b0,&local_c0);
                FUN_0117dc58(pcVar1,&local_d0);
                pcVar1 = local_188;
                local_d0 = "%{}";
                local_1c0 = (char *)0x0;
                uStack_1b8 = 0;
                uStack_c8 = 3;
                uStack_88 = CONCAT44(uStack_c4,3);
                local_80 = (char *)0x0;
                uStack_78 = 0;
                local_90 = "%{}";
                FUN_0117da1c(&local_1c0,&local_80,&local_d0,&local_90);
                uStack_98 = CONCAT44(uStack_1b4,uStack_1b8);
                pcVar1 = pcVar1 + 0x40;
                local_a0 = local_1c0;
                FUN_0117db64(pcVar1,&local_a0);
                uStack_b8 = CONCAT44(uStack_74,uStack_78);
                local_a8 = 0x22;
                local_b0 = "\nUpdated Create Permission packet.";
                local_c0 = local_80;
                FUN_0117d7a0(pcVar1,&local_b0,&local_c0);
                FUN_0117dc58(pcVar1,&local_d0);
                local_80 = "%{}";
                uStack_1b8 = 0xd;
                local_1c0 = "Local Address";
                uStack_78 = 3;
                    /* try { // try from 00db020c to 00db021f has its CatchHandler @ 00db0894 */
                uVar5 = FUN_00dbc658(&local_188,&local_1c0,&local_80,lVar15 + lVar10);
                local_1c0 = (char *)&uStack_1b4;
                local_198 = (undefined1 *)((long)&uStack_190 + 4);
                lVar12 = *(long *)(param_1 + 0x88);
                uStack_1b0 = 0;
                uStack_1b8 = 0;
                uStack_1b4 = 0;
                local_19c = 0;
                uStack_190 = 0;
                uStack_1a4 = 0;
                uStack_1a2 = 0;
                uStack_1a0 = 0;
                uStack_1ac = 0;
                uStack_1a8 = 0;
                if (lVar12 != 0) {
                    /* try { // try from 00db0254 to 00db028b has its CatchHandler @ 00db0898 */
                  FUN_0121cbc8(&local_1c0,lVar12 + 8,0,0x7fffffff);
                  uVar17 = *(undefined8 *)(lVar12 + 0x20);
                  uStack_1a0 = (undefined4)((ulong)*(undefined8 *)(lVar12 + 0x26) >> 0x10);
                  local_19c = (undefined2)((ulong)*(undefined8 *)(lVar12 + 0x26) >> 0x30);
                  uStack_1a8 = (undefined4)uVar17;
                  uStack_1a4 = (undefined2)((ulong)uVar17 >> 0x20);
                  uStack_1a2 = (undefined2)((ulong)uVar17 >> 0x30);
                  uStack_1b0 = (undefined4)*(undefined8 *)(lVar12 + 0x18);
                  uStack_1ac = (undefined4)((ulong)*(undefined8 *)(lVar12 + 0x18) >> 0x20);
                  FUN_0121cbc8(&local_198,lVar12 + 0x30,0,0x7fffffff);
                }
                if (*(int *)(lVar15 + lVar10 + 0x18) == 0) {
                  uStack_1b0 = 0;
                }
                else {
                  uStack_1a4 = 0;
                  uStack_1a2 = 0;
                  uStack_1a0 = 0;
                  uStack_1ac = 0;
                  uStack_1a8 = 0;
                }
                local_90 = "%{}";
                uStack_78 = 0xe;
                local_80 = "Remote Address";
                uStack_88._0_4_ = 3;
                    /* try { // try from 00db032c to 00db033f has its CatchHandler @ 00db0890 */
                uVar5 = FUN_00a00e08(uVar5,&local_80,&local_90,&local_1c0);
                    /* try { // try from 00db034c to 00db0353 has its CatchHandler @ 00db088c */
                FUN_01168330(&local_a0,lVar15 + lVar10 + 0x268);
                local_90 = "%{}";
                uStack_78 = 0xc;
                local_80 = "STUN Message";
                uStack_88 = CONCAT44(uStack_88._4_4_,3);
                    /* try { // try from 00db0374 to 00db0387 has its CatchHandler @ 00db087c */
                FUN_008ad3f0(uVar5,&local_80,&local_90,&local_a0);
                FUN_0121c4d4(&local_a0);
                FUN_0121c4d4(&local_198);
                FUN_0121c4d4(&local_1c0);
              }
              FUN_0109275c(&local_188);
            }
            lVar12 = *(long *)(param_1 + 0x88);
            local_1c0 = (char *)&uStack_1b4;
            uStack_1a4 = 0;
            uStack_1a2 = 0;
            uStack_1a0 = 0;
            uStack_1ac = 0;
            uStack_1a8 = 0;
            local_198 = (undefined1 *)((long)&uStack_190 + 4);
            uStack_1b0 = 0;
            local_19c = 0;
            uStack_1b8 = 0;
            uStack_1b4 = 0;
            uStack_190 = 0;
            if (lVar12 != 0) {
                    /* try { // try from 00db03e4 to 00db041f has its CatchHandler @ 00db0924 */
              FUN_0121cbc8(&local_1c0,lVar12 + 8,0,0x7fffffff);
              uVar5 = *(undefined8 *)(lVar12 + 0x20);
              uStack_1a0 = (undefined4)((ulong)*(undefined8 *)(lVar12 + 0x26) >> 0x10);
              local_19c = (undefined2)((ulong)*(undefined8 *)(lVar12 + 0x26) >> 0x30);
              uStack_1a8 = (undefined4)uVar5;
              uStack_1a4 = (undefined2)((ulong)uVar5 >> 0x20);
              uStack_1a2 = (undefined2)((ulong)uVar5 >> 0x30);
              uStack_1b0 = (undefined4)*(undefined8 *)(lVar12 + 0x18);
              uStack_1ac = (undefined4)((ulong)*(undefined8 *)(lVar12 + 0x18) >> 0x20);
              FUN_0121cbc8(&local_198,lVar12 + 0x30,0,0x7fffffff);
            }
            if (*(int *)(lVar15 + lVar10 + 0x18) == 0) {
              uStack_1b0 = 0;
            }
            else {
              uStack_1a4 = 0;
              uStack_1a2 = 0;
              uStack_1a0 = 0;
              uStack_1ac = 0;
              uStack_1a8 = 0;
            }
            FUN_0121cd54(plVar7 + 1,&local_1c0,0,0x7fffffff);
            plVar7[4] = CONCAT26(uStack_1a2,CONCAT24(uStack_1a4,uStack_1a8));
            plVar7[3] = CONCAT44(uStack_1ac,uStack_1b0);
            *(ulong *)((long)plVar7 + 0x26) = CONCAT26(local_19c,CONCAT42(uStack_1a0,uStack_1a2));
            FUN_0121cd54(plVar13,&local_198,0,0x7fffffff);
            FUN_0121c4d4(&local_198);
            FUN_0121c4d4(&local_1c0);
            local_188 = (char *)&uStack_1b4;
            uStack_1b4 = 0;
            uStack_1b0 = 0;
            uStack_1a4 = 0;
            uStack_1a2 = 0;
            uStack_1a0 = 0;
            uStack_1b8 = 0x42a41221;
            uStack_1ac = 0;
            uStack_1a8 = 0;
            local_19c = 0;
            uStack_19a = 0;
            local_1c0 = (char *)0x600000001;
            uStack_180 = 0xc;
                    /* try { // try from 00db04c8 to 00db054f has its CatchHandler @ 00db09b0 */
            FUN_011639b4(&local_188);
            FUN_00db0bfc(&uStack_1a8,*plVar7 + 0x40,&uStack_1b8);
            lVar12 = *plVar7;
            uVar6 = FUN_01166c2c(&uStack_1a8,0x13);
            uVar9 = uStack_1a0;
            FUN_01164000(&uStack_1a8,(int)uVar6 + 4,uVar6 >> 0x20,lVar12 + 0xa0);
            iVar14 = (int)(uVar6 >> 0x20);
            uVar2 = iVar14 + 6;
            if (-1 < (int)(iVar14 + 3U)) {
              uVar2 = iVar14 + 3U;
            }
            FUN_01166dac(&uStack_1a8,uVar6,uVar9,(uVar2 & 0xfffffffc) - iVar14);
            FUN_011680cc(&local_1c0,plVar7 + 8,1);
            uStack_1a0 = 0;
            pvVar8 = (void *)CONCAT26(uStack_1a2,CONCAT24(uStack_1a4,uStack_1a8));
            if (CONCAT22(uStack_19a,local_19c) != 0) {
              memset(pvVar8,0,(long)CONCAT22(uStack_19a,local_19c));
              pvVar8 = (void *)CONCAT26(uStack_1a2,CONCAT24(uStack_1a4,uStack_1a8));
            }
            if (pvVar8 != (void *)0x0) {
              operator_delete__(pvVar8);
            }
          }
          else {
                    /* try { // try from 00db02b0 to 00db02ff has its CatchHandler @ 00db0980 */
            FUN_0121cbc8(plVar7 + 1,lVar12 + 0x40,0,0x7fffffff);
            lVar18 = *(long *)(lVar12 + 0x58);
            lVar16 = *(long *)(lVar12 + 0x50);
            *(undefined8 *)((long)plVar7 + 0x26) = *(undefined8 *)(lVar12 + 0x5e);
            plVar7[4] = lVar18;
            plVar7[3] = lVar16;
            FUN_0121cbc8(plVar13,lVar12 + 0x68,0,0x7fffffff);
            local_1c0 = *(char **)(*plVar7 + 0xa0);
            uStack_1b8 = *(undefined4 *)(*plVar7 + 0xa8);
            FUN_0070e558(plVar7 + 8,&local_1c0);
          }
          if (*(ulong *)(param_1 + 0x2c0) % 500 < 0x32) {
                    /* try { // try from 00db05a4 to 00db05cf has its CatchHandler @ 00db095c */
            uVar5 = FUN_0108f990(0);
            FUN_01092b54(&local_1c0,"/builds/master/acrobits/siplib/src/Rtp_UdpSocket.cpp",
                         0x34b00000034,param_1 + 0x10,0,uVar5);
            pcVar1 = local_1c0;
            if (local_1c0 != (char *)0x0) {
              local_188 = (char *)0x0;
              uStack_180 = 0;
              uStack_c8 = 3;
              local_d0 = "%{}";
              uStack_88 = CONCAT44(uStack_c4,3);
              local_80 = (char *)0x0;
              uStack_78 = 0;
              local_90 = "%{}";
                    /* try { // try from 00db0604 to 00db06f3 has its CatchHandler @ 00db099c */
              FUN_0117da1c(&local_188,&local_80,&local_d0,&local_90);
              uStack_98 = CONCAT44(uStack_17c,uStack_180);
              pcVar1 = pcVar1 + 0x40;
              local_a0 = local_188;
              FUN_0117db64(pcVar1,&local_a0);
              uStack_b8 = CONCAT44(uStack_74,uStack_78);
              local_a8 = 0x27;
              local_b0 = "Rtp::Private::UdpSocket::iceWritePacket";
              local_c0 = local_80;
              FUN_0117d7a0(pcVar1,&local_b0,&local_c0);
              FUN_0117dc58(pcVar1,&local_d0);
              pcVar1 = local_1c0;
              local_d0 = "%{}";
              local_188 = (char *)0x0;
              uStack_180 = 0;
              uStack_c8 = 3;
              uStack_88 = CONCAT44(uStack_c4,3);
              local_80 = (char *)0x0;
              uStack_78 = 0;
              local_90 = "%{}";
              FUN_0117da1c(&local_188,&local_80,&local_d0,&local_90);
              uStack_98 = CONCAT44(uStack_17c,uStack_180);
              pcVar1 = pcVar1 + 0x40;
              local_a0 = local_188;
              FUN_0117db64(pcVar1,&local_a0);
              uStack_b8 = CONCAT44(uStack_74,uStack_78);
              local_a8 = 0x22;
              local_b0 = "\nPacket queued for retransmission.";
              local_c0 = local_80;
              FUN_0117d7a0(pcVar1,&local_b0,&local_c0);
              FUN_0117dc58(pcVar1,&local_d0);
              plVar7 = local_120;
              local_1d0 = "Local Address";
              local_1c8 = 0xd;
              local_1e0 = "ICE: %{}\nUDP: %{}";
              local_1d8 = 0x11;
                    /* try { // try from 00db072c to 00db073b has its CatchHandler @ 00db08d8 */
              uVar5 = FUN_00db0e0c(&local_1c0,&local_1d0,&local_1e0,*local_120 + 8,lVar15 + lVar10);
              local_200 = "ICE: %{}\nUDP: %{}";
              local_1e8 = 0xe;
              local_1f0 = "Remote Address";
              local_1f8 = 0x11;
                    /* try { // try from 00db0764 to 00db076f has its CatchHandler @ 00db08d4 */
              uVar5 = FUN_00db0ffc(uVar5,&local_1f0,&local_200,*plVar7 + 0x40,plVar7 + 1);
                    /* try { // try from 00db077c to 00db0783 has its CatchHandler @ 00db08d0 */
              FUN_01168330(&local_90,*plVar7 + 0x78);
              local_80 = "%{}";
              uStack_180 = 0xc;
              local_188 = "STUN Message";
              uStack_78 = 3;
                    /* try { // try from 00db07a4 to 00db07b7 has its CatchHandler @ 00db08c0 */
              uVar5 = FUN_008ad3f0(uVar5,&local_188,&local_80,&local_90);
              local_80 = "%{}";
              local_188 = "Queue Size";
              uStack_180 = 10;
              uStack_78 = 3;
              local_a0 = (char *)CONCAT44(local_a0._4_4_,*(int *)(lVar15 + lVar10 + 0x2d0) + 1);
                    /* try { // try from 00db07e4 to 00db07f3 has its CatchHandler @ 00db08bc */
              FUN_008e24ac(uVar5,&local_188,&local_80,&local_a0);
              FUN_0121c4d4(&local_90);
            }
            FUN_0109275c(&local_1c0);
          }
          local_208 = local_120;
          lVar15 = lVar15 + lVar10;
          local_120 = (long *)0x0;
          iVar14 = *(int *)(lVar15 + 0x2d0);
          if (iVar14 == *(int *)(lVar15 + 0x2d4)) {
                    /* try { // try from 00db0828 to 00db0833 has its CatchHandler @ 00db08ec */
            FUN_00dbc7f8(lVar15 + 0x2c8,(long)iVar14,0,local_208,1);
          }
          else {
            *(long **)(*(long *)(lVar15 + 0x2c8) + (long)iVar14 * 8) = local_208;
            *(int *)(lVar15 + 0x2d0) = iVar14 + 1;
          }
          local_208 = (long *)0x0;
          FUN_00db11ec(&local_208);
          FUN_00db11ec(&local_120);
          return;
        }
        lVar18 = lVar15 + lVar10;
        if ((((((*(int *)(lVar18 + 0x148) != 0 || *(int *)(lVar18 + 0x150) != 0) ||
               (*(short *)(lVar18 + 0x154) != 0)) || (*(short *)(lVar15 + lVar10 + 0x156) != 0)) ||
             (((*(short *)(lVar15 + lVar10 + 0x158) != 0 ||
               (*(short *)(lVar15 + lVar10 + 0x15a) != 0)) ||
              ((*(short *)(lVar15 + lVar10 + 0x15c) != 0 ||
               ((*(short *)(lVar15 + lVar10 + 0x15e) != 0 ||
                (*(short *)(lVar15 + lVar10 + 0x160) != 0)))))))) ||
            (*(short *)(lVar15 + lVar10 + 0x162) != 0)) &&
           (uVar6 = FUN_009fa6cc(lVar18 + 0x140,*param_2 + 8), (uVar6 & 1) != 0)) {
          bVar4 = true;
          goto LAB_00daff38;
        }
        lVar12 = lVar12 + -1;
      } while (lVar12 != 0);
    }
    if (*(ulong *)(param_1 + 0x2c0) % 500 < 0x32) {
      uVar5 = FUN_0108f990(0);
      FUN_01092b54(&local_1c0,"/builds/master/acrobits/siplib/src/Rtp_UdpSocket.cpp",0x36200000034,
                   param_1 + 0x10,0,uVar5);
      pcVar1 = local_1c0;
      if (local_1c0 != (char *)0x0) {
        local_188 = (char *)0x0;
        uStack_180 = 0;
        uStack_c8 = 3;
        local_d0 = "%{}";
        uStack_88 = CONCAT44(uStack_c4,3);
        local_80 = (char *)0x0;
        uStack_78 = 0;
        local_90 = "%{}";
                    /* try { // try from 00dafa6c to 00dafb5b has its CatchHandler @ 00db09ac */
        FUN_0117da1c(&local_188,&local_80,&local_d0,&local_90);
        uStack_98 = CONCAT44(uStack_17c,uStack_180);
        pcVar1 = pcVar1 + 0x40;
        local_a0 = local_188;
        FUN_0117db64(pcVar1,&local_a0);
        uStack_b8 = CONCAT44(uStack_74,uStack_78);
        local_a8 = 0x27;
        local_b0 = "Rtp::Private::UdpSocket::iceWritePacket";
        local_c0 = local_80;
        FUN_0117d7a0(pcVar1,&local_b0,&local_c0);
        FUN_0117dc58(pcVar1,&local_d0);
        local_d0 = "%{}";
        local_188 = (char *)0x0;
        uStack_180 = 0;
        uStack_c8 = 3;
        uStack_88 = CONCAT44(uStack_c4,3);
        local_80 = (char *)0x0;
        uStack_78 = 0;
        local_90 = "%{}";
        FUN_0117da1c(&local_188,&local_80,&local_d0,&local_90);
        uStack_98 = CONCAT44(uStack_17c,uStack_180);
        pcVar1 = local_1c0 + 0x40;
        local_a0 = local_188;
        FUN_0117db64(pcVar1,&local_a0);
        uStack_b8 = CONCAT44(uStack_74,uStack_78);
        local_a8 = 0x5c;
        local_b0 = 
        "\nThe specified local address didn\'t match any\nentry in the internal table; packet discarded."
        ;
        local_c0 = local_80;
        FUN_0117d7a0(pcVar1,&local_b0,&local_c0);
        FUN_0117dc58(pcVar1,&local_d0);
        local_218 = "Local Address";
        local_210 = 0xd;
        local_228 = "ICE: %{}";
        local_220 = 8;
                    /* try { // try from 00dafb8c to 00dafb9b has its CatchHandler @ 00db08e8 */
        uVar5 = FUN_00a00e08(&local_1c0,&local_218,&local_228,*param_2 + 8);
        local_248 = "ICE: %{}";
        local_230 = 0xe;
        local_238 = "Remote Address";
        local_240 = 8;
                    /* try { // try from 00dafbc0 to 00dafbcb has its CatchHandler @ 00db08e4 */
        uVar5 = FUN_00a00e08(uVar5,&local_238,&local_248,*param_2 + 0x40);
                    /* try { // try from 00dafbd8 to 00dafbdf has its CatchHandler @ 00db08e0 */
        FUN_01168330(&local_90,*param_2 + 0x78);
        local_80 = "%{}";
        uStack_180 = 0xc;
        local_188 = "STUN Message";
        uStack_78 = 3;
                    /* try { // try from 00dafc00 to 00dafc13 has its CatchHandler @ 00db08dc */
        FUN_008ad3f0(uVar5,&local_188,&local_80,&local_90);
        FUN_0121c4d4(&local_90);
      }
      FUN_0109275c(&local_1c0);
    }
    local_250 = (void *)*param_2;
    *param_2 = 0;
                    /* try { // try from 00dafc30 to 00dafc3b has its CatchHandler @ 00db0964 */
    FUN_00db09e8(param_1,&local_250);
    pvVar8 = local_250;
    if (local_250 != (void *)0x0) {
      FUN_00d5533c(local_250);
      operator_delete(pvVar8);
    }
  }
  else {
    if (*(ulong *)(param_1 + 0x2c0) % 500 < 0x32) {
      uVar5 = FUN_0108f990(0);
      FUN_01092b54(&local_1c0,"/builds/master/acrobits/siplib/src/Rtp_UdpSocket.cpp",0x2c000000034,
                   param_1 + 0x10,0,uVar5);
      pcVar1 = local_1c0;
      if (local_1c0 != (char *)0x0) {
        local_188 = (char *)0x0;
        uStack_180 = 0;
        uStack_c8 = 3;
        local_d0 = "%{}";
        uStack_88 = CONCAT44(uStack_c4,3);
        local_80 = (char *)0x0;
        uStack_78 = 0;
        local_90 = "%{}";
                    /* try { // try from 00dafcf4 to 00dafde3 has its CatchHandler @ 00db09cc */
        FUN_0117da1c(&local_188,&local_80,&local_d0,&local_90);
        uStack_98 = CONCAT44(uStack_17c,uStack_180);
        pcVar1 = pcVar1 + 0x40;
        local_a0 = local_188;
        FUN_0117db64(pcVar1,&local_a0);
        uStack_b8 = CONCAT44(uStack_74,uStack_78);
        local_a8 = 0x27;
        local_b0 = "Rtp::Private::UdpSocket::iceWritePacket";
        local_c0 = local_80;
        FUN_0117d7a0(pcVar1,&local_b0,&local_c0);
        FUN_0117dc58(pcVar1,&local_d0);
        local_d0 = "%{}";
        local_188 = (char *)0x0;
        uStack_180 = 0;
        uStack_c8 = 3;
        uStack_88 = CONCAT44(uStack_c4,3);
        local_80 = (char *)0x0;
        uStack_78 = 0;
        local_90 = "%{}";
        FUN_0117da1c(&local_188,&local_80,&local_d0,&local_90);
        uStack_98 = CONCAT44(uStack_17c,uStack_180);
        pcVar1 = local_1c0 + 0x40;
        local_a0 = local_188;
        FUN_0117db64(pcVar1,&local_a0);
        uStack_b8 = CONCAT44(uStack_74,uStack_78);
        local_a8 = 0x1d;
        local_b0 = "\nBad state; packet discarded.";
        local_c0 = local_80;
        FUN_0117d7a0(pcVar1,&local_b0,&local_c0);
        FUN_0117dc58(pcVar1,&local_d0);
        local_e0 = "Local Address";
        local_d8 = 0xd;
        local_f0 = "ICE: %{}";
        local_e8 = 8;
                    /* try { // try from 00dafe14 to 00dafe23 has its CatchHandler @ 00db0958 */
        uVar5 = FUN_00a00e08(&local_1c0,&local_e0,&local_f0,*param_2 + 8);
        local_110 = "ICE: %{}";
        local_f8 = 0xe;
        local_100 = "Remote Address";
        local_108 = 8;
                    /* try { // try from 00dafe48 to 00dafe53 has its CatchHandler @ 00db0954 */
        uVar5 = FUN_00a00e08(uVar5,&local_100,&local_110,*param_2 + 0x40);
                    /* try { // try from 00dafe60 to 00dafe67 has its CatchHandler @ 00db0950 */
        FUN_01168330(&local_90,*param_2 + 0x78);
        local_80 = "%{}";
        uStack_180 = 0xc;
        local_188 = "STUN Message";
        uStack_78 = 3;
                    /* try { // try from 00dafe88 to 00dafe9b has its CatchHandler @ 00db094c */
        uVar5 = FUN_008ad3f0(uVar5,&local_188,&local_80,&local_90);
                    /* try { // try from 00dafea4 to 00dafedf has its CatchHandler @ 00db0970 */
        FUN_00cffb28(&local_a0,param_1 + 0x58);
        local_80 = "%{}";
        uStack_180 = 5;
        local_188 = "State";
        uStack_78 = 3;
        FUN_008bcf9c(uVar5,&local_188,&local_80,&local_a0);
        FUN_0121c4d4(&local_90);
      }
      FUN_0109275c(&local_1c0);
    }
    local_118 = (void *)*param_2;
    *param_2 = 0;
                    /* try { // try from 00dafefc to 00daff07 has its CatchHandler @ 00db0988 */
    FUN_00db09e8(param_1,&local_118);
    pvVar8 = local_118;
    if (local_118 != (void *)0x0) {
      FUN_00d5533c(local_118);
      operator_delete(pvVar8);
    }
  }
  return;
}

