// rea decompile_all
// name: FUN_00b67ccc
// address: 0xb67ccc
// body: available
// range: 0xb67ccc-0xb67def inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b67ccc(long *param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  int *piVar13;
  ulong uVar14;
  
  uVar7 = *(uint *)(param_1 + 1);
  uVar2 = uVar7;
  if ((int)uVar7 < 0) {
    uVar2 = uVar7 + 1;
  }
  uVar10 = (uint)param_2;
  while( true ) {
    if ((int)uVar2 >> 1 <= (int)uVar10) {
      return;
    }
    uVar11 = (uint)param_2;
    lVar12 = *param_1;
    uVar14 = (long)(int)uVar11 << 1 | 1;
    piVar13 = *(int **)(lVar12 + (long)(int)uVar11 * 8);
    iVar8 = *piVar13;
    iVar9 = **(int **)(lVar12 + uVar14 * 8);
    uVar10 = 0xff;
    if (iVar8 <= iVar9) {
      uVar10 = 1;
    }
    uVar1 = 0;
    if (iVar9 != iVar8) {
      uVar1 = uVar10;
    }
    uVar10 = uVar1;
    if (uVar1 != 0 && -1 < (int)(uVar1 * 0x1000000)) {
      uVar10 = 0xffffffff;
    }
    if ((uVar1 & 0x80) != 0) {
      uVar10 = 1;
    }
    pbVar5 = &DAT_002cdcd4;
    if (-1 < (char)uVar10) {
      pbVar5 = &DAT_002cdcd5;
    }
    pbVar6 = &DAT_002cdcd3;
    if ((uVar10 & 0xff) != 0) {
      pbVar6 = pbVar5;
    }
    uVar1 = (int)((param_2 & 0xffffffff) << 1) + 2;
    uVar3 = (uint)uVar14;
    if (*pbVar6 == 0 || (int)((uint)*pbVar6 * 0x1000000) < 0) {
      uVar3 = uVar11;
    }
    uVar10 = uVar3;
    if (uVar1 != uVar7) {
      iVar8 = **(int **)(lVar12 + (long)(int)uVar1 * 8);
      iVar9 = **(int **)(lVar12 + (long)(int)uVar3 * 8);
      uVar10 = 0xff;
      if (iVar9 <= iVar8) {
        uVar10 = 1;
      }
      uVar4 = 0;
      if (iVar8 != iVar9) {
        uVar4 = uVar10;
      }
      uVar10 = uVar4;
      if (uVar4 != 0 && -1 < (int)(uVar4 * 0x1000000)) {
        uVar10 = 0xffffffff;
      }
      if ((uVar4 & 0x80) != 0) {
        uVar10 = 1;
      }
      pbVar5 = &DAT_002cdcd4;
      if (-1 < (char)uVar10) {
        pbVar5 = &DAT_002cdcd5;
      }
      pbVar6 = &DAT_002cdcd3;
      if ((uVar10 & 0xff) != 0) {
        pbVar6 = pbVar5;
      }
      uVar10 = uVar1;
      if (*pbVar6 == 0 || (int)((uint)*pbVar6 * 0x1000000) < 0) {
        uVar10 = uVar3;
      }
    }
    param_2 = (ulong)uVar10;
    if (uVar10 == uVar11) break;
    uVar14 = -(ulong)(uVar10 >> 0x1f) & 0xfffffff800000000 | param_2 << 3;
    *(undefined8 *)(lVar12 + (long)(int)uVar11 * 8) = *(undefined8 *)(lVar12 + uVar14);
    *(int **)(lVar12 + uVar14) = piVar13;
  }
  return;
}

