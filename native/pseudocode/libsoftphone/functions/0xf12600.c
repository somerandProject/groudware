// rea decompile_all
// name: FUN_00f12600
// address: 0xf12600
// body: available
// range: 0xf12600-0xf128f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f12600(int *param_1,byte *param_2)

{
  short *psVar1;
  int iVar2;
  short sVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  ulong uVar13;
  
  iVar10 = -0x35a4;
  iVar7 = 0x170;
  iVar12 = -0x3434;
  iVar11 = *param_1 + 0x3434;
  iVar8 = -iVar11;
  if (-1 < iVar11) {
    iVar8 = iVar11;
  }
  iVar11 = -0x35a4;
  if (iVar8 == 0x7fffffff) {
    iVar9 = 0;
  }
  else {
    uVar13 = 0;
    sVar3 = -0x2742;
    do {
      bVar4 = (byte)uVar13;
      *param_2 = bVar4;
      param_2[1] = 0;
      iVar9 = iVar7 * 3 + iVar11;
      iVar5 = *param_1 - iVar9;
      iVar6 = -iVar5;
      if (-1 < iVar5) {
        iVar6 = iVar5;
      }
      if (iVar8 <= iVar6) goto LAB_00f1264c;
      *param_2 = bVar4;
      param_2[1] = 1;
      iVar12 = iVar7 * 5 + iVar11;
      iVar5 = *param_1 - iVar12;
      iVar8 = -iVar5;
      if (-1 < iVar5) {
        iVar8 = iVar5;
      }
      if (iVar6 <= iVar8) goto LAB_00f12648;
      *param_2 = bVar4;
      param_2[1] = 2;
      iVar6 = iVar7 * 7 + iVar11;
      iVar9 = *param_1 - iVar6;
      iVar5 = -iVar9;
      if (-1 < iVar9) {
        iVar5 = iVar9;
      }
      if (iVar8 <= iVar5) goto LAB_00f1264c;
      *param_2 = bVar4;
      param_2[1] = 3;
      iVar9 = iVar7 * 9 + iVar11;
      iVar12 = *param_1 - iVar9;
      iVar2 = -iVar12;
      if (-1 < iVar12) {
        iVar2 = iVar12;
      }
      if (iVar5 <= iVar2) {
        iVar12 = iVar6;
        goto LAB_00f1264c;
      }
      *param_2 = bVar4;
      param_2[1] = 4;
      if (0xe < uVar13 + 1) goto LAB_00f12648;
      psVar1 = &DAT_002df900 + uVar13;
      iVar11 = (int)sVar3;
      uVar13 = uVar13 + 1;
      iVar7 = (*psVar1 - iVar11) * 0x199a >> 0x10;
      iVar12 = iVar7 + iVar11;
      iVar6 = *param_1 - iVar12;
      iVar8 = -iVar6;
      if (-1 < iVar6) {
        iVar8 = iVar6;
      }
      sVar3 = *psVar1;
    } while (iVar8 < iVar2);
  }
  uVar13 = (ulong)*param_2;
LAB_00f12648:
  iVar12 = iVar9;
LAB_00f1264c:
  param_2[2] = (char)uVar13 / '\x03';
  *param_2 = (char)uVar13 % '\x03';
  iVar8 = 0x170;
  iVar7 = -0x3434;
  iVar9 = param_1[1] + 0x3434;
  iVar11 = -iVar9;
  if (-1 < iVar9) {
    iVar11 = iVar9;
  }
  *param_1 = iVar12;
  if (iVar11 != 0x7fffffff) {
    uVar13 = 0;
    sVar3 = -0x2742;
    do {
      bVar4 = (byte)uVar13;
      param_2[3] = bVar4;
      param_2[4] = 0;
      iVar12 = iVar8 * 3 + iVar10;
      iVar6 = param_1[1] - iVar12;
      iVar9 = -iVar6;
      if (-1 < iVar6) {
        iVar9 = iVar6;
      }
      if (iVar11 <= iVar9) goto LAB_00f126ac;
      param_2[3] = bVar4;
      param_2[4] = 1;
      iVar7 = iVar8 * 5 + iVar10;
      iVar6 = param_1[1] - iVar7;
      iVar11 = -iVar6;
      if (-1 < iVar6) {
        iVar11 = iVar6;
      }
      if (iVar9 <= iVar11) goto LAB_00f126a8;
      param_2[3] = bVar4;
      param_2[4] = 2;
      iVar9 = iVar8 * 7 + iVar10;
      iVar12 = param_1[1] - iVar9;
      iVar6 = -iVar12;
      if (-1 < iVar12) {
        iVar6 = iVar12;
      }
      if (iVar11 <= iVar6) goto LAB_00f126ac;
      param_2[3] = bVar4;
      param_2[4] = 3;
      iVar12 = iVar8 * 9 + iVar10;
      iVar7 = param_1[1] - iVar12;
      iVar5 = -iVar7;
      if (-1 < iVar7) {
        iVar5 = iVar7;
      }
      if (iVar6 <= iVar5) {
        iVar7 = iVar9;
        goto LAB_00f126ac;
      }
      param_2[3] = bVar4;
      param_2[4] = 4;
      if (0xe < uVar13 + 1) goto LAB_00f126a8;
      psVar1 = &DAT_002df900 + uVar13;
      iVar10 = (int)sVar3;
      uVar13 = uVar13 + 1;
      iVar8 = (*psVar1 - iVar10) * 0x199a >> 0x10;
      iVar7 = iVar8 + iVar10;
      iVar9 = param_1[1] - iVar7;
      iVar11 = -iVar9;
      if (-1 < iVar9) {
        iVar11 = iVar9;
      }
      sVar3 = *psVar1;
    } while (iVar11 < iVar5);
  }
  uVar13 = (ulong)param_2[3];
LAB_00f126a8:
  iVar7 = iVar12;
LAB_00f126ac:
  param_2[5] = (char)uVar13 / '\x03';
  param_2[3] = (char)uVar13 % '\x03';
  *param_1 = *param_1 - iVar7;
  param_1[1] = iVar7;
  return;
}

