// rea decompile_all
// name: FUN_0092727c
// address: 0x92727c
// body: available
// range: 0x92727c-0x9274fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x9274f8 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0092727c(ulong *param_1,ulong *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  void *pvVar5;
  ulong uVar6;
  uint uVar7;
  void *pvVar8;
  long lVar9;
  int iVar10;
  undefined4 *puVar11;
  ulong uVar12;
  void *local_70;
  int local_68;
  uint local_64;
  char *local_60;
  undefined4 local_58;
  
  uVar2 = (uint)param_1[1];
  uVar12 = (ulong)uVar2;
  iVar10 = (int)param_2[1];
  iVar3 = 0x1c71c71 - uVar2;
  if (iVar3 < iVar10) {
    local_58 = 0x1c;
    local_60 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_60,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar7 = uVar2;
  if ((int)uVar2 < 0) {
    uVar7 = uVar2 + 1;
  }
  iVar1 = (int)uVar7 >> 1;
  if (iVar3 <= (int)uVar7 >> 1) {
    iVar1 = iVar3;
  }
  if (iVar10 <= iVar1) {
    iVar10 = iVar1;
  }
  uVar7 = iVar10 + uVar2;
  if ((int)uVar7 < 5) {
    uVar7 = 4;
  }
  pvVar4 = operator_new__((ulong)uVar7 * 0x48);
  pvVar5 = (void *)*param_1;
  local_68 = 0;
  if (uVar2 == 0) {
    local_68 = 0;
    iVar10 = 0;
  }
  else {
    lVar9 = (long)pvVar5 + 0x18;
    local_70 = pvVar4;
    local_64 = uVar7;
    do {
      puVar11 = (undefined4 *)((long)local_70 + (long)local_68 * 0x48);
      *puVar11 = *(undefined4 *)(lVar9 + -0x18);
      *(undefined1 *)(puVar11 + 5) = 0;
      *(undefined4 **)(puVar11 + 2) = puVar11 + 5;
      puVar11[4] = 0;
      FUN_0121c688(puVar11 + 2,lVar9 + -0x10);
                    /* try { // try from 00927340 to 00927347 has its CatchHandler @ 0092751c */
      FUN_0122c4d0(puVar11 + 6,lVar9);
      uVar12 = uVar12 - 1;
      lVar9 = lVar9 + 0x48;
      iVar10 = local_68 + 1;
      local_68 = iVar10;
    } while (uVar12 != 0);
    pvVar5 = (void *)*param_1;
    local_68 = (int)param_1[1];
    pvVar4 = local_70;
    uVar7 = local_64;
  }
  *param_1 = (ulong)pvVar4;
  local_64 = *(undefined4 *)((long)param_1 + 0xc);
  *(int *)(param_1 + 1) = iVar10;
  *(uint *)((long)param_1 + 0xc) = uVar7;
  pvVar8 = (void *)*param_2;
  local_70 = pvVar5;
  if ((((pvVar5 == (void *)0x0) || (pvVar8 < pvVar5)) ||
      ((void *)((long)pvVar5 + (long)local_68 * 0x48) <= pvVar8)) ||
     (uVar12 = ((long)pvVar8 - (long)pvVar5 >> 3) * 0x38e38e39, (int)uVar12 < 0)) {
    uVar6 = param_2[1];
    uVar12 = (ulong)(uint)uVar6;
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    if ((uint)uVar6 != 0) {
      lVar9 = (long)pvVar8 + 0x18;
      while( true ) {
        uVar12 = uVar12 - 1;
        puVar11 = (undefined4 *)((long)pvVar4 + (long)iVar10 * 0x48);
        *puVar11 = *(undefined4 *)(lVar9 + -0x18);
                    /* try { // try from 00927468 to 00927477 has its CatchHandler @ 00927514 */
        FUN_0121c350(puVar11 + 2,lVar9 + -0x10,0,0x7fffffff);
                    /* try { // try from 00927484 to 0092748b has its CatchHandler @ 00927508 */
        FUN_0122c3d4((long)pvVar4 + (long)iVar10 * 0x48 + 0x18,lVar9);
        iVar10 = (int)param_1[1] + 1;
        *(int *)(param_1 + 1) = iVar10;
        if (uVar12 == 0) break;
        pvVar4 = (void *)*param_1;
        lVar9 = lVar9 + 0x48;
      }
    }
  }
  else {
    uVar6 = (ulong)(uint)param_2[1];
    if ((uint)param_2[1] != 0) {
      lVar9 = (long)pvVar4 + (uVar12 & 0xffffffff) * 0x48 + 0x18;
      while( true ) {
        uVar6 = uVar6 - 1;
        puVar11 = (undefined4 *)((long)pvVar4 + (long)iVar10 * 0x48);
        *puVar11 = *(undefined4 *)(lVar9 + -0x18);
                    /* try { // try from 009273f8 to 00927407 has its CatchHandler @ 00927500 */
        FUN_0121c350(puVar11 + 2,lVar9 + -0x10,0,0x7fffffff);
                    /* try { // try from 00927414 to 0092741b has its CatchHandler @ 009274fc */
        FUN_0122c3d4((long)pvVar4 + (long)iVar10 * 0x48 + 0x18,lVar9);
        iVar10 = (int)param_1[1] + 1;
        *(int *)(param_1 + 1) = iVar10;
        if (uVar6 == 0) break;
        pvVar4 = (void *)*param_1;
        lVar9 = lVar9 + 0x48;
      }
    }
  }
  FUN_006a1b48(&local_70);
  return;
}

