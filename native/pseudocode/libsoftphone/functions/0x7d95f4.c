// rea decompile_all
// name: FUN_007d95f4
// address: 0x7d95f4
// body: available
// range: 0x7d95f4-0x7d97c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x7d97c4 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007d95f4(ulong *param_1,undefined4 param_2,int param_3,void *param_4,int param_5)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  uint uVar8;
  void *pvVar9;
  ulong uVar10;
  void *local_70;
  undefined8 local_68;
  char *local_60;
  int local_58;
  
  iVar4 = (int)param_1[1];
  iVar5 = param_5 - param_3;
  iVar6 = 0x1ffffff - iVar4;
  if (iVar6 < iVar5) {
    local_58 = 0x1c;
    local_60 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_60,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  iVar2 = iVar4;
  if (iVar4 < 0) {
    iVar2 = iVar4 + 1;
  }
  iVar3 = iVar2 >> 1;
  if (iVar6 <= iVar2 >> 1) {
    iVar3 = iVar6;
  }
  if (iVar5 <= iVar3) {
    iVar5 = iVar3;
  }
  uVar8 = iVar5 + iVar4;
  if ((int)uVar8 < 5) {
    uVar8 = 4;
  }
  local_70 = operator_new__((ulong)uVar8 << 6);
  local_60 = (char *)*param_1;
  local_68 = (ulong)uVar8 << 0x20;
                    /* try { // try from 007d9684 to 007d9693 has its CatchHandler @ 007d97d0 */
  local_58 = iVar4;
  FUN_007d9ae0(&local_70,iVar4,&local_60);
  uVar10 = param_1[1];
  pvVar9 = (void *)*param_1;
  param_1[1] = local_68;
  *param_1 = (ulong)local_70;
  uVar8 = (uint)((ulong)((long)param_4 - (long)pvVar9) >> 6);
  if (((void *)((long)pvVar9 + (long)(int)uVar10 * 0x40) <= param_4 || param_4 < pvVar9) ||
      pvVar9 == (void *)0x0) {
    uVar8 = 0xffffffff;
  }
  local_68 = uVar10;
  if ((int)uVar8 < 0) {
    local_70 = pvVar9;
                    /* try { // try from 007d96f4 to 007d970b has its CatchHandler @ 007d97c8 */
    FUN_007d97e4(param_1,param_2,param_3,param_4,param_5);
  }
  else {
    pvVar1 = (void *)((long)local_70 + (ulong)uVar8 * 0x40);
    local_70 = pvVar9;
                    /* try { // try from 007d96dc to 007d96ef has its CatchHandler @ 007d97cc */
    FUN_007d97e4(param_1,param_2,param_3,pvVar1,param_5);
  }
  if ((int)local_68 != 0) {
    uVar10 = (long)(int)local_68 - 1;
    uVar8 = (uint)uVar10;
    local_68 = CONCAT44(local_68._4_4_,uVar8);
    (*(code *)**(undefined8 **)((long)local_70 + uVar10 * 0x40))();
    while (uVar8 != 0) {
      lVar7 = (long)(int)local_68;
      local_68._4_4_ = (int)(local_68 >> 0x20);
      local_68 = CONCAT44(local_68._4_4_,(int)(lVar7 + -1));
      (*(code *)**(undefined8 **)((long)local_70 + (lVar7 + -1) * 0x40))();
      uVar8 = (int)uVar10 - 1;
      uVar10 = (ulong)uVar8;
    }
  }
  if (local_68._4_4_ != 0) {
    memset(local_70,0,(long)local_68._4_4_ << 6);
  }
  if (local_70 != (void *)0x0) {
    operator_delete__(local_70);
  }
  return;
}

