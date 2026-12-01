// rea decompile_all
// name: FUN_010aa118
// address: 0x10aa118
// body: available
// range: 0x10aa118-0x10aa3a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10aa3a4 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_010aa118(long param_1,long param_2,undefined8 *param_3)

{
  long *plVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  pthread_mutex_t *__mutex;
  undefined1 auVar7 [16];
  undefined8 *local_d0;
  undefined4 local_c8;
  undefined8 local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined6 uStack_98;
  undefined2 uStack_92;
  undefined6 uStack_90;
  undefined2 uStack_8a;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  pthread_mutex_t *local_60;
  char *local_58;
  ulong local_50;
  undefined4 local_48 [2];
  
  __mutex = *(pthread_mutex_t **)(param_1 + 0x160);
  if (__mutex == (pthread_mutex_t *)0x0) {
    puVar6 = *(undefined8 **)(param_1 + 0xf8);
    if (puVar6 != (undefined8 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x010aa1ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar5 = (**(code **)*puVar6)(puVar6,param_2,param_3);
      return uVar5;
    }
    uVar4 = 1;
  }
  else {
    local_60 = __mutex;
    iVar3 = pthread_mutex_lock(__mutex);
    local_58 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
    local_50 = 0x17600000043;
    if (iVar3 != 0) {
      local_70 = CONCAT44(local_70._4_4_,iVar3);
      auVar7 = FUN_009e9458(&local_70);
      uStack_a8 = CONCAT44(uStack_a8._4_4_,0x31);
      local_b0 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
      FUN_01236684(auVar7._0_8_,auVar7._8_8_,&local_b0,&local_58);
    }
    local_48[0] = 0;
                    /* try { // try from 010aa170 to 010aa1ab has its CatchHandler @ 010aa3d0 */
    FUN_011d0904(&local_58,local_48);
    uStack_a8._0_4_ = (undefined4)local_50;
    plVar1 = (long *)((long)__mutex + 0x38);
    local_50 = local_50 & 0xffffffff00000000;
    local_b0 = local_58;
    local_58 = "";
    iVar3 = FUN_009958e4(plVar1,&local_b0);
    if (iVar3 == *(int *)((long)__mutex + 0x40)) {
      local_70 = 0;
    }
    else {
      local_70 = *(undefined8 *)(*plVar1 + (long)iVar3 * 0x10 + 8);
    }
    local_48[0] = 1;
                    /* try { // try from 010aa208 to 010aa237 has its CatchHandler @ 010aa3d0 */
    FUN_011d0904(&local_58,local_48);
    local_b0 = local_58;
    local_58 = "";
    uVar2 = (undefined4)local_50;
    local_50 = local_50 & 0xffffffff00000000;
    uStack_a8 = CONCAT44(uStack_a8._4_4_,uVar2);
    iVar3 = FUN_009958e4(plVar1,&local_b0);
    if (iVar3 == *(int *)((long)__mutex + 0x40)) {
      local_68 = 0;
    }
    else {
      local_68 = *(undefined8 *)(*plVar1 + (long)iVar3 * 0x10 + 8);
    }
    uStack_88 = 0;
    uStack_90 = 0;
    uStack_8a = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    uStack_a8 = 0;
    local_b0 = (char *)0x0;
    uStack_98 = 0;
    uStack_92 = 0;
    local_a0 = 0;
                    /* try { // try from 010aa26c to 010aa27f has its CatchHandler @ 010aa3bc */
    FUN_0121c350(&local_b0,param_2,0,0x7fffffff);
    local_a0 = *(undefined8 *)(param_2 + 0x10);
    uStack_90 = (undefined6)((ulong)*(undefined8 *)(param_2 + 0x1e) >> 0x10);
    uStack_98 = (undefined6)*(undefined8 *)(param_2 + 0x18);
    uStack_92 = (undefined2)((ulong)*(undefined8 *)(param_2 + 0x18) >> 0x30);
                    /* try { // try from 010aa298 to 010aa2a7 has its CatchHandler @ 010aa3ac */
    FUN_0121c350(&uStack_88,param_2 + 0x28,0,0x7fffffff);
    local_c0 = *param_3;
    local_d0 = &local_70;
    local_b8 = *(undefined4 *)(param_3 + 1);
    local_c8 = 2;
                    /* try { // try from 010aa2c8 to 010aa2f3 has its CatchHandler @ 010aa3c0 */
    auVar7 = FUN_012373e8();
    local_58 = auVar7._0_8_;
    local_50._0_6_ = auVar7._8_6_;
    uVar5 = FUN_011ef7cc(&local_b0,&local_c0,__mutex + 1,&local_d0,&local_58);
    if ((uVar5 & 1) == 0) {
      puVar6 = *(undefined8 **)(param_1 + 0xf8);
      if (puVar6 == (undefined8 *)0x0) {
        uVar4 = 0;
      }
      else {
                    /* try { // try from 010aa348 to 010aa353 has its CatchHandler @ 010aa3c0 */
        uVar4 = (**(code **)*puVar6)(puVar6,param_2,param_3);
      }
    }
    else {
      uVar4 = 1;
    }
    if (uStack_78._7_1_ == '\0') {
      FUN_0121c4d4(&uStack_88);
      FUN_0121c4d4(&local_b0);
    }
                    /* try { // try from 010aa314 to 010aa31b has its CatchHandler @ 010aa3a8 */
    pthread_mutex_unlock(__mutex);
  }
  return (ulong)(uVar4 & 1);
}

