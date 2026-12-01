// rea decompile_all
// name: FUN_010d54f8
// address: 0x10d54f8
// body: available
// range: 0x10d54f8-0x10d579f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10d56c8 to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10d579c to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010d54f8(undefined8 *param_1,undefined4 param_2,undefined4 param_3,undefined8 *param_4)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 *puVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  void *pvVar12;
  uint uVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  char *local_60;
  undefined4 local_58;
  
  uVar13 = *(uint *)(param_1 + 1);
  uVar14 = (ulong)uVar13;
  if (0x7fffffe < (int)uVar13) {
    local_58 = 0x1c;
    local_60 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_60,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar5 = uVar13;
  if ((int)uVar13 < 0) {
    uVar5 = uVar13 + 1;
  }
  iVar1 = (int)uVar5 >> 1;
  if ((int)(0x7ffffff - uVar13) <= (int)uVar5 >> 1) {
    iVar1 = 0x7ffffff - uVar13;
  }
  if (iVar1 < 2) {
    iVar1 = 1;
  }
  uVar5 = iVar1 + uVar13;
  if ((int)uVar5 < 5) {
    uVar5 = 4;
  }
  puVar4 = operator_new__((ulong)uVar5 << 4);
  puVar11 = (undefined8 *)*param_1;
  if (uVar13 == 0) goto LAB_010d55d0;
  if (uVar13 == 1) {
    uVar6 = 0;
LAB_010d5594:
    lVar7 = uVar14 - uVar6;
    puVar11 = puVar11 + uVar6 * 2;
    puVar8 = puVar4 + uVar6 * 2 + 1;
    do {
      lVar7 = lVar7 + -1;
      puVar8[-1] = *puVar11;
      *puVar11 = &DAT_003217e4;
      *puVar8 = puVar11[1];
      puVar11 = puVar11 + 2;
      puVar8 = puVar8 + 2;
    } while (lVar7 != 0);
  }
  else {
    uVar6 = 0;
    if ((puVar4 < puVar11 + uVar14 * 2 + -1 && puVar11 < puVar4 + uVar14 * 2 + -1) ||
       (puVar4 + 1 < puVar11 + uVar14 * 2 && puVar11 + 1 < puVar4 + uVar14 * 2)) goto LAB_010d5594;
    uVar6 = uVar14 & 0xfffffffe;
    uVar9 = uVar6;
    puVar10 = puVar4;
    puVar8 = puVar11;
    do {
      puVar2 = puVar8 + 1;
      uVar17 = *puVar8;
      uVar16 = puVar8[3];
      uVar15 = puVar8[2];
      *puVar8 = &DAT_003217e4;
      uVar9 = uVar9 - 2;
      puVar8[2] = &DAT_003217e4;
      puVar8 = puVar8 + 4;
      puVar10[1] = *puVar2;
      *puVar10 = uVar17;
      puVar10[3] = uVar16;
      puVar10[2] = uVar15;
      puVar10 = puVar10 + 4;
    } while (uVar9 != 0);
    if (uVar6 != uVar14) goto LAB_010d5594;
  }
  puVar11 = (undefined8 *)*param_1;
LAB_010d55d0:
  iVar1 = *(int *)((long)param_1 + 0xc);
  *param_1 = puVar4;
  *(uint *)((long)param_1 + 0xc) = uVar5;
  uVar5 = (uint)((ulong)((long)param_4 - (long)puVar11) >> 4);
  if ((puVar11 + (long)(int)uVar13 * 2 <= param_4 || param_4 < puVar11) ||
      puVar11 == (undefined8 *)0x0) {
    uVar5 = 0xffffffff;
  }
  if ((int)uVar5 < 0) {
                    /* try { // try from 010d561c to 010d562f has its CatchHandler @ 010d57a0 */
    FUN_010d5280(param_1,param_2,param_3,param_4);
  }
  else {
                    /* try { // try from 010d5608 to 010d5617 has its CatchHandler @ 010d57a4 */
    FUN_010d5280(param_1,param_2,param_3,puVar4 + (ulong)uVar5 * 2);
  }
  if (uVar13 != 0) {
    while( true ) {
      uVar13 = uVar13 - 1;
      uVar14 = (long)(int)uVar14 - 1;
      if (*(int *)(puVar11[uVar14 * 2] + -4) != 0) {
        pvVar12 = (void *)(puVar11[uVar14 * 2] + -8);
        iVar3 = FUN_013a0a00(0xffffffff,pvVar12);
        if (iVar3 == 1) {
          operator_delete__(pvVar12);
        }
      }
      if (uVar13 == 0) break;
      uVar14 = uVar14 & 0xffffffff;
    }
  }
  if (iVar1 != 0) {
    memset(puVar11,0,(long)(iVar1 << 4));
  }
  if (puVar11 == (undefined8 *)0x0) {
    return;
  }
  operator_delete__(puVar11);
  return;
}

