// rea decompile_all
// name: FUN_010fde28
// address: 0x10fde28
// body: available
// range: 0x10fde28-0x10fdffb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10fdff8 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010fde28(ulong *param_1,undefined4 param_2,undefined4 param_3,void *param_4)

{
  uint uVar1;
  void *pvVar2;
  uint uVar3;
  ulong uVar4;
  void *pvVar5;
  int iVar6;
  void *pvVar7;
  void *local_80;
  int local_78;
  uint local_74;
  char *local_70;
  undefined4 local_68;
  
  uVar1 = (uint)param_1[1];
  if (0xcccccb < (int)uVar1) {
    local_68 = 0x1c;
    local_70 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar3 = uVar1;
  if ((int)uVar1 < 0) {
    uVar3 = uVar1 + 1;
  }
  iVar6 = (int)uVar3 >> 1;
  if ((int)(0xcccccc - uVar1) <= (int)uVar3 >> 1) {
    iVar6 = 0xcccccc - uVar1;
  }
  if (iVar6 < 2) {
    iVar6 = 1;
  }
  uVar3 = iVar6 + uVar1;
  if ((int)uVar3 < 5) {
    uVar3 = 4;
  }
  pvVar2 = operator_new__((ulong)uVar3 * 0xa0);
  pvVar5 = (void *)*param_1;
  local_78 = 0;
  if (uVar1 == 0) {
    iVar6 = 0;
    uVar4 = 0;
  }
  else {
    uVar4 = 0;
    pvVar7 = pvVar2;
    local_80 = pvVar2;
    local_74 = uVar3;
    do {
                    /* try { // try from 010fdec8 to 010fded3 has its CatchHandler @ 010fe004 */
      FUN_00eceb28(pvVar7,pvVar5);
      uVar4 = uVar4 + 1;
      pvVar7 = (void *)((long)pvVar7 + 0xa0);
      pvVar5 = (void *)((long)pvVar5 + 0xa0);
      local_78 = (int)uVar4;
    } while (uVar1 != uVar4);
    pvVar5 = (void *)*param_1;
    iVar6 = (int)param_1[1];
  }
  local_74 = *(int *)((long)param_1 + 0xc);
  *param_1 = (ulong)pvVar2;
  *(int *)(param_1 + 1) = (int)uVar4;
  *(uint *)((long)param_1 + 0xc) = uVar3;
  local_80 = pvVar5;
  local_78 = iVar6;
  if ((((pvVar5 == (void *)0x0) || (param_4 < pvVar5)) ||
      ((void *)((long)pvVar5 + (long)iVar6 * 0xa0) <= param_4)) ||
     (uVar4 = ((long)param_4 - (long)pvVar5 >> 5) * -0x3333333333333333, (int)uVar4 < 0)) {
                    /* try { // try from 010fdf68 to 010fdf7b has its CatchHandler @ 010fe000 */
    FUN_010fe018(param_1,param_2,param_3,param_4);
  }
  else {
                    /* try { // try from 010fdf54 to 010fdf63 has its CatchHandler @ 010fdffc */
    FUN_010fe018(param_1,param_2,param_3,(void *)((long)pvVar2 + (uVar4 & 0xffffffff) * 0xa0));
  }
  FUN_00d64f60(&local_80,iVar6);
  if (local_74 != 0) {
    memset(local_80,0,(long)(int)local_74 * 0xa0);
  }
  if (local_80 != (void *)0x0) {
    operator_delete__(local_80);
  }
  return;
}

