// rea decompile_all
// name: FUN_00bf5c5c
// address: 0xbf5c5c
// body: available
// range: 0xbf5c5c-0xbf5eb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xbf5e64 to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xbf5eb0 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bf5c5c(long *param_1,undefined4 param_2,undefined4 param_3,void *param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  void *pvVar4;
  long *plVar5;
  uint uVar6;
  undefined8 uVar7;
  uint uVar8;
  int iVar9;
  void *__s;
  int iVar10;
  long *plVar11;
  long lVar12;
  char *local_70;
  undefined4 local_68;
  
  uVar6 = *(uint *)(param_1 + 1);
  if (0x1fffffe < (int)uVar6) {
    local_68 = 0x1c;
    local_70 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar8 = uVar6;
  if ((int)uVar6 < 0) {
    uVar8 = uVar6 + 1;
  }
  iVar10 = (int)uVar8 >> 1;
  if ((int)(0x1ffffff - uVar6) <= (int)uVar8 >> 1) {
    iVar10 = 0x1ffffff - uVar6;
  }
  if (iVar10 < 2) {
    iVar10 = 1;
  }
  uVar8 = iVar10 + uVar6;
  if ((int)uVar8 < 5) {
    uVar8 = 4;
  }
  pvVar4 = operator_new__((ulong)uVar8 << 6);
  __s = (void *)*param_1;
  if (uVar6 == 0) {
    iVar9 = 0;
    iVar10 = 0;
  }
  else {
    lVar12 = 0;
    iVar10 = 0;
    do {
      puVar1 = (undefined8 *)((long)__s + lVar12);
      puVar2 = (undefined8 *)((long)pvVar4 + lVar12);
      uVar7 = *puVar1;
      puVar2[6] = 0;
      puVar2[2] = 0;
      puVar2[1] = 0;
      puVar2[4] = 0;
      puVar2[3] = 0;
      *(undefined8 *)((long)puVar2 + 0x27) = 0;
      *puVar2 = uVar7;
      plVar5 = (long *)puVar1[6];
      if (plVar5 != (long *)0x0) {
                    /* try { // try from 00bf5d50 to 00bf5d53 has its CatchHandler @ 00bf5ec0 */
        uVar7 = (**(code **)(*plVar5 + 0x10))(plVar5,puVar2 + 1);
        puVar2[6] = uVar7;
        puVar1[6] = 0;
      }
      iVar10 = iVar10 + 1;
      lVar12 = lVar12 + 0x40;
      *(undefined4 *)(puVar2 + 7) = *(undefined4 *)(puVar1 + 7);
    } while ((ulong)uVar6 * 0x40 != lVar12);
    __s = (void *)*param_1;
    iVar9 = (int)param_1[1];
  }
  iVar3 = *(int *)((long)param_1 + 0xc);
  *param_1 = (long)pvVar4;
  *(int *)(param_1 + 1) = iVar10;
  *(uint *)((long)param_1 + 0xc) = uVar8;
  uVar6 = (uint)((ulong)((long)param_4 - (long)__s) >> 6);
  if (((void *)((long)__s + (long)iVar9 * 0x40) <= param_4 || param_4 < __s) || __s == (void *)0x0)
  {
    uVar6 = 0xffffffff;
  }
  if ((int)uVar6 < 0) {
                    /* try { // try from 00bf5dd0 to 00bf5de3 has its CatchHandler @ 00bf5eb4 */
    FUN_00bf5ed4(param_1,param_2,param_3,param_4);
  }
  else {
                    /* try { // try from 00bf5dbc to 00bf5dcb has its CatchHandler @ 00bf5eb8 */
    FUN_00bf5ed4(param_1,param_2,param_3,(void *)((long)pvVar4 + (ulong)uVar6 * 0x40));
  }
  if (iVar9 != 0) {
    iVar10 = iVar9;
    do {
      iVar10 = iVar10 + -1;
      lVar12 = (long)iVar9 + -1;
      iVar9 = (int)lVar12;
      plVar11 = (long *)((long)__s + lVar12 * 0x40 + 0x30);
      plVar5 = (long *)*plVar11;
      if (plVar5 != (long *)0x0) {
                    /* try { // try from 00bf5e14 to 00bf5e17 has its CatchHandler @ 00bf5ebc */
        (**(code **)(*plVar5 + 0x18))(plVar5,(long)__s + lVar12 * 0x40 + 8);
        *plVar11 = 0;
      }
    } while (iVar10 != 0);
  }
  if (iVar3 != 0) {
    memset(__s,0,(long)iVar3 << 6);
  }
  if (__s == (void *)0x0) {
    return;
  }
  operator_delete__(__s);
  return;
}

