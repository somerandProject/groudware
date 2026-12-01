// rea decompile_all
// name: FUN_00d1cc04
// address: 0xd1cc04
// body: available
// range: 0xd1cc04-0xd1cfb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd1cfb4 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00d1cc04(long *param_1,undefined8 *param_2)

{
  char *pcVar1;
  pthread_mutex_t *__mutex;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  undefined1 auVar8 [16];
  undefined8 local_e0;
  undefined8 uStack_d8;
  char *local_d0;
  undefined4 local_c8;
  undefined *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  pthread_mutex_t *local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  ulong uStack_68;
  undefined *local_60;
  undefined8 uStack_58;
  pthread_mutex_t *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  char *local_40;
  ulong uStack_38;
  
  if (*(char *)((long)param_1 + 0x7bd) == '\0') {
    uVar5 = FUN_0108f990(0);
    FUN_01092b54(&local_d0,"/builds/master/acrobits/siplib/src/Rtp_NetworkZrtp.cpp",0xe4400000036,
                 param_1 + 1,0,uVar5);
    pcVar1 = local_d0;
    if (local_d0 != (char *)0x0) {
      local_40 = (char *)0x0;
      uStack_38 = uStack_38 & 0xffffffff00000000;
      uStack_98 = 3;
      local_a0 = &DAT_0029b1fb;
      uStack_58 = CONCAT44(uStack_94,3);
      local_50 = (pthread_mutex_t *)0x0;
      uStack_48 = 0;
      local_60 = &DAT_0029b1fb;
                    /* try { // try from 00d1cdec to 00d1cedb has its CatchHandler @ 00d1cfd4 */
      FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
      pcVar1 = pcVar1 + 0x40;
      uStack_68 = uStack_38;
      local_70 = local_40;
      FUN_0117db64(pcVar1,&local_70);
      uStack_88 = CONCAT44(uStack_44,uStack_48);
      local_78 = 0x39;
      local_80 = "Rtp::Private::NetworkZrtp::processIncomingSasRelayMessage";
      local_90 = local_50;
      FUN_0117d7a0(pcVar1,&local_80,&local_90);
      FUN_0117dc58(pcVar1,&local_a0);
      local_a0 = &DAT_0029b1fb;
      local_40 = (char *)0x0;
      uStack_38 = uStack_38 & 0xffffffff00000000;
      uStack_98 = 3;
      uStack_58 = CONCAT44(uStack_94,3);
      local_50 = (pthread_mutex_t *)0x0;
      uStack_48 = 0;
      local_60 = &DAT_0029b1fb;
      FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
      pcVar1 = local_d0 + 0x40;
      uStack_68 = uStack_38;
      local_70 = local_40;
      FUN_0117db64(pcVar1,&local_70);
      uStack_88 = CONCAT44(uStack_44,uStack_48);
      local_78 = 0x4d;
      local_80 = "\nIgnored SasRelay message from a peer without the Man in the Middle flag set.";
      local_90 = local_50;
      FUN_0117d7a0(pcVar1,&local_80,&local_90);
      FUN_0117dc58(pcVar1,&local_a0);
    }
  }
  else {
    if ((int)param_1[0x66] != 7) {
      if (*(char *)((long)param_1 + 0x7c3) != '\0') {
        return param_1;
      }
      uStack_d8 = param_2[1];
      local_e0 = *param_2;
      plVar6 = (long *)FUN_00d1dd80(param_1,&local_e0);
      if ((int)plVar6 != 0) {
        return plVar6;
      }
      *(undefined1 *)((long)param_1 + 0x7c3) = 1;
      lVar7 = *(long *)(*param_1 + 8);
      __mutex = (pthread_mutex_t *)(lVar7 + 0x28);
      local_50 = __mutex;
      iVar3 = pthread_mutex_lock(__mutex);
      local_40 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
      uStack_38 = 0x17600000043;
      if (iVar3 != 0) {
        local_60 = (undefined *)CONCAT44(local_60._4_4_,iVar3);
        auVar8 = FUN_009e9458(&local_60);
        local_c8 = 0x31;
        local_d0 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
        FUN_01236684(auVar8._0_8_,auVar8._8_8_,&local_d0,&local_40);
      }
      *(undefined4 *)(lVar7 + 0x16c) = *(undefined4 *)((long)param_1 + 0x3ec);
                    /* try { // try from 00d1cf50 to 00d1cf57 has its CatchHandler @ 00d1cfbc */
      FUN_00d1dcc8(param_1,lVar7 + 400);
      *(char *)(lVar7 + 0x1a0) = (char)param_1[0xf8];
      uVar2 = *(undefined1 *)((long)param_1 + 0x7c2);
      *(undefined1 *)(lVar7 + 0x188) = 1;
      *(undefined1 *)(lVar7 + 0x1a1) = uVar2;
                    /* try { // try from 00d1cf70 to 00d1cf77 has its CatchHandler @ 00d1cfb8 */
      uVar4 = pthread_mutex_unlock(__mutex);
      return (long *)(ulong)uVar4;
    }
    uVar5 = FUN_0108f990(0);
    FUN_01092b54(&local_d0,"/builds/master/acrobits/siplib/src/Rtp_NetworkZrtp.cpp",0xe4d00000036,
                 param_1 + 1,0,uVar5);
    pcVar1 = local_d0;
    if (local_d0 != (char *)0x0) {
      local_40 = (char *)0x0;
      uStack_38 = uStack_38 & 0xffffffff00000000;
      uStack_98 = 3;
      local_a0 = &DAT_0029b1fb;
      uStack_58 = CONCAT44(uStack_94,3);
      local_50 = (pthread_mutex_t *)0x0;
      uStack_48 = 0;
      local_60 = &DAT_0029b1fb;
                    /* try { // try from 00d1cc94 to 00d1cd83 has its CatchHandler @ 00d1cfd0 */
      FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
      pcVar1 = pcVar1 + 0x40;
      uStack_68 = uStack_38;
      local_70 = local_40;
      FUN_0117db64(pcVar1,&local_70);
      uStack_88 = CONCAT44(uStack_44,uStack_48);
      local_78 = 0x39;
      local_80 = "Rtp::Private::NetworkZrtp::processIncomingSasRelayMessage";
      local_90 = local_50;
      FUN_0117d7a0(pcVar1,&local_80,&local_90);
      FUN_0117dc58(pcVar1,&local_a0);
      local_a0 = &DAT_0029b1fb;
      local_40 = (char *)0x0;
      uStack_38 = uStack_38 & 0xffffffff00000000;
      uStack_98 = 3;
      uStack_58 = CONCAT44(uStack_94,3);
      local_50 = (pthread_mutex_t *)0x0;
      uStack_48 = 0;
      local_60 = &DAT_0029b1fb;
      FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
      pcVar1 = local_d0 + 0x40;
      uStack_68 = uStack_38;
      local_70 = local_40;
      FUN_0117db64(pcVar1,&local_70);
      uStack_88 = CONCAT44(uStack_44,uStack_48);
      local_78 = 0x3f;
      local_80 = "\nIgnored SasRelay message received on a secondary media stream.";
      local_90 = local_50;
      FUN_0117d7a0(pcVar1,&local_80,&local_90);
      FUN_0117dc58(pcVar1,&local_a0);
    }
  }
  plVar6 = (long *)FUN_0109275c(&local_d0);
  return plVar6;
}

