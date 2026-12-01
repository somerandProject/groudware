// rea decompile_all
// name: FUN_00afed18
// address: 0xafed18
// body: available
// range: 0xafed18-0xafee9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xafee9c to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00afed18(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  ulong uVar8;
  undefined8 uVar9;
  char *local_60;
  long local_58;
  char *local_50;
  int local_48;
  
  iVar3 = *(int *)(param_1 + 1);
  iVar4 = *(int *)(param_2 + 1);
  iVar5 = 0x2aaaaaa - iVar3;
  if (iVar5 < iVar4) {
    local_48 = 0x1c;
    local_50 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_50,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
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
  uVar6 = iVar4 + iVar3;
  if ((int)uVar6 < 5) {
    uVar6 = 4;
  }
  local_60 = operator_new__((ulong)uVar6 * 0x30);
  local_50 = (char *)*param_1;
  local_58 = (ulong)uVar6 << 0x20;
                    /* try { // try from 00afeda0 to 00afedaf has its CatchHandler @ 00afeea8 */
  local_48 = iVar3;
  FUN_006a7e84(&local_60,iVar3,&local_50);
  pcVar7 = (char *)*param_1;
  *param_1 = local_60;
  uVar9 = param_1[1];
  param_1[1] = local_58;
  local_50 = (char *)*param_2;
  local_58 = uVar9;
  if ((((pcVar7 == (char *)0x0) || (local_50 < pcVar7)) ||
      (pcVar7 + (long)(int)uVar9 * 0x30 <= local_50)) ||
     (uVar8 = ((long)local_50 - (long)pcVar7 >> 4) * -0x5555555555555555, (int)uVar8 < 0)) {
    local_48 = *(int *)(param_2 + 1);
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
                    /* try { // try from 00afee48 to 00afee53 has its CatchHandler @ 00afeea4 */
    local_60 = pcVar7;
    FUN_00afec38(param_1,local_48,&local_50);
  }
  else {
    local_48 = *(int *)(param_2 + 1);
    local_50 = local_60 + (uVar8 & 0xffffffff) * 0x30;
                    /* try { // try from 00afee24 to 00afee2f has its CatchHandler @ 00afeea0 */
    local_60 = pcVar7;
    FUN_00afec38(param_1,local_48,&local_50);
  }
  FUN_006a77a4(&local_60);
  return;
}

