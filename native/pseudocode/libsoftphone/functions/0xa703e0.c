// rea decompile_all
// name: FUN_00a703e0
// address: 0xa703e0
// body: available
// range: 0xa703e0-0xa705d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa705d4 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a703e0(ulong *param_1,undefined4 param_2,int param_3,char *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  ulong uVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  char *local_88;
  int local_80;
  uint local_7c;
  char *local_78;
  int local_70;
  char **local_68;
  
  iVar3 = (int)param_1[1];
  iVar8 = param_5 - param_3;
  iVar4 = 0x750750 - iVar3;
  if (iVar4 < iVar8) {
    local_70 = 0x1c;
    local_78 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_78,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  iVar1 = iVar3;
  if (iVar3 < 0) {
    iVar1 = iVar3 + 1;
  }
  iVar2 = iVar1 >> 1;
  if (iVar4 <= iVar1 >> 1) {
    iVar2 = iVar4;
  }
  if (iVar8 <= iVar2) {
    iVar8 = iVar2;
  }
  uVar7 = iVar8 + iVar3;
  if ((int)uVar7 < 5) {
    uVar7 = 4;
  }
  pcVar5 = operator_new__((ulong)uVar7 * 0x118);
  local_88 = (char *)*param_1;
  local_68 = &local_78;
  local_80 = 0;
  local_78 = local_88;
  local_70 = iVar3;
  if (iVar3 == 0) {
    iVar8 = 0;
    local_80 = 0;
  }
  else {
    pcVar9 = pcVar5;
    local_88 = pcVar5;
    local_7c = uVar7;
    do {
                    /* try { // try from 00a70494 to 00a704a3 has its CatchHandler @ 00a705e0 */
      iVar8 = local_80;
      FUN_00a7096c(&local_68,pcVar9,local_80);
      local_80 = iVar8 + 1;
      pcVar9 = pcVar9 + 0x118;
    } while (iVar3 != local_80);
    local_88 = (char *)*param_1;
    iVar8 = (int)param_1[1];
  }
  local_7c = *(int *)((long)param_1 + 0xc);
  *param_1 = (ulong)pcVar5;
  *(int *)(param_1 + 1) = local_80;
  *(uint *)((long)param_1 + 0xc) = uVar7;
  local_80 = iVar8;
  if ((((local_88 == (char *)0x0) || (param_4 < local_88)) ||
      (local_88 + (long)iVar8 * 0x118 <= param_4)) ||
     (uVar6 = ((long)param_4 - (long)local_88 >> 3) * -0x5075075075075075, (int)uVar6 < 0)) {
                    /* try { // try from 00a70540 to 00a70557 has its CatchHandler @ 00a705dc */
    FUN_00a705f4(param_1,param_2,param_3,param_4,param_5);
  }
  else {
                    /* try { // try from 00a70528 to 00a7053b has its CatchHandler @ 00a705d8 */
    FUN_00a705f4(param_1,param_2,param_3,pcVar5 + (uVar6 & 0xffffffff) * 0x118,param_5);
  }
  FUN_00778060(&local_88,iVar8);
  if (local_7c != 0) {
    memset(local_88,0,(long)(int)local_7c * 0x118);
  }
  if (local_88 != (char *)0x0) {
    operator_delete__(local_88);
  }
  return;
}

