// rea decompile_all
// name: FUN_00b57010
// address: 0xb57010
// body: available
// range: 0xb57010-0xb57293 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb57244 to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xb57290 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b57010(long *param_1,undefined4 param_2,undefined4 param_3,void *param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  long *plVar6;
  int iVar7;
  undefined8 uVar8;
  ulong uVar9;
  uint uVar10;
  void *__s;
  int iVar11;
  long *plVar12;
  long lVar13;
  char *local_70;
  undefined4 local_68;
  
  uVar3 = *(uint *)(param_1 + 1);
  if (0x2492491 < (int)uVar3) {
    local_68 = 0x1c;
    local_70 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar10 = uVar3;
  if ((int)uVar3 < 0) {
    uVar10 = uVar3 + 1;
  }
  iVar11 = (int)uVar10 >> 1;
  if ((int)(0x2492492 - uVar3) <= (int)uVar10 >> 1) {
    iVar11 = 0x2492492 - uVar3;
  }
  if (iVar11 < 2) {
    iVar11 = 1;
  }
  uVar10 = iVar11 + uVar3;
  if ((int)uVar10 < 5) {
    uVar10 = 4;
  }
  pvVar5 = operator_new__((ulong)uVar10 * 0x38);
  __s = (void *)*param_1;
  if (uVar3 == 0) {
    iVar7 = 0;
    iVar11 = 0;
  }
  else {
    lVar13 = 0;
    iVar11 = 0;
    do {
      puVar1 = (undefined8 *)((long)__s + lVar13);
      puVar2 = (undefined8 *)((long)pvVar5 + lVar13);
      uVar8 = *puVar1;
      puVar2[6] = 0;
      puVar2[2] = 0;
      puVar2[1] = 0;
      puVar2[4] = 0;
      puVar2[3] = 0;
      *(undefined8 *)((long)puVar2 + 0x27) = 0;
      *puVar2 = uVar8;
      plVar6 = (long *)puVar1[6];
      if (plVar6 != (long *)0x0) {
                    /* try { // try from 00b5710c to 00b5710f has its CatchHandler @ 00b572a0 */
        uVar8 = (**(code **)(*plVar6 + 0x10))(plVar6,puVar2 + 1);
        puVar2[6] = uVar8;
        puVar1[6] = 0;
      }
      iVar11 = iVar11 + 1;
      lVar13 = lVar13 + 0x38;
    } while ((ulong)uVar3 * 0x38 != lVar13);
    __s = (void *)*param_1;
    iVar7 = (int)param_1[1];
  }
  iVar4 = *(int *)((long)param_1 + 0xc);
  *param_1 = (long)pvVar5;
  *(int *)(param_1 + 1) = iVar11;
  *(uint *)((long)param_1 + 0xc) = uVar10;
  if ((((__s == (void *)0x0) || (param_4 < __s)) ||
      ((void *)((long)__s + (long)iVar7 * 0x38) <= param_4)) ||
     (uVar9 = ((long)param_4 - (long)__s >> 3) * 0xb6db6db7, (int)uVar9 < 0)) {
                    /* try { // try from 00b571a4 to 00b571b7 has its CatchHandler @ 00b57298 */
    FUN_00b572b4(param_1,param_2,param_3,param_4);
  }
  else {
                    /* try { // try from 00b57190 to 00b5719f has its CatchHandler @ 00b57294 */
    FUN_00b572b4(param_1,param_2,param_3,(void *)((long)pvVar5 + (uVar9 & 0xffffffff) * 0x38));
  }
  if (iVar7 != 0) {
    iVar11 = iVar7;
    do {
      iVar11 = iVar11 + -1;
      lVar13 = (long)iVar7 + -1;
      iVar7 = (int)lVar13;
      plVar12 = (long *)((long)__s + lVar13 * 0x38 + 0x30);
      plVar6 = (long *)*plVar12;
      if (plVar6 != (long *)0x0) {
                    /* try { // try from 00b571f0 to 00b571f3 has its CatchHandler @ 00b5729c */
        (**(code **)(*plVar6 + 0x18))(plVar6,(long)__s + lVar13 * 0x38 + 8);
        *plVar12 = 0;
      }
    } while (iVar11 != 0);
  }
  if (iVar4 != 0) {
    memset(__s,0,(long)iVar4 * 0x38);
  }
  if (__s == (void *)0x0) {
    return;
  }
  operator_delete__(__s);
  return;
}

