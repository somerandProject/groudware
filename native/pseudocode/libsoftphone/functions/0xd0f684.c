// rea decompile_all
// name: FUN_00d0f684
// address: 0xd0f684
// body: available
// range: 0xd0f684-0xd0fb0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00d0f684(long param_1,undefined8 param_2,int param_3,undefined8 *param_4,
                  undefined8 param_5)

{
  long lVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 local_120;
  undefined8 uStack_118;
  pthread_mutex_t *local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  long local_f0 [6];
  undefined *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined8 local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  lVar1 = param_1 + 8;
  uVar6 = FUN_0108f990(0);
  FUN_01092b54(local_f0,"/builds/master/acrobits/siplib/src/Rtp_NetworkZrtp.cpp",0xb8c00000036,lVar1
               ,0,uVar6);
  lVar2 = local_f0[0];
  if (local_f0[0] != 0) {
    local_60 = 0;
    uStack_58 = 0;
    uStack_b8 = 3;
    local_c0 = &DAT_0029b1fb;
    uStack_78 = CONCAT44(uStack_b4,3);
    local_70 = 0;
    uStack_68 = 0;
    local_80 = &DAT_0029b1fb;
                    /* try { // try from 00d0f714 to 00d0f777 has its CatchHandler @ 00d0fb44 */
    FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
    uStack_88 = CONCAT44(uStack_54,uStack_58);
    lVar2 = lVar2 + 0x40;
    local_90 = local_60;
    FUN_0117db64(lVar2,&local_90);
    uStack_a8 = CONCAT44(uStack_64,uStack_68);
    local_98 = 0x50;
    local_a0 = "Rtp::Private::NetworkZrtp::processIncomingMessageWhileWaitingForCommitOrConfirm1";
    local_b0 = local_70;
    FUN_0117d7a0(lVar2,&local_a0,&local_b0);
    FUN_0117dc58(lVar2,&local_c0);
  }
  uVar7 = FUN_0109275c(local_f0);
  if (param_3 == 5) {
    FUN_00d0bd18(param_1,2);
    iVar3 = *(int *)(param_1 + 0x80);
    FUN_0132b14c(&local_108,param_5);
                    /* try { // try from 00d0f7ec to 00d0f817 has its CatchHandler @ 00d0fb1c */
    uVar6 = FUN_0108f990(0);
    FUN_01092b54(local_f0,"/builds/master/acrobits/siplib/src/Rtp_NetworkZrtp.cpp",0xbab00000036,
                 lVar1,0,uVar6);
    lVar2 = local_f0[0];
    if (local_f0[0] != 0) {
      local_60 = 0;
      uStack_58 = 0;
      uStack_b8 = 3;
      local_c0 = &DAT_0029b1fb;
      uStack_78 = CONCAT44(uStack_b4,3);
      local_70 = 0;
      uStack_68 = 0;
      local_80 = &DAT_0029b1fb;
                    /* try { // try from 00d0f84c to 00d0f93b has its CatchHandler @ 00d0fb28 */
      FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
      uStack_88 = CONCAT44(uStack_54,uStack_58);
      lVar2 = lVar2 + 0x40;
      local_90 = local_60;
      FUN_0117db64(lVar2,&local_90);
      uStack_a8 = CONCAT44(uStack_64,uStack_68);
      local_98 = 0x50;
      local_a0 = "Rtp::Private::NetworkZrtp::processIncomingMessageWhileWaitingForCommitOrConfirm1";
      local_b0 = local_70;
      FUN_0117d7a0(lVar2,&local_a0,&local_b0);
      FUN_0117dc58(lVar2,&local_c0);
      lVar2 = local_f0[0];
      local_c0 = &DAT_0029b1fb;
      local_60 = 0;
      uStack_58 = 0;
      uStack_b8 = 3;
      uStack_78 = CONCAT44(uStack_b4,3);
      local_70 = 0;
      uStack_68 = 0;
      local_80 = &DAT_0029b1fb;
      FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
      uStack_88 = CONCAT44(uStack_54,uStack_58);
      lVar2 = lVar2 + 0x40;
      local_90 = local_60;
      FUN_0117db64(lVar2,&local_90);
      uStack_a8 = CONCAT44(uStack_64,uStack_68);
      local_98 = 0x14;
      local_a0 = "\nCalculating keys...";
      local_b0 = local_70;
      FUN_0117d7a0(lVar2,&local_a0,&local_b0);
      FUN_0117dc58(lVar2,&local_c0);
    }
    FUN_0109275c(local_f0);
                    /* try { // try from 00d0f944 to 00d0f94f has its CatchHandler @ 00d0fb14 */
    iVar4 = FUN_00d179b8(param_1,1);
                    /* try { // try from 00d0f954 to 00d0f97f has its CatchHandler @ 00d0fb18 */
    uVar6 = FUN_0108f990(0);
    FUN_01092b54(local_f0,"/builds/master/acrobits/siplib/src/Rtp_NetworkZrtp.cpp",0xbb300000036,
                 lVar1,0,uVar6);
    lVar1 = local_f0[0];
    if (local_f0[0] != 0) {
      local_60 = 0;
      uStack_58 = 0;
      uStack_b8 = 3;
      local_c0 = &DAT_0029b1fb;
      uStack_78 = CONCAT44(uStack_b4,3);
      local_70 = 0;
      uStack_68 = 0;
      local_80 = &DAT_0029b1fb;
                    /* try { // try from 00d0f9b4 to 00d0faa3 has its CatchHandler @ 00d0fb24 */
      FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
      uStack_88 = CONCAT44(uStack_54,uStack_58);
      lVar1 = lVar1 + 0x40;
      local_90 = local_60;
      FUN_0117db64(lVar1,&local_90);
      uStack_a8 = CONCAT44(uStack_64,uStack_68);
      local_98 = 0x50;
      local_a0 = "Rtp::Private::NetworkZrtp::processIncomingMessageWhileWaitingForCommitOrConfirm1";
      local_b0 = local_70;
      FUN_0117d7a0(lVar1,&local_a0,&local_b0);
      FUN_0117dc58(lVar1,&local_c0);
      local_c0 = &DAT_0029b1fb;
      local_60 = 0;
      uStack_58 = 0;
      uStack_b8 = 3;
      uStack_78 = CONCAT44(uStack_b4,3);
      local_70 = 0;
      uStack_68 = 0;
      local_80 = &DAT_0029b1fb;
      FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
      uStack_88 = CONCAT44(uStack_54,uStack_58);
      lVar1 = local_f0[0] + 0x40;
      local_90 = local_60;
      FUN_0117db64(lVar1,&local_90);
      uStack_a8 = CONCAT44(uStack_64,uStack_68);
      local_98 = 0x1b;
      local_a0 = "\nFinished calculating keys.";
      local_b0 = local_70;
      FUN_0117d7a0(lVar1,&local_a0,&local_b0);
      FUN_0117dc58(lVar1,&local_c0);
    }
    FUN_0109275c(local_f0);
                    /* try { // try from 00d0fab0 to 00d0fab3 has its CatchHandler @ 00d0fb10 */
    uVar5 = pthread_mutex_lock(local_108);
    uVar7 = (ulong)uVar5;
    if (iVar3 == *(int *)(param_1 + 0x80)) {
      if (iVar4 == 0) {
        uStack_118 = param_4[1];
        local_120 = *param_4;
        uVar7 = FUN_00d1beb8(param_1,&local_120,param_5);
      }
      else {
        uVar7 = FUN_00d0e0c4(param_1,iVar4,1,param_5);
      }
    }
  }
  else if (param_3 == 2) {
    iVar3 = *(int *)(param_4 + 1);
    if (*(int *)(param_1 + 0x708) == iVar3) {
      if (iVar3 == 0) {
        return uVar7;
      }
      iVar3 = memcmp(*(void **)(param_1 + 0x700),(void *)*param_4,(long)iVar3);
      if (iVar3 == 0) {
        return 0;
      }
    }
    uStack_f8 = param_4[1];
    local_100 = *param_4;
    uVar7 = FUN_00d15390(param_1,&local_100,param_5);
  }
  return uVar7;
}

