// rea decompile_all
// name: FUN_00972c08
// address: 0x972c08
// body: available
// range: 0x972c08-0x972e7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x972da4 to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x972e78 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00972c08(ulong *param_1,undefined4 param_2,undefined4 param_3,undefined8 *param_4)

{
  int iVar1;
  uint uVar2;
  undefined8 *puVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  int iVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  char *local_60;
  undefined4 local_58;
  
  uVar2 = (uint)param_1[1];
  uVar12 = (ulong)uVar2;
  if (0x7fffffe < (int)uVar2) {
    local_58 = 0x1c;
    local_60 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_60,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar4 = uVar2;
  if ((int)uVar2 < 0) {
    uVar4 = uVar2 + 1;
  }
  iVar1 = (int)uVar4 >> 1;
  if ((int)(0x7ffffff - uVar2) <= (int)uVar4 >> 1) {
    iVar1 = 0x7ffffff - uVar2;
  }
  if (iVar1 < 2) {
    iVar1 = 1;
  }
  uVar4 = iVar1 + uVar2;
  if ((int)uVar4 < 5) {
    uVar4 = 4;
  }
  puVar3 = operator_new__((ulong)uVar4 << 4);
  puVar10 = (undefined8 *)*param_1;
  if (uVar2 == 0) goto LAB_00972cd8;
  if (uVar2 == 1) {
    uVar5 = 0;
LAB_00972c9c:
    lVar6 = uVar12 - uVar5;
    puVar10 = puVar10 + uVar5 * 2 + 1;
    puVar8 = puVar3 + uVar5 * 2 + 1;
    do {
      lVar6 = lVar6 + -1;
      puVar8[-1] = puVar10[-1];
      *puVar8 = *puVar10;
      *puVar10 = 0;
      puVar10 = puVar10 + 2;
      puVar8 = puVar8 + 2;
    } while (lVar6 != 0);
  }
  else {
    uVar5 = 0;
    if ((puVar3 < puVar10 + uVar12 * 2 + -1 && puVar10 < puVar3 + uVar12 * 2 + -1) ||
       (puVar3 + 1 < puVar10 + uVar12 * 2 && puVar10 + 1 < puVar3 + uVar12 * 2)) goto LAB_00972c9c;
    uVar5 = uVar12 & 0xfffffffe;
    uVar7 = uVar5;
    puVar8 = puVar3;
    puVar9 = puVar10;
    do {
      uVar14 = puVar9[1];
      uVar13 = puVar9[2];
      uVar15 = puVar9[3];
      *puVar8 = *puVar9;
      puVar8[1] = uVar14;
      puVar8[2] = uVar13;
      puVar8[3] = uVar15;
      puVar8 = puVar8 + 4;
      uVar7 = uVar7 - 2;
      puVar9[1] = 0;
      puVar9[3] = 0;
      puVar9 = puVar9 + 4;
    } while (uVar7 != 0);
    if (uVar5 != uVar12) goto LAB_00972c9c;
  }
  puVar10 = (undefined8 *)*param_1;
LAB_00972cd8:
  iVar1 = *(int *)((long)param_1 + 0xc);
  *param_1 = (ulong)puVar3;
  *(uint *)((long)param_1 + 0xc) = uVar4;
  uVar4 = (uint)((ulong)((long)param_4 - (long)puVar10) >> 4);
  if ((puVar10 + (long)(int)uVar2 * 2 <= param_4 || param_4 < puVar10) ||
      puVar10 == (undefined8 *)0x0) {
    uVar4 = 0xffffffff;
  }
  if ((int)uVar4 < 0) {
                    /* try { // try from 00972d24 to 00972d37 has its CatchHandler @ 00972e7c */
    FUN_00972a0c(param_1,param_2,param_3,param_4);
  }
  else {
                    /* try { // try from 00972d10 to 00972d1f has its CatchHandler @ 00972e80 */
    FUN_00972a0c(param_1,param_2,param_3,puVar3 + (ulong)uVar4 * 2);
  }
  if (uVar2 != 0) {
    iVar11 = uVar2 - 1;
    FUN_0068c7fc(puVar10 + (long)iVar11 * 2 + 1);
    if (iVar11 != 0) {
      puVar3 = puVar10 + (long)iVar11 * 2 + -1;
      do {
        FUN_0068c7fc(puVar3);
        iVar11 = iVar11 + -1;
        puVar3 = puVar3 + -2;
      } while (iVar11 != 0);
    }
  }
  if (iVar1 != 0) {
    memset(puVar10,0,(long)iVar1 << 4);
  }
  if (puVar10 == (undefined8 *)0x0) {
    return;
  }
  operator_delete__(puVar10);
  return;
}

