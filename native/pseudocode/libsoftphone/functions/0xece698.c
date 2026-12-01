// rea decompile_all
// name: FUN_00ece698
// address: 0xece698
// body: available
// range: 0xece698-0xece877 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xece874 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ece698(ulong *param_1,undefined4 param_2,int param_3,void *param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  ulong uVar6;
  void *pvVar7;
  int iVar8;
  void *pvVar9;
  void *local_80;
  int local_78;
  uint local_74;
  char *local_70;
  undefined4 local_68;
  
  uVar2 = (uint)param_1[1];
  iVar8 = param_5 - param_3;
  iVar3 = 0xcccccc - uVar2;
  if (iVar3 < iVar8) {
    local_68 = 0x1c;
    local_70 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar5 = uVar2;
  if ((int)uVar2 < 0) {
    uVar5 = uVar2 + 1;
  }
  iVar1 = (int)uVar5 >> 1;
  if (iVar3 <= (int)uVar5 >> 1) {
    iVar1 = iVar3;
  }
  if (iVar8 <= iVar1) {
    iVar8 = iVar1;
  }
  uVar5 = iVar8 + uVar2;
  if ((int)uVar5 < 5) {
    uVar5 = 4;
  }
  pvVar4 = operator_new__((ulong)uVar5 * 0xa0);
  pvVar7 = (void *)*param_1;
  local_78 = 0;
  if (uVar2 == 0) {
    iVar8 = 0;
    uVar6 = 0;
  }
  else {
    uVar6 = 0;
    pvVar9 = pvVar4;
    local_80 = pvVar4;
    local_74 = uVar5;
    do {
                    /* try { // try from 00ece73c to 00ece747 has its CatchHandler @ 00ece880 */
      FUN_00eceb28(pvVar9,pvVar7);
      uVar6 = uVar6 + 1;
      pvVar9 = (void *)((long)pvVar9 + 0xa0);
      pvVar7 = (void *)((long)pvVar7 + 0xa0);
      local_78 = (int)uVar6;
    } while (uVar2 != uVar6);
    pvVar7 = (void *)*param_1;
    iVar8 = (int)param_1[1];
  }
  local_74 = *(int *)((long)param_1 + 0xc);
  *param_1 = (ulong)pvVar4;
  *(int *)(param_1 + 1) = (int)uVar6;
  *(uint *)((long)param_1 + 0xc) = uVar5;
  local_80 = pvVar7;
  local_78 = iVar8;
  if ((((pvVar7 == (void *)0x0) || (param_4 < pvVar7)) ||
      ((void *)((long)pvVar7 + (long)iVar8 * 0xa0) <= param_4)) ||
     (uVar6 = ((long)param_4 - (long)pvVar7 >> 5) * -0x3333333333333333, (int)uVar6 < 0)) {
                    /* try { // try from 00ece7e0 to 00ece7f7 has its CatchHandler @ 00ece87c */
    FUN_00ece894(param_1,param_2,param_3,param_4,param_5);
  }
  else {
                    /* try { // try from 00ece7c8 to 00ece7db has its CatchHandler @ 00ece878 */
    FUN_00ece894(param_1,param_2,param_3,(void *)((long)pvVar4 + (uVar6 & 0xffffffff) * 0xa0),
                 param_5);
  }
  FUN_00d64f60(&local_80,iVar8);
  if (local_74 != 0) {
    memset(local_80,0,(long)(int)local_74 * 0xa0);
  }
  if (local_80 != (void *)0x0) {
    operator_delete__(local_80);
  }
  return;
}

