// rea decompile_all
// name: FUN_01215e84
// address: 0x1215e84
// body: available
// range: 0x1215e84-0x12160a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x12160a0 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01215e84(ulong *param_1,ulong *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  ulong uVar5;
  uint uVar6;
  ulong uVar7;
  int iVar8;
  void *pvVar9;
  void *pvVar10;
  ulong uVar11;
  void *local_80;
  int local_78;
  uint local_74;
  char *local_70;
  undefined4 local_68;
  
  uVar1 = (uint)param_1[1];
  iVar8 = (int)param_2[1];
  iVar3 = 0xcccccc - uVar1;
  if (iVar3 < iVar8) {
    local_68 = 0x1c;
    local_70 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar6 = uVar1;
  if ((int)uVar1 < 0) {
    uVar6 = uVar1 + 1;
  }
  iVar2 = (int)uVar6 >> 1;
  if (iVar3 <= (int)uVar6 >> 1) {
    iVar2 = iVar3;
  }
  if (iVar8 <= iVar2) {
    iVar8 = iVar2;
  }
  uVar6 = iVar8 + uVar1;
  if ((int)uVar6 < 5) {
    uVar6 = 4;
  }
  pvVar4 = operator_new__((ulong)uVar6 * 0xa0);
  pvVar9 = (void *)*param_1;
  local_78 = 0;
  if (uVar1 == 0) {
    iVar8 = 0;
    uVar11 = 0;
  }
  else {
    uVar11 = 0;
    pvVar10 = pvVar4;
    local_80 = pvVar4;
    local_74 = uVar6;
    do {
                    /* try { // try from 01215f1c to 01215f27 has its CatchHandler @ 012160ac */
      FUN_00eceb28(pvVar10,pvVar9);
      uVar11 = uVar11 + 1;
      pvVar10 = (void *)((long)pvVar10 + 0xa0);
      pvVar9 = (void *)((long)pvVar9 + 0xa0);
      local_78 = (int)uVar11;
    } while (uVar1 != uVar11);
    pvVar9 = (void *)*param_1;
    iVar8 = (int)param_1[1];
  }
  *param_1 = (ulong)pvVar4;
  local_74 = *(int *)((long)param_1 + 0xc);
  *(int *)(param_1 + 1) = (int)uVar11;
  *(uint *)((long)param_1 + 0xc) = uVar6;
  pvVar10 = (void *)*param_2;
  local_80 = pvVar9;
  local_78 = iVar8;
  if ((((pvVar9 == (void *)0x0) || (pvVar10 < pvVar9)) ||
      ((void *)((long)pvVar9 + (long)iVar8 * 0xa0) <= pvVar10)) ||
     (uVar7 = ((long)pvVar10 - (long)pvVar9 >> 5) * -0x3333333333333333, (int)uVar7 < 0)) {
    uVar5 = param_2[1];
    uVar7 = (ulong)(uint)uVar5;
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    if ((uint)uVar5 != 0) {
      while( true ) {
        uVar7 = uVar7 - 1;
                    /* try { // try from 01215ffc to 01216003 has its CatchHandler @ 012160a8 */
        FUN_00ece4ec((void *)((long)pvVar4 + (long)(int)uVar11 * 0xa0),pvVar10);
        uVar1 = (int)param_1[1] + 1;
        uVar11 = (ulong)uVar1;
        *(uint *)(param_1 + 1) = uVar1;
        if (uVar7 == 0) break;
        pvVar4 = (void *)*param_1;
        pvVar10 = (void *)((long)pvVar10 + 0xa0);
      }
    }
  }
  else {
    uVar5 = (ulong)(uint)param_2[1];
    if ((uint)param_2[1] != 0) {
      pvVar9 = (void *)((long)pvVar4 + (uVar7 & 0xffffffff) * 0xa0);
      while( true ) {
        uVar5 = uVar5 - 1;
                    /* try { // try from 01215fb8 to 01215fbf has its CatchHandler @ 012160a4 */
        FUN_00ece4ec((void *)((long)pvVar4 + (long)(int)uVar11 * 0xa0),pvVar9);
        uVar1 = (int)param_1[1] + 1;
        uVar11 = (ulong)uVar1;
        *(uint *)(param_1 + 1) = uVar1;
        if (uVar5 == 0) break;
        pvVar4 = (void *)*param_1;
        pvVar9 = (void *)((long)pvVar9 + 0xa0);
      }
    }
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

