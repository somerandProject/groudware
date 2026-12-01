// rea decompile_all
// name: FUN_00d843d8
// address: 0xd843d8
// body: available
// range: 0xd843d8-0xd8448f inclusive
// range: 0xd84494-0xd84633 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd8448c to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xd845fc to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xd84630 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00d843d8(long param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  size_t __n;
  long lVar6;
  undefined1 auVar7 [16];
  undefined4 local_70 [2];
  void *local_68;
  undefined8 local_60;
  pthread_mutex_t *local_58;
  char *local_50;
  char *local_48;
  char *local_40;
  int local_38 [2];
  
  FUN_00d7f3f4(param_1 + 0xf68);
  lVar6 = *(long *)(param_1 + 0x10);
  local_38[0] = pthread_mutex_lock((pthread_mutex_t *)(lVar6 + 0x28));
  local_58 = (pthread_mutex_t *)0x2a2684;
  local_50 = (char *)0x17600000043;
  if (local_38[0] != 0) {
    auVar7 = FUN_009e9458(local_38);
    local_40 = (char *)CONCAT44(local_40._4_4_,0x31);
    local_48 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
    FUN_01236684(auVar7._0_8_,auVar7._8_8_,&local_48,&local_58);
  }
  cVar1 = *(char *)(lVar6 + 0x5d);
  *(undefined1 *)(lVar6 + 0x5d) = 0;
                    /* try { // try from 00d8442c to 00d84433 has its CatchHandler @ 00d84490 */
  iVar3 = pthread_mutex_unlock((pthread_mutex_t *)(lVar6 + 0x28));
  if (cVar1 == '\0') {
    return iVar3;
  }
  local_40 = (char *)CONCAT71(local_40._1_7_,1);
  FUN_00d88140(param_1 + 0xf58,&local_40);
  lVar6 = *(long *)(param_1 + 0x10);
  local_58 = (pthread_mutex_t *)(lVar6 + 0x28);
  iVar3 = pthread_mutex_lock(local_58);
  local_50 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  local_48 = (char *)0x17600000043;
  if (iVar3 != 0) {
    local_68 = (void *)CONCAT44(local_68._4_4_,iVar3);
    auVar7 = FUN_009e9458(&local_68);
    local_38[0] = 0x31;
    local_40 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
    FUN_01236684(auVar7._0_8_,auVar7._8_8_,&local_40,&local_50);
  }
  local_68 = (void *)0x0;
  local_60 = 0;
  local_70[0] = *(undefined4 *)(*(long *)(param_1 + 0x10) + 0x10);
                    /* try { // try from 00d84500 to 00d84537 has its CatchHandler @ 00d84650 */
  FUN_00d9b380(local_70,&local_68);
  if (*(long *)(lVar6 + 0x128) != 0) {
    uVar4 = FUN_00d92888(*(long *)(lVar6 + 0x128),*(undefined4 *)(*(long *)(param_1 + 0x10) + 0x10))
    ;
    if ((uVar4 & 1) != 0) goto LAB_00d8458c;
    FUN_00d93190(*(undefined8 *)(lVar6 + 0x128),&local_68,
                 *(undefined4 *)(*(long *)(param_1 + 0x10) + 0x10));
  }
                    /* try { // try from 00d84540 to 00d84547 has its CatchHandler @ 00d8464c */
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x60));
  local_50 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  local_48 = (char *)0x17600000043;
  if (iVar3 != 0) {
                    /* try { // try from 00d84604 to 00d84633 has its CatchHandler @ 00d8464c */
    uVar5 = FUN_01236a60(iVar3);
    local_38[0] = 0x31;
    local_40 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
    FUN_01236684(iVar3,uVar5,&local_40,&local_50);
  }
  if (*(int *)(param_1 + 0x8c) == 1) {
                    /* try { // try from 00d8456c to 00d84583 has its CatchHandler @ 00d8463c */
    FUN_00db4060(*(undefined8 *)(param_1 + 0x40),local_68,local_60 & 0xffffffff);
  }
  else {
    FUN_00db4060(*(undefined8 *)(param_1 + 0x50),local_68,local_60 & 0xffffffff);
  }
                    /* try { // try from 00d84584 to 00d8458b has its CatchHandler @ 00d84638 */
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x60));
LAB_00d8458c:
  uVar2 = local_60._4_4_;
  __n = (size_t)(int)local_60._4_4_;
  local_60 = (ulong)local_60._4_4_ << 0x20;
  if (uVar2 != 0) {
    memset(local_68,0,__n);
  }
  if (local_68 != (void *)0x0) {
    operator_delete__(local_68);
  }
  iVar3 = 0;
  if (local_58 != (pthread_mutex_t *)0x0) {
                    /* try { // try from 00d845b8 to 00d845bb has its CatchHandler @ 00d84634 */
    iVar3 = pthread_mutex_unlock(local_58);
  }
  return iVar3;
}

