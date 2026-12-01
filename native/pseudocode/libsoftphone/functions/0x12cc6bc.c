// rea decompile_all
// name: FUN_012cc6bc
// address: 0x12cc6bc
// body: available
// range: 0x12cc6bc-0x12cc887 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x12cc870 to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x12cc884 to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012cc6bc(undefined8 *param_1,long *param_2)

{
  char cVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  size_t __n;
  long *plVar7;
  long *plVar8;
  void *__s;
  undefined **local_50;
  long local_48;
  
  local_48 = *(long *)((long)param_2 + *(long *)(*param_2 + -0x18) + 0x18);
  if (local_48 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    *(undefined8 *)((long)param_1 + 0xf) = 0;
    local_50 = &PTR_FUN_013a9c00;
    *(undefined1 *)((long)param_1 + 0x17) = 1;
  }
  else {
    *(int *)(local_48 + 4) = *(int *)(local_48 + 4) + 1;
    local_50 = &PTR_FUN_013a9c00;
    *param_1 = 0;
    param_1[1] = 0;
    *(undefined8 *)((long)param_1 + 0xf) = 0;
    *(undefined1 *)((long)param_1 + 0x17) = 1;
                    /* try { // try from 012cc718 to 012cc71f has its CatchHandler @ 012cc888 */
    lVar5 = FUN_012e19c8(1);
    plVar7 = *(long **)(lVar5 + 8);
    plVar8 = (long *)((long)param_1 + 7U & 0xfffffffffffffff8);
    if (*(char *)((long)param_1 + 0x17) == '\0') {
      __s = (void *)*plVar8;
      *plVar8 = 0;
      plVar8[1] = 0;
      if (*(int *)((long)plVar8 + 0xc) != 0) {
        memset(__s,0,(long)*(int *)((long)plVar8 + 0xc));
      }
      if (__s != (void *)0x0) {
        operator_delete__(__s);
      }
    }
    else {
      *plVar8 = 0;
      plVar8[1] = 0;
      *(undefined1 *)((long)param_1 + 0x17) = 0;
    }
    lVar5 = local_48;
    if (local_48 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(undefined8 *)(local_48 + 8);
    }
                    /* try { // try from 012cc7a4 to 012cc7e3 has its CatchHandler @ 012cc88c */
    iVar4 = (**(code **)(*plVar7 + 0x520))(plVar7,uVar6);
    if (iVar4 != 0) {
      if (*(char *)((long)param_1 + 0x17) != '\0') {
                    /* WARNING: Subroutine does not return */
        FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0x8e0000002e);
      }
      iVar2 = iVar4 * 2;
      if (iVar2 < (int)plVar8[1]) {
        *(int *)(plVar8 + 1) = iVar2;
      }
      else if ((int)plVar8[1] < iVar2) {
        FUN_0070e38c(plVar8,iVar2);
        lVar3 = plVar8[1];
        *(int *)(plVar8 + 1) = iVar2;
        __n = (long)iVar2 - (long)(int)lVar3;
        if ((int)__n != 0) {
          memset((void *)(*plVar8 + (long)(int)lVar3),0,__n);
        }
      }
      if (lVar5 == 0) {
        uVar6 = 0;
        cVar1 = *(char *)((long)param_1 + 0x17);
      }
      else {
        uVar6 = *(undefined8 *)(lVar5 + 8);
        cVar1 = *(char *)((long)param_1 + 0x17);
      }
      if (cVar1 != '\0') {
                    /* WARNING: Subroutine does not return */
        FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0x9c0000002e);
      }
                    /* try { // try from 012cc824 to 012cc887 has its CatchHandler @ 012cc88c */
      (**(code **)(*plVar7 + 0x6e0))(plVar7,uVar6,0,iVar4,*plVar8);
    }
  }
  FUN_0126cb58(&local_50);
  return;
}

