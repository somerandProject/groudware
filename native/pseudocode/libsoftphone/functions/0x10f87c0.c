// rea decompile_all
// name: FUN_010f87c0
// address: 0x10f87c0
// body: available
// range: 0x10f87c0-0x10f8967 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10f891c to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10f8964 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010f87c0(long *param_1,undefined4 param_2,undefined4 param_3,void *param_4)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  void *__s;
  ulong uVar8;
  char *local_60;
  undefined4 local_58;
  
  uVar6 = *(uint *)(param_1 + 1);
  uVar8 = (ulong)uVar6;
  if (0x7fffffe < (int)uVar6) {
    local_58 = 0x1c;
    local_60 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_60,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar5 = uVar6;
  if ((int)uVar6 < 0) {
    uVar5 = uVar6 + 1;
  }
  iVar3 = (int)uVar5 >> 1;
  if ((int)(0x7ffffff - uVar6) <= (int)uVar5 >> 1) {
    iVar3 = 0x7ffffff - uVar6;
  }
  if (iVar3 < 2) {
    iVar3 = 1;
  }
  uVar5 = iVar3 + uVar6;
  if ((int)uVar5 < 5) {
    uVar5 = 4;
  }
  pvVar2 = operator_new__((ulong)uVar5 << 4);
  __s = (void *)*param_1;
  if (uVar6 == 0) {
    iVar3 = 0;
  }
  else {
    puVar4 = (undefined4 *)((long)__s + 8);
    puVar7 = (undefined4 *)((long)pvVar2 + 8);
    do {
      uVar8 = uVar8 - 1;
      *(undefined8 *)(puVar7 + -2) = *(undefined8 *)(puVar4 + -2);
      *puVar7 = *puVar4;
      *(undefined8 *)(puVar4 + -2) = 0;
      *puVar4 = 0;
      puVar4 = puVar4 + 4;
      puVar7 = puVar7 + 4;
    } while (uVar8 != 0);
    __s = (void *)*param_1;
    iVar3 = (int)param_1[1];
  }
  iVar1 = *(int *)((long)param_1 + 0xc);
  *param_1 = (long)pvVar2;
  *(uint *)(param_1 + 1) = uVar6;
  *(uint *)((long)param_1 + 0xc) = uVar5;
  uVar6 = (uint)((ulong)((long)param_4 - (long)__s) >> 4);
  if (((void *)((long)__s + (long)iVar3 * 0x10) <= param_4 || param_4 < __s) || __s == (void *)0x0)
  {
    uVar6 = 0xffffffff;
  }
  if ((int)uVar6 < 0) {
                    /* try { // try from 010f88d4 to 010f88e7 has its CatchHandler @ 010f8968 */
    FUN_010f8980(param_1,param_2,param_3,param_4);
  }
  else {
                    /* try { // try from 010f88c0 to 010f88cf has its CatchHandler @ 010f896c */
    FUN_010f8980(param_1,param_2,param_3,(void *)((long)pvVar2 + (ulong)uVar6 * 0x10));
  }
  if (iVar1 != 0) {
    memset(__s,0,(long)iVar1 << 4);
  }
  if (__s == (void *)0x0) {
    return;
  }
  operator_delete__(__s);
  return;
}

