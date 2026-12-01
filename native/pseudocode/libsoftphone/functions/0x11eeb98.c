// rea decompile_all
// name: FUN_011eeb98
// address: 0x11eeb98
// body: available
// range: 0x11eeb98-0x11eedb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x11eedb0 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011eeb98(undefined8 *param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  int iVar1;
  void *pvVar2;
  ulong uVar3;
  uint uVar4;
  char *__s;
  void *pvVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  char *local_78;
  int local_70;
  char **local_68;
  
  iVar8 = *(int *)(param_1 + 1);
  if (0x1c71c70 < iVar8) {
    local_70 = 0x1c;
    local_78 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_78,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  iVar7 = iVar8;
  if (iVar8 < 0) {
    iVar7 = iVar8 + 1;
  }
  iVar1 = iVar7 >> 1;
  if (0x1c71c71 - iVar8 <= iVar7 >> 1) {
    iVar1 = 0x1c71c71 - iVar8;
  }
  if (iVar1 < 2) {
    iVar1 = 1;
  }
  uVar4 = iVar1 + iVar8;
  if ((int)uVar4 < 5) {
    uVar4 = 4;
  }
  pvVar2 = operator_new__((ulong)uVar4 * 0x48);
  __s = (char *)*param_1;
  local_68 = &local_78;
  local_78 = __s;
  local_70 = iVar8;
  if (iVar8 == 0) {
    iVar8 = 0;
    iVar7 = 0;
  }
  else {
    iVar7 = 0;
    pvVar5 = pvVar2;
    do {
                    /* try { // try from 011eec48 to 011eec57 has its CatchHandler @ 011eedbc */
      FUN_011eef50(&local_68,pvVar5,iVar7);
      iVar7 = iVar7 + 1;
      pvVar5 = (void *)((long)pvVar5 + 0x48);
    } while (iVar8 != iVar7);
    __s = (char *)*param_1;
    iVar8 = *(int *)(param_1 + 1);
  }
  iVar1 = *(int *)((long)param_1 + 0xc);
  *param_1 = pvVar2;
  *(int *)(param_1 + 1) = iVar7;
  *(uint *)((long)param_1 + 0xc) = uVar4;
  if ((((__s == (char *)0x0) || (param_4 < __s)) || (__s + (long)iVar8 * 0x48 <= param_4)) ||
     (uVar3 = ((long)param_4 - (long)__s >> 3) * -0x71c71c71c71c71c7, (int)uVar3 < 0)) {
                    /* try { // try from 011eecf4 to 011eed07 has its CatchHandler @ 011eedb8 */
    FUN_011eedd0(param_1,param_2,param_3,param_4);
  }
  else {
                    /* try { // try from 011eece0 to 011eecef has its CatchHandler @ 011eedb4 */
    FUN_011eedd0(param_1,param_2,param_3,(void *)((long)pvVar2 + (uVar3 & 0xffffffff) * 0x48));
  }
  if (iVar8 != 0) {
    uVar3 = (long)iVar8 - 1;
    FUN_011ea774(__s + uVar3 * 0x48);
    if ((int)uVar3 != 0) {
      pcVar6 = __s + (long)(iVar8 + -2) * 0x48;
      do {
        uVar4 = (int)uVar3 - 1;
        uVar3 = (ulong)uVar4;
        FUN_011ea774(pcVar6);
        pcVar6 = pcVar6 + -0x48;
      } while (uVar4 != 0);
    }
  }
  if (iVar1 != 0) {
    memset(__s,0,(long)iVar1 * 0x48);
  }
  if (__s != (char *)0x0) {
    operator_delete__(__s);
  }
  return;
}

