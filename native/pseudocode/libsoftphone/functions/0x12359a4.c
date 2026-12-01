// rea decompile_all
// name: FUN_012359a4
// address: 0x12359a4
// body: available
// range: 0x12359a4-0x1235bdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1235b90 to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1235bdc to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012359a4(long *param_1,undefined4 param_2,int param_3,void *param_4,int param_5)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  uint uVar5;
  uint uVar6;
  void *pvVar7;
  ulong uVar8;
  void *__s;
  long lVar9;
  int iVar10;
  int local_78;
  char *local_70;
  undefined4 local_68;
  
  uVar6 = *(uint *)(param_1 + 1);
  iVar10 = param_5 - param_3;
  iVar3 = 0x7ffffff - uVar6;
  if (iVar3 < iVar10) {
    local_68 = 0x1c;
    local_70 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar5 = uVar6;
  if ((int)uVar6 < 0) {
    uVar5 = uVar6 + 1;
  }
  iVar2 = (int)uVar5 >> 1;
  if (iVar3 <= (int)uVar5 >> 1) {
    iVar2 = iVar3;
  }
  if (iVar10 <= iVar2) {
    iVar10 = iVar2;
  }
  uVar5 = iVar10 + uVar6;
  if ((int)uVar5 < 5) {
    uVar5 = 4;
  }
  puVar4 = operator_new__((ulong)uVar5 << 4);
  __s = (void *)*param_1;
  if (uVar6 == 0) {
    iVar10 = 0;
    local_78 = 0;
  }
  else {
    *(undefined4 *)(puVar4 + 1) = 0;
    *(undefined1 *)((long)puVar4 + 0xc) = 0;
    *puVar4 = (undefined1 *)((long)puVar4 + 0xc);
    FUN_0121c688(puVar4,__s);
    local_78 = 1;
    if (uVar6 != 1) {
      lVar9 = (ulong)uVar6 - 1;
      do {
        __s = (void *)((long)__s + 0x10);
        puVar1 = puVar4 + (long)local_78 * 2;
        *(undefined4 *)(puVar1 + 1) = 0;
        *(undefined1 *)((long)puVar1 + 0xc) = 0;
        *puVar1 = (undefined1 *)((long)puVar1 + 0xc);
        FUN_0121c688(puVar1,__s);
        lVar9 = lVar9 + -1;
        local_78 = local_78 + 1;
      } while (lVar9 != 0);
    }
    __s = (void *)*param_1;
    iVar10 = (int)param_1[1];
  }
  iVar3 = *(int *)((long)param_1 + 0xc);
  *param_1 = (long)puVar4;
  *(int *)(param_1 + 1) = local_78;
  *(uint *)((long)param_1 + 0xc) = uVar5;
  uVar6 = (uint)((ulong)((long)param_4 - (long)__s) >> 4);
  if (((void *)((long)__s + (long)iVar10 * 0x10) <= param_4 || param_4 < __s) || __s == (void *)0x0)
  {
    uVar6 = 0xffffffff;
  }
  if ((int)uVar6 < 0) {
                    /* try { // try from 01235b0c to 01235b23 has its CatchHandler @ 01235be0 */
    FUN_01235bf8(param_1,param_2,param_3,param_4,param_5);
  }
  else {
                    /* try { // try from 01235af4 to 01235b07 has its CatchHandler @ 01235be4 */
    FUN_01235bf8(param_1,param_2,param_3,puVar4 + (ulong)uVar6 * 2,param_5);
  }
  if (iVar10 != 0) {
    uVar8 = (long)iVar10 - 1;
    pvVar7 = (void *)((long)__s + uVar8 * 0x10);
    FUN_0121c4d4(pvVar7);
    uVar6 = (uint)uVar8;
    while (uVar6 != 0) {
      pvVar7 = (void *)((long)pvVar7 + -0x10);
      FUN_0121c4d4(pvVar7);
      uVar6 = (int)uVar8 - 1;
      uVar8 = (ulong)uVar6;
    }
  }
  if (iVar3 != 0) {
    memset(__s,0,(long)iVar3 << 4);
  }
  if (__s == (void *)0x0) {
    return;
  }
  operator_delete__(__s);
  return;
}

