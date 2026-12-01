// rea decompile_all
// name: FUN_00955320
// address: 0x955320
// body: available
// range: 0x955320-0x9554fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x9554f8 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00955320(ulong *param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  int iVar1;
  void *pvVar2;
  ulong uVar3;
  uint uVar4;
  int iVar5;
  void *pvVar6;
  int iVar7;
  char *local_88;
  int local_80;
  int local_7c;
  char *local_78;
  int local_70;
  char **local_68;
  
  iVar5 = (int)param_1[1];
  if (0x9d89d7 < iVar5) {
    local_70 = 0x1c;
    local_78 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_78,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  iVar7 = iVar5;
  if (iVar5 < 0) {
    iVar7 = iVar5 + 1;
  }
  iVar1 = iVar7 >> 1;
  if (0x9d89d8 - iVar5 <= iVar7 >> 1) {
    iVar1 = 0x9d89d8 - iVar5;
  }
  if (iVar1 < 2) {
    iVar1 = 1;
  }
  uVar4 = iVar1 + iVar5;
  if ((int)uVar4 < 5) {
    uVar4 = 4;
  }
  pvVar2 = operator_new__((ulong)uVar4 * 0xd0);
  local_88 = (char *)*param_1;
  local_68 = &local_78;
  local_78 = local_88;
  local_70 = iVar5;
  if (iVar5 == 0) {
    iVar5 = 0;
    iVar7 = 0;
  }
  else {
    iVar7 = 0;
    pvVar6 = pvVar2;
    do {
      FUN_008565e0(&local_68,pvVar6,iVar7);
      iVar7 = iVar7 + 1;
      pvVar6 = (void *)((long)pvVar6 + 0xd0);
    } while (iVar5 != iVar7);
    local_88 = (char *)*param_1;
    iVar5 = (int)param_1[1];
  }
  local_7c = *(int *)((long)param_1 + 0xc);
  *param_1 = (ulong)pvVar2;
  *(int *)(param_1 + 1) = iVar7;
  *(uint *)((long)param_1 + 0xc) = uVar4;
  local_80 = iVar5;
  if ((((local_88 == (char *)0x0) || (param_4 < local_88)) ||
      (local_88 + (long)iVar5 * 0xd0 <= param_4)) ||
     (uVar3 = ((long)param_4 - (long)local_88 >> 4) * 0x4ec4ec4ec4ec4ec5, (int)uVar3 < 0)) {
                    /* try { // try from 00955468 to 0095547b has its CatchHandler @ 00955500 */
    FUN_00955514(param_1,param_2,param_3,param_4);
  }
  else {
                    /* try { // try from 00955454 to 00955463 has its CatchHandler @ 009554fc */
    FUN_00955514(param_1,param_2,param_3,(void *)((long)pvVar2 + (uVar3 & 0xffffffff) * 0xd0));
  }
  FUN_0085674c(&local_88,iVar5);
  if (local_7c != 0) {
    memset(local_88,0,(long)local_7c * 0xd0);
  }
  if (local_88 != (char *)0x0) {
    operator_delete__(local_88);
  }
  return;
}

