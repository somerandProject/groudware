// rea decompile_all
// name: FUN_00db128c
// address: 0xdb128c
// body: available
// range: 0xdb128c-0xdb167f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00db128c(long param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  char *local_158;
  undefined4 local_150;
  char *local_148;
  undefined4 local_140;
  char *local_138;
  undefined4 local_130;
  char *local_128;
  undefined4 local_120;
  long local_118;
  int local_110;
  long *local_e8;
  undefined *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined *local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined8 uStack_a8;
  undefined *local_a0;
  undefined8 uStack_98;
  undefined *local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  char *local_80;
  int iStack_78;
  undefined4 uStack_74;
  
  lVar8 = (long)*(int *)(param_1 + 0x98);
  if (*(int *)(param_1 + 0x98) != 0) {
    do {
      lVar8 = lVar8 + -1;
      lVar5 = *(long *)(param_1 + 0x90) + lVar8 * 0x2d8;
      iVar2 = *(int *)(lVar5 + 0x2d0);
      if (iVar2 != 0) {
        iVar9 = -iVar2;
        piVar1 = (int *)(lVar5 + 0x2d0);
        lVar6 = (long)iVar2 * 8;
        do {
          lVar6 = lVar6 + -8;
          local_80 = (char *)(*(long *)(lVar5 + 0x2c8) + lVar6);
          local_e8 = *(long **)local_80;
          lVar7 = *local_e8;
          if ((*(int *)(lVar7 + 0x80) == *param_2) &&
             (*(long *)(lVar7 + 0x84) == *(long *)(param_2 + 1) &&
              *(int *)(lVar7 + 0x8c) == param_2[3])) {
            local_118 = *(long *)(lVar5 + 0x2c8) + lVar6 + 8;
            local_110 = iVar9 + *piVar1;
            iStack_78 = local_110 + 1;
            FUN_00dbcf74(&local_80,&local_118);
            *piVar1 = *piVar1 + -1;
            if (*(ulong *)(param_1 + 0x2c0) % 500 < 0x32) {
                    /* try { // try from 00db13fc to 00db1427 has its CatchHandler @ 00db16a0 */
              uVar4 = FUN_0108f990(0);
              FUN_01092b54(&local_118,"/builds/master/acrobits/siplib/src/Rtp_UdpSocket.cpp",
                           0x38600000034,param_1 + 0x10,0,uVar4);
              lVar7 = local_118;
              if (local_118 != 0) {
                uStack_d8 = 3;
                local_80 = (char *)0x0;
                iStack_78 = 0;
                local_90 = (undefined *)0x0;
                local_e0 = &DAT_0029b1fb;
                uStack_98 = CONCAT44(uStack_d4,3);
                uStack_88 = 0;
                local_a0 = &DAT_0029b1fb;
                    /* try { // try from 00db1458 to 00db154b has its CatchHandler @ 00db16a8 */
                FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
                uStack_a8 = CONCAT44(uStack_74,iStack_78);
                lVar7 = lVar7 + 0x40;
                local_b0 = local_80;
                FUN_0117db64(lVar7,&local_b0);
                uStack_c8 = CONCAT44(uStack_84,uStack_88);
                local_d0 = local_90;
                local_c0 = "Rtp::Private::UdpSocket::iceCancelRequest";
                local_b8 = 0x29;
                FUN_0117d7a0(lVar7,&local_c0,&local_d0);
                FUN_0117dc58(lVar7,&local_e0);
                lVar7 = local_118;
                uStack_d8 = 3;
                local_80 = (char *)0x0;
                iStack_78 = 0;
                local_e0 = &DAT_0029b1fb;
                uStack_98 = CONCAT44(uStack_d4,3);
                local_90 = (undefined *)0x0;
                uStack_88 = 0;
                local_a0 = &DAT_0029b1fb;
                FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
                uStack_a8 = CONCAT44(uStack_74,iStack_78);
                lVar7 = lVar7 + 0x40;
                local_b0 = local_80;
                FUN_0117db64(lVar7,&local_b0);
                uStack_c8 = CONCAT44(uStack_84,uStack_88);
                local_d0 = local_90;
                local_c0 = "\nPacket transmission cancelled.";
                local_b8 = 0x1f;
                FUN_0117d7a0(lVar7,&local_c0,&local_d0);
                FUN_0117dc58(lVar7,&local_e0);
                local_128 = "Local Address";
                local_120 = 0xd;
                local_138 = "ICE: %{}\nUDP: %{}";
                local_130 = 0x11;
                    /* try { // try from 00db1580 to 00db1593 has its CatchHandler @ 00db169c */
                uVar4 = FUN_00db0e0c(&local_118,&local_128,&local_138,*local_e8 + 8,lVar5);
                local_158 = "ICE: %{}\nUDP: %{}";
                local_150 = 0x11;
                local_148 = "Remote Address";
                local_140 = 0xe;
                    /* try { // try from 00db15c0 to 00db15cb has its CatchHandler @ 00db1698 */
                uVar4 = FUN_00db0ffc(uVar4,&local_148,&local_158,*local_e8 + 0x40,local_e8 + 1);
                    /* try { // try from 00db15e0 to 00db15e7 has its CatchHandler @ 00db1694 */
                FUN_01168330(&local_a0,*local_e8 + 0x78);
                local_80 = "STUN Message";
                local_90 = &DAT_0029b1fb;
                uStack_88 = 3;
                iStack_78 = 0xc;
                    /* try { // try from 00db1610 to 00db1623 has its CatchHandler @ 00db1684 */
                uVar4 = FUN_008ad3f0(uVar4,&local_80,&local_90,&local_a0);
                local_90 = &DAT_0029b1fb;
                uStack_88 = 3;
                local_b0 = (char *)CONCAT44(local_b0._4_4_,*piVar1);
                local_80 = "Queue Size";
                iStack_78 = 10;
                    /* try { // try from 00db164c to 00db165b has its CatchHandler @ 00db1680 */
                FUN_008e24ac(uVar4,&local_80,&local_90,&local_b0);
                FUN_0121c4d4(&local_a0);
              }
              FUN_0109275c(&local_118);
            }
            FUN_00db11ec(&local_e8);
          }
          bVar3 = iVar9 != -1;
          iVar9 = iVar9 + 1;
        } while (bVar3);
      }
    } while ((int)lVar8 != 0);
  }
  return;
}

