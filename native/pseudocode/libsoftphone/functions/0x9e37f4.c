// rea decompile_all
// name: FUN_009e37f4
// address: 0x9e37f4
// body: available
// range: 0x9e37f4-0x9e397b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x9e3978 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009e37f4(undefined8 *param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  int iVar7;
  undefined2 *__s;
  undefined2 local_84 [2];
  void *local_80;
  int local_78;
  char *local_70;
  int local_68;
  
  iVar3 = *(int *)(param_1 + 1);
  iVar7 = param_5 - param_3;
  local_84[0] = (undefined2)param_4;
  iVar4 = 0x3fffffff - iVar3;
  if (iVar4 < iVar7) {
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
  if (iVar4 <= iVar1 >> 1) {
    iVar2 = iVar4;
  }
  if (iVar7 <= iVar2) {
    iVar7 = iVar2;
  }
  iVar7 = iVar7 + iVar3;
  if (iVar7 < 5) {
    iVar7 = 4;
  }
  pvVar5 = operator_new__((ulong)(uint)(iVar7 << 1));
  local_70 = (char *)*param_1;
  local_80 = pvVar5;
  local_78 = iVar3;
  local_68 = iVar3;
  FUN_009e3b88(&local_80,&local_70);
  iVar4 = *(int *)(param_1 + 1);
  iVar1 = *(int *)((long)param_1 + 0xc);
  __s = (undefined2 *)*param_1;
  *param_1 = pvVar5;
  *(int *)(param_1 + 1) = iVar3;
  *(int *)((long)param_1 + 0xc) = iVar7;
  uVar6 = (uint)((ulong)((long)local_84 - (long)__s) >> 1);
  if ((__s + iVar4 <= local_84 || local_84 < __s) || __s == (undefined2 *)0x0) {
    uVar6 = 0xffffffff;
  }
  if ((int)uVar6 < 0) {
                    /* try { // try from 009e38f4 to 009e390b has its CatchHandler @ 009e397c */
    FUN_009e3994(param_1,param_2,param_3,param_4,param_5);
  }
  else {
                    /* try { // try from 009e38dc to 009e38ef has its CatchHandler @ 009e3980 */
    FUN_009e3994(param_1,param_2,param_3,*(undefined2 *)((long)pvVar5 + (ulong)uVar6 * 2),param_5);
  }
  if (iVar1 != 0) {
    memset(__s,0,(long)iVar1 << 1);
  }
  if (__s != (undefined2 *)0x0) {
    operator_delete__(__s);
  }
  return;
}

