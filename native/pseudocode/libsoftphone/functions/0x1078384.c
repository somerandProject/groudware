// rea decompile_all
// name: FUN_01078384
// address: 0x1078384
// body: available
// range: 0x1078384-0x10785d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10785d0 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01078384(ulong *param_1,ulong *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  void *pvVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  uint uVar9;
  ulong uVar10;
  undefined4 *puVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  ulong local_60;
  int local_58;
  undefined4 local_54;
  char *local_50;
  undefined4 local_48;
  
  uVar2 = (uint)param_1[1];
  uVar12 = (ulong)uVar2;
  iVar6 = (int)param_2[1];
  iVar3 = 0x2aaaaaa - uVar2;
  if (iVar3 < iVar6) {
    local_48 = 0x1c;
    local_50 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_50,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar9 = uVar2;
  if ((int)uVar2 < 0) {
    uVar9 = uVar2 + 1;
  }
  iVar1 = (int)uVar9 >> 1;
  if (iVar3 <= (int)uVar9 >> 1) {
    iVar1 = iVar3;
  }
  if (iVar6 <= iVar1) {
    iVar6 = iVar1;
  }
  uVar9 = iVar6 + uVar2;
  if ((int)uVar9 < 5) {
    uVar9 = 4;
  }
  pvVar5 = operator_new__((ulong)uVar9 * 0x30);
  local_60 = *param_1;
  local_58 = 0;
  if (uVar2 == 0) {
    local_58 = 0;
    iVar6 = 0;
  }
  else {
    puVar8 = (undefined8 *)(local_60 + 0x28);
    do {
      puVar7 = (undefined8 *)((long)pvVar5 + (long)local_58 * 0x30);
      uVar14 = puVar8[-2];
      uVar13 = puVar8[-3];
      uVar15 = puVar8[-5];
      uVar12 = uVar12 - 1;
      puVar7[1] = puVar8[-4];
      *puVar7 = uVar15;
      puVar7[3] = uVar14;
      puVar7[2] = uVar13;
      *(undefined4 *)(puVar7 + 4) = 0;
      puVar7[5] = 0;
      *(undefined4 *)(puVar7 + 4) = *(undefined4 *)(puVar8 + -1);
      *(undefined4 *)(puVar8 + -1) = 0;
      puVar7[5] = *puVar8;
      *puVar8 = 0;
      iVar6 = local_58 + 1;
      puVar8 = puVar8 + 6;
      local_58 = iVar6;
    } while (uVar12 != 0);
    local_60 = *param_1;
    local_58 = (int)param_1[1];
  }
  *param_1 = (ulong)pvVar5;
  local_54 = *(undefined4 *)((long)param_1 + 0xc);
  *(int *)(param_1 + 1) = iVar6;
  *(uint *)((long)param_1 + 0xc) = uVar9;
  uVar12 = *param_2;
  if ((((local_60 == 0) || (uVar12 < local_60)) || (local_60 + (long)local_58 * 0x30 <= uVar12)) ||
     (uVar10 = ((long)(uVar12 - local_60) >> 4) * -0x5555555555555555, (int)uVar10 < 0)) {
    uVar4 = param_2[1];
    uVar10 = (ulong)(uint)uVar4;
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    if ((uint)uVar4 != 0) {
      puVar11 = (undefined4 *)(uVar12 + 0x20);
      while( true ) {
        uVar10 = uVar10 - 1;
        uVar15 = *(undefined8 *)(puVar11 + -8);
        uVar14 = *(undefined8 *)(puVar11 + -2);
        uVar13 = *(undefined8 *)(puVar11 + -4);
        puVar8 = (undefined8 *)((long)pvVar5 + (long)iVar6 * 0x30);
        puVar8[1] = *(undefined8 *)(puVar11 + -6);
        *puVar8 = uVar15;
        puVar8[3] = uVar14;
        puVar8[2] = uVar13;
        local_50 = *(char **)(puVar11 + 2);
        local_48 = *puVar11;
                    /* try { // try from 01078560 to 01078567 has its CatchHandler @ 010785d8 */
        FUN_01076604(puVar8 + 4,&local_50);
        iVar6 = (int)param_1[1] + 1;
        *(int *)(param_1 + 1) = iVar6;
        if (uVar10 == 0) break;
        pvVar5 = (void *)*param_1;
        puVar11 = puVar11 + 0xc;
      }
    }
  }
  else {
    uVar12 = (ulong)(uint)param_2[1];
    if ((uint)param_2[1] != 0) {
      puVar11 = (undefined4 *)((long)pvVar5 + (uVar10 & 0xffffffff) * 0x30 + 0x20);
      while( true ) {
        uVar12 = uVar12 - 1;
        uVar15 = *(undefined8 *)(puVar11 + -8);
        uVar14 = *(undefined8 *)(puVar11 + -2);
        uVar13 = *(undefined8 *)(puVar11 + -4);
        puVar8 = (undefined8 *)((long)pvVar5 + (long)iVar6 * 0x30);
        puVar8[1] = *(undefined8 *)(puVar11 + -6);
        *puVar8 = uVar15;
        puVar8[3] = uVar14;
        puVar8[2] = uVar13;
        local_50 = *(char **)(puVar11 + 2);
        local_48 = *puVar11;
                    /* try { // try from 010784f8 to 010784ff has its CatchHandler @ 010785d4 */
        FUN_01076604(puVar8 + 4,&local_50);
        iVar6 = (int)param_1[1] + 1;
        *(int *)(param_1 + 1) = iVar6;
        if (uVar12 == 0) break;
        pvVar5 = (void *)*param_1;
        puVar11 = puVar11 + 0xc;
      }
    }
  }
  FUN_010777bc(&local_60);
  return;
}

