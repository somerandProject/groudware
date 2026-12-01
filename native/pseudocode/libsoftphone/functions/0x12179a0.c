// rea decompile_all
// name: FUN_012179a0
// address: 0x12179a0
// body: available
// range: 0x12179a0-0x1217c1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1217c1c to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012179a0(ulong *param_1,ulong *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  ulong uVar5;
  void *pvVar6;
  undefined4 *puVar7;
  uint uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  long *plVar11;
  long lVar12;
  int iVar13;
  ulong uVar14;
  long lVar15;
  ulong local_70;
  int local_68;
  undefined4 local_64;
  char *local_60;
  undefined4 local_58;
  
  uVar2 = (uint)param_1[1];
  uVar14 = (ulong)uVar2;
  iVar13 = (int)param_2[1];
  iVar4 = 0x5555555 - uVar2;
  if (iVar4 < iVar13) {
    local_58 = 0x1c;
    local_60 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_60,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar8 = uVar2;
  if ((int)uVar2 < 0) {
    uVar8 = uVar2 + 1;
  }
  iVar1 = (int)uVar8 >> 1;
  if (iVar4 <= (int)uVar8 >> 1) {
    iVar1 = iVar4;
  }
  if (iVar13 <= iVar1) {
    iVar13 = iVar1;
  }
  uVar8 = iVar13 + uVar2;
  if ((int)uVar8 < 5) {
    uVar8 = 4;
  }
  pvVar6 = operator_new__((ulong)uVar8 * 0x18);
  local_70 = *param_1;
  local_68 = 0;
  if (uVar2 == 0) {
    local_68 = 0;
    iVar13 = 0;
  }
  else {
    puVar7 = (undefined4 *)(local_70 + 0x10);
    do {
      puVar10 = (undefined8 *)((long)pvVar6 + (long)local_68 * 0x18);
      uVar14 = uVar14 - 1;
      *puVar10 = *(undefined8 *)(puVar7 + -4);
      *(undefined **)(puVar7 + -4) = &DAT_003217e4;
      puVar10[1] = 0;
      puVar10[2] = 0;
      puVar10[1] = *(undefined8 *)(puVar7 + -2);
      *(undefined8 *)(puVar7 + -2) = 0;
      *(undefined4 *)(puVar10 + 2) = *puVar7;
      *puVar7 = 0;
      uVar3 = *(undefined4 *)((long)puVar10 + 0x14);
      *(undefined4 *)((long)puVar10 + 0x14) = puVar7[1];
      puVar7[1] = uVar3;
      puVar7 = puVar7 + 6;
      iVar13 = local_68 + 1;
      local_68 = iVar13;
    } while (uVar14 != 0);
    local_70 = *param_1;
    local_68 = (int)param_1[1];
  }
  *param_1 = (ulong)pvVar6;
  local_64 = *(undefined4 *)((long)param_1 + 0xc);
  *(int *)(param_1 + 1) = iVar13;
  *(uint *)((long)param_1 + 0xc) = uVar8;
  uVar14 = *param_2;
  if ((((local_70 == 0) || (uVar14 < local_70)) || (local_70 + (long)local_68 * 0x18 <= uVar14)) ||
     (uVar9 = ((long)(uVar14 - local_70) >> 3) * -0x5555555555555555, (int)uVar9 < 0)) {
    uVar5 = param_2[1];
    uVar9 = (ulong)(uint)uVar5;
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    if ((uint)uVar5 != 0) {
      lVar12 = uVar14 + 8;
      while( true ) {
        uVar9 = uVar9 - 1;
        lVar15 = *(long *)(lVar12 + -8);
        if (*(int *)(lVar15 + -4) != 0) {
          FUN_013a0a00(1,lVar15 + -8);
        }
        plVar11 = (long *)((long)pvVar6 + (long)iVar13 * 0x18);
        *plVar11 = lVar15;
                    /* try { // try from 01217ba8 to 01217baf has its CatchHandler @ 01217c24 */
        FUN_006abc64(plVar11 + 1,lVar12);
        iVar13 = (int)param_1[1] + 1;
        *(int *)(param_1 + 1) = iVar13;
        if (uVar9 == 0) break;
        pvVar6 = (void *)*param_1;
        lVar12 = lVar12 + 0x18;
      }
    }
  }
  else {
    uVar14 = (ulong)(uint)param_2[1];
    if ((uint)param_2[1] != 0) {
      lVar12 = (long)pvVar6 + (uVar9 & 0xffffffff) * 0x18 + 8;
      while( true ) {
        uVar14 = uVar14 - 1;
        lVar15 = *(long *)(lVar12 + -8);
        if (*(int *)(lVar15 + -4) != 0) {
          FUN_013a0a00(1,lVar15 + -8);
        }
        plVar11 = (long *)((long)pvVar6 + (long)iVar13 * 0x18);
        *plVar11 = lVar15;
                    /* try { // try from 01217b3c to 01217b43 has its CatchHandler @ 01217c20 */
        FUN_006abc64(plVar11 + 1,lVar12);
        iVar13 = (int)param_1[1] + 1;
        *(int *)(param_1 + 1) = iVar13;
        if (uVar14 == 0) break;
        pvVar6 = (void *)*param_1;
        lVar12 = lVar12 + 0x18;
      }
    }
  }
  FUN_00d52a6c(&local_70);
  return;
}

