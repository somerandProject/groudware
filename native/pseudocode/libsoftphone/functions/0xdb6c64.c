// rea decompile_all
// name: FUN_00db6c64
// address: 0xdb6c64
// body: available
// range: 0xdb6c64-0xdb715b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00db6c64(long param_1,int param_2,long param_3,long param_4)

{
  long *plVar1;
  undefined1 *puVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  int iVar9;
  long *plVar10;
  undefined1 auStack_198 [16];
  long local_188;
  undefined6 uStack_180;
  undefined2 uStack_17a;
  undefined6 uStack_178;
  undefined1 auStack_170 [16];
  undefined1 *local_160;
  undefined4 local_158;
  undefined1 local_154 [4];
  long local_150;
  undefined6 uStack_148;
  undefined2 uStack_142;
  undefined6 uStack_140;
  undefined1 *local_138;
  undefined4 local_130;
  undefined1 local_12c [4];
  undefined8 local_128;
  char *local_120;
  undefined4 local_118;
  char *local_110;
  undefined4 local_108;
  char *local_100;
  undefined4 local_f8;
  char *local_f0;
  undefined4 local_e8;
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
  undefined4 uStack_78;
  undefined4 uStack_74;
  
  iVar5 = *(int *)(param_4 + 0x10);
  if (iVar5 != 0) {
    iVar9 = iVar5 + -1;
    plVar1 = (long *)(param_4 + 8);
    lVar7 = (long)iVar5 * 8;
    do {
      lVar7 = lVar7 + -8;
      plVar8 = *(long **)(*plVar1 + lVar7);
      iVar5 = *(int *)((long)plVar8 + 0x54) - param_2;
      if (iVar5 == 0 || *(int *)((long)plVar8 + 0x54) < param_2) {
        iVar5 = 0;
      }
      *(int *)((long)plVar8 + 0x54) = iVar5;
      if (iVar5 == 0) {
        lVar4 = plVar8[10];
        *(bool *)(*plVar8 + 0xc0) = (int)lVar4 == 0;
        if ((int)lVar4 == 0) {
          uVar6 = FUN_0108f990(0);
          FUN_01092b54(&local_160,"/builds/master/acrobits/siplib/src/Rtp_UdpSocket.cpp",
                       0x75600000034,param_1 + 0x10,0,uVar6);
          puVar2 = local_160;
          if (local_160 != (undefined1 *)0x0) {
            local_80 = (char *)0x0;
            uStack_78 = 0;
            local_90 = (undefined *)0x0;
            uStack_88 = 0;
            local_e0 = &DAT_0029b1fb;
            uStack_d8 = 3;
            uStack_98 = CONCAT44(uStack_d4,3);
            local_a0 = &DAT_0029b1fb;
                    /* try { // try from 00db6f14 to 00db700b has its CatchHandler @ 00db71d8 */
            FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
            uStack_a8 = CONCAT44(uStack_74,uStack_78);
            puVar2 = puVar2 + 0x40;
            local_b0 = local_80;
            FUN_0117db64(puVar2,&local_b0);
            uStack_c8 = CONCAT44(uStack_84,uStack_88);
            local_d0 = local_90;
            local_c0 = "Rtp::Private::UdpSocket::tick";
            local_b8 = 0x1d;
            FUN_0117d7a0(puVar2,&local_c0,&local_d0);
            FUN_0117dc58(puVar2,&local_e0);
            puVar2 = local_160;
            local_80 = (char *)0x0;
            uStack_78 = 0;
            local_90 = (undefined *)0x0;
            local_e0 = &DAT_0029b1fb;
            uStack_88 = 0;
            uStack_d8 = 3;
            uStack_98 = CONCAT44(uStack_d4,3);
            local_a0 = &DAT_0029b1fb;
            FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
            uStack_a8 = CONCAT44(uStack_74,uStack_78);
            puVar2 = puVar2 + 0x40;
            local_b0 = local_80;
            FUN_0117db64(puVar2,&local_b0);
            uStack_c8 = CONCAT44(uStack_84,uStack_88);
            local_d0 = local_90;
            local_c0 = "\nICE request timed out.";
            local_b8 = 0x17;
            FUN_0117d7a0(puVar2,&local_c0,&local_d0);
            FUN_0117dc58(puVar2,&local_e0);
            local_100 = "ICE: %{}\nUDP: %{}";
            local_f8 = 0x11;
            local_f0 = "Local Address";
            local_e8 = 0xd;
                    /* try { // try from 00db7030 to 00db7043 has its CatchHandler @ 00db7174 */
            uVar6 = FUN_00db0e0c(&local_160,&local_f0,&local_100,*plVar8 + 8,param_3);
            local_120 = "ICE: %{}\nUDP: %{}";
            local_118 = 0x11;
            local_110 = "Remote Address";
            local_108 = 0xe;
                    /* try { // try from 00db706c to 00db7077 has its CatchHandler @ 00db7170 */
            uVar6 = FUN_00db0ffc(uVar6,&local_110,&local_120,*plVar8 + 0x40,plVar8 + 1);
                    /* try { // try from 00db7084 to 00db708b has its CatchHandler @ 00db716c */
            FUN_01168330(&local_a0,*plVar8 + 0x78);
            local_80 = "STUN Message";
            uStack_78 = 0xc;
            local_90 = &DAT_0029b1fb;
            uStack_88 = 3;
                    /* try { // try from 00db70b4 to 00db70c7 has its CatchHandler @ 00db715c */
            FUN_008ad3f0(uVar6,&local_80,&local_90,&local_a0);
            FUN_0121c4d4(&local_a0);
          }
          FUN_0109275c(&local_160);
          local_160 = (undefined1 *)*plVar8;
          *plVar8 = 0;
          local_128 = 0;
                    /* try { // try from 00db70e8 to 00db70f3 has its CatchHandler @ 00db71bc */
          FUN_00d85dfc(param_1 + 0xe0,&local_160);
          puVar2 = local_160;
          if (local_160 != (undefined1 *)0x0) {
            FUN_00d5533c(local_160);
            operator_delete(puVar2);
          }
          local_160 = (undefined1 *)0xffffffffffffffff;
                    /* try { // try from 00db7114 to 00db711b has its CatchHandler @ 00db71b4 */
          FUN_0109f05c(param_1 + 200);
          local_128 = 0xffffffffffffffff;
          FUN_00db71ec(plVar1,iVar9,1);
        }
        else {
          iVar5 = (**(code **)(**(long **)(param_1 + 600) + 0x18))();
          if (iVar5 == 2) {
            plVar10 = *(long **)(param_1 + 600);
            FUN_0121c350(auStack_198,plVar8 + 1,0,0x7fffffff);
            local_188 = plVar8[3];
            uStack_178 = (undefined6)((ulong)*(undefined8 *)((long)plVar8 + 0x26) >> 0x10);
            uStack_180 = (undefined6)plVar8[4];
            uStack_17a = (undefined2)((ulong)plVar8[4] >> 0x30);
                    /* try { // try from 00db6db4 to 00db6dc3 has its CatchHandler @ 00db71a0 */
            FUN_0121c350(auStack_170,plVar8 + 6,0,0x7fffffff);
                    /* try { // try from 00db6dc4 to 00db6ddb has its CatchHandler @ 00db7190 */
            FUN_00db360c(param_1,param_3 + 8,auStack_198);
            local_158 = 0;
            local_154[0] = 0;
            local_160 = local_154;
            FUN_0121c688(&local_160,auStack_198);
            local_130 = 0;
            local_12c[0] = 0;
            uStack_148 = uStack_180;
            local_150 = local_188;
            uStack_142 = uStack_17a;
            uStack_140 = uStack_178;
            local_138 = local_12c;
            FUN_0121c688(&local_138,auStack_170);
                    /* try { // try from 00db6e44 to 00db6e53 has its CatchHandler @ 00db7178 */
            (**(code **)(*plVar10 + 0x10))(plVar10,param_3 + 8,&local_160,plVar8[8],(int)plVar8[9]);
            FUN_0121c4d4(&local_138);
            FUN_0121c4d4(&local_160);
            FUN_0121c4d4(auStack_170);
            FUN_0121c4d4(auStack_198);
          }
          if (*(int *)(*plVar8 + 0x78) == 0) {
            *(int *)(plVar8 + 10) = (int)plVar8[10] + -1;
            *(int *)((long)plVar8 + 0x54) = (int)plVar8[0xb];
            iVar3 = (int)plVar8[0xb] * 2;
            iVar5 = *(int *)(param_4 + 4);
            if (iVar3 <= *(int *)(param_4 + 4)) {
              iVar5 = iVar3;
            }
            *(int *)(plVar8 + 0xb) = iVar5;
          }
          else {
            FUN_00db71ec(plVar1,iVar9,1);
          }
        }
      }
      iVar9 = iVar9 + -1;
    } while (iVar9 != -1);
  }
  return;
}

