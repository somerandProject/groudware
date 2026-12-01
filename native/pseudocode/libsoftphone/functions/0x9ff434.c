// rea decompile_all
// name: FUN_009ff434
// address: 0x9ff434
// body: available
// range: 0x9ff434-0x9ff697 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x9ff64c to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x9ff694 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009ff434(undefined8 *param_1,undefined4 param_2,undefined4 param_3,void *param_4)

{
  void *pvVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  ulong uVar11;
  void *__s;
  uint uVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  char *local_60;
  undefined4 local_58;
  
  uVar12 = *(uint *)(param_1 + 1);
  uVar13 = (ulong)uVar12;
  if (0xffffffe < (int)uVar12) {
    local_58 = 0x1c;
    local_60 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_60,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar6 = uVar12;
  if ((int)uVar12 < 0) {
    uVar6 = uVar12 + 1;
  }
  iVar2 = (int)uVar6 >> 1;
  if ((int)(0xfffffff - uVar12) <= (int)uVar6 >> 1) {
    iVar2 = 0xfffffff - uVar12;
  }
  if (iVar2 < 2) {
    iVar2 = 1;
  }
  uVar6 = iVar2 + uVar12;
  if ((int)uVar6 < 5) {
    uVar6 = 4;
  }
  pvVar5 = operator_new__((ulong)uVar6 << 3);
  __s = (void *)*param_1;
  if (uVar12 == 0) goto LAB_009ff558;
  if ((uVar12 < 4) ||
     (pvVar1 = (void *)((long)pvVar5 + uVar13 * 8),
     bVar3 = (void *)((long)__s + uVar13 * 8) <= pvVar5,
     (!bVar3 && __s <= pvVar1) && (bVar3 || pvVar1 != __s))) {
    uVar8 = 0;
LAB_009ff528:
    lVar7 = uVar13 - uVar8;
    puVar9 = (undefined8 *)((long)__s + uVar8 * 8);
    puVar10 = (undefined8 *)((long)pvVar5 + uVar8 * 8);
    do {
      lVar7 = lVar7 + -1;
      *puVar10 = *puVar9;
      *puVar9 = &DAT_003217e4;
      puVar9 = puVar9 + 1;
      puVar10 = puVar10 + 1;
    } while (lVar7 != 0);
  }
  else {
    uVar8 = uVar13 & 0xfffffffc;
    puVar9 = (undefined8 *)((long)pvVar5 + 0x10);
    puVar10 = (undefined8 *)((long)__s + 0x10);
    uVar11 = uVar8;
    do {
      uVar14 = puVar10[-2];
      uVar16 = puVar10[1];
      uVar15 = *puVar10;
      uVar11 = uVar11 - 4;
      puVar9[-1] = puVar10[-1];
      puVar9[-2] = uVar14;
      puVar9[1] = uVar16;
      *puVar9 = uVar15;
      puVar9 = puVar9 + 4;
      puVar10[-1] = &DAT_003217e4;
      puVar10[-2] = &DAT_003217e4;
      puVar10[1] = &DAT_003217e4;
      *puVar10 = &DAT_003217e4;
      puVar10 = puVar10 + 4;
    } while (uVar11 != 0);
    if (uVar8 != uVar13) goto LAB_009ff528;
  }
  __s = (void *)*param_1;
LAB_009ff558:
  iVar2 = *(int *)((long)param_1 + 0xc);
  *param_1 = pvVar5;
  *(uint *)((long)param_1 + 0xc) = uVar6;
  uVar6 = (uint)((ulong)((long)param_4 - (long)__s) >> 3);
  if (((void *)((long)__s + (long)(int)uVar12 * 8) <= param_4 || param_4 < __s) ||
      __s == (void *)0x0) {
    uVar6 = 0xffffffff;
  }
  if ((int)uVar6 < 0) {
                    /* try { // try from 009ff5a4 to 009ff5b7 has its CatchHandler @ 009ff698 */
    FUN_009ff274(param_1,param_2,param_3,param_4);
  }
  else {
                    /* try { // try from 009ff590 to 009ff59f has its CatchHandler @ 009ff69c */
    FUN_009ff274(param_1,param_2,param_3,(void *)((long)pvVar5 + (ulong)uVar6 * 8));
  }
  if (uVar12 != 0) {
    while( true ) {
      uVar12 = uVar12 - 1;
      uVar13 = (long)(int)uVar13 - 1;
      lVar7 = *(long *)((long)__s + uVar13 * 8);
      if (*(int *)(lVar7 + -4) != 0) {
        pvVar5 = (void *)(lVar7 + -8);
        iVar4 = FUN_013a0a00(0xffffffff,pvVar5);
        if (iVar4 == 1) {
          operator_delete__(pvVar5);
        }
      }
      if (uVar12 == 0) break;
      uVar13 = uVar13 & 0xffffffff;
    }
  }
  if (iVar2 != 0) {
    memset(__s,0,(long)(iVar2 << 3));
  }
  if (__s == (void *)0x0) {
    return;
  }
  operator_delete__(__s);
  return;
}

