// rea decompile_all
// name: FUN_008c6cd4
// address: 0x8c6cd4
// body: available
// range: 0x8c6cd4-0x8c6f1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x8c6ecc to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x8c6f18 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008c6cd4(long *param_1,undefined4 param_2,undefined4 param_3,void *param_4)

{
  int iVar1;
  void *pvVar2;
  long *plVar3;
  undefined8 uVar4;
  long *plVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  void *__s;
  ulong uVar12;
  undefined8 *puVar13;
  char *local_70;
  undefined4 local_68;
  
  uVar6 = *(uint *)(param_1 + 1);
  if (0x1fffffe < (int)uVar6) {
    local_68 = 0x1c;
    local_70 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar7 = uVar6;
  if ((int)uVar6 < 0) {
    uVar7 = uVar6 + 1;
  }
  iVar8 = (int)uVar7 >> 1;
  if ((int)(0x1ffffff - uVar6) <= (int)uVar7 >> 1) {
    iVar8 = 0x1ffffff - uVar6;
  }
  if (iVar8 < 2) {
    iVar8 = 1;
  }
  uVar7 = iVar8 + uVar6;
  if ((int)uVar7 < 5) {
    uVar7 = 4;
  }
  pvVar2 = operator_new__((ulong)uVar7 << 6);
  __s = (void *)*param_1;
  if (uVar6 == 0) {
    iVar8 = 0;
    uVar12 = 0;
  }
  else {
    uVar12 = 0;
    puVar13 = (undefined8 *)((long)pvVar2 + 0x38);
    plVar5 = (long *)((long)__s + 0x38);
    do {
      lVar10 = plVar5[-6];
      lVar9 = plVar5[-7];
      *puVar13 = 0;
      *(int *)(puVar13 + -6) = (int)lVar10;
      puVar13[-4] = 0;
      puVar13[-5] = 0;
      puVar13[-2] = 0;
      puVar13[-3] = 0;
      puVar13[-7] = lVar9;
      *(undefined8 *)((long)puVar13 + -9) = 0;
      plVar3 = (long *)*plVar5;
      if (plVar3 != (long *)0x0) {
                    /* try { // try from 008c6dbc to 008c6dbf has its CatchHandler @ 008c6f28 */
        uVar4 = (**(code **)(*plVar3 + 0x10))(plVar3,puVar13 + -5);
        *puVar13 = uVar4;
        *plVar5 = 0;
      }
      uVar12 = uVar12 + 1;
      puVar13 = puVar13 + 8;
      plVar5 = plVar5 + 8;
    } while (uVar6 != uVar12);
    __s = (void *)*param_1;
    iVar8 = (int)param_1[1];
  }
  iVar1 = *(int *)((long)param_1 + 0xc);
  *param_1 = (long)pvVar2;
  *(int *)(param_1 + 1) = (int)uVar12;
  *(uint *)((long)param_1 + 0xc) = uVar7;
  uVar6 = (uint)((ulong)((long)param_4 - (long)__s) >> 6);
  if (((void *)((long)__s + (long)iVar8 * 0x40) <= param_4 || param_4 < __s) || __s == (void *)0x0)
  {
    uVar6 = 0xffffffff;
  }
  if ((int)uVar6 < 0) {
                    /* try { // try from 008c6e38 to 008c6e4b has its CatchHandler @ 008c6f1c */
    FUN_008c6958(param_1,param_2,param_3,param_4);
  }
  else {
                    /* try { // try from 008c6e24 to 008c6e33 has its CatchHandler @ 008c6f20 */
    FUN_008c6958(param_1,param_2,param_3,(void *)((long)pvVar2 + (ulong)uVar6 * 0x40));
  }
  if (iVar8 != 0) {
    iVar11 = iVar8;
    do {
      iVar11 = iVar11 + -1;
      lVar10 = (long)iVar8 + -1;
      iVar8 = (int)lVar10;
      plVar3 = (long *)((long)__s + lVar10 * 0x40 + 0x38);
      plVar5 = (long *)*plVar3;
      if (plVar5 != (long *)0x0) {
                    /* try { // try from 008c6e7c to 008c6e7f has its CatchHandler @ 008c6f24 */
        (**(code **)(*plVar5 + 0x18))(plVar5,(long)__s + lVar10 * 0x40 + 0x10);
        *plVar3 = 0;
      }
    } while (iVar11 != 0);
  }
  if (iVar1 != 0) {
    memset(__s,0,(long)iVar1 << 6);
  }
  if (__s == (void *)0x0) {
    return;
  }
  operator_delete__(__s);
  return;
}

