// rea decompile_all
// name: FUN_00d1cfe8
// address: 0xd1cfe8
// body: available
// range: 0xd1cfe8-0xd1d3f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd1d378 to 0xd0e0c4 FUN_00d0e0c4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00d1cfe8(long *param_1,undefined8 *param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  ulong uVar6;
  long local_128 [6];
  pthread_mutex_t *local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  uStack_d8 = param_2[1];
  local_e0 = *param_2;
  iVar3 = FUN_00d1d430(param_1,&local_e0);
  if (iVar3 == 0) {
    uVar6 = FUN_00d1d5b4(param_1);
    if ((uVar6 & 1) != 0) {
      uStack_e8 = param_2[1];
      local_f0 = *param_2;
      FUN_0070e558(param_1 + 0xe2,&local_f0);
      uVar6 = FUN_00d1d8ec(param_1);
      if ((uVar6 & 1) == 0) {
        iVar3 = 0x62;
      }
      else {
        lVar2 = param_1[0x10];
        FUN_0132b14c(&local_f8,param_3);
                    /* try { // try from 00d1d070 to 00d1d09f has its CatchHandler @ 00d1d404 */
        uVar5 = FUN_0108f990(0);
        FUN_01092b54(local_128,"/builds/master/acrobits/siplib/src/Rtp_NetworkZrtp.cpp",
                     0xce900000036,param_1 + 1,0,uVar5);
        lVar1 = local_128[0];
        if (local_128[0] != 0) {
          local_d0 = &DAT_0029b1fb;
          local_70 = 0;
          uStack_68 = 0;
          uStack_c8 = 3;
          uStack_88 = CONCAT44(uStack_c4,3);
          local_80 = 0;
          uStack_78 = 0;
          local_90 = &DAT_0029b1fb;
                    /* try { // try from 00d1d0e0 to 00d1d1c7 has its CatchHandler @ 00d1d410 */
          FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
          uStack_98 = CONCAT44(uStack_64,uStack_68);
          lVar1 = lVar1 + 0x40;
          local_a0 = local_70;
          FUN_0117db64(lVar1,&local_a0);
          uStack_b8 = CONCAT44(uStack_74,uStack_78);
          local_b0 = "Rtp::Private::NetworkZrtp::processIncomingDhPart2Message";
          local_a8 = 0x38;
          local_c0 = local_80;
          FUN_0117d7a0(lVar1,&local_b0,&local_c0);
          FUN_0117dc58(lVar1,&local_d0);
          lVar1 = local_128[0];
          local_d0 = &DAT_0029b1fb;
          local_70 = 0;
          uStack_68 = 0;
          uStack_c8 = 3;
          uStack_88 = CONCAT44(uStack_c4,3);
          local_80 = 0;
          uStack_78 = 0;
          local_90 = &DAT_0029b1fb;
          FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
          uStack_98 = CONCAT44(uStack_64,uStack_68);
          lVar1 = lVar1 + 0x40;
          local_a0 = local_70;
          FUN_0117db64(lVar1,&local_a0);
          uStack_b8 = CONCAT44(uStack_74,uStack_78);
          local_a8 = 0x14;
          local_b0 = "\nCalculating keys...";
          local_c0 = local_80;
          FUN_0117d7a0(lVar1,&local_b0,&local_c0);
          FUN_0117dc58(lVar1,&local_d0);
        }
        FUN_0109275c(local_128);
                    /* try { // try from 00d1d1d0 to 00d1d1db has its CatchHandler @ 00d1d3fc */
        iVar3 = FUN_00d179b8(param_1,0);
                    /* try { // try from 00d1d1e0 to 00d1d20b has its CatchHandler @ 00d1d400 */
        uVar5 = FUN_0108f990(0);
        FUN_01092b54(local_128,"/builds/master/acrobits/siplib/src/Rtp_NetworkZrtp.cpp",
                     0xcf100000036,param_1 + 1,0,uVar5);
        lVar1 = local_128[0];
        if (local_128[0] != 0) {
          local_d0 = &DAT_0029b1fb;
          local_70 = 0;
          uStack_68 = 0;
          uStack_c8 = 3;
          uStack_88 = CONCAT44(uStack_c4,3);
          local_80 = 0;
          uStack_78 = 0;
          local_90 = &DAT_0029b1fb;
                    /* try { // try from 00d1d238 to 00d1d31f has its CatchHandler @ 00d1d40c */
          FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
          uStack_98 = CONCAT44(uStack_64,uStack_68);
          lVar1 = lVar1 + 0x40;
          local_a0 = local_70;
          FUN_0117db64(lVar1,&local_a0);
          uStack_b8 = CONCAT44(uStack_74,uStack_78);
          local_b0 = "Rtp::Private::NetworkZrtp::processIncomingDhPart2Message";
          local_a8 = 0x38;
          local_c0 = local_80;
          FUN_0117d7a0(lVar1,&local_b0,&local_c0);
          FUN_0117dc58(lVar1,&local_d0);
          local_d0 = &DAT_0029b1fb;
          local_70 = 0;
          uStack_68 = 0;
          uStack_c8 = 3;
          uStack_88 = CONCAT44(uStack_c4,3);
          local_80 = 0;
          uStack_78 = 0;
          local_90 = &DAT_0029b1fb;
          FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
          uStack_98 = CONCAT44(uStack_64,uStack_68);
          lVar1 = local_128[0] + 0x40;
          local_a0 = local_70;
          FUN_0117db64(lVar1,&local_a0);
          uStack_b8 = CONCAT44(uStack_74,uStack_78);
          local_a8 = 0x1b;
          local_b0 = "\nFinished calculating keys.";
          local_c0 = local_80;
          FUN_0117d7a0(lVar1,&local_b0,&local_c0);
          FUN_0117dc58(lVar1,&local_d0);
        }
        FUN_0109275c(local_128);
                    /* try { // try from 00d1d32c to 00d1d32f has its CatchHandler @ 00d1d3f8 */
        uVar4 = pthread_mutex_lock(local_f8);
        if ((int)lVar2 != (int)param_1[0x10]) {
          return (ulong)uVar4;
        }
        if (iVar3 == 0) {
          lVar1 = param_1[0x14];
          *(int *)(param_1 + 0x14) = (int)lVar1 + 1;
          FUN_00d1a814(param_1,param_1 + 0x95,(int)lVar1,
                       *(undefined4 *)(*(long *)(*param_1 + 8) + 0x10),5);
          FUN_00d24ce4(param_1 + 0x17,param_1 + 0x95);
          uVar6 = FUN_00d0acec(param_1,0xd);
          return uVar6;
        }
      }
      uVar6 = FUN_00d0e0c4(param_1,iVar3,1,param_3);
      return uVar6;
    }
    iVar3 = 0x20;
  }
  uVar6 = FUN_00d0e0c4(param_1,iVar3,1,param_3);
  return uVar6;
}

