// rea decompile_all
// name: FUN_0133bab4
// address: 0x133bab4
// body: available
// range: 0x133bab4-0x133bc0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0133bab4(int *param_1,undefined *param_2,uint param_3)

{
  undefined *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  float *pfVar8;
  ulong uVar9;
  long lVar10;
  float *pfVar11;
  float *pfVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  undefined8 *puVar17;
  float *pfVar18;
  undefined8 *puVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  
  if (0 < (int)param_3) {
    lVar16 = (long)(int)param_3;
    lVar15 = *param_1 * lVar16;
    lVar14 = param_1[1] * lVar16;
    lVar16 = param_1[2] * lVar16;
    uVar9 = (ulong)param_3;
    uVar13 = 0;
    if (7 < param_3) {
      puVar1 = param_2 + uVar9 * 4;
      if (((&DAT_003566a8 + (lVar15 + uVar9) * 4 <= param_2 || puVar1 <= &DAT_003566a8 + lVar15 * 4)
          && (&DAT_00356ca8 + (lVar14 + uVar9) * 4 <= param_2 ||
              puVar1 <= &DAT_00356ca8 + lVar14 * 4)) &&
         (&DAT_003572a8 + (lVar16 + uVar9) * 4 <= param_2 || puVar1 <= &DAT_003572a8 + lVar16 * 4))
      {
        uVar13 = uVar9 & 0xfffffff8;
        puVar17 = (undefined8 *)(param_2 + 0x10);
        puVar19 = (undefined8 *)(&DAT_003566b8 + lVar15 * 4);
        puVar5 = (undefined8 *)(&DAT_00356cb8 + lVar14 * 4);
        puVar6 = (undefined8 *)(&DAT_003572b8 + lVar16 * 4);
        uVar7 = uVar13;
        do {
          puVar2 = puVar19 + -1;
          uVar20 = puVar19[-2];
          uVar24 = puVar19[1];
          uVar23 = *puVar19;
          puVar3 = puVar5 + -1;
          uVar21 = puVar5[-2];
          uVar27 = puVar5[1];
          uVar25 = *puVar5;
          uVar7 = uVar7 - 8;
          puVar19 = puVar19 + 4;
          puVar5 = puVar5 + 4;
          puVar4 = puVar6 + -1;
          uVar22 = puVar6[-2];
          uVar28 = puVar6[1];
          uVar26 = *puVar6;
          puVar6 = puVar6 + 4;
          puVar17[-1] = CONCAT44((float)((ulong)*puVar2 >> 0x20) + (float)((ulong)*puVar3 >> 0x20) +
                                 (float)((ulong)*puVar4 >> 0x20),
                                 (float)*puVar2 + (float)*puVar3 + (float)*puVar4);
          puVar17[-2] = CONCAT44((float)((ulong)uVar20 >> 0x20) + (float)((ulong)uVar21 >> 0x20) +
                                 (float)((ulong)uVar22 >> 0x20),
                                 (float)uVar20 + (float)uVar21 + (float)uVar22);
          puVar17[1] = CONCAT44((float)((ulong)uVar24 >> 0x20) + (float)((ulong)uVar27 >> 0x20) +
                                (float)((ulong)uVar28 >> 0x20),
                                (float)uVar24 + (float)uVar27 + (float)uVar28);
          *puVar17 = CONCAT44((float)((ulong)uVar23 >> 0x20) + (float)((ulong)uVar25 >> 0x20) +
                              (float)((ulong)uVar26 >> 0x20),
                              (float)uVar23 + (float)uVar25 + (float)uVar26);
          puVar17 = puVar17 + 4;
        } while (uVar7 != 0);
        if (uVar13 == uVar9) {
          return;
        }
      }
    }
    lVar10 = uVar9 - uVar13;
    pfVar8 = (float *)(&DAT_003566a8 + (uVar13 + lVar15) * 4);
    pfVar11 = (float *)(&DAT_00356ca8 + (uVar13 + lVar14) * 4);
    pfVar12 = (float *)(&DAT_003572a8 + (uVar13 + lVar16) * 4);
    pfVar18 = (float *)(param_2 + uVar13 * 4);
    do {
      lVar10 = lVar10 + -1;
      *pfVar18 = *pfVar8 + *pfVar11 + *pfVar12;
      pfVar8 = pfVar8 + 1;
      pfVar11 = pfVar11 + 1;
      pfVar12 = pfVar12 + 1;
      pfVar18 = pfVar18 + 1;
    } while (lVar10 != 0);
  }
  return;
}

