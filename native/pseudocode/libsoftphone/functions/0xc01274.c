// rea decompile_all
// name: FUN_00c01274
// address: 0xc01274
// body: available
// range: 0xc01274-0xc013eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xc013e8 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c01274(ulong *param_1,undefined4 param_2,undefined4 param_3,void *param_4)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  void *pvVar6;
  ulong uVar7;
  void *local_60;
  undefined8 local_58;
  char *local_50;
  int local_48;
  
  iVar4 = (int)param_1[1];
  if (0x1fffffe < iVar4) {
    local_48 = 0x1c;
    local_50 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_50,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  iVar2 = iVar4;
  if (iVar4 < 0) {
    iVar2 = iVar4 + 1;
  }
  iVar3 = iVar2 >> 1;
  if (0x1ffffff - iVar4 <= iVar2 >> 1) {
    iVar3 = 0x1ffffff - iVar4;
  }
  if (iVar3 < 2) {
    iVar3 = 1;
  }
  uVar5 = iVar3 + iVar4;
  if ((int)uVar5 < 5) {
    uVar5 = 4;
  }
  local_60 = operator_new__((ulong)uVar5 << 6);
  local_50 = (char *)*param_1;
  local_58 = (ulong)uVar5 << 0x20;
                    /* try { // try from 00c012f8 to 00c01307 has its CatchHandler @ 00c013f4 */
  local_48 = iVar4;
  FUN_00c01408(&local_60,iVar4,&local_50);
  uVar7 = param_1[1];
  pvVar6 = (void *)*param_1;
  param_1[1] = local_58;
  *param_1 = (ulong)local_60;
  uVar5 = (uint)((ulong)((long)param_4 - (long)pvVar6) >> 6);
  if (((void *)((long)pvVar6 + (long)(int)uVar7 * 0x40) <= param_4 || param_4 < pvVar6) ||
      pvVar6 == (void *)0x0) {
    uVar5 = 0xffffffff;
  }
  local_58 = uVar7;
  if ((int)uVar5 < 0) {
    local_60 = pvVar6;
                    /* try { // try from 00c01364 to 00c01377 has its CatchHandler @ 00c013ec */
    FUN_00c00f24(param_1,param_2,param_3,param_4);
  }
  else {
    pvVar1 = (void *)((long)local_60 + (ulong)uVar5 * 0x40);
    local_60 = pvVar6;
                    /* try { // try from 00c01350 to 00c0135f has its CatchHandler @ 00c013f0 */
    FUN_00c00f24(param_1,param_2,param_3,pvVar1);
  }
  FUN_00bff3b0(&local_60,local_58 & 0xffffffff);
  if (local_58._4_4_ != 0) {
    memset(local_60,0,(long)local_58._4_4_ << 6);
  }
  if (local_60 != (void *)0x0) {
    operator_delete__(local_60);
  }
  return;
}

