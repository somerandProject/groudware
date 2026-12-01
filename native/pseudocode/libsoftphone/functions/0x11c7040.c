// rea decompile_all
// name: FUN_011c7040
// address: 0x11c7040
// body: available
// range: 0x11c7040-0x11c7217 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x11c7214 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011c7040(ulong *param_1,ulong *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  ulong uVar9;
  uint uVar10;
  void *pvVar11;
  ulong uVar12;
  ulong local_50;
  int local_48;
  undefined4 local_44;
  char *local_40;
  undefined4 local_38;
  
  uVar10 = (uint)param_1[1];
  uVar12 = (ulong)uVar10;
  iVar6 = (int)param_2[1];
  iVar4 = 0x7ffffff - uVar10;
  if (iVar4 < iVar6) {
    local_38 = 0x1c;
    local_40 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_40,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar7 = uVar10;
  if ((int)uVar10 < 0) {
    uVar7 = uVar10 + 1;
  }
  iVar2 = (int)uVar7 >> 1;
  if (iVar4 <= (int)uVar7 >> 1) {
    iVar2 = iVar4;
  }
  if (iVar6 <= iVar2) {
    iVar6 = iVar2;
  }
  uVar7 = iVar6 + uVar10;
  if ((int)uVar7 < 5) {
    uVar7 = 4;
  }
  pvVar5 = operator_new__((ulong)uVar7 << 4);
  local_50 = *param_1;
  local_48 = 0;
  if (uVar10 == 0) {
    local_48 = 0;
    iVar6 = 0;
  }
  else {
    puVar8 = (undefined4 *)(local_50 + 0xc);
    do {
      puVar1 = (undefined8 *)((long)pvVar5 + (long)local_48 * 0x10);
      uVar12 = uVar12 - 1;
      *puVar1 = 0;
      puVar1[1] = 0;
      *puVar1 = *(undefined8 *)(puVar8 + -3);
      *(undefined8 *)(puVar8 + -3) = 0;
      *(undefined4 *)(puVar1 + 1) = puVar8[-1];
      puVar8[-1] = 0;
      uVar3 = *(undefined4 *)((long)puVar1 + 0xc);
      *(undefined4 *)((long)puVar1 + 0xc) = *puVar8;
      *puVar8 = uVar3;
      iVar6 = local_48 + 1;
      puVar8 = puVar8 + 4;
      local_48 = iVar6;
    } while (uVar12 != 0);
    local_50 = *param_1;
    local_48 = (int)param_1[1];
  }
  *param_1 = (ulong)pvVar5;
  local_44 = *(undefined4 *)((long)param_1 + 0xc);
  *(int *)(param_1 + 1) = iVar6;
  *(uint *)((long)param_1 + 0xc) = uVar7;
  uVar12 = *param_2;
  uVar7 = (uint)param_2[1];
  uVar9 = (ulong)uVar7;
  uVar10 = (uint)(uVar12 - local_50 >> 4);
  if ((local_50 + (long)local_48 * 0x10 <= uVar12 || uVar12 < local_50) || local_50 == 0) {
    uVar10 = 0xffffffff;
  }
  if ((int)uVar10 < 0) {
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    if (uVar7 != 0) {
      while( true ) {
        uVar9 = uVar9 - 1;
                    /* try { // try from 011c71a8 to 011c71af has its CatchHandler @ 011c7218 */
        FUN_008f20c8((void *)((long)pvVar5 + (long)iVar6 * 0x10),uVar12);
        iVar6 = (int)param_1[1] + 1;
        *(int *)(param_1 + 1) = iVar6;
        if (uVar9 == 0) break;
        pvVar5 = (void *)*param_1;
        uVar12 = uVar12 + 0x10;
      }
    }
  }
  else if (uVar7 != 0) {
    pvVar11 = (void *)((long)pvVar5 + (ulong)uVar10 * 0x10);
    while( true ) {
      uVar9 = uVar9 - 1;
                    /* try { // try from 011c716c to 011c7173 has its CatchHandler @ 011c721c */
      FUN_008f20c8((void *)((long)pvVar5 + (long)iVar6 * 0x10),pvVar11);
      iVar6 = (int)param_1[1] + 1;
      *(int *)(param_1 + 1) = iVar6;
      if (uVar9 == 0) break;
      pvVar5 = (void *)*param_1;
      pvVar11 = (void *)((long)pvVar11 + 0x10);
    }
  }
  FUN_008ee6b4(&local_50);
  return;
}

