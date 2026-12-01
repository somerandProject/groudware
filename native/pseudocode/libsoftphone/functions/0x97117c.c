// rea decompile_all
// name: FUN_0097117c
// address: 0x97117c
// body: available
// range: 0x97117c-0x97137b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x971378 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0097117c(ulong *param_1,undefined4 param_2,undefined4 param_3,void *param_4)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  void *pvVar5;
  long lVar6;
  char *pcVar7;
  int iVar8;
  ulong uVar9;
  void *local_70;
  undefined8 local_68;
  char *local_60;
  int local_58;
  
  iVar8 = (int)param_1[1];
  if (0x1c71c70 < iVar8) {
    local_58 = 0x1c;
    local_60 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_60,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  iVar1 = iVar8;
  if (iVar8 < 0) {
    iVar1 = iVar8 + 1;
  }
  iVar2 = iVar1 >> 1;
  if (0x1c71c71 - iVar8 <= iVar1 >> 1) {
    iVar2 = 0x1c71c71 - iVar8;
  }
  if (iVar2 < 2) {
    iVar2 = 1;
  }
  uVar4 = iVar2 + iVar8;
  if ((int)uVar4 < 5) {
    uVar4 = 4;
  }
  local_70 = operator_new__((ulong)uVar4 * 0x48);
  local_60 = (char *)*param_1;
  local_68 = (ulong)uVar4 << 0x20;
                    /* try { // try from 00971210 to 0097121f has its CatchHandler @ 00971384 */
  local_58 = iVar8;
  FUN_00971758(&local_70,iVar8,&local_60);
  pvVar5 = (void *)*param_1;
  uVar9 = param_1[1];
  *param_1 = (ulong)local_70;
  param_1[1] = local_68;
  local_68 = uVar9;
  if ((((pvVar5 == (void *)0x0) || (param_4 < pvVar5)) ||
      ((void *)((long)pvVar5 + (long)(int)uVar9 * 0x48) <= param_4)) ||
     (uVar9 = ((long)param_4 - (long)pvVar5 >> 3) * 0x38e38e39, (int)uVar9 < 0)) {
    local_70 = pvVar5;
                    /* try { // try from 0097129c to 009712af has its CatchHandler @ 00971380 */
    FUN_00971398(param_1,param_2,param_3,param_4);
  }
  else {
    pvVar3 = (void *)((long)local_70 + (uVar9 & 0xffffffff) * 0x48);
    local_70 = pvVar5;
                    /* try { // try from 00971288 to 00971297 has its CatchHandler @ 0097137c */
    FUN_00971398(param_1,param_2,param_3,pvVar3);
  }
  if ((int)local_68 != 0) {
    iVar8 = (int)local_68;
    while( true ) {
      iVar8 = iVar8 + -1;
      lVar6 = (long)(int)local_68 + -1;
      local_68 = CONCAT44(local_68._4_4_,(int)lVar6);
      pcVar7 = (char *)((long)local_70 + lVar6 * 0x48 + 0x43);
      if (*pcVar7 == '\0') {
        *pcVar7 = '\x01';
      }
      pvVar5 = (void *)((long)local_70 + lVar6 * 0x48);
      FUN_006b7208((long)pvVar5 + 0x18);
      FUN_006772d4(pvVar5);
      if (iVar8 == 0) break;
    }
  }
  if (local_68._4_4_ != 0) {
    memset(local_70,0,(long)local_68._4_4_ * 0x48);
  }
  if (local_70 != (void *)0x0) {
    operator_delete__(local_70);
  }
  return;
}

