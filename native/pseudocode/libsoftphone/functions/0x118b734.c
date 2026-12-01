// rea decompile_all
// name: FUN_0118b734
// address: 0x118b734
// body: available
// range: 0x118b734-0x118b977 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x118b974 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0118b734(ulong *param_1,ulong *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  int iVar5;
  void *pvVar6;
  int iVar7;
  uint uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  uint uVar11;
  long lVar12;
  ulong uVar13;
  ulong local_50;
  int local_48;
  undefined4 local_44;
  char *local_40;
  undefined4 local_38;
  
  uVar11 = (uint)param_1[1];
  uVar13 = (ulong)uVar11;
  iVar7 = (int)param_2[1];
  iVar5 = 0x3ffffff - uVar11;
  if (iVar5 < iVar7) {
    local_38 = 0x1c;
    local_40 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_40,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar8 = uVar11;
  if ((int)uVar11 < 0) {
    uVar8 = uVar11 + 1;
  }
  iVar2 = (int)uVar8 >> 1;
  if (iVar5 <= (int)uVar8 >> 1) {
    iVar2 = iVar5;
  }
  if (iVar7 <= iVar2) {
    iVar7 = iVar2;
  }
  uVar8 = iVar7 + uVar11;
  if ((int)uVar8 < 5) {
    uVar8 = 4;
  }
  pvVar6 = operator_new__((ulong)uVar8 << 5);
  local_50 = *param_1;
  local_48 = 0;
  if (uVar11 == 0) {
    local_48 = 0;
    iVar7 = 0;
  }
  else {
    puVar9 = (undefined8 *)(local_50 + 0x10);
    do {
      uVar13 = uVar13 - 1;
      puVar1 = (undefined4 *)((long)pvVar6 + (long)local_48 * 0x20);
      *puVar1 = *(undefined4 *)(puVar9 + -2);
      puVar1[2] = *(undefined4 *)(puVar9 + -1);
      uVar4 = *(undefined1 *)((long)puVar9 + -4);
      *(undefined8 *)(puVar1 + 4) = 0;
      *(undefined8 *)(puVar1 + 6) = 0;
      *(undefined1 *)(puVar1 + 3) = uVar4;
      *(undefined8 *)(puVar1 + 4) = *puVar9;
      *puVar9 = 0;
      puVar1[6] = *(undefined4 *)(puVar9 + 1);
      *(undefined4 *)(puVar9 + 1) = 0;
      uVar3 = puVar1[7];
      puVar1[7] = *(undefined4 *)((long)puVar9 + 0xc);
      *(undefined4 *)((long)puVar9 + 0xc) = uVar3;
      puVar9 = puVar9 + 4;
      iVar7 = local_48 + 1;
      local_48 = iVar7;
    } while (uVar13 != 0);
    local_50 = *param_1;
    local_48 = (int)param_1[1];
  }
  *param_1 = (ulong)pvVar6;
  local_44 = *(undefined4 *)((long)param_1 + 0xc);
  *(int *)(param_1 + 1) = iVar7;
  *(uint *)((long)param_1 + 0xc) = uVar8;
  uVar10 = *param_2;
  uVar8 = (uint)param_2[1];
  uVar13 = (ulong)uVar8;
  uVar11 = (uint)(uVar10 - local_50 >> 5);
  if ((local_50 + (long)local_48 * 0x20 <= uVar10 || uVar10 < local_50) || local_50 == 0) {
    uVar11 = 0xffffffff;
  }
  if ((int)uVar11 < 0) {
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    if (uVar8 != 0) {
      lVar12 = uVar10 + 0x10;
      while( true ) {
        uVar13 = uVar13 - 1;
        puVar1 = (undefined4 *)((long)pvVar6 + (long)iVar7 * 0x20);
        *puVar1 = *(undefined4 *)(lVar12 + -0x10);
        puVar1[2] = *(undefined4 *)(lVar12 + -8);
        *(undefined1 *)(puVar1 + 3) = *(undefined1 *)(lVar12 + -4);
                    /* try { // try from 0118b908 to 0118b90f has its CatchHandler @ 0118b978 */
        FUN_008f20c8(puVar1 + 4,lVar12);
        iVar7 = (int)param_1[1] + 1;
        *(int *)(param_1 + 1) = iVar7;
        if (uVar13 == 0) break;
        pvVar6 = (void *)*param_1;
        lVar12 = lVar12 + 0x20;
      }
    }
  }
  else if (uVar8 != 0) {
    lVar12 = (long)pvVar6 + (ulong)uVar11 * 0x20 + 0x10;
    while( true ) {
      uVar13 = uVar13 - 1;
      puVar1 = (undefined4 *)((long)pvVar6 + (long)iVar7 * 0x20);
      *puVar1 = *(undefined4 *)(lVar12 + -0x10);
      puVar1[2] = *(undefined4 *)(lVar12 + -8);
      *(undefined1 *)(puVar1 + 3) = *(undefined1 *)(lVar12 + -4);
                    /* try { // try from 0118b8a8 to 0118b8af has its CatchHandler @ 0118b97c */
      FUN_008f20c8(puVar1 + 4,lVar12);
      iVar7 = (int)param_1[1] + 1;
      *(int *)(param_1 + 1) = iVar7;
      if (uVar13 == 0) break;
      pvVar6 = (void *)*param_1;
      lVar12 = lVar12 + 0x20;
    }
  }
  FUN_0118bc88(&local_50);
  return;
}

