// rea decompile_all
// name: FUN_0132512c
// address: 0x132512c
// body: available
// range: 0x132512c-0x132532f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x13252e4 to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x132532c to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0132512c(long *param_1,undefined4 param_2,undefined4 param_3,void *param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  void *pvVar4;
  long *plVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  undefined8 uVar9;
  void *__s;
  uint uVar10;
  long *plVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  char *local_60;
  undefined4 local_58;
  
  uVar10 = *(uint *)(param_1 + 1);
  uVar12 = (ulong)uVar10;
  if (0x1fffffe < (int)uVar10) {
    local_58 = 0x1c;
    local_60 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_60,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar7 = uVar10;
  if ((int)uVar10 < 0) {
    uVar7 = uVar10 + 1;
  }
  iVar6 = (int)uVar7 >> 1;
  if ((int)(0x1ffffff - uVar10) <= (int)uVar7 >> 1) {
    iVar6 = 0x1ffffff - uVar10;
  }
  if (iVar6 < 2) {
    iVar6 = 1;
  }
  uVar7 = iVar6 + uVar10;
  if ((int)uVar7 < 5) {
    uVar7 = 4;
  }
  pvVar4 = operator_new__((ulong)uVar7 << 6);
  __s = (void *)*param_1;
  if (uVar10 == 0) {
    iVar6 = 0;
  }
  else {
    lVar8 = 0;
    iVar6 = 0;
    do {
      puVar1 = (undefined8 *)((long)__s + lVar8);
      puVar2 = (undefined8 *)((long)pvVar4 + lVar8);
      iVar6 = iVar6 + 1;
      lVar8 = lVar8 + 0x40;
      *puVar2 = *puVar1;
      uVar9 = puVar1[1];
      puVar1[1] = 0;
      puVar2[1] = uVar9;
      uVar14 = puVar1[4];
      uVar13 = puVar1[7];
      uVar9 = puVar1[6];
      uVar16 = puVar1[3];
      uVar15 = puVar1[2];
      puVar2[5] = puVar1[5];
      puVar2[4] = uVar14;
      puVar2[7] = uVar13;
      puVar2[6] = uVar9;
      puVar2[3] = uVar16;
      puVar2[2] = uVar15;
    } while (uVar12 * 0x40 != lVar8);
    __s = (void *)*param_1;
  }
  iVar3 = *(int *)((long)param_1 + 0xc);
  *param_1 = (long)pvVar4;
  *(int *)(param_1 + 1) = iVar6;
  *(uint *)((long)param_1 + 0xc) = uVar7;
  uVar7 = (uint)((ulong)((long)param_4 - (long)__s) >> 6);
  if (((void *)((long)__s + (long)(int)uVar10 * 0x40) <= param_4 || param_4 < __s) ||
      __s == (void *)0x0) {
    uVar7 = 0xffffffff;
  }
  if ((int)uVar7 < 0) {
                    /* try { // try from 01325258 to 0132526b has its CatchHandler @ 01325330 */
    FUN_01325348(param_1,param_2,param_3,param_4);
  }
  else {
                    /* try { // try from 01325244 to 01325253 has its CatchHandler @ 01325334 */
    FUN_01325348(param_1,param_2,param_3,(void *)((long)pvVar4 + (ulong)uVar7 * 0x40));
  }
  if (uVar10 != 0) {
    while( true ) {
      uVar10 = uVar10 - 1;
      uVar12 = (long)(int)uVar12 - 1;
      plVar11 = (long *)((long)__s + uVar12 * 0x40 + 8);
      plVar5 = (long *)*plVar11;
      if (plVar5 != (long *)0x0) {
        (**(code **)(*plVar5 + 8))();
      }
      *plVar11 = -1;
      if (uVar10 == 0) break;
      uVar12 = uVar12 & 0xffffffff;
    }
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

