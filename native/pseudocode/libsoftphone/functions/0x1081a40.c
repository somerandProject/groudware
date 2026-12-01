// rea decompile_all
// name: FUN_01081a40
// address: 0x1081a40
// body: available
// range: 0x1081a40-0x1081bf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_01081a40(long param_1,long param_2)

{
  uint uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar10;
  uint uVar11;
  undefined1 auVar9 [16];
  uint uVar12;
  
  iVar4 = *(int *)(param_1 + 0x18) * 2;
  iVar6 = *(int *)(param_1 + 0x14) * 2;
  if (iVar4 < -0x7fff) {
    iVar4 = -0x8000;
  }
  if (0x7ffe < iVar4) {
    iVar4 = 0x7fff;
  }
  uVar7 = iVar4 * *(int *)(param_2 + 0x18);
  auVar9._0_4_ = *(int *)(param_1 + 4) << 1;
  auVar9._4_4_ = *(int *)(param_1 + 8) << 1;
  auVar9._8_4_ = *(int *)(param_1 + 0xc) << 1;
  auVar9._12_4_ = *(int *)(param_1 + 0x10) << 1;
  uVar5 = uVar7 >> 0xf;
  if ((int)uVar7 < 0) {
    uVar5 = uVar5 | 0xffff0000;
  }
  auVar2._8_2_ = 0x8000;
  auVar2._0_8_ = 0xffff8000ffff8000;
  auVar2._10_2_ = 0xffff;
  auVar2._12_2_ = 0x8000;
  auVar2._14_2_ = 0xffff;
  auVar9 = NEON_smax(auVar9,auVar2,4);
  if ((int)uVar5 < -0x7fff) {
    uVar5 = 0xffff8000;
  }
  if (0x7ffe < (int)uVar5) {
    uVar5 = 0x7fff;
  }
  if (iVar6 < -0x7fff) {
    iVar6 = -0x8000;
  }
  auVar3._8_2_ = 0x7fff;
  auVar3._0_8_ = 0x7fff00007fff;
  auVar3._10_2_ = 0;
  auVar3._12_2_ = 0x7fff;
  auVar3._14_2_ = 0;
  auVar9 = NEON_smin(auVar9,auVar3,4);
  if (0x7ffe < iVar6) {
    iVar6 = 0x7fff;
  }
  uVar8 = auVar9._0_4_ * (int)*(undefined8 *)(param_2 + 4);
  uVar10 = auVar9._4_4_ * (int)((ulong)*(undefined8 *)(param_2 + 4) >> 0x20);
  uVar11 = auVar9._8_4_ * (int)*(undefined8 *)(param_2 + 0xc);
  uVar12 = auVar9._12_4_ * (int)((ulong)*(undefined8 *)(param_2 + 0xc) >> 0x20);
  uVar1 = iVar6 * *(int *)(param_2 + 0x14);
  uVar7 = uVar1 >> 0xf;
  if ((int)uVar1 < 0) {
    uVar7 = uVar7 | 0xffff0000;
  }
  if ((int)uVar7 < -0x7fff) {
    uVar7 = 0xffff8000;
  }
  if (0x7ffe < (int)uVar7) {
    uVar7 = 0x7fff;
  }
  iVar4 = (int)(short)uVar7 + (int)(short)uVar5;
  uVar5 = uVar12 >> 0xf;
  if (0x7ffe < iVar4) {
    iVar4 = 0x7fff;
  }
  if (iVar4 < -0x7fff) {
    iVar4 = -0x8000;
  }
  if ((int)uVar12 < 0) {
    uVar5 = uVar5 | 0xffff0000;
  }
  if ((int)uVar5 < -0x7fff) {
    uVar5 = 0xffff8000;
  }
  if (0x7ffe < (int)uVar5) {
    uVar5 = 0x7fff;
  }
  iVar4 = iVar4 + (short)uVar5;
  uVar5 = uVar11 >> 0xf;
  if (0x7ffe < iVar4) {
    iVar4 = 0x7fff;
  }
  if (iVar4 < -0x7fff) {
    iVar4 = -0x8000;
  }
  if ((int)uVar11 < 0) {
    uVar5 = uVar5 | 0xffff0000;
  }
  if ((int)uVar5 < -0x7fff) {
    uVar5 = 0xffff8000;
  }
  if (0x7ffe < (int)uVar5) {
    uVar5 = 0x7fff;
  }
  iVar4 = iVar4 + (short)uVar5;
  uVar5 = uVar10 >> 0xf;
  if (0x7ffe < iVar4) {
    iVar4 = 0x7fff;
  }
  if (iVar4 < -0x7fff) {
    iVar4 = -0x8000;
  }
  if ((int)uVar10 < 0) {
    uVar5 = uVar5 | 0xffff0000;
  }
  if ((int)uVar5 < -0x7fff) {
    uVar5 = 0xffff8000;
  }
  uVar7 = uVar8 >> 0xf;
  if (0x7ffe < (int)uVar5) {
    uVar5 = 0x7fff;
  }
  iVar4 = iVar4 + (short)uVar5;
  if (0x7ffe < iVar4) {
    iVar4 = 0x7fff;
  }
  if (iVar4 < -0x7fff) {
    iVar4 = -0x8000;
  }
  if ((int)uVar8 < 0) {
    uVar7 = uVar7 | 0xffff0000;
  }
  if ((int)uVar7 < -0x7fff) {
    uVar7 = 0xffff8000;
  }
  if (0x7ffe < (int)uVar7) {
    uVar7 = 0x7fff;
  }
  iVar4 = iVar4 + (short)uVar7;
  if (0x7ffe < iVar4) {
    iVar4 = 0x7fff;
  }
  if (iVar4 < -0x7fff) {
    iVar4 = -0x8000;
  }
  return iVar4;
}

