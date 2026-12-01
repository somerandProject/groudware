// rea decompile_all
// name: FUN_00a7f7b8
// address: 0xa7f7b8
// body: available
// range: 0xa7f7b8-0xa7fad3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa7fa84 to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xa7fad0 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a7f7b8(long *param_1,ulong *param_2)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  ulong uVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  void *__s;
  undefined8 *puVar9;
  int iVar10;
  long lVar11;
  char *local_70;
  undefined4 local_68;
  
  uVar1 = *(uint *)(param_1 + 1);
  iVar10 = (int)param_2[1];
  iVar7 = 0x3333333 - uVar1;
  if (iVar7 < iVar10) {
    local_68 = 0x1c;
    local_70 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar6 = uVar1;
  if ((int)uVar1 < 0) {
    uVar6 = uVar1 + 1;
  }
  iVar2 = (int)uVar6 >> 1;
  if (iVar7 <= (int)uVar6 >> 1) {
    iVar2 = iVar7;
  }
  if (iVar10 <= iVar2) {
    iVar10 = iVar2;
  }
  uVar6 = iVar10 + uVar1;
  if ((int)uVar6 < 5) {
    uVar6 = 4;
  }
  pvVar3 = operator_new__((ulong)uVar6 * 0x28);
  __s = (void *)*param_1;
  if (uVar1 == 0) {
    iVar7 = 0;
    iVar10 = 0;
  }
  else {
    lVar11 = 0;
    iVar10 = 0;
    do {
      puVar9 = (undefined8 *)((long)pvVar3 + lVar11);
      *puVar9 = &PTR_FUN_013d4dc0;
                    /* try { // try from 00a7f878 to 00a7f883 has its CatchHandler @ 00a7fb00 */
      FUN_0121c350(puVar9 + 1,(long)__s + lVar11 + 8,0,0x7fffffff);
                    /* try { // try from 00a7f88c to 00a7f897 has its CatchHandler @ 00a7faec */
      FUN_0121c350(puVar9 + 3,(long)__s + lVar11 + 0x18,0,0x7fffffff);
      iVar10 = iVar10 + 1;
      lVar11 = lVar11 + 0x28;
    } while ((ulong)uVar1 * 0x28 != lVar11);
    __s = (void *)*param_1;
    iVar7 = (int)param_1[1];
  }
  *param_1 = (long)pvVar3;
  iVar2 = *(int *)((long)param_1 + 0xc);
  *(int *)(param_1 + 1) = iVar10;
  *(uint *)((long)param_1 + 0xc) = uVar6;
  pvVar4 = (void *)*param_2;
  if ((((__s == (void *)0x0) || (pvVar4 < __s)) ||
      ((void *)((long)__s + (long)iVar7 * 0x28) <= pvVar4)) ||
     (uVar8 = ((long)pvVar4 - (long)__s >> 3) * -0x3333333333333333, (int)uVar8 < 0)) {
    uVar5 = param_2[1];
    uVar8 = (ulong)(uint)uVar5;
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    if ((uint)uVar5 != 0) {
      lVar11 = (long)pvVar4 + 0x18;
      while( true ) {
        uVar8 = uVar8 - 1;
        puVar9 = (undefined8 *)((long)pvVar3 + (long)iVar10 * 0x28);
        *puVar9 = &PTR_FUN_013d4dc0;
                    /* try { // try from 00a7f9ac to 00a7f9bb has its CatchHandler @ 00a7fae8 */
        FUN_0121c350(puVar9 + 1,lVar11 + -0x10,0,0x7fffffff);
                    /* try { // try from 00a7f9c8 to 00a7f9d7 has its CatchHandler @ 00a7fadc */
        FUN_0121c350((long)pvVar3 + (long)iVar10 * 0x28 + 0x18,lVar11,0,0x7fffffff);
        iVar10 = (int)param_1[1] + 1;
        *(int *)(param_1 + 1) = iVar10;
        if (uVar8 == 0) break;
        pvVar3 = (void *)*param_1;
        lVar11 = lVar11 + 0x28;
      }
    }
  }
  else {
    uVar5 = (ulong)(uint)param_2[1];
    if ((uint)param_2[1] != 0) {
      lVar11 = (long)pvVar3 + (uVar8 & 0xffffffff) * 0x28 + 0x18;
      while( true ) {
        uVar5 = uVar5 - 1;
        puVar9 = (undefined8 *)((long)pvVar3 + (long)iVar10 * 0x28);
        *puVar9 = &PTR_FUN_013d4dc0;
                    /* try { // try from 00a7f938 to 00a7f947 has its CatchHandler @ 00a7fad8 */
        FUN_0121c350(puVar9 + 1,lVar11 + -0x10,0,0x7fffffff);
                    /* try { // try from 00a7f954 to 00a7f963 has its CatchHandler @ 00a7fad4 */
        FUN_0121c350((long)pvVar3 + (long)iVar10 * 0x28 + 0x18,lVar11,0,0x7fffffff);
        iVar10 = (int)param_1[1] + 1;
        *(int *)(param_1 + 1) = iVar10;
        if (uVar5 == 0) break;
        pvVar3 = (void *)*param_1;
        lVar11 = lVar11 + 0x28;
      }
    }
  }
  if (iVar7 != 0) {
    iVar10 = iVar7 + -1;
    (*(code *)**(undefined8 **)((long)__s + (long)iVar10 * 0x28))();
    if (iVar10 != 0) {
      puVar9 = (undefined8 *)((long)__s + (long)(iVar7 + -2) * 0x28);
      do {
        iVar10 = iVar10 + -1;
        (**(code **)*puVar9)(puVar9);
        puVar9 = puVar9 + -5;
      } while (iVar10 != 0);
    }
  }
  if (iVar2 != 0) {
    memset(__s,0,(long)iVar2 * 0x28);
  }
  if (__s == (void *)0x0) {
    return;
  }
  operator_delete__(__s);
  return;
}

