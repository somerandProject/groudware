// rea decompile_all
// name: FUN_00b900e8
// address: 0xb900e8
// body: available
// range: 0xb900e8-0xb902f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb902f4 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b900e8(long *param_1,undefined8 *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  long *plVar6;
  uint uVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  long *local_50;
  uint local_48;
  undefined4 uStack_44;
  
  uVar2 = *(uint *)(param_1 + 1);
  uVar15 = (ulong)uVar2;
  iVar3 = *(int *)(param_2 + 1);
  iVar5 = 0xfffffff - uVar2;
  if (iVar5 < iVar3) {
    local_48 = 0x1c;
    local_50 = (long *)0x2acbf7;
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_50,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar7 = uVar2;
  if ((int)uVar2 < 0) {
    uVar7 = uVar2 + 1;
  }
  iVar1 = (int)uVar7 >> 1;
  if (iVar5 <= (int)uVar7 >> 1) {
    iVar1 = iVar5;
  }
  lVar14 = (long)(int)uVar2;
  if (iVar3 <= iVar1) {
    iVar3 = iVar1;
  }
  uVar7 = iVar3 + uVar2;
  if ((int)uVar7 < 5) {
    uVar7 = 4;
  }
  plVar6 = operator_new__((ulong)uVar7 << 3);
  local_50 = (long *)*param_1;
  if (uVar2 != 0) {
    if ((uVar2 < 4) ||
       ((local_50 + uVar15 > plVar6 && local_50 <= plVar6 + uVar15) &&
        (local_50 + uVar15 <= plVar6 || plVar6 + uVar15 != local_50))) {
      uVar8 = 0;
LAB_00b901c8:
      lVar10 = uVar15 - uVar8;
      plVar9 = local_50 + uVar8;
      plVar11 = plVar6 + uVar8;
      do {
        lVar10 = lVar10 + -1;
        *plVar11 = *plVar9;
        *plVar9 = 0;
        plVar9 = plVar9 + 1;
        plVar11 = plVar11 + 1;
      } while (lVar10 != 0);
    }
    else {
      uVar8 = uVar15 & 0xfffffffc;
      plVar9 = plVar6 + 2;
      plVar11 = local_50 + 2;
      uVar13 = uVar8;
      do {
        lVar10 = plVar11[-2];
        lVar16 = plVar11[1];
        lVar12 = *plVar11;
        uVar13 = uVar13 - 4;
        plVar9[-1] = plVar11[-1];
        plVar9[-2] = lVar10;
        plVar9[1] = lVar16;
        *plVar9 = lVar12;
        plVar9 = plVar9 + 4;
        plVar11[-1] = 0;
        plVar11[-2] = 0;
        plVar11[1] = 0;
        *plVar11 = 0;
        plVar11 = plVar11 + 4;
      } while (uVar13 != 0);
      if (uVar8 != uVar15) goto LAB_00b901c8;
    }
    local_50 = (long *)*param_1;
  }
  *param_1 = (long)plVar6;
  uStack_44 = *(undefined4 *)((long)param_1 + 0xc);
  *(uint *)((long)param_1 + 0xc) = uVar7;
  plVar9 = (long *)*param_2;
  uVar4 = *(uint *)(param_2 + 1);
  uVar15 = (ulong)uVar4;
  uVar7 = (uint)((ulong)((long)plVar9 - (long)local_50) >> 3);
  if ((local_50 + lVar14 <= plVar9 || plVar9 < local_50) || local_50 == (long *)0x0) {
    uVar7 = 0xffffffff;
  }
  if ((int)uVar7 < 0) {
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    if (uVar4 == 0) goto LAB_00b902ac;
    lVar10 = *param_1;
    do {
      lVar12 = *plVar9;
      *(long *)(lVar10 + lVar14 * 8) = lVar12;
      if (lVar12 != 0) {
        *(int *)(lVar12 + 0xa4) = *(int *)(lVar12 + 0xa4) + 1;
      }
      lVar14 = lVar14 + 1;
      uVar15 = uVar15 - 1;
      plVar9 = plVar9 + 1;
    } while (uVar15 != 0);
  }
  else {
    if (uVar4 == 0) goto LAB_00b902ac;
    lVar10 = (ulong)uVar7 << 3;
    do {
      lVar12 = *(long *)((long)plVar6 + lVar10);
      plVar6[lVar14] = lVar12;
      if (lVar12 != 0) {
        *(int *)(lVar12 + 0xa4) = *(int *)(lVar12 + 0xa4) + 1;
      }
      lVar14 = lVar14 + 1;
      uVar15 = uVar15 - 1;
      lVar10 = lVar10 + 8;
    } while (uVar15 != 0);
  }
  *(int *)(param_1 + 1) = (int)lVar14;
LAB_00b902ac:
  local_48 = uVar2;
  FUN_00661b88(&local_50);
  return;
}

