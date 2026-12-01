// rea decompile_all
// name: FUN_01337a30
// address: 0x1337a30
// body: available
// range: 0x1337a30-0x1337c8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01337a30(float *param_1,undefined4 *param_2,uint param_3)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  undefined1 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  float *pfVar7;
  ulong uVar8;
  ulong uVar9;
  undefined1 *puVar10;
  ulong uVar11;
  long lVar12;
  undefined1 (*pauVar13) [16];
  undefined1 *puVar14;
  float *pfVar15;
  ulong uVar16;
  long lVar17;
  undefined1 (*pauVar18) [16];
  undefined8 *puVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined8 uVar23;
  undefined1 auVar24 [16];
  undefined1 auStack_4c [12];
  undefined1 auStack_36 [6];
  
  uVar9 = (ulong)(param_3 + 1);
  lVar2 = -(uVar9 * uVar9 * 4 + 0xf & 0xfffffffffffffff0);
  puVar10 = auStack_4c + lVar2 + 0xc;
  if (0 < (int)param_3) {
    fVar20 = *param_1;
    lVar12 = uVar9 * 4;
    puVar1 = (undefined8 *)(auStack_4c + lVar2 + 0x10);
    uVar11 = 0;
    pauVar13 = (undefined1 (*) [16])(auStack_4c + lVar2);
    lVar2 = lVar12 + 4;
    uVar3 = 1;
    puVar4 = puVar10;
    puVar5 = puVar1;
    puVar6 = puVar1;
    pfVar7 = param_1;
    puVar14 = puVar10;
    do {
      puVar14 = puVar14 + lVar12;
      fVar21 = 0.0;
      if (1 < uVar3) {
        uVar8 = 0;
        fVar21 = 0.0;
        pfVar15 = pfVar7;
        do {
          lVar17 = uVar8 * 4;
          uVar8 = uVar8 + 1;
          fVar21 = fVar21 + *(float *)((long)puVar6 + lVar17) * *pfVar15;
          pfVar15 = pfVar15 + -1;
        } while (uVar11 != uVar8);
      }
      fVar21 = -(fVar21 + param_1[uVar3]) / fVar20;
      fVar22 = 0.0;
      if (ABS(fVar21) <= 1.0) {
        fVar22 = fVar21;
      }
      *(float *)(puVar10 + uVar3 * 4 + uVar3 * uVar9 * 4) = fVar22;
      if (1 < uVar3) {
        if ((uVar11 < 4) || (puVar10 + lVar2 * uVar11 < (undefined1 *)((uVar11 - 1) * 4))) {
LAB_01337b64:
          uVar8 = 1;
        }
        else {
          uVar8 = 1;
          if (uVar11 - 1 >> 0x3e == 0) {
            if (puVar10 + (uVar9 + 1 + uVar11 * uVar9) * 4 <
                (undefined8 *)((long)puVar1 + lVar2 * uVar11) &&
                puVar10 + uVar11 * uVar9 * 4 + 4 < puVar10 + lVar2 * uVar11 + (uVar9 + 1) * 4)
            goto LAB_01337b64;
            uVar16 = uVar11 & 0xfffffffffffffffc;
            uVar8 = uVar11 & 0xfffffffffffffffc | 1;
            pauVar18 = pauVar13;
            puVar19 = puVar6;
            do {
              uVar23 = *puVar19;
              uVar16 = uVar16 - 4;
              auVar24 = NEON_rev64(*pauVar18,4);
              auVar24 = NEON_ext(auVar24,auVar24,8,1);
              ((undefined8 *)((long)puVar19 + lVar12))[1] =
                   CONCAT44((float)((ulong)puVar19[1] >> 0x20) + fVar22 * auVar24._12_4_,
                            (float)puVar19[1] + fVar22 * auVar24._8_4_);
              *(undefined8 *)((long)puVar19 + lVar12) =
                   CONCAT44((float)((ulong)uVar23 >> 0x20) + fVar22 * auVar24._4_4_,
                            (float)uVar23 + fVar22 * auVar24._0_4_);
              puVar19 = puVar19 + 2;
              pauVar18 = pauVar18 + -1;
            } while (uVar16 != 0);
            if (uVar11 == (uVar11 & 0xfffffffffffffffc)) goto LAB_01337ab4;
          }
        }
        pfVar15 = (float *)((long)puVar5 + uVar8 * -4);
        do {
          lVar17 = uVar8 * 4;
          uVar8 = uVar8 + 1;
          *(float *)(puVar14 + lVar17) = *(float *)(puVar4 + lVar17) + fVar22 * *pfVar15;
          pfVar15 = pfVar15 + -1;
        } while (uVar3 != uVar8);
      }
LAB_01337ab4:
      uVar3 = uVar3 + 1;
      uVar11 = uVar11 + 1;
      pfVar7 = pfVar7 + 1;
      puVar6 = (undefined8 *)((long)puVar6 + lVar12);
      pauVar13 = (undefined1 (*) [16])(*pauVar13 + lVar2);
      puVar5 = (undefined8 *)((long)puVar5 + lVar2);
      fVar20 = fVar20 * (1.0 - fVar22 * fVar22);
      puVar4 = puVar4 + lVar12;
    } while (uVar3 != uVar9);
    if (0 < (int)param_3) {
      memcpy(param_2 + 1,puVar10 + uVar9 * (long)(int)param_3 * 4 + 4,(ulong)param_3 << 2);
    }
  }
  *param_2 = 0x3f800000;
  return;
}

