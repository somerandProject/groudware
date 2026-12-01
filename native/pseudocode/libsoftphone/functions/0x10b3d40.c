// rea decompile_all
// name: FUN_010b3d40
// address: 0x10b3d40
// body: available
// range: 0x10b3d40-0x10b3df3 inclusive
// range: 0x10b3e04-0x10b3e13 inclusive
// range: 0x10b3e70-0x10b3f5b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10b3f0c to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10b3f58 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010b3d40(undefined8 *param_1,undefined4 param_2,undefined4 param_3,void *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  void *__dest;
  uint uVar5;
  void *__s;
  char *local_70;
  undefined4 local_68;
  
  iVar3 = *(int *)(param_1 + 1);
  if (0x3fffffe < iVar3) {
    local_68 = 0x1c;
    local_70 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  iVar1 = iVar3;
  if (iVar3 < 0) {
    iVar1 = iVar3 + 1;
  }
  iVar2 = iVar1 >> 1;
  if (0x3ffffff - iVar3 <= iVar1 >> 1) {
    iVar2 = 0x3ffffff - iVar3;
  }
  if (iVar2 < 2) {
    iVar2 = 1;
  }
  uVar5 = iVar2 + iVar3;
  if ((int)uVar5 < 5) {
    uVar5 = 4;
  }
  __dest = operator_new__((ulong)uVar5 << 5);
  if ((iVar3 != 0) && ((void *)*param_1 != __dest)) {
    uVar4 = (long)iVar3 & 0x7ffffffffffffff;
    if (uVar4 * 2 < 9) {
                    /* WARNING: Could not recover jumptable at 0x010b3df0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)((long)*(int *)(&DAT_00319450 + uVar4 * 8) + 0x10b3de4))();
      return;
    }
    memmove(__dest,(void *)*param_1,(long)iVar3 << 5);
  }
  iVar1 = *(int *)(param_1 + 1);
  iVar2 = *(int *)((long)param_1 + 0xc);
  __s = (void *)*param_1;
  *param_1 = __dest;
  *(int *)(param_1 + 1) = iVar3;
  *(uint *)((long)param_1 + 0xc) = uVar5;
  uVar5 = (uint)((ulong)((long)param_4 - (long)__s) >> 5);
  if (((void *)((long)__s + (long)iVar1 * 0x20) <= param_4 || param_4 < __s) || __s == (void *)0x0)
  {
    uVar5 = 0xffffffff;
  }
  if ((int)uVar5 < 0) {
                    /* try { // try from 010b3ec0 to 010b3ed3 has its CatchHandler @ 010b3f5c */
    FUN_010b3f74(param_1,param_2,param_3,param_4);
  }
  else {
                    /* try { // try from 010b3eac to 010b3ebb has its CatchHandler @ 010b3f60 */
    FUN_010b3f74(param_1,param_2,param_3,(void *)((long)__dest + (ulong)uVar5 * 0x20));
  }
  if (iVar2 != 0) {
    memset(__s,0,(long)iVar2 << 5);
  }
  if (__s == (void *)0x0) {
    return;
  }
  operator_delete__(__s);
  return;
}

