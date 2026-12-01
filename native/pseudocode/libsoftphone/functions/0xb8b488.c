// rea decompile_all
// name: FUN_00b8b488
// address: 0xb8b488
// body: available
// range: 0xb8b488-0xb8b5af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b8b488(long *param_1)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  int iVar10;
  int iVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  int iVar14;
  ulong uVar15;
  undefined8 *puVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  iVar11 = (int)param_1[1];
  if (iVar11 + 1U < 3) {
    return;
  }
  iVar10 = iVar11;
  if (iVar11 < 0) {
    iVar10 = iVar11 + 1;
  }
  iVar10 = iVar10 >> 1;
  do {
    iVar1 = iVar11;
    if (iVar11 < 0) {
      iVar1 = iVar11 + 1;
    }
    iVar5 = iVar10 + -1;
    iVar6 = iVar5;
    if (iVar10 <= iVar1 >> 1) {
      while( true ) {
        lVar7 = *param_1;
        uVar9 = (long)iVar6 << 1 | 1;
        puVar16 = (undefined8 *)(lVar7 + (long)iVar6 * 0x18);
        uVar15 = *(ulong *)(lVar7 + uVar9 * 0x18 + 0x10);
        pbVar3 = &DAT_002cdcd4;
        if ((ulong)puVar16[2] <= uVar15) {
          pbVar3 = &DAT_002cdcd5;
        }
        iVar10 = iVar6 * 2 + 2;
        pbVar4 = &DAT_002cdcd3;
        if (uVar15 != puVar16[2]) {
          pbVar4 = pbVar3;
        }
        iVar2 = (int)uVar9;
        if (*pbVar4 == 0 || (int)((uint)*pbVar4 * 0x1000000) < 0) {
          iVar2 = iVar6;
        }
        iVar14 = iVar2;
        if (iVar10 != iVar11) {
          uVar15 = *(ulong *)(lVar7 + (long)iVar10 * 0x18 + 0x10);
          uVar9 = *(ulong *)(lVar7 + (long)iVar2 * 0x18 + 0x10);
          pbVar3 = &DAT_002cdcd4;
          if (uVar9 <= uVar15) {
            pbVar3 = &DAT_002cdcd5;
          }
          pbVar4 = &DAT_002cdcd3;
          if (uVar15 != uVar9) {
            pbVar4 = pbVar3;
          }
          iVar14 = iVar10;
          if (*pbVar4 == 0 || (int)((uint)*pbVar4 * 0x1000000) < 0) {
            iVar14 = iVar2;
          }
        }
        if (iVar14 == iVar6) break;
        puVar12 = (undefined8 *)(lVar7 + (long)iVar14 * 0x18);
        uVar19 = puVar16[1];
        uVar18 = *puVar16;
        uVar8 = puVar16[2];
        uVar17 = *puVar12;
        uVar13 = puVar12[2];
        puVar16[1] = puVar12[1];
        *puVar16 = uVar17;
        puVar16[2] = uVar13;
        puVar12[1] = uVar19;
        *puVar12 = uVar18;
        puVar12[2] = uVar8;
        if (iVar1 >> 1 <= iVar14) break;
        iVar11 = (int)param_1[1];
        iVar6 = iVar14;
      }
    }
    if (iVar5 == 0) {
      return;
    }
    iVar11 = (int)param_1[1];
    iVar10 = iVar5;
  } while( true );
}

