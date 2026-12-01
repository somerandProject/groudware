// rea decompile_all
// name: FUN_01217694
// address: 0x1217694
// body: available
// range: 0x1217694-0x121785f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x121785c to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01217694(ulong *param_1,ulong *param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  void *pvVar7;
  uint uVar8;
  int iVar9;
  void *pvVar10;
  void *pvVar11;
  ulong uVar12;
  ulong uVar13;
  void *local_50;
  ulong local_48;
  char *local_40;
  int local_38;
  
  iVar4 = (int)param_1[1];
  iVar9 = (int)param_2[1];
  iVar6 = 0x1ffffff - iVar4;
  if (iVar6 < iVar9) {
    local_38 = 0x1c;
    local_40 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_40,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  iVar2 = iVar4;
  if (iVar4 < 0) {
    iVar2 = iVar4 + 1;
  }
  iVar3 = iVar2 >> 1;
  if (iVar6 <= iVar2 >> 1) {
    iVar3 = iVar6;
  }
  if (iVar9 <= iVar3) {
    iVar9 = iVar3;
  }
  uVar8 = iVar9 + iVar4;
  if ((int)uVar8 < 5) {
    uVar8 = 4;
  }
  local_50 = operator_new__((ulong)uVar8 << 6);
  local_40 = (char *)*param_1;
  local_48 = (ulong)uVar8 << 0x20;
                    /* try { // try from 01217710 to 0121771f has its CatchHandler @ 01217860 */
  local_38 = iVar4;
  FUN_00d65950(&local_50,iVar4,&local_40);
  uVar13 = param_1[1];
  pvVar10 = (void *)*param_1;
  *param_1 = (ulong)local_50;
  param_1[1] = local_48;
  pvVar11 = (void *)*param_2;
  uVar5 = (uint)param_2[1];
  uVar12 = (ulong)uVar5;
  uVar8 = (uint)((ulong)((long)pvVar11 - (long)pvVar10) >> 6);
  if (((void *)((long)pvVar10 + (long)(int)uVar13 * 0x40) <= pvVar11 || pvVar11 < pvVar10) ||
      pvVar10 == (void *)0x0) {
    uVar8 = 0xffffffff;
  }
  iVar9 = (int)local_48;
  local_48 = uVar13;
  if ((int)uVar8 < 0) {
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    if (uVar5 != 0) {
      local_50 = pvVar10;
      do {
        lVar1 = *param_1 + (long)iVar9 * 0x40;
                    /* try { // try from 012177e0 to 012177f3 has its CatchHandler @ 01217870 */
        FUN_0121c350(lVar1,pvVar11,0,0x7fffffff);
                    /* try { // try from 012177fc to 012177ff has its CatchHandler @ 01217864 */
        FUN_012175cc(lVar1 + 0x10,(long)pvVar11 + 0x10);
        uVar12 = uVar12 - 1;
        pvVar11 = (void *)((long)pvVar11 + 0x40);
        iVar9 = (int)param_1[1] + 1;
        *(int *)(param_1 + 1) = iVar9;
        pvVar10 = local_50;
      } while (uVar12 != 0);
    }
  }
  else if (uVar5 != 0) {
    pvVar11 = (void *)((long)local_50 + (ulong)uVar8 * 0x40);
    pvVar7 = local_50;
    local_50 = pvVar10;
    while( true ) {
      uVar12 = uVar12 - 1;
      pvVar7 = (void *)((long)pvVar7 + (long)iVar9 * 0x40);
                    /* try { // try from 01217784 to 01217797 has its CatchHandler @ 01217884 */
      FUN_0121c350(pvVar7,pvVar11,0,0x7fffffff);
                    /* try { // try from 012177a0 to 012177a3 has its CatchHandler @ 01217874 */
      FUN_012175cc((long)pvVar7 + 0x10,(long)pvVar11 + 0x10);
      iVar9 = (int)param_1[1] + 1;
      *(int *)(param_1 + 1) = iVar9;
      pvVar10 = local_50;
      if (uVar12 == 0) break;
      pvVar7 = (void *)*param_1;
      pvVar11 = (void *)((long)pvVar11 + 0x40);
    }
  }
  local_50 = pvVar10;
  FUN_00d53c80(&local_50);
  return;
}

