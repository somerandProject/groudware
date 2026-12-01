// rea decompile_all
// name: FUN_010fd9b8
// address: 0x10fd9b8
// body: available
// range: 0x10fd9b8-0x10fdbff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10fdbb0 to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10fdbfc to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010fd9b8(undefined8 *param_1,undefined4 param_2,undefined4 param_3,void *param_4)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  void *pvVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  ulong uVar12;
  void *__s;
  ulong uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  char *local_70;
  undefined4 local_68;
  
  uVar3 = *(uint *)(param_1 + 1);
  uVar13 = (ulong)uVar3;
  if (0xffffffe < (int)uVar3) {
    local_68 = 0x1c;
    local_70 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar7 = uVar3;
  if ((int)uVar3 < 0) {
    uVar7 = uVar3 + 1;
  }
  iVar2 = (int)uVar7 >> 1;
  if ((int)(0xfffffff - uVar3) <= (int)uVar7 >> 1) {
    iVar2 = 0xfffffff - uVar3;
  }
  if (iVar2 < 2) {
    iVar2 = 1;
  }
  uVar7 = iVar2 + uVar3;
  if ((int)uVar7 < 5) {
    uVar7 = 4;
  }
  pvVar6 = operator_new__((ulong)uVar7 << 3);
  __s = (void *)*param_1;
  if (uVar3 == 0) goto LAB_010fdad0;
  if ((uVar3 < 4) ||
     (pvVar1 = (void *)((long)pvVar6 + uVar13 * 8),
     bVar5 = (void *)((long)__s + uVar13 * 8) <= pvVar6,
     (!bVar5 && __s <= pvVar1) && (bVar5 || pvVar1 != __s))) {
    uVar8 = 0;
LAB_010fdaa4:
    lVar9 = uVar13 - uVar8;
    puVar10 = (undefined8 *)((long)__s + uVar8 * 8);
    puVar11 = (undefined8 *)((long)pvVar6 + uVar8 * 8);
    do {
      lVar9 = lVar9 + -1;
      *puVar11 = *puVar10;
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
      puVar11 = puVar11 + 1;
    } while (lVar9 != 0);
  }
  else {
    uVar8 = uVar13 & 0xfffffffc;
    puVar10 = (undefined8 *)((long)pvVar6 + 0x10);
    puVar11 = (undefined8 *)((long)__s + 0x10);
    uVar12 = uVar8;
    do {
      uVar14 = puVar11[-2];
      uVar16 = puVar11[1];
      uVar15 = *puVar11;
      uVar12 = uVar12 - 4;
      puVar10[-1] = puVar11[-1];
      puVar10[-2] = uVar14;
      puVar10[1] = uVar16;
      *puVar10 = uVar15;
      puVar10 = puVar10 + 4;
      puVar11[-1] = 0;
      puVar11[-2] = 0;
      puVar11[1] = 0;
      *puVar11 = 0;
      puVar11 = puVar11 + 4;
    } while (uVar12 != 0);
    if (uVar8 != uVar13) goto LAB_010fdaa4;
  }
  __s = (void *)*param_1;
LAB_010fdad0:
  iVar2 = *(int *)((long)param_1 + 0xc);
  *param_1 = pvVar6;
  *(uint *)((long)param_1 + 0xc) = uVar7;
  uVar7 = (uint)((ulong)((long)param_4 - (long)__s) >> 3);
  if (((void *)((long)__s + (long)(int)uVar3 * 8) <= param_4 || param_4 < __s) || __s == (void *)0x0
     ) {
    uVar7 = 0xffffffff;
  }
  if ((int)uVar7 < 0) {
                    /* try { // try from 010fdb1c to 010fdb2f has its CatchHandler @ 010fdc00 */
    FUN_010fdc18(param_1,param_2,param_3,param_4);
  }
  else {
                    /* try { // try from 010fdb08 to 010fdb17 has its CatchHandler @ 010fdc04 */
    FUN_010fdc18(param_1,param_2,param_3,(void *)((long)pvVar6 + (ulong)uVar7 * 8));
  }
  if (uVar3 != 0) {
    puVar10 = (undefined8 *)((long)__s + (long)(int)uVar3 * 8);
    do {
      puVar10 = puVar10 + -1;
      pvVar6 = (void *)*puVar10;
      if ((pvVar6 != (void *)0x0) &&
         (iVar4 = *(int *)((long)pvVar6 + 0xd0) + -1, *(int *)((long)pvVar6 + 0xd0) = iVar4,
         iVar4 == 0)) {
        FUN_010f9d48(pvVar6);
        operator_delete(pvVar6);
      }
      uVar3 = (int)uVar13 - 1;
      uVar13 = (ulong)uVar3;
    } while (uVar3 != 0);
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

