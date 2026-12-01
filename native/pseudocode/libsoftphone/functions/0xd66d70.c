// rea decompile_all
// name: FUN_00d66d70
// address: 0xd66d70
// body: available
// range: 0xd66d70-0xd66fab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd66f5c to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xd66fa8 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d66d70(undefined8 *param_1,undefined4 param_2,int param_3,void *param_4,int param_5)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  void *pvVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  ulong uVar13;
  long *plVar14;
  void *__s;
  ulong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  char *local_70;
  undefined4 local_68;
  
  uVar3 = *(uint *)(param_1 + 1);
  uVar15 = (ulong)uVar3;
  iVar4 = param_5 - param_3;
  iVar5 = 0xfffffff - uVar3;
  if (iVar5 < iVar4) {
    local_68 = 0x1c;
    local_70 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar8 = uVar3;
  if ((int)uVar3 < 0) {
    uVar8 = uVar3 + 1;
  }
  iVar2 = (int)uVar8 >> 1;
  if (iVar5 <= (int)uVar8 >> 1) {
    iVar2 = iVar5;
  }
  if (iVar4 <= iVar2) {
    iVar4 = iVar2;
  }
  uVar8 = iVar4 + uVar3;
  if ((int)uVar8 < 5) {
    uVar8 = 4;
  }
  pvVar7 = operator_new__((ulong)uVar8 << 3);
  __s = (void *)*param_1;
  if (uVar3 == 0) goto LAB_00d66e90;
  if ((uVar3 < 4) ||
     (pvVar1 = (void *)((long)pvVar7 + uVar15 * 8),
     bVar6 = (void *)((long)__s + uVar15 * 8) <= pvVar7,
     (!bVar6 && __s <= pvVar1) && (bVar6 || pvVar1 != __s))) {
    uVar9 = 0;
LAB_00d66e64:
    lVar10 = uVar15 - uVar9;
    puVar11 = (undefined8 *)((long)__s + uVar9 * 8);
    puVar12 = (undefined8 *)((long)pvVar7 + uVar9 * 8);
    do {
      lVar10 = lVar10 + -1;
      *puVar12 = *puVar11;
      *puVar11 = 0;
      puVar11 = puVar11 + 1;
      puVar12 = puVar12 + 1;
    } while (lVar10 != 0);
  }
  else {
    uVar9 = uVar15 & 0xfffffffc;
    puVar11 = (undefined8 *)((long)pvVar7 + 0x10);
    puVar12 = (undefined8 *)((long)__s + 0x10);
    uVar13 = uVar9;
    do {
      uVar16 = puVar12[-2];
      uVar18 = puVar12[1];
      uVar17 = *puVar12;
      uVar13 = uVar13 - 4;
      puVar11[-1] = puVar12[-1];
      puVar11[-2] = uVar16;
      puVar11[1] = uVar18;
      *puVar11 = uVar17;
      puVar11 = puVar11 + 4;
      puVar12[-1] = 0;
      puVar12[-2] = 0;
      puVar12[1] = 0;
      *puVar12 = 0;
      puVar12 = puVar12 + 4;
    } while (uVar13 != 0);
    if (uVar9 != uVar15) goto LAB_00d66e64;
  }
  __s = (void *)*param_1;
LAB_00d66e90:
  iVar4 = *(int *)((long)param_1 + 0xc);
  *param_1 = pvVar7;
  *(uint *)((long)param_1 + 0xc) = uVar8;
  uVar8 = (uint)((ulong)((long)param_4 - (long)__s) >> 3);
  if (((void *)((long)__s + (long)(int)uVar3 * 8) <= param_4 || param_4 < __s) || __s == (void *)0x0
     ) {
    uVar8 = 0xffffffff;
  }
  if ((int)uVar8 < 0) {
                    /* try { // try from 00d66ee0 to 00d66ef7 has its CatchHandler @ 00d66fac */
    FUN_00d66974(param_1,param_2,param_3,param_4,param_5);
  }
  else {
                    /* try { // try from 00d66ec8 to 00d66edb has its CatchHandler @ 00d66fb0 */
    FUN_00d66974(param_1,param_2,param_3,(void *)((long)pvVar7 + (ulong)uVar8 * 8),param_5);
  }
  if (uVar3 != 0) {
    plVar14 = (long *)((long)__s + (long)(int)(uVar3 - 1) * 8);
    do {
      if (*plVar14 != 0) {
                    /* try { // try from 00d66f1c to 00d66f1f has its CatchHandler @ 00d66fc4 */
        FUN_010fbebc();
      }
      uVar3 = (int)uVar15 - 1;
      uVar15 = (ulong)uVar3;
      plVar14 = plVar14 + -1;
    } while (uVar3 != 0);
  }
  if (iVar4 != 0) {
    memset(__s,0,(long)iVar4 << 3);
  }
  if (__s == (void *)0x0) {
    return;
  }
  operator_delete__(__s);
  return;
}

