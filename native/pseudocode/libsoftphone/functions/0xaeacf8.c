// rea decompile_all
// name: FUN_00aeacf8
// address: 0xaeacf8
// body: available
// range: 0xaeacf8-0xaeaf47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xaeaf44 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00aeacf8(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  ulong uVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  char *local_78;
  int local_70;
  uint local_6c;
  char **local_68;
  char *local_60;
  int local_58;
  
  iVar7 = *(int *)(param_1 + 1);
  iVar9 = *(int *)(param_2 + 1);
  iVar10 = 0x750750 - iVar7;
  if (iVar10 < iVar9) {
    local_58 = 0x1c;
    local_60 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_60,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  iVar1 = iVar7;
  if (iVar7 < 0) {
    iVar1 = iVar7 + 1;
  }
  iVar2 = iVar1 >> 1;
  if (iVar10 <= iVar1 >> 1) {
    iVar2 = iVar10;
  }
  if (iVar9 <= iVar2) {
    iVar9 = iVar2;
  }
  uVar6 = iVar9 + iVar7;
  if ((int)uVar6 < 5) {
    uVar6 = 4;
  }
  pcVar4 = operator_new__((ulong)uVar6 * 0x118);
  local_78 = (char *)*param_1;
  local_68 = &local_60;
  local_70 = 0;
  if (iVar7 == 0) {
    iVar7 = 0;
    iVar9 = 0;
  }
  else {
    pcVar8 = pcVar4;
    pcVar3 = pcVar4;
    local_6c = uVar6;
    local_60 = local_78;
    local_58 = iVar7;
    do {
                    /* try { // try from 00aead9c to 00aeadab has its CatchHandler @ 00aeaf50 */
      local_78 = pcVar3;
      iVar9 = local_70;
      FUN_00a7096c(&local_68,pcVar8,local_70);
      local_70 = iVar9 + 1;
      pcVar8 = pcVar8 + 0x118;
      pcVar3 = local_78;
    } while (iVar7 != local_70);
    local_78 = (char *)*param_1;
    iVar7 = *(int *)(param_1 + 1);
    iVar9 = local_70;
  }
  *param_1 = pcVar4;
  local_6c = *(int *)((long)param_1 + 0xc);
  *(int *)(param_1 + 1) = iVar9;
  *(uint *)((long)param_1 + 0xc) = uVar6;
  local_60 = (char *)*param_2;
  local_70 = iVar7;
  if ((((local_78 == (char *)0x0) || (local_60 < local_78)) ||
      (local_78 + (long)iVar7 * 0x118 <= local_60)) ||
     (uVar5 = ((long)local_60 - (long)local_78 >> 3) * 0x8af8af8b, (int)uVar5 < 0)) {
    local_58 = *(int *)(param_2 + 1);
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    if (local_58 != 0) {
      iVar10 = 0;
      iVar1 = local_58 + -1;
      while( true ) {
                    /* try { // try from 00aeaea0 to 00aeaeab has its CatchHandler @ 00aeaf4c */
        FUN_00a70c5c(&local_60,pcVar4 + (long)iVar9 * 0x118,iVar10);
        iVar9 = *(int *)(param_1 + 1) + 1;
        *(int *)(param_1 + 1) = iVar9;
        if (iVar1 == iVar10) break;
        pcVar4 = (char *)*param_1;
        iVar10 = iVar10 + 1;
      }
    }
  }
  else {
    local_60 = pcVar4 + (uVar5 & 0xffffffff) * 0x118;
    local_58 = *(int *)(param_2 + 1);
    if (local_58 != 0) {
      iVar10 = 0;
      iVar1 = local_58 + -1;
      while( true ) {
                    /* try { // try from 00aeae4c to 00aeae57 has its CatchHandler @ 00aeaf48 */
        FUN_00a70c5c(&local_60,pcVar4 + (long)iVar9 * 0x118,iVar10);
        iVar9 = *(int *)(param_1 + 1) + 1;
        *(int *)(param_1 + 1) = iVar9;
        if (iVar1 == iVar10) break;
        pcVar4 = (char *)*param_1;
        iVar10 = iVar10 + 1;
      }
    }
  }
  FUN_00778060(&local_78,iVar7);
  if (local_6c != 0) {
    memset(local_78,0,(long)(int)local_6c * 0x118);
  }
  if (local_78 != (char *)0x0) {
    operator_delete__(local_78);
  }
  return;
}

