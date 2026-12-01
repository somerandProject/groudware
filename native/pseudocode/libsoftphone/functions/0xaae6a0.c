// rea decompile_all
// name: FUN_00aae6a0
// address: 0xaae6a0
// body: available
// range: 0xaae6a0-0xaae91f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xaae8d0 to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xaae91c to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00aae6a0(undefined8 *param_1,undefined4 param_2,int param_3,void *param_4,int param_5)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  void *pvVar6;
  uint uVar7;
  long lVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  ulong uVar12;
  void *__s;
  uint uVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  char *local_70;
  undefined4 local_68;
  
  uVar13 = *(uint *)(param_1 + 1);
  uVar14 = (ulong)uVar13;
  iVar3 = param_5 - param_3;
  iVar5 = 0xfffffff - uVar13;
  if (iVar5 < iVar3) {
    local_68 = 0x1c;
    local_70 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar7 = uVar13;
  if ((int)uVar13 < 0) {
    uVar7 = uVar13 + 1;
  }
  iVar2 = (int)uVar7 >> 1;
  if (iVar5 <= (int)uVar7 >> 1) {
    iVar2 = iVar5;
  }
  if (iVar3 <= iVar2) {
    iVar3 = iVar2;
  }
  uVar7 = iVar3 + uVar13;
  if ((int)uVar7 < 5) {
    uVar7 = 4;
  }
  pvVar6 = operator_new__((ulong)uVar7 << 3);
  __s = (void *)*param_1;
  if (uVar13 == 0) goto LAB_00aae7d0;
  if ((uVar13 < 4) ||
     (pvVar1 = (void *)((long)pvVar6 + uVar14 * 8),
     bVar4 = (void *)((long)__s + uVar14 * 8) <= pvVar6,
     (!bVar4 && __s <= pvVar1) && (bVar4 || pvVar1 != __s))) {
    uVar9 = 0;
LAB_00aae7a0:
    lVar8 = uVar14 - uVar9;
    puVar10 = (undefined8 *)((long)__s + uVar9 * 8);
    puVar11 = (undefined8 *)((long)pvVar6 + uVar9 * 8);
    do {
      lVar8 = lVar8 + -1;
      *puVar11 = *puVar10;
      *puVar10 = &DAT_003217e4;
      puVar10 = puVar10 + 1;
      puVar11 = puVar11 + 1;
    } while (lVar8 != 0);
  }
  else {
    uVar9 = uVar14 & 0xfffffffc;
    puVar10 = (undefined8 *)((long)pvVar6 + 0x10);
    puVar11 = (undefined8 *)((long)__s + 0x10);
    uVar12 = uVar9;
    do {
      uVar15 = puVar11[-2];
      uVar17 = puVar11[1];
      uVar16 = *puVar11;
      uVar12 = uVar12 - 4;
      puVar10[-1] = puVar11[-1];
      puVar10[-2] = uVar15;
      puVar10[1] = uVar17;
      *puVar10 = uVar16;
      puVar10 = puVar10 + 4;
      puVar11[-1] = &DAT_003217e4;
      puVar11[-2] = &DAT_003217e4;
      puVar11[1] = &DAT_003217e4;
      *puVar11 = &DAT_003217e4;
      puVar11 = puVar11 + 4;
    } while (uVar12 != 0);
    if (uVar9 != uVar14) goto LAB_00aae7a0;
  }
  __s = (void *)*param_1;
LAB_00aae7d0:
  iVar3 = *(int *)((long)param_1 + 0xc);
  *param_1 = pvVar6;
  *(uint *)((long)param_1 + 0xc) = uVar7;
  uVar7 = (uint)((ulong)((long)param_4 - (long)__s) >> 3);
  if (((void *)((long)__s + (long)(int)uVar13 * 8) <= param_4 || param_4 < __s) ||
      __s == (void *)0x0) {
    uVar7 = 0xffffffff;
  }
  if ((int)uVar7 < 0) {
                    /* try { // try from 00aae820 to 00aae837 has its CatchHandler @ 00aae920 */
    FUN_00aae938(param_1,param_2,param_3,param_4,param_5);
  }
  else {
                    /* try { // try from 00aae808 to 00aae81b has its CatchHandler @ 00aae924 */
    FUN_00aae938(param_1,param_2,param_3,(void *)((long)pvVar6 + (ulong)uVar7 * 8),param_5);
  }
  if (uVar13 != 0) {
    while( true ) {
      uVar13 = uVar13 - 1;
      uVar14 = (long)(int)uVar14 - 1;
      lVar8 = *(long *)((long)__s + uVar14 * 8);
      if (*(int *)(lVar8 + -4) != 0) {
        pvVar6 = (void *)(lVar8 + -8);
        iVar5 = FUN_013a0a00(0xffffffff,pvVar6);
        if (iVar5 == 1) {
          operator_delete__(pvVar6);
        }
      }
      if (uVar13 == 0) break;
      uVar14 = uVar14 & 0xffffffff;
    }
  }
  if (iVar3 != 0) {
    memset(__s,0,(long)(iVar3 << 3));
  }
  if (__s == (void *)0x0) {
    return;
  }
  operator_delete__(__s);
  return;
}

