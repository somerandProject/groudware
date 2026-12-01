// rea decompile_all
// name: FUN_00d623dc
// address: 0xd623dc
// body: available
// range: 0xd623dc-0xd6258f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd6258c to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d623dc(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  char *pcVar8;
  ulong uVar9;
  undefined8 uVar10;
  char *local_50;
  undefined8 local_48;
  char *local_40;
  int local_38;
  
  iVar3 = *(int *)(param_1 + 1);
  iVar4 = *(int *)(param_2 + 1);
  iVar5 = 0x1ffffff - iVar3;
  if (iVar5 < iVar4) {
    local_38 = 0x1c;
    local_40 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_40,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  iVar1 = iVar3;
  if (iVar3 < 0) {
    iVar1 = iVar3 + 1;
  }
  iVar2 = iVar1 >> 1;
  if (iVar5 <= iVar1 >> 1) {
    iVar2 = iVar5;
  }
  if (iVar4 <= iVar2) {
    iVar4 = iVar2;
  }
  uVar7 = iVar4 + iVar3;
  if ((int)uVar7 < 5) {
    uVar7 = 4;
  }
  local_50 = operator_new__((ulong)uVar7 << 6);
  local_40 = (char *)*param_1;
  local_48 = (ulong)uVar7 << 0x20;
                    /* try { // try from 00d62458 to 00d62467 has its CatchHandler @ 00d62598 */
  local_38 = iVar3;
  FUN_00d60ce8(&local_50,iVar3,&local_40);
  uVar10 = param_1[1];
  pcVar8 = (char *)*param_1;
  *param_1 = local_50;
  param_1[1] = local_48;
  local_40 = (char *)*param_2;
  local_38 = *(int *)(param_2 + 1);
  uVar7 = (uint)((ulong)((long)local_40 - (long)pcVar8) >> 6);
  if ((pcVar8 + (long)(int)uVar10 * 0x40 <= local_40 || local_40 < pcVar8) || pcVar8 == (char *)0x0)
  {
    uVar7 = 0xffffffff;
  }
  local_48 = uVar10;
  if ((int)uVar7 < 0) {
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
                    /* try { // try from 00d624e0 to 00d624eb has its CatchHandler @ 00d62590 */
    local_50 = pcVar8;
    FUN_00d61090(param_1,local_38,&local_40);
  }
  else {
    local_40 = local_50 + (ulong)uVar7 * 0x40;
                    /* try { // try from 00d624c0 to 00d624cb has its CatchHandler @ 00d62594 */
    local_50 = pcVar8;
    FUN_00d61090(param_1,local_38,&local_40);
  }
  if ((int)local_48 != 0) {
    uVar9 = (long)(int)local_48 - 1;
    uVar7 = (uint)uVar9;
    local_48 = CONCAT44(local_48._4_4_,uVar7);
    FUN_01206730(local_50 + uVar9 * 0x40);
    while (uVar7 != 0) {
      lVar6 = (long)(int)local_48;
      local_48._4_4_ = (int)((ulong)local_48 >> 0x20);
      local_48 = CONCAT44(local_48._4_4_,(int)(lVar6 + -1));
      FUN_01206730(local_50 + (lVar6 + -1) * 0x40);
      uVar7 = (int)uVar9 - 1;
      uVar9 = (ulong)uVar7;
    }
  }
  if (local_48._4_4_ != 0) {
    memset(local_50,0,(long)local_48._4_4_ << 6);
  }
  if (local_50 != (char *)0x0) {
    operator_delete__(local_50);
  }
  return;
}

