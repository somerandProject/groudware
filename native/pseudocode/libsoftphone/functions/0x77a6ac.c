// rea decompile_all
// name: FUN_0077a6ac
// address: 0x77a6ac
// body: available
// range: 0x77a6ac-0x77a87b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0077a6ac(long *param_1,long *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined8 *puVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  long *plVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined **local_50;
  long local_48;
  
  lVar8 = param_2[1];
  lVar15 = (long)(int)lVar8;
  lVar14 = *(long *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18);
  if (lVar14 != 0) {
    *(int *)(lVar14 + 4) = *(int *)(lVar14 + 4) + 1;
  }
  local_50 = &PTR_FUN_013b00b8;
  local_48 = lVar14;
                    /* try { // try from 0077a700 to 0077a707 has its CatchHandler @ 0077a884 */
  lVar5 = FUN_012e19c8(1);
  plVar13 = *(long **)(lVar5 + 8);
  if (lVar14 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(undefined8 *)(lVar14 + 8);
  }
                    /* try { // try from 0077a724 to 0077a72b has its CatchHandler @ 0077a880 */
  uVar4 = (**(code **)(*plVar13 + 0x558))(plVar13,uVar7);
  if ((int)param_3 <= (int)uVar4) {
    uVar4 = param_3;
  }
  uVar16 = (ulong)uVar4;
  iVar1 = uVar4 + (int)lVar8;
  if (iVar1 < (int)param_2[1]) {
    *(int *)(param_2 + 1) = iVar1;
  }
  else if ((int)param_2[1] < iVar1) {
                    /* try { // try from 0077a750 to 0077a75b has its CatchHandler @ 0077a87c */
    FUN_0077a89c(param_2,iVar1);
    lVar8 = param_2[1];
    *(int *)(param_2 + 1) = iVar1;
    uVar2 = iVar1 - (int)lVar8;
    if (uVar2 != 0) {
      memset((void *)(*param_2 + (long)(int)lVar8 * 8),0,
             -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3);
    }
  }
  if (lVar14 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(undefined8 *)(lVar14 + 8);
  }
                    /* try { // try from 0077a798 to 0077a823 has its CatchHandler @ 0077a888 */
  uVar6 = (**(code **)(*plVar13 + 0x5e0))(plVar13,uVar7,0);
  if (uVar4 != 0) {
    lVar8 = *param_2;
    if ((uVar4 < 4) ||
       ((uVar12 = lVar8 + lVar15 * 8, uVar12 < uVar6 + uVar16 * 8 &&
        (uVar6 < lVar8 + (lVar15 + uVar16) * 8)))) {
      uVar10 = 0;
    }
    else {
      uVar10 = uVar16 & 0xfffffffc;
      puVar9 = (undefined8 *)(uVar6 + 0x10);
      puVar11 = (undefined8 *)(uVar12 + 0x10);
      uVar12 = uVar10;
      do {
        puVar3 = puVar9 + -1;
        uVar7 = puVar9[-2];
        uVar18 = puVar9[1];
        uVar17 = *puVar9;
        puVar9 = puVar9 + 4;
        uVar12 = uVar12 - 4;
        puVar11[-1] = *puVar3;
        puVar11[-2] = uVar7;
        puVar11[1] = uVar18;
        *puVar11 = uVar17;
        puVar11 = puVar11 + 4;
      } while (uVar12 != 0);
      if (uVar10 == uVar16) goto LAB_0077a7fc;
    }
    lVar5 = uVar16 - uVar10;
    puVar9 = (undefined8 *)(lVar8 + (uVar10 + lVar15) * 8);
    puVar11 = (undefined8 *)(uVar6 + uVar10 * 8);
    do {
      lVar5 = lVar5 + -1;
      *puVar9 = *puVar11;
      puVar9 = puVar9 + 1;
      puVar11 = puVar11 + 1;
    } while (lVar5 != 0);
  }
LAB_0077a7fc:
  if (lVar14 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(undefined8 *)(lVar14 + 8);
  }
  (**(code **)(*plVar13 + 0x620))(plVar13,uVar7,uVar6,2);
  FUN_0126cb58(&local_50);
  return param_2;
}

