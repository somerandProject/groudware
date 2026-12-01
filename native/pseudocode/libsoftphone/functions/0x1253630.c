// rea decompile_all
// name: FUN_01253630
// address: 0x1253630
// body: available
// range: 0x1253630-0x125389f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01253630(int param_1,long param_2)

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
  
  iVar17 = *(int *)(param_2 + 0x178) * 4;
  iVar1 = *(int *)(param_2 + 0x164) + param_1;
  if (iVar17 < -0x7fff) {
    iVar17 = -0x8000;
  }
  iVar8 = *(int *)(param_2 + 0x184) >> 0xf;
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
  if (iVar9 == *(int *)(param_2 + 0x188) >> 0xf) {
    iVar17 = 0x80;
  }
  *(int *)(param_2 + 0x18c) = param_1;
  iVar2 = *(int *)(param_2 + 0x15c) + param_1;
  iVar17 = iVar17 + (*(int *)(param_2 + 0x17c) * 0x7f00 >> 0xf) + (iVar18 >> 7);
  *(int *)(param_2 + 0x180) = iVar1;
  *(int *)(param_2 + 0x168) = iVar2;
  *(int *)(param_2 + 0x17c) = iVar17;
  if (iVar17 < 0x3001) {
    if (-0x3001 < iVar17) goto LAB_012536e0;
    iVar17 = -0x3000;
  }
  else {
    iVar17 = 0x3000;
  }
  *(int *)(param_2 + 0x17c) = iVar17;
LAB_012536e0:
  iVar18 = -0xc0;
  if (iVar9 == iVar8) {
    iVar18 = 0xc0;
  }
  iVar18 = iVar18 + (*(int *)(param_2 + 0x178) * 0x7f80 >> 0xf);
  *(int *)(param_2 + 0x178) = iVar18;
  iVar8 = 0x3c00 - iVar17;
  if ((0x3c00 - iVar17 < iVar18) || (iVar8 = iVar17 + -0x3c00, iVar18 < iVar17 + -0x3c00)) {
    iVar18 = iVar8;
    *(int *)(param_2 + 0x178) = iVar18;
  }
  iVar11 = *(int *)(param_2 + 400);
  uVar19 = (uint)(param_1 != 0);
  iVar16 = uVar19 * 0x80;
  iVar12 = *(int *)(param_2 + 0x194);
  iVar9 = param_1 >> 0xf;
  *(int *)(param_2 + 0x1c8) = iVar11 >> 0xf;
  iVar8 = uVar19 * -0x80;
  if (iVar11 >> 0xf == iVar9) {
    iVar8 = iVar16;
  }
  *(int *)(param_2 + 0x1cc) = iVar12 >> 0xf;
  iVar3 = uVar19 * -0x80;
  if (iVar12 >> 0xf == iVar9) {
    iVar3 = iVar16;
  }
  iVar8 = iVar8 + (*(int *)(param_2 + 0x1ac) * 0x7f80 >> 0xf);
  iVar13 = *(int *)(param_2 + 0x198);
  iVar3 = iVar3 + (*(int *)(param_2 + 0x1b0) * 0x7f80 >> 0xf);
  iVar14 = *(int *)(param_2 + 0x19c);
  iVar15 = *(int *)(param_2 + 0x1a0);
  *(int *)(param_2 + 0x1d0) = iVar13 >> 0xf;
  iVar4 = uVar19 * -0x80;
  if (iVar13 >> 0xf == iVar9) {
    iVar4 = iVar16;
  }
  *(int *)(param_2 + 0x1d4) = iVar14 >> 0xf;
  iVar4 = iVar4 + (*(int *)(param_2 + 0x1b4) * 0x7f80 >> 0xf);
  iVar5 = uVar19 * -0x80;
  if (iVar14 >> 0xf == iVar9) {
    iVar5 = iVar16;
  }
  *(int *)(param_2 + 0x1c4) = iVar9;
  iVar5 = iVar5 + (*(int *)(param_2 + 0x1b8) * 0x7f80 >> 0xf);
  iVar10 = *(int *)(param_2 + 0x1a4) >> 0xf;
  iVar7 = uVar19 * -0x80;
  if (iVar15 >> 0xf == iVar9) {
    iVar7 = iVar16;
  }
  *(int *)(param_2 + 0x1ac) = iVar8;
  iVar6 = uVar19 * -0x80;
  if (iVar10 == iVar9) {
    iVar6 = iVar16;
  }
  iVar6 = iVar6 + (*(int *)(param_2 + 0x1c0) * 0x7f80 >> 0xf);
  iVar7 = iVar7 + (*(int *)(param_2 + 0x1bc) * 0x7f80 >> 0xf);
  *(int *)(param_2 + 0x194) = iVar11;
  *(int *)(param_2 + 0x198) = iVar12;
  *(int *)(param_2 + 0x1d8) = iVar15 >> 0xf;
  *(int *)(param_2 + 0x1bc) = iVar7;
  *(int *)(param_2 + 0x1dc) = iVar10;
  iVar17 = (iVar18 * iVar2 >> 0xe) + (*(int *)(param_2 + 0x16c) * iVar17 >> 0xe);
  *(int *)(param_2 + 0x1a4) = iVar15;
  iVar8 = (iVar3 * iVar11 >> 0xe) + (iVar8 * param_1 >> 0xe) + (iVar4 * iVar12 >> 0xe) +
          (iVar5 * iVar13 >> 0xe) + (iVar7 * iVar14 >> 0xe) + (iVar6 * iVar15 >> 0xe);
  *(int *)(param_2 + 400) = param_1;
  *(int *)(param_2 + 0x1b0) = iVar3;
  *(int *)(param_2 + 0x1b4) = iVar4;
  *(int *)(param_2 + 0x1b8) = iVar5;
  *(int *)(param_2 + 0x1c0) = iVar6;
  *(int *)(param_2 + 0x1a0) = iVar14;
  *(int *)(param_2 + 0x19c) = iVar13;
  *(int *)(param_2 + 0x170) = *(int *)(param_2 + 0x16c);
  *(int *)(param_2 + 0x188) = *(int *)(param_2 + 0x184);
  *(int *)(param_2 + 0x16c) = iVar2;
  *(int *)(param_2 + 0x184) = iVar1;
  *(int *)(param_2 + 0x160) = iVar17;
  *(int *)(param_2 + 0x164) = iVar8;
  *(int *)(param_2 + 0x15c) = iVar17 + iVar8;
  return;
}

