// rea decompile_all
// name: opus_pcm_soft_clip
// address: 0xee6c04
// body: available
// range: 0xee6c04-0xee6f53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void opus_pcm_soft_clip(float *param_1,uint param_2,uint param_3,long param_4)

{
  float *pfVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  float *pfVar5;
  ulong uVar6;
  ulong uVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  float *pfVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  uint uVar16;
  uint uVar17;
  long lVar18;
  ulong uVar19;
  float fVar20;
  int iVar21;
  float fVar22;
  int iVar23;
  int iVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  
  if (param_4 == 0) {
    return;
  }
  if (param_1 == (float *)0x0) {
    return;
  }
  if ((int)param_2 < 1) {
    return;
  }
  if ((int)param_3 < 1) {
    return;
  }
  uVar16 = param_3 * param_2;
  if (0 < (int)uVar16) {
    uVar9 = (ulong)uVar16;
    if (uVar16 == 1) {
      uVar11 = 0;
    }
    else {
      uVar11 = uVar9 & 0xfffffffe;
      uVar14 = uVar11;
      pfVar12 = param_1;
      do {
        uVar7 = *(ulong *)pfVar12;
        uVar14 = uVar14 - 2;
        iVar21 = -(uint)(2.0 < (float)uVar7);
        iVar23 = -(uint)(2.0 < (float)(uVar7 >> 0x20));
        uVar6 = uVar7 ^ (uVar7 ^ 0x4000000040000000) & CONCAT44(iVar23,iVar21);
        iVar8 = -(uint)((float)uVar6 < -2.0);
        iVar24 = -(uint)((float)(uVar6 >> 0x20) < -2.0);
        *(ulong *)pfVar12 =
             uVar7 ^ (uVar7 ^ CONCAT44(iVar24,iVar8) & 0x8000000080000000 ^ 0x4000000040000000) &
                     CONCAT17((byte)((uint)iVar23 >> 0x18) | (byte)((uint)iVar24 >> 0x18),
                              CONCAT16((byte)((uint)iVar23 >> 0x10) | (byte)((uint)iVar24 >> 0x10),
                                       CONCAT15((byte)((uint)iVar23 >> 8) |
                                                (byte)((uint)iVar24 >> 8),
                                                CONCAT14((byte)iVar23 | (byte)iVar24,
                                                         CONCAT13((byte)((uint)iVar21 >> 0x18) |
                                                                  (byte)((uint)iVar8 >> 0x18),
                                                                  CONCAT12((byte)((uint)iVar21 >>
                                                                                 0x10) |
                                                                           (byte)((uint)iVar8 >>
                                                                                 0x10),
                                                                           CONCAT11((byte)((uint)
                                                  iVar21 >> 8) | (byte)((uint)iVar8 >> 8),
                                                  (byte)iVar21 | (byte)iVar8)))))));
        pfVar12 = pfVar12 + 2;
      } while (uVar14 != 0);
      if (uVar11 == uVar9) goto LAB_00ee6ccc;
    }
    lVar10 = uVar9 - uVar11;
    pfVar12 = param_1 + uVar11;
    do {
      fVar20 = *pfVar12;
      fVar22 = 2.0;
      if (fVar20 <= 2.0) {
        fVar22 = fVar20;
      }
      fVar25 = -2.0;
      if (-2.0 <= fVar22) {
        fVar25 = 2.0;
      }
      bVar2 = false;
      bVar3 = false;
      bVar4 = false;
      if (-2.0 <= fVar22) {
        bVar2 = false;
        bVar3 = false;
        bVar4 = true;
        if (!NAN(fVar20)) {
          bVar2 = fVar20 < 2.0;
          bVar3 = fVar20 == 2.0;
          bVar4 = false;
        }
      }
      if (bVar3 || bVar2 != bVar4) {
        fVar25 = fVar20;
      }
      lVar10 = lVar10 + -1;
      *pfVar12 = fVar25;
      pfVar12 = pfVar12 + 1;
    } while (lVar10 != 0);
  }
LAB_00ee6ccc:
  uVar14 = -(ulong)(param_3 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_3 << 2;
  uVar9 = 0;
  lVar10 = (long)(int)param_3;
  lVar13 = (long)(int)param_2;
  pfVar12 = param_1;
  do {
    fVar22 = *(float *)(param_4 + uVar9 * 4);
    lVar15 = 0;
    pfVar1 = param_1 + uVar9;
    pfVar5 = pfVar12;
    do {
      fVar20 = *pfVar5;
      fVar25 = fVar22 * fVar20;
      if (0.0 <= fVar25) break;
      lVar15 = lVar15 + 1;
      *pfVar5 = fVar20 + fVar20 * fVar25;
      pfVar5 = (float *)((long)pfVar5 + uVar14);
    } while (lVar15 < lVar13);
    fVar22 = *pfVar1;
    uVar11 = 0;
    do {
      iVar21 = (int)uVar11;
      if (iVar21 < (int)param_2) {
        uVar11 = (ulong)iVar21;
        pfVar5 = pfVar12 + lVar10 * uVar11;
        do {
          if ((1.0 < *pfVar5) || (*pfVar5 < -1.0)) break;
          uVar11 = uVar11 + 1;
          pfVar5 = (float *)((long)pfVar5 + uVar14);
        } while ((long)uVar11 < lVar13);
      }
      uVar16 = (uint)uVar11;
      if (uVar16 == param_2) {
        fVar20 = 0.0;
        break;
      }
      fVar25 = pfVar1[(int)(uVar16 * param_3)];
      uVar7 = (ulong)(int)uVar16;
      uVar6 = uVar11 & 0xffffffff;
      fVar20 = ABS(fVar25);
      pfVar5 = pfVar12 + lVar10 * (uVar7 - 1);
      uVar19 = uVar11 & 0xffffffff;
      lVar15 = 0;
      do {
        lVar18 = lVar15;
        iVar23 = (int)uVar19;
        if ((long)(uVar7 + lVar18) < 1) break;
        fVar26 = *pfVar5;
        pfVar5 = (float *)((long)pfVar5 - uVar14);
        uVar19 = (ulong)(iVar23 - 1);
        lVar15 = lVar18 + -1;
      } while (0.0 <= fVar25 * fVar26);
      iVar8 = (int)lVar18 + uVar16;
      if ((int)uVar16 < (int)param_2) {
        pfVar5 = pfVar12 + lVar10 * uVar7;
        fVar26 = fVar20;
        do {
          fVar20 = fVar26;
          uVar16 = (uint)uVar6;
          if (fVar25 * *pfVar5 < 0.0) break;
          fVar20 = ABS(*pfVar5);
          uVar16 = (uint)uVar7;
          if (fVar20 <= fVar26) {
            uVar16 = (uint)uVar6;
          }
          uVar6 = (ulong)uVar16;
          uVar7 = uVar7 + 1;
          if (fVar20 <= fVar26) {
            fVar20 = fVar26;
          }
          pfVar5 = (float *)((long)pfVar5 + uVar14);
          fVar26 = fVar20;
        } while ((long)uVar7 < lVar13);
        uVar11 = uVar7 & 0xffffffff;
        if (iVar8 == 0) goto LAB_00ee6e44;
LAB_00ee6e34:
        bVar2 = false;
      }
      else {
        if (iVar8 != 0) goto LAB_00ee6e34;
LAB_00ee6e44:
        bVar2 = 0.0 <= fVar25 * *pfVar1;
      }
      fVar26 = (fVar20 + -1.0) / (fVar20 * fVar20);
      fVar26 = fVar26 + fVar26 * 2.4e-07;
      fVar20 = -fVar26;
      if (fVar25 <= 0.0) {
        fVar20 = fVar26;
      }
      uVar17 = (uint)uVar11;
      if (iVar8 < (int)uVar17) {
        pfVar5 = pfVar12 + lVar10 * iVar23;
        lVar15 = (long)(int)uVar17 - (long)iVar23;
        do {
          fVar25 = *pfVar5;
          lVar15 = lVar15 + -1;
          *pfVar5 = fVar25 + fVar25 * fVar20 * fVar25;
          pfVar5 = (float *)((long)pfVar5 + uVar14);
        } while (lVar15 != 0);
      }
      if ((!(bool)((int)uVar16 < 2 | bVar2 ^ 1U)) && (iVar21 < (int)uVar16)) {
        fVar25 = fVar22 - *pfVar1;
        pfVar5 = pfVar12 + lVar10 * iVar21;
        fVar26 = fVar25 / (float)(int)uVar16;
        lVar15 = (long)(int)uVar16 - (long)iVar21;
        do {
          fVar25 = fVar25 - fVar26;
          fVar27 = fVar25 + *pfVar5;
          fVar29 = 1.0;
          if (fVar27 <= 1.0) {
            fVar29 = fVar27;
          }
          fVar28 = -1.0;
          if (-1.0 <= fVar29) {
            fVar28 = 1.0;
          }
          bVar2 = false;
          bVar3 = false;
          bVar4 = false;
          if (-1.0 <= fVar29) {
            bVar2 = false;
            bVar3 = false;
            bVar4 = true;
            if (!NAN(fVar27)) {
              bVar2 = fVar27 < 1.0;
              bVar3 = fVar27 == 1.0;
              bVar4 = false;
            }
          }
          if (bVar3 || bVar2 != bVar4) {
            fVar28 = fVar27;
          }
          lVar15 = lVar15 + -1;
          *pfVar5 = fVar28;
          pfVar5 = (float *)((long)pfVar5 + uVar14);
        } while (lVar15 != 0);
      }
    } while (uVar17 != param_2);
    *(float *)(param_4 + uVar9 * 4) = fVar20;
    uVar9 = uVar9 + 1;
    pfVar12 = pfVar12 + 1;
    if (uVar9 == param_3) {
      return;
    }
  } while( true );
}

