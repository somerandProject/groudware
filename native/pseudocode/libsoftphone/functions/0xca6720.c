// rea decompile_all
// name: FUN_00ca6720
// address: 0xca6720
// body: available
// range: 0xca6720-0xca6947 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00ca6720(long param_1,undefined8 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  pthread_mutex_t *ppVar6;
  pthread_mutex_t *local_e0 [6];
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 local_88;
  long local_80;
  ulong uStack_78;
  undefined *local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  long local_50;
  undefined8 uStack_48;
  
  lVar5 = *(long *)(param_1 + 0x138);
  if ((lVar5 * -0x70a3d70a3d70a3d7 + 0x51eb851eb851eb8U >> 2 | lVar5 * -0x70a3d70a3d70a3d7 << 0x3e)
      < 0x28f5c28f5c28f5d) {
    local_50 = (long)&uStack_48 + 4;
    uStack_48 = 0;
                    /* try { // try from 00ca6794 to 00ca67bf has its CatchHandler @ 00ca6948 */
    uVar3 = FUN_0108f990(0);
    FUN_01092b54(local_e0,"/builds/master/acrobits/libsoftphone/shared/WebRTC_AECM.cpp",0xc20000003b
                 ,&local_50,0,uVar3);
    FUN_0121c4d4(&local_50);
    if (local_e0[0] != (pthread_mutex_t *)0x0) {
                    /* try { // try from 00ca67d0 to 00ca6873 has its CatchHandler @ 00ca695c */
      plVar4 = (long *)FUN_00ca5e70(param_1,local_e0);
      lVar5 = *plVar4;
      local_50 = 0;
      uStack_a8 = 3;
      local_b0 = &DAT_0029b1fb;
      uStack_68 = CONCAT44(uStack_a4,3);
      uStack_48 = uStack_48 & 0xffffffff00000000;
      local_60 = 0;
      uStack_58 = 0;
      local_70 = &DAT_0029b1fb;
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      lVar5 = lVar5 + 0x40;
      uStack_78 = uStack_48;
      local_80 = local_50;
      FUN_0117db64(lVar5,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = 0x1b;
      local_90 = "WebRTC::AECM::bufferSpeaker";
      local_a0 = local_60;
      FUN_0117d7a0(lVar5,&local_90,&local_a0);
      FUN_0117dc58(lVar5,&local_b0);
    }
    FUN_0109275c(local_e0);
    lVar5 = *(long *)(param_1 + 0x138);
  }
  *(long *)(param_1 + 0x138) = lVar5 + 1;
  FUN_00ca54ec(param_1 + 0x18,param_2,param_3);
  while( true ) {
    FUN_0132b0e0(local_e0,param_1 + 0x3c);
    iVar1 = *(int *)(param_1 + 0x20);
                    /* try { // try from 00ca68c8 to 00ca68cb has its CatchHandler @ 00ca699c */
    iVar2 = pthread_mutex_unlock(local_e0[0]);
    if (iVar1 < 0x10) break;
                    /* try { // try from 00ca68d4 to 00ca68df has its CatchHandler @ 00ca6990 */
    FUN_0132b0e0(local_e0,param_1 + 0x3c);
    if (*(int *)(param_1 + 0x20) == 0) {
      ppVar6 = (pthread_mutex_t *)0x0;
    }
    else {
      iVar1 = *(int *)(param_1 + 0x20) + -1;
      ppVar6 = *(pthread_mutex_t **)(*(long *)(param_1 + 0x18) + (long)iVar1 * 8);
      *(int *)(param_1 + 0x20) = iVar1;
    }
                    /* try { // try from 00ca6904 to 00ca6907 has its CatchHandler @ 00ca698c */
    pthread_mutex_unlock(local_e0[0]);
                    /* try { // try from 00ca690c to 00ca6917 has its CatchHandler @ 00ca6970 */
    local_e0[0] = ppVar6;
    FUN_00ca73e8(param_1 + 0x18,local_e0);
    ppVar6 = local_e0[0];
    if (local_e0[0] != (pthread_mutex_t *)0x0) {
      if ((void *)local_e0[0]->__align != (void *)0x0) {
        operator_delete__((void *)local_e0[0]->__align);
      }
      operator_delete(ppVar6);
    }
  }
  return iVar2;
}

