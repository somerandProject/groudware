// rea decompile_all
// name: FUN_00ee84c8
// address: 0xee84c8
// body: available
// range: 0xee84c8-0xee85a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ee84c8(long param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  undefined2 *puVar16;
  int iVar17;
  undefined8 *puVar18;
  ulong uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  
  uVar1 = *(uint *)(param_1 + 0x924);
  uVar13 = (ulong)uVar1;
  if (0 < (int)uVar1) {
    iVar3 = 0;
    if (uVar1 + 1 != 0) {
      iVar3 = 0x7fff / (int)(uVar1 + 1);
    }
    if (uVar1 < 0x10) {
      uVar15 = 0;
      iVar17 = 0;
    }
    else {
      uVar15 = uVar13 & 0xfffffff0;
      iVar2 = iVar3 * 8;
      iVar17 = iVar3 * (int)uVar15;
      iVar24 = iVar3 * 4;
      iVar25 = iVar3 * 5;
      iVar26 = iVar3 * 6;
      iVar27 = iVar3 * 7;
      iVar20 = 0;
      iVar22 = iVar3 * 2;
      iVar23 = iVar3 * 3;
      puVar18 = (undefined8 *)(param_1 + 0xffc);
      uVar19 = uVar15;
      iVar21 = iVar3;
      do {
        iVar28 = iVar20 + iVar2;
        iVar29 = iVar21 + iVar2;
        iVar30 = iVar22 + iVar2;
        iVar31 = iVar23 + iVar2;
        iVar32 = iVar24 + iVar2;
        iVar33 = iVar25 + iVar2;
        iVar34 = iVar26 + iVar2;
        iVar35 = iVar27 + iVar2;
        sVar8 = (short)iVar20;
        sVar9 = (short)iVar3;
        sVar10 = (short)iVar21;
        sVar11 = (short)iVar22;
        sVar12 = (short)iVar23;
        sVar4 = (short)iVar24;
        sVar5 = (short)iVar25;
        sVar6 = (short)iVar26;
        sVar7 = (short)iVar27;
        iVar20 = iVar28 + iVar2;
        iVar21 = iVar29 + iVar2;
        iVar22 = iVar30 + iVar2;
        iVar23 = iVar31 + iVar2;
        uVar19 = uVar19 - 0x10;
        iVar24 = iVar32 + iVar2;
        iVar25 = iVar33 + iVar2;
        iVar26 = iVar34 + iVar2;
        iVar27 = iVar35 + iVar2;
        puVar18[-1] = CONCAT26(sVar7 + sVar9,
                               CONCAT24(sVar6 + sVar9,CONCAT22(sVar5 + sVar9,sVar4 + sVar9)));
        puVar18[-2] = CONCAT26(sVar12 + sVar9,
                               CONCAT24(sVar11 + sVar9,CONCAT22(sVar10 + sVar9,sVar8 + sVar9)));
        puVar18[1] = CONCAT26((short)iVar35 + sVar9,
                              CONCAT24((short)iVar34 + sVar9,
                                       CONCAT22((short)iVar33 + sVar9,(short)iVar32 + sVar9)));
        *puVar18 = CONCAT26((short)iVar31 + sVar9,
                            CONCAT24((short)iVar30 + sVar9,
                                     CONCAT22((short)iVar29 + sVar9,(short)iVar28 + sVar9)));
        puVar18 = puVar18 + 4;
      } while (uVar19 != 0);
      if (uVar15 == uVar13) goto LAB_00ee8590;
    }
    lVar14 = uVar13 - uVar15;
    puVar16 = (undefined2 *)(param_1 + uVar15 * 2 + 0xfec);
    do {
      iVar17 = iVar17 + iVar3;
      *puVar16 = (short)iVar17;
      lVar14 = lVar14 + -1;
      puVar16 = puVar16 + 1;
    } while (lVar14 != 0);
  }
LAB_00ee8590:
  *(undefined8 *)(param_1 + 0x104c) = 0x30788000000000;
  return;
}

