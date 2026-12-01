// rea decompile_all
// name: FUN_012533d0
// address: 0x12533d0
// body: available
// range: 0x12533d0-0x125362f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012533d0(int param_1,long param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  
  iVar17 = *(int *)(param_2 + 0xf4) * 4;
  iVar1 = *(int *)(param_2 + 0xe0) + param_1;
  iVar8 = *(int *)(param_2 + 0x100) >> 0xf;
  if (iVar17 < -0x7fff) {
    iVar17 = -0x8000;
  }
  iVar9 = iVar1 >> 0xf;
  if (0x7ffe < iVar17) {
    iVar17 = 0x7fff;
  }
  iVar18 = -iVar17;
  if (iVar9 != iVar8) {
    iVar18 = iVar17;
  }
  if (0x7ffe < iVar18) {
    iVar18 = 0x7fff;
  }
  iVar17 = -0x80;
  if (iVar9 == *(int *)(param_2 + 0x104) >> 0xf) {
    iVar17 = 0x80;
  }
  iVar2 = *(int *)(param_2 + 0xd8) + param_1;
  *(int *)(param_2 + 0x108) = param_1;
  iVar17 = iVar17 + (*(int *)(param_2 + 0xf8) * 0x7f00 >> 0xf) + (iVar18 >> 7);
  *(int *)(param_2 + 0xe4) = iVar2;
  *(int *)(param_2 + 0xf8) = iVar17;
  *(int *)(param_2 + 0xfc) = iVar1;
  if (iVar17 < 0x3001) {
    if (-0x3001 < iVar17) goto LAB_01253478;
    iVar17 = -0x3000;
  }
  else {
    iVar17 = 0x3000;
  }
  *(int *)(param_2 + 0xf8) = iVar17;
LAB_01253478:
  iVar18 = -0xc0;
  if (iVar9 == iVar8) {
    iVar18 = 0xc0;
  }
  iVar18 = iVar18 + (*(int *)(param_2 + 0xf4) * 0x7f80 >> 0xf);
  *(int *)(param_2 + 0xf4) = iVar18;
  iVar8 = 0x3c00 - iVar17;
  if ((0x3c00 - iVar17 < iVar18) || (iVar8 = iVar17 + -0x3c00, iVar18 < iVar17 + -0x3c00)) {
    iVar18 = iVar8;
    *(int *)(param_2 + 0xf4) = iVar18;
  }
  iVar11 = *(int *)(param_2 + 0x10c);
  uVar19 = (uint)(param_1 != 0);
  iVar16 = uVar19 * 0x80;
  iVar12 = *(int *)(param_2 + 0x110);
  iVar9 = param_1 >> 0xf;
  *(int *)(param_2 + 0x144) = iVar11 >> 0xf;
  iVar8 = uVar19 * -0x80;
  if (iVar11 >> 0xf == iVar9) {
    iVar8 = iVar16;
  }
  *(int *)(param_2 + 0x148) = iVar12 >> 0xf;
  iVar3 = uVar19 * -0x80;
  if (iVar12 >> 0xf == iVar9) {
    iVar3 = iVar16;
  }
  iVar8 = iVar8 + (*(int *)(param_2 + 0x128) * 0x7f80 >> 0xf);
  iVar13 = *(int *)(param_2 + 0x114);
  iVar3 = iVar3 + (*(int *)(param_2 + 300) * 0x7f80 >> 0xf);
  iVar14 = *(int *)(param_2 + 0x118);
  iVar15 = *(int *)(param_2 + 0x11c);
  *(int *)(param_2 + 0x14c) = iVar13 >> 0xf;
  iVar4 = uVar19 * -0x80;
  if (iVar13 >> 0xf == iVar9) {
    iVar4 = iVar16;
  }
  *(int *)(param_2 + 0x150) = iVar14 >> 0xf;
  iVar4 = iVar4 + (*(int *)(param_2 + 0x130) * 0x7f80 >> 0xf);
  iVar5 = uVar19 * -0x80;
  if (iVar14 >> 0xf == iVar9) {
    iVar5 = iVar16;
  }
  *(int *)(param_2 + 0x140) = iVar9;
  iVar5 = iVar5 + (*(int *)(param_2 + 0x134) * 0x7f80 >> 0xf);
  iVar10 = *(int *)(param_2 + 0x120) >> 0xf;
  iVar7 = uVar19 * -0x80;
  if (iVar15 >> 0xf == iVar9) {
    iVar7 = iVar16;
  }
  *(int *)(param_2 + 0x128) = iVar8;
  iVar6 = uVar19 * -0x80;
  if (iVar10 == iVar9) {
    iVar6 = iVar16;
  }
  iVar6 = iVar6 + (*(int *)(param_2 + 0x13c) * 0x7f80 >> 0xf);
  iVar7 = iVar7 + (*(int *)(param_2 + 0x138) * 0x7f80 >> 0xf);
  iVar9 = *(int *)(param_2 + 0xe8);
  *(int *)(param_2 + 0x110) = iVar11;
  *(int *)(param_2 + 0x114) = iVar12;
  *(int *)(param_2 + 0x154) = iVar15 >> 0xf;
  *(int *)(param_2 + 0x138) = iVar7;
  *(int *)(param_2 + 0x158) = iVar10;
  iVar17 = (iVar18 * iVar2 >> 0xe) + (iVar9 * iVar17 >> 0xe);
  *(int *)(param_2 + 0x120) = iVar15;
  iVar8 = (iVar3 * iVar11 >> 0xe) + (iVar8 * param_1 >> 0xe) + (iVar4 * iVar12 >> 0xe) +
          (iVar5 * iVar13 >> 0xe) + (iVar7 * iVar14 >> 0xe) + (iVar6 * iVar15 >> 0xe);
  *(int *)(param_2 + 0x10c) = param_1;
  *(int *)(param_2 + 300) = iVar3;
  *(int *)(param_2 + 0x130) = iVar4;
  *(int *)(param_2 + 0x134) = iVar5;
  *(int *)(param_2 + 0x13c) = iVar6;
  *(int *)(param_2 + 0x11c) = iVar14;
  *(int *)(param_2 + 0x118) = iVar13;
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x100);
  *(int *)(param_2 + 0xe8) = iVar2;
  *(int *)(param_2 + 0xec) = iVar9;
  *(int *)(param_2 + 0x100) = iVar1;
  *(int *)(param_2 + 0xdc) = iVar17;
  *(int *)(param_2 + 0xe0) = iVar8;
  *(int *)(param_2 + 0xd8) = iVar17 + iVar8;
  return;
}

