// rea decompile_all
// name: FUN_00db7394
// address: 0xdb7394
// body: available
// range: 0xdb7394-0xdb7a17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00db7394(long param_1,long param_2,long param_3,int *param_4,undefined8 param_5,
                 long param_6)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 local_190;
  undefined4 local_188;
  undefined1 auStack_180 [16];
  undefined1 auStack_170 [16];
  char *local_160;
  undefined4 local_158;
  char *local_150;
  undefined4 local_148;
  long local_140 [6];
  void *local_110;
  undefined8 uStack_108;
  undefined4 local_100;
  undefined8 local_fc;
  undefined8 uStack_f4;
  undefined2 local_ec;
  long local_e8;
  undefined8 uStack_e0;
  undefined1 *local_d8;
  undefined8 uStack_d0;
  undefined4 local_c8;
  undefined8 local_c4;
  undefined8 uStack_bc;
  undefined2 local_b4;
  long local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_98;
  void *local_90;
  void *local_88;
  undefined *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  
  if (*(char *)(param_1 + 0xc0) != '\0') {
    if (param_4[1] == 7) {
      lVar8 = *(long *)(param_1 + 0x88);
      if ((lVar8 != 0) && (*(short *)(param_6 + 0x5c) == *(short *)(lVar8 + 0x2c))) {
        if ((*(int *)(lVar8 + 0x18) == 0) || (*(int *)(lVar8 + 0x18) != *(int *)(param_6 + 0x48))) {
          if ((((((*(short *)(lVar8 + 0x1c) != 0) || (*(short *)(lVar8 + 0x1e) != 0)) ||
                (*(short *)(lVar8 + 0x20) != 0)) ||
               ((*(short *)(lVar8 + 0x22) != 0 || (*(short *)(lVar8 + 0x24) != 0)))) ||
              (*(short *)(lVar8 + 0x26) != 0)) ||
             ((*(short *)(lVar8 + 0x28) != 0 || (*(short *)(lVar8 + 0x2a) != 0)))) {
            uVar3 = 0;
            if (*(long *)(lVar8 + 0x1c) != *(long *)(param_6 + 0x4c)) goto LAB_00db79f4;
            uVar5 = *(undefined8 *)(lVar8 + 0x24);
            uVar7 = *(undefined8 *)(param_6 + 0x54);
            if (((((uint)uVar5 & 0xffff) != ((uint)uVar7 & 0xffff)) ||
                (((uint)((ulong)uVar5 >> 0x10) & 0xffff) != ((uint)((ulong)uVar7 >> 0x10) & 0xffff))
                ) || (((uint)((ulong)uVar5 >> 0x20) & 0xffff) !=
                      ((uint)((ulong)uVar7 >> 0x20) & 0xffff))) goto LAB_00db79f4;
            if ((short)((ulong)uVar5 >> 0x30) == (short)((ulong)uVar7 >> 0x30)) goto LAB_00db74a4;
          }
        }
        else {
LAB_00db74a4:
          if (((((*(int *)(param_2 + 0x148) == 0 && *(int *)(param_2 + 0x150) == 0) &&
                (*(short *)(param_2 + 0x154) == 0)) &&
               ((*(short *)(param_2 + 0x156) == 0 &&
                ((*(short *)(param_2 + 0x158) == 0 && (*(short *)(param_2 + 0x15a) == 0)))))) &&
              (*(short *)(param_2 + 0x15c) == 0)) &&
             ((*(short *)(param_2 + 0x15e) == 0 && (*(short *)(param_2 + 0x160) == 0)))) {
            uVar3 = 0;
            if ((*(short *)(param_2 + 0x162) == 0) || (*param_4 != 1)) goto LAB_00db79f4;
          }
          else if (*param_4 != 1) goto LAB_00db79f0;
          local_110 = (void *)((long)&uStack_108 + 4);
          local_100 = 0;
          uStack_108 = 0;
          local_d8 = (undefined1 *)((long)&uStack_d0 + 4);
          local_ec = 0;
          uStack_f4 = 0;
          local_fc = 0;
          local_e8 = (long)&uStack_e0 + 4;
          uStack_d0 = 0;
          local_c8 = 0;
          uStack_e0 = 0;
          local_b0 = (long)&uStack_a8 + 4;
          local_b4 = 0;
          uStack_a8 = 0;
          local_a0 = 0;
          local_98 = 0;
                    /* try { // try from 00db76a8 to 00db76af has its CatchHandler @ 00db7a7c */
          local_c4 = local_fc;
          uStack_bc = uStack_f4;
          FUN_00d3fff8(&local_110,param_2 + 0x140);
                    /* try { // try from 00db76bc to 00db76f3 has its CatchHandler @ 00db7a80 */
          uVar4 = FUN_00db9714(param_4 + 6,&local_d8,param_4 + 2);
          if (((uVar4 & 1) != 0) &&
             (((uVar4 = FUN_00db9788(param_4 + 6,&local_a0), (uVar4 & 1) != 0 &&
               ((int)local_98 != 0)) &&
              (uVar4 = FUN_01166f38(param_4,param_5,local_a0), (uVar4 & 1) != 0)))) {
            if (*(ulong *)(param_1 + 0x2b8) % 500 < 0x32) {
                    /* try { // try from 00db772c to 00db7743 has its CatchHandler @ 00db7a4c */
              FUN_00d0ab58(local_140,"/builds/master/acrobits/siplib/src/Rtp_UdpSocket.cpp",
                           0xc6500000034,param_1 + 0x10);
              if (local_140[0] != 0) {
                local_148 = 0x29;
                local_150 = "Rtp::Private::UdpSocket::iceReceivePacket";
                    /* try { // try from 00db7760 to 00db7787 has its CatchHandler @ 00db7a50 */
                uVar5 = FUN_008b4804(local_140,&local_150);
                local_158 = 0x2e;
                local_160 = "\nReceived relayed packet from the TURN server.";
                uVar5 = FUN_008b4804(uVar5,&local_160);
                local_70 = "Local Address";
                local_68 = 0xd;
                local_80 = &DAT_0029b1fb;
                local_78 = 3;
                    /* try { // try from 00db77b0 to 00db77bf has its CatchHandler @ 00db7a48 */
                uVar5 = FUN_00a00e08(uVar5,&local_70,&local_80,param_6);
                local_80 = &DAT_0029b1fb;
                local_78 = 3;
                local_68 = 0xf;
                local_70 = "Relayed Address";
                    /* try { // try from 00db77dc to 00db77eb has its CatchHandler @ 00db7a44 */
                uVar5 = FUN_00a00e08(uVar5,&local_70,&local_80,&local_110);
                local_80 = &DAT_0029b1fb;
                local_68 = 0xc;
                local_70 = "Peer Address";
                local_78 = 3;
                    /* try { // try from 00db780c to 00db781b has its CatchHandler @ 00db7a40 */
                uVar5 = FUN_00a00e08(uVar5,&local_70,&local_80,&local_d8);
                    /* try { // try from 00db7820 to 00db782b has its CatchHandler @ 00db7a3c */
                FUN_01168330(auStack_170,param_4);
                local_80 = &DAT_0029b1fb;
                local_68 = 0xe;
                local_70 = "Relayed Packet";
                local_78 = 3;
                    /* try { // try from 00db784c to 00db785f has its CatchHandler @ 00db7a2c */
                uVar5 = FUN_008ad3f0(uVar5,&local_70,&local_80,auStack_170);
                local_190 = local_a0;
                local_188 = (int)local_98;
                    /* try { // try from 00db7874 to 00db7883 has its CatchHandler @ 00db7a28 */
                FUN_00db7338(auStack_180,&local_190,0);
                local_80 = &DAT_0029b1fb;
                local_68 = 0xc;
                local_70 = "Relayed Data";
                local_78 = 3;
                    /* try { // try from 00db78a4 to 00db78b7 has its CatchHandler @ 00db7a18 */
                FUN_008ad3f0(uVar5,&local_70,&local_80,auStack_180);
                FUN_0121c4d4(auStack_180);
                FUN_0121c4d4(auStack_170);
              }
              FUN_0109275c(local_140);
            }
                    /* try { // try from 00db78d0 to 00db78eb has its CatchHandler @ 00db7a80 */
            uVar3 = FUN_00db7394(param_1,param_2,param_3,param_4,param_5,&local_110);
            FUN_00db97dc(&local_110);
            goto LAB_00db79f4;
          }
          FUN_00db97dc(&local_110);
        }
      }
    }
    else if ((param_4[1] == 1) && (*param_4 != 1)) {
      if (*param_4 == 0) {
        FUN_00db9564(&local_88,param_1,param_4,param_5,param_6);
        local_110 = local_88;
        local_88 = (void *)0x0;
                    /* try { // try from 00db741c to 00db7423 has its CatchHandler @ 00db7a9c */
        FUN_00d85dfc(param_1 + 0xe0,&local_110);
        pvVar2 = local_110;
        if (local_110 != (void *)0x0) {
          FUN_00d5533c(local_110);
          operator_delete(pvVar2);
        }
        local_110 = (void *)0xffffffffffffffff;
                    /* try { // try from 00db7448 to 00db744b has its CatchHandler @ 00db7a94 */
        FUN_0109f05c(param_1 + 200);
        pvVar2 = local_88;
        if (local_88 != (void *)0x0) {
          FUN_00d5533c(local_88);
          operator_delete(pvVar2);
        }
        uVar3 = 1;
        goto LAB_00db79f4;
      }
      iVar1 = *(int *)(param_3 + 0x10);
      if (iVar1 != 0) {
        puVar6 = (undefined8 *)(*(long *)(param_3 + 8) + (long)iVar1 * 8);
        iVar1 = 1 - iVar1;
        do {
          puVar6 = puVar6 + -1;
          lVar8 = *(long *)*puVar6;
          if ((*(int *)(lVar8 + 0x80) == param_4[2]) &&
             (*(long *)(lVar8 + 0x84) == *(long *)(param_4 + 3) &&
              *(int *)(lVar8 + 0x8c) == param_4[5])) {
            FUN_00db71ec((long *)(param_3 + 8),-iVar1,1);
            FUN_00db9564(&local_90,param_1,param_4,param_5,param_6);
            local_110 = local_90;
            local_90 = (void *)0x0;
                    /* try { // try from 00db75f0 to 00db75f7 has its CatchHandler @ 00db7a68 */
            FUN_00d85dfc(param_1 + 0xe0,&local_110);
            pvVar2 = local_110;
            if (local_110 != (void *)0x0) {
              FUN_00d5533c(local_110);
              operator_delete(pvVar2);
            }
            local_110 = (void *)0xffffffffffffffff;
                    /* try { // try from 00db761c to 00db761f has its CatchHandler @ 00db7a60 */
            FUN_0109f05c(param_1 + 200);
            pvVar2 = local_90;
            if (local_90 != (void *)0x0) {
              FUN_00d5533c(local_90);
              operator_delete(pvVar2);
            }
            uVar3 = 1;
            goto LAB_00db79f4;
          }
          iVar1 = iVar1 + 1;
        } while (iVar1 != 1);
      }
    }
  }
LAB_00db79f0:
  uVar3 = 0;
LAB_00db79f4:
  return uVar3 & 1;
}

