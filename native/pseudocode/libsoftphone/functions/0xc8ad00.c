// rea decompile_all
// name: FUN_00c8ad00
// address: 0xc8ad00
// body: available
// range: 0xc8ad00-0xc8af47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xc8aefc to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xc8af44 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c8ad00(long *param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  void *__s;
  undefined8 *puVar8;
  void *pvVar9;
  ulong uVar10;
  char *local_60;
  undefined4 local_58;
  
  uVar6 = *(uint *)(param_1 + 1);
  iVar5 = *(int *)(param_2 + 1);
  iVar2 = 0xffffff - uVar6;
  if (iVar2 < iVar5) {
    local_58 = 0x1c;
    local_60 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_60,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar4 = uVar6;
  if ((int)uVar6 < 0) {
    uVar4 = uVar6 + 1;
  }
  iVar1 = (int)uVar4 >> 1;
  if (iVar2 <= (int)uVar4 >> 1) {
    iVar1 = iVar2;
  }
  if (iVar5 <= iVar1) {
    iVar5 = iVar1;
  }
  uVar4 = iVar5 + uVar6;
  if ((int)uVar4 < 5) {
    uVar4 = 4;
  }
  pvVar3 = operator_new__((ulong)uVar4 << 7);
  __s = (void *)*param_1;
  if (uVar6 == 0) {
    iVar5 = 0;
    uVar10 = 0;
  }
  else {
    uVar10 = 0;
    pvVar9 = pvVar3;
    do {
                    /* try { // try from 00c8ad8c to 00c8ad97 has its CatchHandler @ 00c8af50 */
      FUN_00c8234c(pvVar9,__s);
      uVar10 = uVar10 + 1;
      pvVar9 = (void *)((long)pvVar9 + 0x80);
      __s = (void *)((long)__s + 0x80);
    } while (uVar6 != uVar10);
    __s = (void *)*param_1;
    uVar10 = uVar10 & 0xffffffff;
    iVar5 = (int)param_1[1];
  }
  *param_1 = (long)pvVar3;
  iVar2 = *(int *)((long)param_1 + 0xc);
  *(int *)(param_1 + 1) = (int)uVar10;
  *(uint *)((long)param_1 + 0xc) = uVar4;
  pvVar9 = (void *)*param_2;
  uVar6 = (uint)((ulong)((long)pvVar9 - (long)__s) >> 7);
  if (((void *)((long)__s + (long)iVar5 * 0x80) <= pvVar9 || pvVar9 < __s) || __s == (void *)0x0) {
    uVar6 = 0xffffffff;
  }
  uVar4 = *(uint *)(param_2 + 1);
  uVar7 = (ulong)uVar4;
  if ((int)uVar6 < 0) {
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    if (uVar4 != 0) {
      while( true ) {
        uVar7 = uVar7 - 1;
                    /* try { // try from 00c8ae5c to 00c8ae63 has its CatchHandler @ 00c8af48 */
        FUN_00c8234c((void *)((long)pvVar3 + (long)(int)uVar10 * 0x80),pvVar9);
        uVar6 = (int)param_1[1] + 1;
        uVar10 = (ulong)uVar6;
        *(uint *)(param_1 + 1) = uVar6;
        if (uVar7 == 0) break;
        pvVar3 = (void *)*param_1;
        pvVar9 = (void *)((long)pvVar9 + 0x80);
      }
    }
  }
  else if (uVar4 != 0) {
    pvVar9 = (void *)((long)pvVar3 + (ulong)uVar6 * 0x80);
    while( true ) {
      uVar7 = uVar7 - 1;
                    /* try { // try from 00c8ae1c to 00c8ae23 has its CatchHandler @ 00c8af4c */
      FUN_00c8234c((void *)((long)pvVar3 + (long)(int)uVar10 * 0x80),pvVar9);
      uVar6 = (int)param_1[1] + 1;
      uVar10 = (ulong)uVar6;
      *(uint *)(param_1 + 1) = uVar6;
      if (uVar7 == 0) break;
      pvVar3 = (void *)*param_1;
      pvVar9 = (void *)((long)pvVar9 + 0x80);
    }
  }
  if (iVar5 != 0) {
    uVar10 = (long)iVar5 - 1;
    (*(code *)**(undefined8 **)((long)__s + uVar10 * 0x80))();
    if ((int)uVar10 != 0) {
      puVar8 = (undefined8 *)((long)__s + (long)(iVar5 + -2) * 0x80);
      do {
        uVar6 = (int)uVar10 - 1;
        uVar10 = (ulong)uVar6;
        (**(code **)*puVar8)(puVar8);
        puVar8 = puVar8 + -0x10;
      } while (uVar6 != 0);
    }
  }
  if (iVar2 != 0) {
    memset(__s,0,(long)iVar2 << 7);
  }
  if (__s == (void *)0x0) {
    return;
  }
  operator_delete__(__s);
  return;
}

