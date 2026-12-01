// rea decompile_all
// name: FUN_00bf63ac
// address: 0xbf63ac
// body: available
// range: 0xbf63ac-0xbf64eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00bf63ac(long *param_1,int param_2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  int iVar15;
  uint *puVar16;
  
  iVar15 = (int)param_1[1];
  iVar5 = iVar15;
  if (iVar15 < 0) {
    iVar5 = iVar15 + 1;
  }
  if (param_2 < iVar5 >> 1) {
    while( true ) {
      lVar12 = (long)param_2;
      lVar13 = *param_1;
      uVar4 = lVar12 << 1 | 1;
      puVar16 = (uint *)(lVar13 + lVar12 * 0x40 + 0x38);
      uVar10 = *(uint *)(lVar13 + uVar4 * 0x40 + 0x38);
      pbVar8 = &DAT_002cdcd4;
      if (*puVar16 <= uVar10) {
        pbVar8 = &DAT_002cdcd5;
      }
      pbVar9 = &DAT_002cdcd3;
      if (uVar10 != *puVar16) {
        pbVar9 = pbVar8;
      }
      iVar1 = param_2 * 2 + 2;
      iVar6 = (int)uVar4;
      if (*pbVar9 == 0 || (int)((uint)*pbVar9 * 0x1000000) < 0) {
        iVar6 = param_2;
      }
      iVar7 = iVar6;
      if (iVar1 != iVar15) {
        uVar10 = *(uint *)(lVar13 + (long)iVar1 * 0x40 + 0x38);
        uVar11 = *(uint *)(lVar13 + (long)iVar6 * 0x40 + 0x38);
        pbVar8 = &DAT_002cdcd4;
        if (uVar11 <= uVar10) {
          pbVar8 = &DAT_002cdcd5;
        }
        pbVar9 = &DAT_002cdcd3;
        if (uVar10 != uVar11) {
          pbVar9 = pbVar8;
        }
        iVar7 = iVar1;
        if (*pbVar9 == 0 || (int)((uint)*pbVar9 * 0x1000000) < 0) {
          iVar7 = iVar6;
        }
      }
      if (iVar7 == param_2) break;
      puVar2 = (undefined8 *)(lVar13 + lVar12 * 0x40);
      puVar3 = (undefined8 *)(lVar13 + (long)iVar7 * 0x40);
      uVar14 = *puVar2;
      *puVar2 = *puVar3;
      *puVar3 = uVar14;
      FUN_00bf64ec(puVar2 + 1,puVar3 + 1);
      uVar10 = *puVar16;
      *puVar16 = *(uint *)(puVar3 + 7);
      *(uint *)(puVar3 + 7) = uVar10;
      if (iVar5 >> 1 <= iVar7) {
        return param_1;
      }
      iVar15 = (int)param_1[1];
      param_2 = iVar7;
    }
  }
  return param_1;
}

