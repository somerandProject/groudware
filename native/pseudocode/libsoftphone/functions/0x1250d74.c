// rea decompile_all
// name: FUN_01250d74
// address: 0x1250d74
// body: available
// range: 0x1250d74-0x1250fbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01250d74(long param_1,long param_2,undefined8 *param_3,uint param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  undefined8 *puVar20;
  float *pfVar21;
  ulong uVar22;
  float *pfVar23;
  undefined8 *puVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  
  if (0 < (int)param_4) {
    uVar17 = (ulong)param_4;
    if (param_4 < 4) {
      uVar19 = 0;
    }
    else {
      uVar22 = (long)param_3 + uVar17 * 4;
      uVar19 = 0;
      if (((undefined8 *)(param_2 + uVar17 * 4) <= param_3 || uVar22 <= param_2 - 0x40U) &&
         ((undefined8 *)(param_1 + 0x44U) <= param_3 || uVar22 <= param_1 + 4U)) {
        uVar19 = uVar17 & 0xfffffffc;
        fVar1 = *(float *)(param_1 + 4);
        fVar2 = *(float *)(param_1 + 8);
        fVar3 = *(float *)(param_1 + 0xc);
        fVar4 = *(float *)(param_1 + 0x14);
        fVar5 = *(float *)(param_1 + 0x18);
        fVar6 = *(float *)(param_1 + 0x1c);
        fVar7 = *(float *)(param_1 + 0x20);
        fVar8 = *(float *)(param_1 + 0x24);
        fVar9 = *(float *)(param_1 + 0x28);
        fVar10 = *(float *)(param_1 + 0x2c);
        fVar11 = *(float *)(param_1 + 0x30);
        fVar12 = *(float *)(param_1 + 0x34);
        fVar13 = *(float *)(param_1 + 0x10);
        fVar14 = *(float *)(param_1 + 0x38);
        fVar15 = *(float *)(param_1 + 0x3c);
        fVar16 = *(float *)(param_1 + 0x40);
        puVar20 = param_3;
        uVar22 = uVar19;
        puVar24 = (undefined8 *)(param_2 + -0x20);
        do {
          uVar25 = puVar24[4];
          uVar22 = uVar22 - 4;
          uVar26 = *(undefined8 *)((long)puVar24 + 0x1c);
          uVar27 = puVar24[3];
          uVar28 = *(undefined8 *)((long)puVar24 + 0x14);
          uVar29 = puVar24[2];
          uVar30 = *(undefined8 *)((long)puVar24 + 0xc);
          uVar31 = puVar24[1];
          uVar32 = *(undefined8 *)((long)puVar24 + 4);
          uVar33 = *puVar24;
          uVar34 = *(undefined8 *)((long)puVar24 + -4);
          uVar35 = puVar24[-1];
          uVar36 = *(undefined8 *)((long)puVar24 + -0xc);
          uVar37 = puVar24[-2];
          uVar38 = *(undefined8 *)((long)puVar24 + -0x14);
          uVar39 = puVar24[-3];
          uVar40 = *(undefined8 *)((long)puVar24 + -0x1c);
          uVar41 = puVar24[-4];
          puVar20[1] = CONCAT44((float)((ulong)puVar24[5] >> 0x20) +
                                (float)((ulong)*(undefined8 *)((long)puVar24 + 0x24) >> 0x20) *
                                fVar1 + (float)((ulong)puVar24[4] >> 0x20) * fVar2 +
                                (float)((ulong)*(undefined8 *)((long)puVar24 + 0x1c) >> 0x20) *
                                fVar3 + (float)((ulong)puVar24[3] >> 0x20) * fVar13 +
                                (float)((ulong)*(undefined8 *)((long)puVar24 + 0x14) >> 0x20) *
                                fVar4 + (float)((ulong)puVar24[2] >> 0x20) * fVar5 +
                                (float)((ulong)*(undefined8 *)((long)puVar24 + 0xc) >> 0x20) * fVar6
                                + (float)((ulong)puVar24[1] >> 0x20) * fVar7 +
                                (float)((ulong)*(undefined8 *)((long)puVar24 + 4) >> 0x20) * fVar8 +
                                (float)((ulong)*puVar24 >> 0x20) * fVar9 +
                                (float)((ulong)*(undefined8 *)((long)puVar24 + -4) >> 0x20) * fVar10
                                + (float)((ulong)puVar24[-1] >> 0x20) * fVar11 +
                                (float)((ulong)*(undefined8 *)((long)puVar24 + -0xc) >> 0x20) *
                                fVar12 + (float)((ulong)puVar24[-2] >> 0x20) * fVar14 +
                                (float)((ulong)*(undefined8 *)((long)puVar24 + -0x14) >> 0x20) *
                                fVar15 + (float)((ulong)puVar24[-3] >> 0x20) * fVar16,
                                (float)puVar24[5] +
                                (float)*(undefined8 *)((long)puVar24 + 0x24) * fVar1 +
                                (float)puVar24[4] * fVar2 +
                                (float)*(undefined8 *)((long)puVar24 + 0x1c) * fVar3 +
                                (float)puVar24[3] * fVar13 +
                                (float)*(undefined8 *)((long)puVar24 + 0x14) * fVar4 +
                                (float)puVar24[2] * fVar5 +
                                (float)*(undefined8 *)((long)puVar24 + 0xc) * fVar6 +
                                (float)puVar24[1] * fVar7 +
                                (float)*(undefined8 *)((long)puVar24 + 4) * fVar8 +
                                (float)*puVar24 * fVar9 +
                                (float)*(undefined8 *)((long)puVar24 + -4) * fVar10 +
                                (float)puVar24[-1] * fVar11 +
                                (float)*(undefined8 *)((long)puVar24 + -0xc) * fVar12 +
                                (float)puVar24[-2] * fVar14 +
                                (float)*(undefined8 *)((long)puVar24 + -0x14) * fVar15 +
                                (float)puVar24[-3] * fVar16);
          *puVar20 = CONCAT44((float)((ulong)uVar25 >> 0x20) +
                              (float)((ulong)uVar26 >> 0x20) * fVar1 +
                              (float)((ulong)uVar27 >> 0x20) * fVar2 +
                              (float)((ulong)uVar28 >> 0x20) * fVar3 +
                              (float)((ulong)uVar29 >> 0x20) * fVar13 +
                              (float)((ulong)uVar30 >> 0x20) * fVar4 +
                              (float)((ulong)uVar31 >> 0x20) * fVar5 +
                              (float)((ulong)uVar32 >> 0x20) * fVar6 +
                              (float)((ulong)uVar33 >> 0x20) * fVar7 +
                              (float)((ulong)uVar34 >> 0x20) * fVar8 +
                              (float)((ulong)uVar35 >> 0x20) * fVar9 +
                              (float)((ulong)uVar36 >> 0x20) * fVar10 +
                              (float)((ulong)uVar37 >> 0x20) * fVar11 +
                              (float)((ulong)uVar38 >> 0x20) * fVar12 +
                              (float)((ulong)uVar39 >> 0x20) * fVar14 +
                              (float)((ulong)uVar40 >> 0x20) * fVar15 +
                              (float)((ulong)uVar41 >> 0x20) * fVar16,
                              (float)uVar25 + (float)uVar26 * fVar1 + (float)uVar27 * fVar2 +
                              (float)uVar28 * fVar3 + (float)uVar29 * fVar13 + (float)uVar30 * fVar4
                              + (float)uVar31 * fVar5 + (float)uVar32 * fVar6 +
                              (float)uVar33 * fVar7 + (float)uVar34 * fVar8 + (float)uVar35 * fVar9
                              + (float)uVar36 * fVar10 + (float)uVar37 * fVar11 +
                              (float)uVar38 * fVar12 + (float)uVar39 * fVar14 +
                              (float)uVar40 * fVar15 + (float)uVar41 * fVar16);
          puVar20 = puVar20 + 2;
          puVar24 = puVar24 + 2;
        } while (uVar22 != 0);
        if (uVar19 == uVar17) {
          return;
        }
      }
    }
    lVar18 = uVar17 - uVar19;
    pfVar21 = (float *)((long)param_3 + uVar19 * 4);
    pfVar23 = (float *)(uVar19 * 4 + param_2 + -0x20);
    do {
      lVar18 = lVar18 + -1;
      *pfVar21 = pfVar23[8] + pfVar23[7] * *(float *)(param_1 + 4) +
                 pfVar23[6] * *(float *)(param_1 + 8) + pfVar23[5] * *(float *)(param_1 + 0xc) +
                 pfVar23[4] * *(float *)(param_1 + 0x10) + pfVar23[3] * *(float *)(param_1 + 0x14) +
                 pfVar23[2] * *(float *)(param_1 + 0x18) + pfVar23[1] * *(float *)(param_1 + 0x1c) +
                 *pfVar23 * *(float *)(param_1 + 0x20) + pfVar23[-1] * *(float *)(param_1 + 0x24) +
                 pfVar23[-2] * *(float *)(param_1 + 0x28) + pfVar23[-3] * *(float *)(param_1 + 0x2c)
                 + pfVar23[-4] * *(float *)(param_1 + 0x30) +
                 pfVar23[-5] * *(float *)(param_1 + 0x34) + pfVar23[-6] * *(float *)(param_1 + 0x38)
                 + pfVar23[-7] * *(float *)(param_1 + 0x3c) +
                 pfVar23[-8] * *(float *)(param_1 + 0x40);
      pfVar21 = pfVar21 + 1;
      pfVar23 = pfVar23 + 1;
    } while (lVar18 != 0);
  }
  return;
}

