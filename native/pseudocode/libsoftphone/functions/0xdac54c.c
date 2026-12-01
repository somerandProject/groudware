// rea decompile_all
// name: FUN_00dac54c
// address: 0xdac54c
// body: available
// range: 0xdac54c-0xdac73b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dac54c(long param_1,int param_2)

{
  long lVar1;
  pthread_mutex_t *ppVar2;
  undefined8 uVar3;
  long *plVar4;
  pthread_mutex_t *local_d8 [6];
  int local_a8 [2];
  undefined *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined *local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined8 uStack_58;
  undefined *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  char *local_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (*(int *)(param_1 + 0x58) != param_2) {
    local_a8[0] = param_2;
    uVar3 = FUN_0108f990(0);
    FUN_01092b54(local_d8,"/builds/master/acrobits/siplib/src/Rtp_UdpSocket.cpp",0x5b400000034,
                 param_1 + 0x10,0,uVar3);
    ppVar2 = local_d8[0];
    if (local_d8[0] != (pthread_mutex_t *)0x0) {
      local_40 = (char *)0x0;
      uStack_38 = 0;
      uStack_98 = 3;
      local_a0 = &DAT_0029b1fb;
      uStack_58 = CONCAT44(uStack_94,3);
      local_50 = (undefined *)0x0;
      uStack_48 = 0;
      local_60 = &DAT_0029b1fb;
                    /* try { // try from 00dac5d8 to 00dac63f has its CatchHandler @ 00dac748 */
      FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
      lVar1 = (long)ppVar2 + 0x40;
      uStack_68 = CONCAT44(uStack_34,uStack_38);
      local_70 = local_40;
      FUN_0117db64(lVar1,&local_70);
      uStack_88 = CONCAT44(uStack_44,uStack_48);
      local_78 = 0x21;
      local_80 = "Rtp::Private::UdpSocket::setState";
      local_90 = local_50;
      FUN_0117d7a0(lVar1,&local_80,&local_90);
      FUN_0117dc58(lVar1,&local_a0);
                    /* try { // try from 00dac644 to 00dac67f has its CatchHandler @ 00dac744 */
      FUN_00cffb28(&local_60,param_1 + 0x58);
      local_50 = &DAT_0029b1fb;
      uStack_38 = 0xd;
      local_40 = "Current State";
      uStack_48 = 3;
      uVar3 = FUN_008bcf9c(local_d8,&local_40,&local_50,&local_60);
                    /* try { // try from 00dac684 to 00dac6c3 has its CatchHandler @ 00dac740 */
      FUN_00cffb28(&local_70,local_a8);
      local_50 = &DAT_0029b1fb;
      uStack_38 = 10;
      local_40 = "Next State";
      uStack_48 = 3;
      FUN_008bcf9c(uVar3,&local_40,&local_50,&local_70);
    }
    FUN_0109275c(local_d8);
    FUN_0132b0e0(local_d8,param_1 + 0x30);
    *(int *)(param_1 + 0x58) = local_a8[0];
    if (local_a8[0] == 3) {
      plVar4 = *(long **)(param_1 + 0x78);
      *(undefined8 *)(param_1 + 0x78) = 0;
      if (plVar4 != (long *)0x0) {
        (**(code **)(*plVar4 + 8))();
      }
      plVar4 = *(long **)(param_1 + 600);
      *(undefined8 *)(param_1 + 600) = 0;
      if (plVar4 != (long *)0x0) {
        (**(code **)(*plVar4 + 8))();
      }
    }
                    /* try { // try from 00dac71c to 00dac71f has its CatchHandler @ 00dac73c */
    pthread_mutex_unlock(local_d8[0]);
    FUN_0109f05c(param_1 + 0x60);
  }
  return;
}

