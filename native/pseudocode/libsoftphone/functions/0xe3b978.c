// rea decompile_all
// name: FUN_00e3b978
// address: 0xe3b978
// body: available
// range: 0xe3b978-0xe3bbaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xe3bb64 to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xe3bbac to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e3b978(undefined8 *param_1,undefined4 param_2,undefined4 param_3,void *param_4)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 uVar10;
  void *__s;
  ulong uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  char *local_60;
  undefined4 local_58;
  
  uVar2 = *(uint *)(param_1 + 1);
  uVar11 = (ulong)uVar2;
  if (0xffffffe < (int)uVar2) {
    local_58 = 0x1c;
    local_60 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_60,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar4 = uVar2;
  if ((int)uVar2 < 0) {
    uVar4 = uVar2 + 1;
  }
  iVar1 = (int)uVar4 >> 1;
  if ((int)(0xfffffff - uVar2) <= (int)uVar4 >> 1) {
    iVar1 = 0xfffffff - uVar2;
  }
  if (iVar1 < 2) {
    iVar1 = 1;
  }
  uVar4 = iVar1 + uVar2;
  if ((int)uVar4 < 5) {
    uVar4 = 4;
  }
  pvVar3 = operator_new__((ulong)uVar4 << 3);
  __s = (void *)*param_1;
  if (uVar2 == 0) goto LAB_00e3ba8c;
  if ((uVar2 < 4) ||
     (__s < (void *)((long)pvVar3 + uVar11 * 8) && pvVar3 < (void *)((long)__s + uVar11 * 8))) {
    uVar5 = 0;
LAB_00e3ba60:
    lVar6 = uVar11 - uVar5;
    puVar7 = (undefined8 *)((long)__s + uVar5 * 8);
    puVar8 = (undefined8 *)((long)pvVar3 + uVar5 * 8);
    do {
      uVar10 = *puVar7;
      lVar6 = lVar6 + -1;
      *puVar7 = 0;
      *puVar8 = uVar10;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    } while (lVar6 != 0);
  }
  else {
    uVar5 = uVar11 & 0xfffffffc;
    puVar7 = (undefined8 *)((long)pvVar3 + 0x10);
    puVar8 = (undefined8 *)((long)__s + 0x10);
    uVar9 = uVar5;
    do {
      uVar12 = puVar8[-1];
      uVar10 = puVar8[-2];
      uVar14 = puVar8[1];
      uVar13 = *puVar8;
      puVar8[-1] = 0;
      puVar8[-2] = 0;
      puVar8[1] = 0;
      *puVar8 = 0;
      puVar8 = puVar8 + 4;
      uVar9 = uVar9 - 4;
      puVar7[-1] = uVar12;
      puVar7[-2] = uVar10;
      puVar7[1] = uVar14;
      *puVar7 = uVar13;
      puVar7 = puVar7 + 4;
    } while (uVar9 != 0);
    if (uVar5 != uVar11) goto LAB_00e3ba60;
  }
  __s = (void *)*param_1;
LAB_00e3ba8c:
  iVar1 = *(int *)((long)param_1 + 0xc);
  *param_1 = pvVar3;
  *(uint *)((long)param_1 + 0xc) = uVar4;
  uVar4 = (uint)((ulong)((long)param_4 - (long)__s) >> 3);
  if (((void *)((long)__s + (long)(int)uVar2 * 8) <= param_4 || param_4 < __s) || __s == (void *)0x0
     ) {
    uVar4 = 0xffffffff;
  }
  if ((int)uVar4 < 0) {
                    /* try { // try from 00e3bad8 to 00e3baeb has its CatchHandler @ 00e3bbb0 */
    FUN_00e3bbc8(param_1,param_2,param_3,param_4);
  }
  else {
                    /* try { // try from 00e3bac4 to 00e3bad3 has its CatchHandler @ 00e3bbb4 */
    FUN_00e3bbc8(param_1,param_2,param_3,(void *)((long)pvVar3 + (ulong)uVar4 * 8));
  }
  if (uVar2 != 0) {
    uVar2 = uVar2 - 1;
    uVar11 = (ulong)uVar2;
    uVar5 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | uVar11 << 3;
    FUN_00e37a4c(*(undefined8 *)((long)__s + uVar5));
    *(undefined8 *)((long)__s + uVar5) = 0xffffffffffffffff;
    if (uVar2 != 0) {
      puVar7 = (undefined8 *)((long)__s + (long)(int)uVar2 * 8);
      do {
        puVar7 = puVar7 + -1;
        FUN_00e37a4c(*puVar7);
        uVar2 = (int)uVar11 - 1;
        uVar11 = (ulong)uVar2;
        *puVar7 = 0xffffffffffffffff;
      } while (uVar2 != 0);
    }
  }
  if (iVar1 != 0) {
    memset(__s,0,(long)iVar1 << 3);
  }
  if (__s == (void *)0x0) {
    return;
  }
  operator_delete__(__s);
  return;
}

