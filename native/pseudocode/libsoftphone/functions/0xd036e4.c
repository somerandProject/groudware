// rea decompile_all
// name: FUN_00d036e4
// address: 0xd036e4
// body: available
// range: 0xd036e4-0xd03a77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00d036e4(long param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  bool bVar5;
  float *pfVar6;
  float *pfVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  uint uVar16;
  uint uVar17;
  ulong uVar18;
  float *pfVar19;
  ulong uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  
  uVar2 = *(uint *)(param_1 + 0x18);
  lVar3 = (long)(int)uVar2;
  lVar8 = (long)*(int *)(param_1 + 0x1c);
  lVar12 = *(long *)(param_1 + 0x60);
  uVar10 = (ulong)uVar2;
  lVar11 = lVar12 + lVar3 * -4;
  if (uVar2 == 0) {
    fVar22 = 0.0;
    fVar23 = 0.0;
  }
  else {
    if (uVar10 - 2 < 2) {
      fVar23 = 0.0;
      fVar22 = 0.0;
      lVar14 = 0;
    }
    else {
      uVar18 = (uVar10 - 2 >> 1) + 1;
      uVar20 = uVar18 & 0xfffffffffffffffe;
      fVar23 = 0.0;
      fVar22 = 0.0;
      lVar14 = uVar20 << 1;
      uVar9 = uVar20;
      pfVar19 = (float *)(lVar12 + (2 - lVar8) * 4);
      pfVar7 = (float *)(lVar12 + (2 - lVar3) * 4);
      do {
        fVar21 = pfVar19[-2];
        uVar9 = uVar9 - 2;
        fVar24 = *pfVar19;
        fVar22 = fVar22 + fVar21 * fVar21 + fVar24 * fVar24;
        fVar23 = fVar23 + fVar21 * pfVar7[-2] + fVar24 * *pfVar7;
        pfVar19 = pfVar19 + 4;
        pfVar7 = pfVar7 + 4;
      } while (uVar9 != 0);
      if (uVar18 == uVar20) goto LAB_00d037bc;
    }
    lVar15 = uVar10 - lVar14;
    pfVar19 = (float *)(lVar12 + (lVar14 - lVar3) * 4);
    pfVar7 = (float *)(lVar12 + (lVar14 - lVar8) * 4);
    do {
      fVar21 = *pfVar7;
      lVar15 = lVar15 + -2;
      fVar22 = fVar22 + fVar21 * fVar21;
      fVar23 = fVar23 + *pfVar19 * fVar21;
      pfVar19 = pfVar19 + 2;
      pfVar7 = pfVar7 + 2;
    } while (lVar15 != 0);
  }
LAB_00d037bc:
  uVar4 = *(uint *)(param_1 + 0xc);
  pfVar19 = (float *)(lVar12 + lVar8 * -4);
  fVar21 = *(float *)(param_1 + 0x20);
  if ((int)uVar4 < 2) {
    uVar13 = 1;
    uVar16 = 1;
  }
  else {
    uVar16 = 0;
    uVar13 = 2;
    fVar24 = fVar21;
    if (fVar21 <= fVar22) {
      fVar24 = fVar22;
    }
    fVar23 = fVar23 / SQRT(fVar24);
    pfVar7 = pfVar19;
    do {
      fVar24 = 0.0;
      if (0 < (int)uVar2) {
        lVar14 = 0;
        fVar24 = 0.0;
        do {
          lVar15 = lVar14 + 2;
          fVar24 = fVar24 + *(float *)(lVar11 + lVar14 * 4) * pfVar7[lVar14 + 2];
          lVar14 = lVar15;
        } while (lVar15 < lVar3);
      }
      fVar25 = *pfVar7;
      pfVar6 = pfVar7 + lVar3;
      pfVar7 = pfVar7 + 2;
      fVar22 = (fVar22 - fVar25 * fVar25) + *pfVar6 * *pfVar6;
      fVar25 = fVar21;
      if (fVar21 <= fVar22) {
        fVar25 = fVar22;
      }
      if (fVar23 <= fVar24 / SQRT(fVar25)) {
        uVar16 = uVar13;
        fVar23 = fVar24 / SQRT(fVar25);
      }
      uVar13 = uVar13 + 2;
    } while ((int)uVar13 <= (int)uVar4);
    uVar13 = uVar16 + 1;
    if ((int)uVar16 < 2) {
      uVar16 = 1;
    }
  }
  uVar17 = uVar16 - 1;
  uVar18 = (ulong)uVar17;
  if ((int)uVar4 <= (int)uVar13) {
    uVar13 = uVar4;
  }
  if (uVar2 == 0) {
    fVar22 = 0.0;
    fVar23 = 0.0;
  }
  else {
    if (uVar2 == 1) {
      fVar23 = 0.0;
      fVar22 = 0.0;
      uVar20 = 0;
    }
    else {
      uVar20 = uVar10 & 0xfffffffe;
      fVar23 = 0.0;
      fVar22 = 0.0;
      pfVar7 = (float *)(lVar12 + (uVar18 - lVar8) * 4 + 4);
      pfVar6 = (float *)(lVar12 + (1 - lVar3) * 4);
      uVar9 = uVar20;
      do {
        fVar24 = pfVar7[-1];
        fVar25 = *pfVar7;
        uVar9 = uVar9 - 2;
        pfVar7 = pfVar7 + 2;
        fVar22 = fVar22 + fVar24 * fVar24 + fVar25 * fVar25;
        fVar23 = fVar23 + fVar24 * pfVar6[-1] + fVar25 * *pfVar6;
        pfVar6 = pfVar6 + 2;
      } while (uVar9 != 0);
      if (uVar20 == uVar10) goto LAB_00d03944;
    }
    lVar14 = uVar10 - uVar20;
    pfVar7 = (float *)(lVar12 + ((uVar20 + uVar18) - lVar8) * 4);
    pfVar6 = (float *)(lVar12 + (uVar20 - lVar3) * 4);
    do {
      fVar24 = *pfVar7;
      lVar14 = lVar14 + -1;
      fVar22 = fVar22 + fVar24 * fVar24;
      fVar23 = fVar23 + *pfVar6 * fVar24;
      pfVar7 = pfVar7 + 1;
      pfVar6 = pfVar6 + 1;
    } while (lVar14 != 0);
  }
