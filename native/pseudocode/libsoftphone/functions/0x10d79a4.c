// rea decompile_all
// name: FUN_010d79a4
// address: 0x10d79a4
// body: available
// range: 0x10d79a4-0x10d7aeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_010d79a4(long *param_1,int param_2)

{
  int iVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  ushort uVar8;
  ushort uVar9;
  int iVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 *puVar13;
  ushort *puVar14;
  undefined8 *puVar15;
  
  iVar10 = (int)param_1[1];
  iVar3 = iVar10;
  if (iVar10 < 0) {
    iVar3 = iVar10 + 1;
  }
  if (param_2 < iVar3 >> 1) {
    while( true ) {
      lVar12 = *param_1;
      uVar2 = (long)param_2 << 1 | 1;
      puVar14 = (ushort *)(lVar12 + (long)param_2 * 0x30 + 0x18);
      uVar8 = *(ushort *)(lVar12 + uVar2 * 0x30 + 0x18);
      pbVar6 = &DAT_002cdcd4;
      if (*puVar14 <= uVar8) {
        pbVar6 = &DAT_002cdcd5;
      }
      pbVar7 = &DAT_002cdcd3;
      if (uVar8 != *puVar14) {
        pbVar7 = pbVar6;
      }
      iVar1 = param_2 * 2 + 2;
      iVar4 = (int)uVar2;
      if (*pbVar7 == 0 || (int)((uint)*pbVar7 * 0x1000000) < 0) {
        iVar4 = param_2;
      }
      iVar5 = iVar4;
      if (iVar1 != iVar10) {
        uVar8 = *(ushort *)(lVar12 + (long)iVar1 * 0x30 + 0x18);
        uVar9 = *(ushort *)(lVar12 + (long)iVar4 * 0x30 + 0x18);
        pbVar6 = &DAT_002cdcd4;
        if (uVar9 <= uVar8) {
          pbVar6 = &DAT_002cdcd5;
        }
        pbVar7 = &DAT_002cdcd3;
        if (uVar8 != uVar9) {
          pbVar7 = pbVar6;
        }
        iVar5 = iVar1;
        if (*pbVar7 == 0 || (int)((uint)*pbVar7 * 0x1000000) < 0) {
          iVar5 = iVar4;
        }
      }
      if (iVar5 == param_2) break;
      puVar13 = (undefined8 *)(lVar12 + (long)param_2 * 0x30);
      puVar15 = (undefined8 *)(lVar12 + (long)iVar5 * 0x30);
      uVar11 = *puVar13;
      *puVar13 = *puVar15;
      *puVar15 = uVar11;
      FUN_01236de8(puVar13 + 1,puVar15 + 1);
      uVar8 = *puVar14;
      *puVar14 = *(ushort *)(puVar15 + 3);
      *(ushort *)(puVar15 + 3) = uVar8;
      FUN_0121c688(puVar13 + 4,puVar15 + 4);
      if (iVar3 >> 1 <= iVar5) {
        return param_1;
      }
      iVar10 = (int)param_1[1];
      param_2 = iVar5;
    }
  }
  return param_1;
}

