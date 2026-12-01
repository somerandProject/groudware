// rea decompile_all
// name: FUN_010fef98
// address: 0x10fef98
// body: available
// range: 0x10fef98-0x10ff1c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10ff178 to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10ff1c4 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010fef98(undefined8 *param_1,undefined4 param_2,undefined4 param_3,void *param_4)

{
  void *pvVar1;
  int iVar2;
  bool bVar3;
  void *pvVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  void *__s;
  uint uVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  char *local_70;
  undefined4 local_68;
  
  uVar11 = *(uint *)(param_1 + 1);
  uVar12 = (ulong)uVar11;
  if (0xffffffe < (int)uVar11) {
    local_68 = 0x1c;
    local_70 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar5 = uVar11;
  if ((int)uVar11 < 0) {
    uVar5 = uVar11 + 1;
  }
  iVar2 = (int)uVar5 >> 1;
  if ((int)(0xfffffff - uVar11) <= (int)uVar5 >> 1) {
    iVar2 = 0xfffffff - uVar11;
  }
  if (iVar2 < 2) {
    iVar2 = 1;
  }
  uVar5 = iVar2 + uVar11;
  if ((int)uVar5 < 5) {
    uVar5 = 4;
  }
  pvVar4 = operator_new__((ulong)uVar5 << 3);
  __s = (void *)*param_1;
  if (uVar11 == 0) goto LAB_010ff0b0;
  if ((uVar11 < 4) ||
     (pvVar1 = (void *)((long)pvVar4 + uVar12 * 8),
     bVar3 = (void *)((long)__s + uVar12 * 8) <= pvVar4,
     (!bVar3 && __s <= pvVar1) && (bVar3 || pvVar1 != __s))) {
    uVar6 = 0;
LAB_010ff084:
    lVar7 = uVar12 - uVar6;
    puVar8 = (undefined8 *)((long)__s + uVar6 * 8);
    puVar9 = (undefined8 *)((long)pvVar4 + uVar6 * 8);
    do {
      lVar7 = lVar7 + -1;
      *puVar9 = *puVar8;
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    } while (lVar7 != 0);
  }
  else {
    uVar6 = uVar12 & 0xfffffffc;
    puVar8 = (undefined8 *)((long)pvVar4 + 0x10);
    puVar9 = (undefined8 *)((long)__s + 0x10);
    uVar10 = uVar6;
    do {
      uVar13 = puVar9[-2];
      uVar15 = puVar9[1];
      uVar14 = *puVar9;
      uVar10 = uVar10 - 4;
      puVar8[-1] = puVar9[-1];
      puVar8[-2] = uVar13;
      puVar8[1] = uVar15;
      *puVar8 = uVar14;
      puVar8 = puVar8 + 4;
      puVar9[-1] = 0;
      puVar9[-2] = 0;
      puVar9[1] = 0;
      *puVar9 = 0;
      puVar9 = puVar9 + 4;
    } while (uVar10 != 0);
    if (uVar6 != uVar12) goto LAB_010ff084;
  }
  __s = (void *)*param_1;
LAB_010ff0b0:
  iVar2 = *(int *)((long)param_1 + 0xc);
  *param_1 = pvVar4;
  *(uint *)((long)param_1 + 0xc) = uVar5;
  uVar5 = (uint)((ulong)((long)param_4 - (long)__s) >> 3);
  if (((void *)((long)__s + (long)(int)uVar11 * 8) <= param_4 || param_4 < __s) ||
      __s == (void *)0x0) {
    uVar5 = 0xffffffff;
  }
  if ((int)uVar5 < 0) {
                    /* try { // try from 010ff0fc to 010ff10f has its CatchHandler @ 010ff1c8 */
    FUN_010ff1e0(param_1,param_2,param_3,param_4);
  }
  else {
                    /* try { // try from 010ff0e8 to 010ff0f7 has its CatchHandler @ 010ff1cc */
    FUN_010ff1e0(param_1,param_2,param_3,(void *)((long)pvVar4 + (ulong)uVar5 * 8));
  }
  if (uVar11 != 0) {
    uVar12 = (long)(int)uVar11 - 1;
    pvVar4 = (void *)((long)__s + uVar12 * 8);
    FUN_00d47f18(pvVar4);
    uVar11 = (uint)uVar12;
    while (uVar11 != 0) {
      pvVar4 = (void *)((long)pvVar4 + -8);
      FUN_00d47f18(pvVar4);
      uVar11 = (int)uVar12 - 1;
      uVar12 = (ulong)uVar11;
    }
  }
  if (iVar2 != 0) {
    memset(__s,0,(long)iVar2 << 3);
  }
  if (__s == (void *)0x0) {
    return;
  }
  operator_delete__(__s);
  return;
}

