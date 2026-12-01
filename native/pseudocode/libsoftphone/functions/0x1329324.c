// rea decompile_all
// name: FUN_01329324
// address: 0x1329324
// body: available
// range: 0x1329324-0x13294fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x13294f8 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_01329324(pthread_mutex_t *param_1,long param_2)

{
  long *plVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  ulong uVar10;
  long lVar11;
  uint uVar12;
  undefined1 auVar13 [16];
  char *local_78;
  undefined8 local_70;
  char *local_68;
  undefined4 local_60;
  int local_58 [2];
  
  local_58[0] = pthread_mutex_lock(param_1);
  local_78 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  local_70 = 0x17600000043;
  if (local_58[0] != 0) {
    auVar13 = FUN_009e9458(local_58);
    local_60 = 0x31;
    local_68 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
    FUN_01236684(auVar13._0_8_,auVar13._8_8_,&local_68,&local_78);
  }
  uVar2 = *(uint *)((long)param_1 + 0x30);
  uVar10 = (ulong)uVar2;
  if (uVar2 == 0) {
    uVar12 = 0;
  }
  else {
    lVar11 = *(long *)&param_1[1].__data;
    uVar12 = 0;
    plVar8 = (long *)(lVar11 + 8);
    do {
      lVar6 = 0;
      if (*plVar8 == 0) {
LAB_013293b4:
        if (lVar6 != *(long *)(param_2 + 8)) {
          plVar1 = (long *)(lVar11 + (long)(int)uVar12 * 0x10);
          lVar7 = plVar8[-1];
          plVar8[-1] = 0;
          *plVar8 = 0;
          uVar12 = uVar12 + 1;
          plVar9 = (long *)plVar1[1];
          *plVar1 = lVar7;
          plVar1[1] = lVar6;
          if ((plVar9 != (long *)0x0) && (iVar4 = FUN_013a0a00(0xffffffff,plVar9 + 1), iVar4 == 1))
          {
                    /* try { // try from 013293f8 to 013293ff has its CatchHandler @ 01329500 */
            (**(code **)(*plVar9 + 0x10))(plVar9);
            iVar4 = FUN_013a0a00(0xffffffff,(long)plVar9 + 0xc);
            if (iVar4 == 1) {
              (**(code **)(*plVar9 + 8))(plVar9);
            }
          }
        }
      }
      else if (*(int *)(*plVar8 + 8) != 1) {
        lVar6 = *plVar8;
        goto LAB_013293b4;
      }
      uVar10 = uVar10 - 1;
      plVar8 = plVar8 + 2;
    } while (uVar10 != 0);
  }
  if (uVar2 != uVar12) {
    iVar4 = uVar12 - uVar2;
    do {
      lVar11 = (long)*(int *)((long)param_1 + 0x30) + -1;
      *(int *)((long)param_1 + 0x30) = (int)lVar11;
      plVar8 = *(long **)(param_1[1].__align + lVar11 * 0x10 + 8);
      if ((plVar8 != (long *)0x0) && (iVar5 = FUN_013a0a00(0xffffffff,plVar8 + 1), iVar5 == 1)) {
                    /* try { // try from 0132947c to 01329483 has its CatchHandler @ 01329504 */
        (**(code **)(*plVar8 + 0x10))(plVar8);
        iVar5 = FUN_013a0a00(0xffffffff,(long)plVar8 + 0xc);
        if (iVar5 == 1) {
          (**(code **)(*plVar8 + 8))(plVar8);
        }
      }
      bVar3 = iVar4 != -1;
      iVar4 = iVar4 + 1;
    } while (bVar3);
  }
                    /* try { // try from 013294ac to 013294b3 has its CatchHandler @ 013294fc */
  iVar4 = pthread_mutex_unlock(param_1);
  return iVar4;
}