LAB_00d03944:
  if ((int)uVar16 <= (int)uVar13) {
    pfVar19 = pfVar19 + uVar18;
    fVar24 = fVar21;
    if (fVar21 <= fVar22) {
      fVar24 = fVar22;
    }
    fVar23 = fVar23 / SQRT(fVar24);
    do {
      fVar24 = 0.0;
      if (uVar2 != 0) {
        fVar24 = 0.0;
        if (uVar2 < 8) {
          uVar9 = 0;
        }
        else {
          lVar8 = 0;
          do {
            puVar1 = (undefined8 *)(lVar12 + (4 - lVar3) * 4 + lVar8);
            lVar14 = lVar8 + 0x20;
            uVar27 = *(undefined8 *)((long)pfVar19 + lVar8 + 0xc);
            uVar26 = *(undefined8 *)((long)pfVar19 + lVar8 + 4);
            uVar29 = *(undefined8 *)((long)pfVar19 + lVar8 + 0x1c);
            uVar28 = *(undefined8 *)((long)pfVar19 + lVar8 + 0x14);
            fVar24 = fVar24 + (float)uVar26 * (float)puVar1[-2] +
                     (float)((ulong)uVar26 >> 0x20) * (float)((ulong)puVar1[-2] >> 0x20) +
                     (float)uVar27 * (float)puVar1[-1] +
                     (float)((ulong)uVar27 >> 0x20) * (float)((ulong)puVar1[-1] >> 0x20) +
                     (float)uVar28 * (float)*puVar1 +
                     (float)((ulong)uVar28 >> 0x20) * (float)((ulong)*puVar1 >> 0x20) +
                     (float)uVar29 * (float)puVar1[1] +
                     (float)((ulong)uVar29 >> 0x20) * (float)((ulong)puVar1[1] >> 0x20);
            lVar8 = lVar14;
          } while ((uVar10 & 0xfffffff8) * 4 != lVar14);
          uVar9 = uVar10 & 0xfffffff8;
          if ((uVar10 & 0xfffffff8) == uVar10) goto LAB_00d03988;
        }
        do {
          uVar20 = uVar9 + 1;
          fVar24 = fVar24 + *(float *)(lVar11 + uVar9 * 4) * pfVar19[uVar9 + 1];
          uVar9 = uVar20;
        } while (uVar10 != uVar20);
      }
LAB_00d03988:
      fVar25 = *pfVar19;
      pfVar7 = pfVar19 + lVar3;
      pfVar19 = pfVar19 + 1;
      fVar22 = (fVar22 - fVar25 * fVar25) + *pfVar7 * *pfVar7;
      fVar25 = fVar21;
      if (fVar21 <= fVar22) {
        fVar25 = fVar22;
      }
      uVar17 = (uint)uVar18;
      if (fVar23 <= fVar24 / SQRT(fVar25)) {
        uVar17 = uVar16;
        fVar23 = fVar24 / SQRT(fVar25);
      }
      uVar18 = (ulong)uVar17;
      bVar5 = uVar16 != uVar13;
      uVar16 = uVar16 + 1;
    } while (bVar5);
  }
  return *(int *)(param_1 + 8) - uVar17;
}

