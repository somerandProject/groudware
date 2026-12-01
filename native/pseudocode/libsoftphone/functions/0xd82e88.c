// rea decompile_all
// name: FUN_00d82e88
// address: 0xd82e88
// body: available
// range: 0xd82e88-0xd8331b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd832e4 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xd83318 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00d82e88(long param_1,long param_2,long param_3,undefined4 param_4,int param_5,
                  undefined8 param_6,long *param_7)

{
  bool bVar1;
  pthread_mutex_t *__mutex;
  pthread_mutex_t *__mutex_00;
  char *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  undefined8 uVar10;
  void *pvVar11;
  ulong uVar12;
  void *pvVar13;
  long lVar14;
  undefined1 auVar15 [16];
  char *local_d8;
  undefined4 local_d0;
  char *local_c8;
  undefined4 local_c0;
  char *local_b8;
  undefined4 local_b0;
  char *local_a8;
  undefined4 local_a0;
  pthread_mutex_t *local_98;
  char *local_90;
  undefined8 local_88;
  char *local_80;
  undefined4 local_78;
  
  lVar14 = *(long *)(param_1 + 0x10);
  __mutex = (pthread_mutex_t *)(lVar14 + 0x28);
  iVar5 = pthread_mutex_lock(__mutex);
  local_90 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  local_88 = 0x17600000043;
  if (iVar5 != 0) {
LAB_00d832bc:
    local_88 = 0x17600000043;
    local_90 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
    local_98 = (pthread_mutex_t *)CONCAT44(local_98._4_4_,iVar5);
    auVar15 = FUN_009e9458(&local_98);
    local_78 = 0x31;
    local_80 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
    FUN_01236684(auVar15._0_8_,auVar15._8_8_,&local_80,&local_90);
  }
  __mutex_00 = (pthread_mutex_t *)(param_1 + 0x60);
  local_98 = __mutex_00;
                    /* try { // try from 00d82f00 to 00d82f07 has its CatchHandler @ 00d83388 */
  iVar5 = pthread_mutex_lock(__mutex_00);
  local_90 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  local_88 = 0x17600000043;
  if (iVar5 != 0) {
                    /* try { // try from 00d832ec to 00d8331b has its CatchHandler @ 00d83388 */
    uVar10 = FUN_01236a60(iVar5);
    local_78 = 0x31;
    local_80 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
    FUN_01236684(iVar5,uVar10,&local_80,&local_90);
  }
  if (1 < *(int *)(param_1 + 0x88) - 1U) {
                    /* try { // try from 00d82f54 to 00d82f5b has its CatchHandler @ 00d83370 */
    pthread_mutex_unlock(__mutex_00);
                    /* try { // try from 00d82f5c to 00d82f63 has its CatchHandler @ 00d8336c */
    uVar6 = pthread_mutex_unlock(__mutex);
    return (ulong)uVar6;
  }
  lVar9 = *(long *)(param_1 + 0x40);
  *(undefined4 *)(param_1 + 0x8c) = param_4;
  if (lVar9 != 0) {
    if (*(int *)(lVar9 + 0x58) == 2) {
                    /* try { // try from 00d82f68 to 00d82fb7 has its CatchHandler @ 00d83374 */
      FUN_00db25f4(lVar9,param_2,param_3);
    }
    else if (*(int *)(lVar9 + 0x58) == 1) {
                    /* try { // try from 00d82f44 to 00d82f4f has its CatchHandler @ 00d83374 */
      FUN_00db213c(lVar9,param_2,param_3);
    }
  }
  lVar9 = *(long *)(param_1 + 0x50);
  if (lVar9 != 0) {
    if (*(int *)(lVar9 + 0x58) == 2) {
      FUN_00db25f4(lVar9,param_2 + 0x38,param_3 + 0x38);
    }
    else if (*(int *)(lVar9 + 0x58) == 1) {
      FUN_00db213c();
    }
  }
  FUN_00d8109c(param_1,2,lVar14 + 0x50,param_1 + 0x88);
  if (local_98 != (pthread_mutex_t *)0x0) {
                    /* try { // try from 00d82fc0 to 00d82fc3 has its CatchHandler @ 00d83364 */
    pthread_mutex_unlock(local_98);
  }
  if (__mutex != (pthread_mutex_t *)0x0) {
                    /* try { // try from 00d82fcc to 00d82fcf has its CatchHandler @ 00d83360 */
    pthread_mutex_unlock(__mutex);
  }
  iVar7 = FUN_00d0b518(param_1 + 0x3f8);
  lVar14 = *(long *)(param_1 + 0x10);
  iVar5 = pthread_mutex_lock((pthread_mutex_t *)(lVar14 + 0x28));
  local_90 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  local_88 = 0x17600000043;
  if (iVar5 != 0) goto LAB_00d832bc;
  if (*param_7 != 0) {
                    /* try { // try from 00d8300c to 00d8302b has its CatchHandler @ 00d83384 */
    iVar5 = FUN_00d06ba0(*(undefined4 *)(lVar14 + 0x138));
    iVar8 = FUN_00d06ba0(3);
    if (iVar5 <= iVar8) {
      FUN_00d06bc0(lVar14 + 0x130);
      *(undefined8 *)(lVar14 + 0x134) = 0x300000002;
                    /* try { // try from 00d83040 to 00d83073 has its CatchHandler @ 00d8335c */
      FUN_0118259c(&local_80,*param_7);
      local_a0 = local_78;
      local_78 = 0;
      local_a8 = local_80;
      local_80 = "";
      uVar10 = FUN_0121cc9c(lVar14 + 0x140,&local_a8);
      local_b0 = 6;
      local_b8 = ", SDES";
                    /* try { // try from 00d83088 to 00d8308f has its CatchHandler @ 00d83350 */
      FUN_0121d03c(uVar10,&local_b8);
                    /* try { // try from 00d83094 to 00d830bf has its CatchHandler @ 00d83358 */
      FUN_0118259c(&local_80,*param_7);
      local_c0 = local_78;
      local_c8 = local_80;
      local_78 = 0;
      local_80 = "";
      uVar10 = FUN_0121cc9c(lVar14 + 0x150,&local_c8);
      local_d8 = ", SDES";
      local_d0 = 6;
                    /* try { // try from 00d830cc to 00d830d3 has its CatchHandler @ 00d8334c */
      FUN_0121d03c(uVar10,&local_d8);
                    /* try { // try from 00d830d8 to 00d830eb has its CatchHandler @ 00d83354 */
      uVar4 = FUN_00d68824(*(undefined8 *)(param_1 + 8));
      uVar10 = *(undefined8 *)(param_1 + 0x10);
      local_90 = (char *)CONCAT71(local_90._1_7_,uVar4);
      pvVar11 = operator_new(0x58);
      local_80 = (char *)*param_7;
      *param_7 = 0;
                    /* try { // try from 00d830fc to 00d8310b has its CatchHandler @ 00d8331c */
      FUN_00d924d4(pvVar11,&local_80,&local_90,uVar10);
      pcVar2 = local_80;
      if (local_80 != (char *)0x0) {
        FUN_00d23b74(local_80);
        operator_delete(pcVar2);
      }
      pvVar13 = *(void **)(lVar14 + 0x128);
      *(void **)(lVar14 + 0x128) = pvVar11;
      if ((pvVar13 != pvVar11) && (pvVar13 != (void *)0x0)) {
        FUN_00d24de0(pvVar13);
        operator_delete(pvVar13);
      }
    }
  }
  lVar9 = *(long *)(param_1 + 8);
  if (*(int *)(lVar9 + 0x420) == 0) {
    bVar1 = false;
    iVar5 = *(int *)(lVar9 + 0x490);
joined_r0x00d83190:
    if (iVar5 == 0) goto LAB_00d831d4;
LAB_00d831a4:
    if (*(long *)(lVar14 + 0x128) != 0) {
      iVar5 = FUN_00d06ba0(*(undefined4 *)(lVar14 + 0x138));
      iVar8 = FUN_00d06ba0(2);
      if (iVar8 <= iVar5) goto LAB_00d831d4;
    }
    bVar3 = iVar7 == 0;
  }
  else {
    if (*(long *)(lVar14 + 0x128) == 0) {
      bVar1 = true;
      iVar5 = *(int *)(lVar9 + 0x490);
      goto joined_r0x00d83190;
    }
                    /* try { // try from 00d83160 to 00d831bf has its CatchHandler @ 00d83384 */
    iVar5 = FUN_00d06ba0(*(undefined4 *)(lVar14 + 0x138));
    iVar8 = FUN_00d06ba0(1);
    bVar1 = iVar5 < iVar8;
    if (*(int *)(*(long *)(param_1 + 8) + 0x490) != 0) goto LAB_00d831a4;
LAB_00d831d4:
    bVar3 = false;
  }
                    /* try { // try from 00d831d8 to 00d831df has its CatchHandler @ 00d83368 */
  pthread_mutex_unlock((pthread_mutex_t *)(lVar14 + 0x28));
  if (bVar1) {
    lVar14 = *(long *)(param_1 + 8);
    if ((*(int *)(lVar14 + 0x420) != 2) && (bVar3)) {
LAB_00d83210:
      if (*(int *)(lVar14 + 0x490) != 2) goto LAB_00d8321c;
      goto LAB_00d83228;
    }
    if (*(int *)(lVar14 + 0x420) != 2) goto LAB_00d8321c;
LAB_00d8322c:
    if (param_5 != 0) {
      uVar12 = FUN_00d8ae1c(param_1 + 0x118);
      if ((int)uVar12 != param_5) {
        uVar10 = FUN_00d8ade8(param_1 + 0x118);
        FUN_00d89d84(uVar10,param_5,param_6);
        uVar12 = FUN_00d8352c(param_1);
      }
      goto LAB_00d8327c;
    }
  }
  else {
    if (bVar3) {
      lVar14 = *(long *)(param_1 + 8);
      goto LAB_00d83210;
    }
LAB_00d8321c:
    FUN_00d8339c(param_1,6);
LAB_00d83228:
    if (bVar1) goto LAB_00d8322c;
  }
  uVar12 = FUN_00d8ae38(param_1 + 0x118);
  if ((int)uVar12 != 0) {
    uVar12 = FUN_00d8ade8(param_1 + 0x118);
  }
LAB_00d8327c:
  if (bVar3) {
    uVar10 = FUN_00d0920c(param_1 + 0x3f8);
    FUN_00d0a8e0(uVar10,0);
    uVar12 = FUN_00d837c8(param_1);
  }
  return uVar12;
}

