// rea decompile_all
// name: FUN_011b23d8
// address: 0x11b23d8
// body: available
// range: 0x11b23d8-0x11b2613 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x11b2610 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011b23d8(ulong *param_1,ulong *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  void *pvVar9;
  void *pvVar10;
  ulong uVar11;
  void *local_60;
  int local_58;
  uint local_54;
  char *local_50;
  undefined4 local_48;
  
  uVar8 = (uint)param_1[1];
  uVar11 = (ulong)uVar8;
  iVar6 = (int)param_2[1];
  iVar4 = 0x3ffffff - uVar8;
  if (iVar4 < iVar6) {
    local_48 = 0x1c;
    local_50 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_50,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar7 = uVar8;
  if ((int)uVar8 < 0) {
    uVar7 = uVar8 + 1;
  }
  iVar2 = (int)uVar7 >> 1;
  if (iVar4 <= (int)uVar7 >> 1) {
    iVar2 = iVar4;
  }
  if (iVar6 <= iVar2) {
    iVar6 = iVar2;
  }
  uVar7 = iVar6 + uVar8;
  if ((int)uVar7 < 5) {
    uVar7 = 4;
  }
  pvVar5 = operator_new__((ulong)uVar7 << 5);
  pvVar9 = (void *)*param_1;
  local_58 = 0;
  local_60 = pvVar5;
  local_54 = uVar7;
  if (uVar8 == 0) {
    local_58 = 0;
    iVar6 = 0;
  }
  else {
    do {
      puVar1 = (undefined8 *)((long)local_60 + (long)local_58 * 0x20);
      *(undefined4 *)(puVar1 + 1) = 0;
      *(undefined1 *)((long)puVar1 + 0xc) = 0;
      *puVar1 = (undefined1 *)((long)puVar1 + 0xc);
      FUN_0121c688(puVar1,pvVar9);
      puVar1[2] = 0;
      puVar1[3] = 0;
      uVar11 = uVar11 - 1;
      puVar1[2] = *(undefined8 *)((long)pvVar9 + 0x10);
      *(undefined8 *)((long)pvVar9 + 0x10) = 0;
      *(undefined4 *)(puVar1 + 3) = *(undefined4 *)((long)pvVar9 + 0x18);
      *(undefined4 *)((long)pvVar9 + 0x18) = 0;
      uVar3 = *(undefined4 *)((long)puVar1 + 0x1c);
      *(undefined4 *)((long)puVar1 + 0x1c) = *(undefined4 *)((long)pvVar9 + 0x1c);
      *(undefined4 *)((long)pvVar9 + 0x1c) = uVar3;
      pvVar9 = (void *)((long)pvVar9 + 0x20);
      iVar6 = local_58 + 1;
      local_58 = iVar6;
    } while (uVar11 != 0);
    pvVar9 = (void *)*param_1;
    local_58 = (int)param_1[1];
    pvVar5 = local_60;
    uVar7 = local_54;
  }
  *param_1 = (ulong)pvVar5;
  local_54 = *(undefined4 *)((long)param_1 + 0xc);
  *(int *)(param_1 + 1) = iVar6;
  *(uint *)((long)param_1 + 0xc) = uVar7;
  pvVar10 = (void *)*param_2;
  uVar8 = (uint)((ulong)((long)pvVar10 - (long)pvVar9) >> 5);
  if (((void *)((long)pvVar9 + (long)local_58 * 0x20) <= pvVar10 || pvVar10 < pvVar9) ||
      pvVar9 == (void *)0x0) {
    uVar8 = 0xffffffff;
  }
  uVar7 = (uint)param_2[1];
  uVar11 = (ulong)uVar7;
  local_60 = pvVar9;
  if ((int)uVar8 < 0) {
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    if (uVar7 != 0) {
      while( true ) {
        uVar11 = uVar11 - 1;
        pvVar5 = (void *)((long)pvVar5 + (long)iVar6 * 0x20);
                    /* try { // try from 011b2588 to 011b259b has its CatchHandler @ 011b2620 */
        FUN_0121c350(pvVar5,pvVar10,0,0x7fffffff);
                    /* try { // try from 011b25a4 to 011b25a7 has its CatchHandler @ 011b2614 */
        FUN_008f20c8((long)pvVar5 + 0x10,(long)pvVar10 + 0x10);
        iVar6 = (int)param_1[1] + 1;
        *(int *)(param_1 + 1) = iVar6;
        if (uVar11 == 0) break;
        pvVar5 = (void *)*param_1;
        pvVar10 = (void *)((long)pvVar10 + 0x20);
      }
    }
  }
  else if (uVar7 != 0) {
    pvVar9 = (void *)((long)pvVar5 + (ulong)uVar8 * 0x20);
    while( true ) {
      uVar11 = uVar11 - 1;
      pvVar5 = (void *)((long)pvVar5 + (long)iVar6 * 0x20);
                    /* try { // try from 011b2530 to 011b2543 has its CatchHandler @ 011b2634 */
      FUN_0121c350(pvVar5,pvVar9,0,0x7fffffff);
                    /* try { // try from 011b254c to 011b254f has its CatchHandler @ 011b2624 */
      FUN_008f20c8((long)pvVar5 + 0x10,(long)pvVar9 + 0x10);
      iVar6 = (int)param_1[1] + 1;
      *(int *)(param_1 + 1) = iVar6;
      if (uVar11 == 0) break;
      pvVar5 = (void *)*param_1;
      pvVar9 = (void *)((long)pvVar9 + 0x20);
    }
  }
  FUN_00a07480(&local_60);
  return;
}

