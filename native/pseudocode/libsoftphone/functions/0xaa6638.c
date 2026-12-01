// rea decompile_all
// name: FUN_00aa6638
// address: 0xaa6638
// body: available
// range: 0xaa6638-0xaa68ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xaa68b4 to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xaa68fc to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00aa6638(long *param_1,undefined4 param_2,undefined4 param_3,void *param_4)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  ulong uVar4;
  long lVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  void *__s;
  uint uVar10;
  ulong uVar11;
  char *local_60;
  undefined4 local_58;
  
  uVar10 = *(uint *)(param_1 + 1);
  uVar11 = (ulong)uVar10;
  if (0x3333332 < (int)uVar10) {
    local_58 = 0x1c;
    local_60 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_60,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar6 = uVar10;
  if ((int)uVar10 < 0) {
    uVar6 = uVar10 + 1;
  }
  iVar1 = (int)uVar6 >> 1;
  if ((int)(0x3333333 - uVar10) <= (int)uVar6 >> 1) {
    iVar1 = 0x3333333 - uVar10;
  }
  if (iVar1 < 2) {
    iVar1 = 1;
  }
  uVar6 = iVar1 + uVar10;
  if ((int)uVar6 < 5) {
    uVar6 = 4;
  }
  pvVar3 = operator_new__((ulong)uVar6 * 0x28);
  __s = (void *)*param_1;
  if (uVar10 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = 0;
    puVar8 = (undefined8 *)((long)pvVar3 + 0x10);
    puVar7 = (undefined8 *)((long)__s + 0x10);
    do {
      uVar4 = uVar4 + 1;
      puVar8[-2] = puVar7[-2];
      puVar7[-2] = &DAT_003217e4;
      puVar8[-1] = puVar7[-1];
      puVar7[-1] = &DAT_003217e4;
      *puVar8 = *puVar7;
      uVar9 = puVar7[1];
      *puVar7 = &DAT_003217e4;
      *(undefined4 *)(puVar8 + 2) = *(undefined4 *)(puVar7 + 2);
      puVar8[1] = uVar9;
      puVar8 = puVar8 + 5;
      puVar7 = puVar7 + 5;
    } while (uVar11 != uVar4);
    __s = (void *)*param_1;
  }
  iVar1 = *(int *)((long)param_1 + 0xc);
  *param_1 = (long)pvVar3;
  *(int *)(param_1 + 1) = (int)uVar4;
  *(uint *)((long)param_1 + 0xc) = uVar6;
  if ((((__s == (void *)0x0) || (param_4 < __s)) ||
      ((void *)((long)__s + (long)(int)uVar10 * 0x28) <= param_4)) ||
     (uVar4 = ((long)param_4 - (long)__s >> 3) * -0x3333333333333333, (int)uVar4 < 0)) {
                    /* try { // try from 00aa67a0 to 00aa67b3 has its CatchHandler @ 00aa6904 */
    FUN_00aa612c(param_1,param_2,param_3,param_4);
  }
  else {
                    /* try { // try from 00aa678c to 00aa679b has its CatchHandler @ 00aa6900 */
    FUN_00aa612c(param_1,param_2,param_3,(void *)((long)pvVar3 + (uVar4 & 0xffffffff) * 0x28));
  }
  if (uVar10 != 0) {
    while( true ) {
      uVar10 = uVar10 - 1;
      uVar11 = (long)(int)uVar11 - 1;
      lVar5 = *(long *)((long)__s + uVar11 * 0x28 + 0x10);
      if (*(int *)(lVar5 + -4) != 0) {
        pvVar3 = (void *)(lVar5 + -8);
        iVar2 = FUN_013a0a00(0xffffffff,pvVar3);
        if (iVar2 == 1) {
          operator_delete__(pvVar3);
        }
      }
      lVar5 = *(long *)((long)__s + uVar11 * 0x28 + 8);
      if (*(int *)(lVar5 + -4) != 0) {
        pvVar3 = (void *)(lVar5 + -8);
        iVar2 = FUN_013a0a00(0xffffffff,pvVar3);
        if (iVar2 == 1) {
          operator_delete__(pvVar3);
        }
      }
      lVar5 = *(long *)((long)__s + uVar11 * 0x28);
      if (*(int *)(lVar5 + -4) != 0) {
        pvVar3 = (void *)(lVar5 + -8);
        iVar2 = FUN_013a0a00(0xffffffff,pvVar3);
        if (iVar2 == 1) {
          operator_delete__(pvVar3);
        }
      }
      if (uVar10 == 0) break;
      uVar11 = uVar11 & 0xffffffff;
    }
  }
  if (iVar1 != 0) {
    memset(__s,0,(long)(iVar1 * 0x28));
  }
  if (__s == (void *)0x0) {
    return;
  }
  operator_delete__(__s);
  return;
}

