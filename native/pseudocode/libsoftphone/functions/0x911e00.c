// rea decompile_all
// name: FUN_00911e00
// address: 0x911e00
// body: available
// range: 0x911e00-0x912063 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x912014 to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x912060 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00911e00(long *param_1,undefined4 param_2,int param_3,void *param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 *puVar4;
  long *plVar5;
  undefined8 uVar6;
  long *plVar7;
  uint uVar8;
  int iVar9;
  void *__s;
  ulong uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  char *local_70;
  undefined4 local_68;
  
  uVar2 = *(uint *)(param_1 + 1);
  iVar3 = param_5 - param_3;
  iVar9 = 0x2aaaaaa - uVar2;
  if (iVar9 < iVar3) {
    local_68 = 0x1c;
    local_70 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar8 = uVar2;
  if ((int)uVar2 < 0) {
    uVar8 = uVar2 + 1;
  }
  iVar1 = (int)uVar8 >> 1;
  if (iVar9 <= (int)uVar8 >> 1) {
    iVar1 = iVar9;
  }
  if (iVar3 <= iVar1) {
    iVar3 = iVar1;
  }
  uVar8 = iVar3 + uVar2;
  if ((int)uVar8 < 5) {
    uVar8 = 4;
  }
  puVar4 = operator_new__((ulong)uVar8 * 0x30);
  __s = (void *)*param_1;
  if (uVar2 == 0) {
    uVar10 = 0;
    uVar12 = 0;
  }
  else {
    uVar10 = 0;
    plVar7 = (long *)((long)__s + 0x28);
    puVar11 = puVar4;
    do {
      *(undefined8 *)((long)puVar11 + 0x1f) = 0;
      puVar11[5] = 0;
      puVar11[1] = 0;
      *puVar11 = 0;
      puVar11[3] = 0;
      puVar11[2] = 0;
      plVar5 = (long *)*plVar7;
      if (plVar5 != (long *)0x0) {
                    /* try { // try from 00911ee0 to 00911ee7 has its CatchHandler @ 00912070 */
        uVar6 = (**(code **)(*plVar5 + 0x10))(plVar5,puVar11);
        puVar11[5] = uVar6;
        *plVar7 = 0;
      }
      uVar10 = uVar10 + 1;
      puVar11 = puVar11 + 6;
      plVar7 = plVar7 + 6;
    } while (uVar2 != uVar10);
    __s = (void *)*param_1;
    uVar12 = (ulong)*(uint *)(param_1 + 1);
  }
  iVar3 = *(int *)((long)param_1 + 0xc);
  *param_1 = (long)puVar4;
  *(int *)(param_1 + 1) = (int)uVar10;
  *(uint *)((long)param_1 + 0xc) = uVar8;
  iVar9 = (int)uVar12;
  if ((((__s == (void *)0x0) || (param_4 < __s)) ||
      ((void *)((long)__s + (long)iVar9 * 0x30) <= param_4)) ||
     (uVar10 = ((long)param_4 - (long)__s >> 4) * -0x5555555555555555, (int)uVar10 < 0)) {
                    /* try { // try from 00911f78 to 00911f8b has its CatchHandler @ 00912068 */
    FUN_00912084(param_1,param_2,param_3,param_4,param_5);
  }
  else {
                    /* try { // try from 00911f64 to 00911f73 has its CatchHandler @ 00912064 */
    FUN_00912084(param_1,param_2,param_3,puVar4 + (uVar10 & 0xffffffff) * 6,param_5);
  }
  if (iVar9 != 0) {
    while( true ) {
      iVar9 = iVar9 + -1;
      uVar12 = (long)(int)uVar12 - 1;
      plVar5 = (long *)((long)__s + uVar12 * 0x30 + 0x28);
      plVar7 = (long *)*plVar5;
      if (plVar7 != (long *)0x0) {
                    /* try { // try from 00911fc0 to 00911fc3 has its CatchHandler @ 0091206c */
        (**(code **)(*plVar7 + 0x18))(plVar7,(void *)((long)__s + uVar12 * 0x30));
        *plVar5 = 0;
      }
      if (iVar9 == 0) break;
      uVar12 = uVar12 & 0xffffffff;
    }
  }
  if (iVar3 != 0) {
    memset(__s,0,(long)iVar3 * 0x30);
  }
  if (__s == (void *)0x0) {
    return;
  }
  operator_delete__(__s);
  return;
}

