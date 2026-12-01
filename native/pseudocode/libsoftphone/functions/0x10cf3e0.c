// rea decompile_all
// name: FUN_010cf3e0
// address: 0x10cf3e0
// body: available
// range: 0x10cf3e0-0x10cf48b inclusive
// range: 0x10cf49c-0x10cf4af inclusive
// range: 0x10cf50c-0x10cf5a7 inclusive
// range: 0x10cf5b4-0x10cf613 inclusive
// range: 0x10cf620-0x10cf627 inclusive
// range: 0x10cf67c-0x10cf687 inclusive
// range: 0x10cf6d8-0x10cf757 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10cf70c to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10cf754 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010cf3e0(undefined8 *param_1,ulong *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  void *pvVar10;
  void *__dest;
  size_t __n;
  uint uVar11;
  void *pvVar12;
  void *__src;
  char *local_60;
  undefined4 local_58;
  
  iVar6 = *(int *)(param_1 + 1);
  iVar5 = (int)param_2[1];
  iVar8 = 0x3ffffff - iVar6;
  if (iVar8 < iVar5) {
    local_58 = 0x1c;
    local_60 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_60,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  iVar2 = iVar6;
  if (iVar6 < 0) {
    iVar2 = iVar6 + 1;
  }
  iVar3 = iVar2 >> 1;
  if (iVar8 <= iVar2 >> 1) {
    iVar3 = iVar8;
  }
  if (iVar5 <= iVar3) {
    iVar5 = iVar3;
  }
  uVar11 = iVar5 + iVar6;
  if ((int)uVar11 < 5) {
    uVar11 = 4;
  }
  pvVar10 = operator_new__((ulong)uVar11 << 5);
  __src = (void *)*param_1;
  if ((iVar6 != 0) && (__src != pvVar10)) {
    uVar9 = (long)iVar6 & 0x7ffffffffffffff;
    if (uVar9 * 2 < 9) {
                    /* WARNING: Could not recover jumptable at 0x010cf488. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)((long)*(int *)(&DAT_003196b8 + uVar9 * 8) + 0x10cf47c))();
      return;
    }
    memmove(pvVar10,__src,(long)iVar6 << 5);
    __src = (void *)*param_1;
  }
  iVar5 = *(int *)(param_1 + 1);
  iVar8 = *(int *)((long)param_1 + 0xc);
  *param_1 = pvVar10;
  pvVar12 = (void *)*param_2;
  *(int *)(param_1 + 1) = iVar6;
  *(uint *)((long)param_1 + 0xc) = uVar11;
  uVar11 = (uint)((ulong)((long)pvVar12 - (long)__src) >> 5);
  if (((void *)((long)__src + (long)iVar5 * 0x20) <= pvVar12 || pvVar12 < __src) ||
      __src == (void *)0x0) {
    uVar11 = 0xffffffff;
  }
  uVar7 = (uint)param_2[1];
  uVar1 = uVar7 + iVar6;
  if ((int)uVar11 < 0) {
    uVar11 = uVar7;
    if ((int)uVar1 <= (int)uVar7) {
      uVar11 = uVar1;
    }
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    *(uint *)(param_1 + 1) = uVar1;
    if (uVar11 == 0) goto LAB_010cf6d8;
    __dest = (void *)((long)pvVar10 + ((long)(int)uVar1 - (long)(int)uVar11) * 0x20);
    pvVar10 = (void *)((long)pvVar12 + ((long)(int)uVar7 - (long)(int)uVar11) * 0x20);
    if (__dest == pvVar10) goto LAB_010cf6d8;
    if (((long)(int)uVar11 & 0x7ffffffffffffffU) * 2 < 9) {
                    /* WARNING: Could not recover jumptable at 0x010cf610. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)((long)*(int *)(&DAT_003196dc + ((long)(int)uVar11 & 0x7ffffffffffffffU) * 8) +
                0x10cf604))();
      return;
    }
    __n = -(ulong)(uVar11 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar11 << 5;
  }
  else {
    uVar4 = uVar7;
    if ((int)uVar1 <= (int)uVar7) {
      uVar4 = uVar1;
    }
    *(uint *)(param_1 + 1) = uVar1;
    if (uVar4 == 0) goto LAB_010cf6d8;
    __dest = (void *)((long)pvVar10 + ((long)(int)uVar1 - (long)(int)uVar4) * 0x20);
    pvVar10 = (void *)((long)pvVar10 +
                      ((long)(int)uVar7 - (long)(int)uVar4) * 0x20 + (ulong)uVar11 * 0x20);
    if (__dest == pvVar10) goto LAB_010cf6d8;
    if (((long)(int)uVar4 & 0x7ffffffffffffffU) * 2 < 9) {
                    /* WARNING: Could not recover jumptable at 0x010cf5a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)((long)*(int *)(&DAT_00319700 + ((long)(int)uVar4 & 0x7ffffffffffffffU) * 8) +
                0x10cf598))();
      return;
    }
    __n = -(ulong)(uVar4 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar4 << 5;
  }
  memmove(__dest,pvVar10,__n);
LAB_010cf6d8:
  if (iVar8 != 0) {
    memset(__src,0,(long)iVar8 << 5);
  }
  if (__src == (void *)0x0) {
    return;
  }
  operator_delete__(__src);
  return;
}

