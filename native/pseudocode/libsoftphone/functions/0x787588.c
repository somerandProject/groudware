// rea decompile_all
// name: FUN_00787588
// address: 0x787588
// body: available
// range: 0x787588-0x787757 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00787588(long *param_1,long *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined8 *puVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined4 *puVar9;
  ulong uVar10;
  undefined4 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  ulong uVar14;
  long *plVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined **local_50;
  long local_48;
  
  lVar8 = param_2[1];
  lVar17 = (long)(int)lVar8;
  lVar16 = *(long *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18);
  if (lVar16 != 0) {
    *(int *)(lVar16 + 4) = *(int *)(lVar16 + 4) + 1;
  }
  local_50 = &PTR_FUN_013bb6e0;
  local_48 = lVar16;
                    /* try { // try from 007875dc to 007875e3 has its CatchHandler @ 00787760 */
  lVar5 = FUN_012e19c8(1);
  plVar15 = *(long **)(lVar5 + 8);
  if (lVar16 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(undefined8 *)(lVar16 + 8);
  }
                    /* try { // try from 00787600 to 00787607 has its CatchHandler @ 0078775c */
  uVar4 = (**(code **)(*plVar15 + 0x558))(plVar15,uVar7);
  if ((int)param_3 <= (int)uVar4) {
    uVar4 = param_3;
  }
  uVar18 = (ulong)uVar4;
  iVar1 = uVar4 + (int)lVar8;
  if (iVar1 < (int)param_2[1]) {
    *(int *)(param_2 + 1) = iVar1;
  }
  else if ((int)param_2[1] < iVar1) {
                    /* try { // try from 0078762c to 00787637 has its CatchHandler @ 00787758 */
    FUN_0078779c(param_2,iVar1);
    lVar8 = param_2[1];
    *(int *)(param_2 + 1) = iVar1;
    uVar2 = iVar1 - (int)lVar8;
    if (uVar2 != 0) {
      memset((void *)(*param_2 + (long)(int)lVar8 * 4),0,
             -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2);
    }
  }
  if (lVar16 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(undefined8 *)(lVar16 + 8);
  }
                    /* try { // try from 00787674 to 007876ff has its CatchHandler @ 00787764 */
  uVar6 = (**(code **)(*plVar15 + 0x5d8))(plVar15,uVar7,0);
  if (uVar4 != 0) {
    lVar8 = *param_2;
    if ((uVar4 < 8) ||
       ((uVar14 = lVar8 + lVar17 * 4, uVar14 < uVar6 + uVar18 * 4 &&
        (uVar6 < lVar8 + (lVar17 + uVar18) * 4)))) {
      uVar10 = 0;
    }
    else {
      uVar10 = uVar18 & 0xfffffff8;
      puVar12 = (undefined8 *)(uVar6 + 0x10);
      puVar13 = (undefined8 *)(uVar14 + 0x10);
      uVar14 = uVar10;
      do {
        puVar3 = puVar12 + -1;
        uVar7 = puVar12[-2];
        uVar20 = puVar12[1];
        uVar19 = *puVar12;
        puVar12 = puVar12 + 4;
        uVar14 = uVar14 - 8;
        puVar13[-1] = *puVar3;
        puVar13[-2] = uVar7;
        puVar13[1] = uVar20;
        *puVar13 = uVar19;
        puVar13 = puVar13 + 4;
      } while (uVar14 != 0);
      if (uVar10 == uVar18) goto LAB_007876d8;
    }
    lVar5 = uVar18 - uVar10;
    puVar9 = (undefined4 *)(lVar8 + (uVar10 + lVar17) * 4);
    puVar11 = (undefined4 *)(uVar6 + uVar10 * 4);
    do {
      lVar5 = lVar5 + -1;
      *puVar9 = *puVar11;
      puVar9 = puVar9 + 1;
      puVar11 = puVar11 + 1;
    } while (lVar5 != 0);
  }
LAB_007876d8:
  if (lVar16 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(undefined8 *)(lVar16 + 8);
  }
  (**(code **)(*plVar15 + 0x618))(plVar15,uVar7,uVar6,2);
  FUN_0126cb58(&local_50);
  return param_2;
}

