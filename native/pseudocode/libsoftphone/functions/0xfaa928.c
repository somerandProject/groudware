// rea decompile_all
// name: WebRtc_AddFarSpectrumFloat
// address: 0xfaa928
// body: available
// range: 0xfaa928-0xfaab9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WebRtc_AddFarSpectrumFloat(void*, float const*, int) */

undefined8 WebRtc_AddFarSpectrumFloat(void *param_1,float *param_2,int param_3)

{
  undefined1 auVar1 [16];
  uint uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar13;
  byte bVar14;
  float fVar11;
  byte bVar15;
  byte bVar17;
  byte bVar18;
  float fVar16;
  byte bVar19;
  byte bVar21;
  byte bVar22;
  float fVar20;
  byte bVar23;
  byte bVar25;
  byte bVar26;
  float fVar24;
  undefined1 auVar12 [16];
  undefined8 uVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  
  uVar3 = 0xffffffff;
  if ((param_1 != (void *)0x0) && (param_2 != (float *)0x0)) {
    if (*(int *)((long)param_1 + 0xc) != param_3) {
      return 0xffffffff;
    }
    lVar5 = *(long *)param_1;
    if (*(int *)((long)param_1 + 8) == 0) {
      lVar4 = 0;
      do {
        fVar11 = *(float *)((long)param_2 + lVar4 + 0x30);
        if (0.0 < fVar11) {
          *(float *)(lVar5 + 0x30 + lVar4) = fVar11 * 0.5;
          *(undefined4 *)((long)param_1 + 8) = 1;
        }
        lVar4 = lVar4 + 4;
      } while (lVar4 != 0x80);
    }
    if (((float *)(lVar5 + 0x30U) < param_2 + 0x2c) && (param_2 + 0xc < (float *)(lVar5 + 0xb0U))) {
      lVar4 = 0;
      uVar2 = 0;
      do {
        fVar11 = *(float *)(lVar5 + 0x30 + lVar4 * 4);
        fVar11 = fVar11 + (param_2[lVar4 + 0xc] - fVar11) * 0.015625;
        *(float *)(lVar5 + 0x30 + lVar4 * 4) = fVar11;
        if (fVar11 < param_2[lVar4 + 0xc]) {
          uVar2 = 1 << (ulong)((uint)lVar4 & 0x1f) | uVar2;
        }
        lVar4 = lVar4 + 1;
      } while (lVar4 != 0x20);
    }
    else {
      fVar11 = (float)*(undefined8 *)(lVar5 + 0x30);
      fVar16 = (float)((ulong)*(undefined8 *)(lVar5 + 0x30) >> 0x20);
      fVar20 = (float)*(undefined8 *)(lVar5 + 0x38);
      fVar24 = (float)((ulong)*(undefined8 *)(lVar5 + 0x38) >> 0x20);
      fVar11 = fVar11 + (param_2[0xc] - fVar11) * 0.015625;
      fVar16 = fVar16 + (param_2[0xd] - fVar16) * 0.015625;
      fVar20 = fVar20 + (param_2[0xe] - fVar20) * 0.015625;
      fVar24 = fVar24 + (param_2[0xf] - fVar24) * 0.015625;
      *(float *)(lVar5 + 0x38) = fVar20;
      *(float *)(lVar5 + 0x3c) = fVar24;
      *(float *)(lVar5 + 0x30) = fVar11;
      *(float *)(lVar5 + 0x34) = fVar16;
      uVar27 = *(undefined8 *)(param_2 + 0xe);
      uVar3 = *(undefined8 *)(param_2 + 0xc);
      fVar28 = (float)*(undefined8 *)(lVar5 + 0x40);
      fVar29 = (float)((ulong)*(undefined8 *)(lVar5 + 0x40) >> 0x20);
      fVar30 = (float)*(undefined8 *)(lVar5 + 0x48);
      fVar31 = (float)((ulong)*(undefined8 *)(lVar5 + 0x48) >> 0x20);
      fVar28 = fVar28 + ((float)*(undefined8 *)(param_2 + 0x10) - fVar28) * 0.015625;
      fVar29 = fVar29 + ((float)((ulong)*(undefined8 *)(param_2 + 0x10) >> 0x20) - fVar29) *
                        0.015625;
      fVar30 = fVar30 + ((float)*(undefined8 *)(param_2 + 0x12) - fVar30) * 0.015625;
      fVar31 = fVar31 + ((float)((ulong)*(undefined8 *)(param_2 + 0x12) >> 0x20) - fVar31) *
                        0.015625;
      *(ulong *)(lVar5 + 0x48) = CONCAT44(fVar31,fVar30);
      *(ulong *)(lVar5 + 0x40) = CONCAT44(fVar29,fVar28);
      bVar10 = -(fVar11 < (float)uVar3) & 1U |
               -(fVar28 < (float)*(undefined8 *)(param_2 + 0x10)) & 0x10U;
      bVar15 = -(fVar16 < (float)((ulong)uVar3 >> 0x20)) & 2U |
               -(fVar29 < (float)((ulong)*(undefined8 *)(param_2 + 0x10) >> 0x20)) & 0x20U;
      bVar19 = -(fVar20 < (float)uVar27) & 4U |
               -(fVar30 < (float)*(undefined8 *)(param_2 + 0x12)) & 0x40U;
      bVar23 = -(fVar24 < (float)((ulong)uVar27 >> 0x20)) & 8U |
               -(fVar31 < (float)((ulong)*(undefined8 *)(param_2 + 0x12) >> 0x20)) & 0x80U;
      fVar11 = (float)*(undefined8 *)(lVar5 + 0x50);
      fVar16 = (float)((ulong)*(undefined8 *)(lVar5 + 0x50) >> 0x20);
      fVar20 = (float)*(undefined8 *)(lVar5 + 0x58);
      fVar24 = (float)((ulong)*(undefined8 *)(lVar5 + 0x58) >> 0x20);
      fVar11 = fVar11 + ((float)*(undefined8 *)(param_2 + 0x14) - fVar11) * 0.015625;
      fVar16 = fVar16 + ((float)((ulong)*(undefined8 *)(param_2 + 0x14) >> 0x20) - fVar16) *
                        0.015625;
      fVar20 = fVar20 + ((float)*(undefined8 *)(param_2 + 0x16) - fVar20) * 0.015625;
      fVar24 = fVar24 + ((float)((ulong)*(undefined8 *)(param_2 + 0x16) >> 0x20) - fVar24) *
                        0.015625;
      *(ulong *)(lVar5 + 0x58) = CONCAT44(fVar24,fVar20);
      *(ulong *)(lVar5 + 0x50) = CONCAT44(fVar16,fVar11);
      uVar27 = *(undefined8 *)(param_2 + 0x16);
      uVar3 = *(undefined8 *)(param_2 + 0x14);
      fVar28 = (float)*(undefined8 *)(lVar5 + 0x60);
      fVar29 = (float)((ulong)*(undefined8 *)(lVar5 + 0x60) >> 0x20);
      fVar30 = (float)*(undefined8 *)(lVar5 + 0x68);
      fVar31 = (float)((ulong)*(undefined8 *)(lVar5 + 0x68) >> 0x20);
      fVar28 = fVar28 + ((float)*(undefined8 *)(param_2 + 0x18) - fVar28) * 0.015625;
      fVar29 = fVar29 + ((float)((ulong)*(undefined8 *)(param_2 + 0x18) >> 0x20) - fVar29) *
                        0.015625;
      fVar30 = fVar30 + ((float)*(undefined8 *)(param_2 + 0x1a) - fVar30) * 0.015625;
      fVar31 = fVar31 + ((float)((ulong)*(undefined8 *)(param_2 + 0x1a) >> 0x20) - fVar31) *
                        0.015625;
      *(ulong *)(lVar5 + 0x68) = CONCAT44(fVar31,fVar30);
      *(ulong *)(lVar5 + 0x60) = CONCAT44(fVar29,fVar28);
      bVar13 = (byte)(-(uint)(fVar11 < (float)uVar3) >> 8) & 1 |
               (byte)(-(uint)(fVar28 < (float)*(undefined8 *)(param_2 + 0x18)) >> 8) & 0x10;
      bVar17 = (byte)(-(uint)(fVar16 < (float)((ulong)uVar3 >> 0x20)) >> 8) & 2 |
               (byte)(-(uint)(fVar29 < (float)((ulong)*(undefined8 *)(param_2 + 0x18) >> 0x20)) >> 8
                     ) & 0x20;
      bVar21 = (byte)(-(uint)(fVar20 < (float)uVar27) >> 8) & 4 |
               (byte)(-(uint)(fVar30 < (float)*(undefined8 *)(param_2 + 0x1a)) >> 8) & 0x40;
      bVar25 = (byte)(-(uint)(fVar24 < (float)((ulong)uVar27 >> 0x20)) >> 8) & 8 |
               (byte)(-(uint)(fVar31 < (float)((ulong)*(undefined8 *)(param_2 + 0x1a) >> 0x20)) >> 8
                     ) & 0x80;
      fVar11 = (float)*(undefined8 *)(lVar5 + 0x70);
      fVar16 = (float)((ulong)*(undefined8 *)(lVar5 + 0x70) >> 0x20);
      fVar20 = (float)*(undefined8 *)(lVar5 + 0x78);
      fVar24 = (float)((ulong)*(undefined8 *)(lVar5 + 0x78) >> 0x20);
      fVar11 = fVar11 + ((float)*(undefined8 *)(param_2 + 0x1c) - fVar11) * 0.015625;
      fVar16 = fVar16 + ((float)((ulong)*(undefined8 *)(param_2 + 0x1c) >> 0x20) - fVar16) *
                        0.015625;
      fVar20 = fVar20 + ((float)*(undefined8 *)(param_2 + 0x1e) - fVar20) * 0.015625;
      fVar24 = fVar24 + ((float)((ulong)*(undefined8 *)(param_2 + 0x1e) >> 0x20) - fVar24) *
                        0.015625;
      *(ulong *)(lVar5 + 0x78) = CONCAT44(fVar24,fVar20);
      *(ulong *)(lVar5 + 0x70) = CONCAT44(fVar16,fVar11);
      uVar27 = *(undefined8 *)(param_2 + 0x1e);
      uVar3 = *(undefined8 *)(param_2 + 0x1c);
      fVar28 = (float)*(undefined8 *)(lVar5 + 0x80);
      fVar29 = (float)((ulong)*(undefined8 *)(lVar5 + 0x80) >> 0x20);
      fVar30 = (float)*(undefined8 *)(lVar5 + 0x88);
      fVar31 = (float)((ulong)*(undefined8 *)(lVar5 + 0x88) >> 0x20);
      fVar28 = fVar28 + ((float)*(undefined8 *)(param_2 + 0x20) - fVar28) * 0.015625;
      fVar29 = fVar29 + ((float)((ulong)*(undefined8 *)(param_2 + 0x20) >> 0x20) - fVar29) *
                        0.015625;
      fVar30 = fVar30 + ((float)*(undefined8 *)(param_2 + 0x22) - fVar30) * 0.015625;
      fVar31 = fVar31 + ((float)((ulong)*(undefined8 *)(param_2 + 0x22) >> 0x20) - fVar31) *
                        0.015625;
      *(ulong *)(lVar5 + 0x88) = CONCAT44(fVar31,fVar30);
      *(ulong *)(lVar5 + 0x80) = CONCAT44(fVar29,fVar28);
      bVar14 = (byte)(-(uint)(fVar11 < (float)uVar3) >> 0x10) & 1 |
               (byte)(-(uint)(fVar28 < (float)*(undefined8 *)(param_2 + 0x20)) >> 0x10) & 0x10;
      bVar18 = (byte)(-(uint)(fVar16 < (float)((ulong)uVar3 >> 0x20)) >> 0x10) & 2 |
               (byte)(-(uint)(fVar29 < (float)((ulong)*(undefined8 *)(param_2 + 0x20) >> 0x20)) >>
                     0x10) & 0x20;
      bVar22 = (byte)(-(uint)(fVar20 < (float)uVar27) >> 0x10) & 4 |
               (byte)(-(uint)(fVar30 < (float)*(undefined8 *)(param_2 + 0x22)) >> 0x10) & 0x40;
      bVar26 = (byte)(-(uint)(fVar24 < (float)((ulong)uVar27 >> 0x20)) >> 0x10) & 8 |
               (byte)(-(uint)(fVar31 < (float)((ulong)*(undefined8 *)(param_2 + 0x22) >> 0x20)) >>
                     0x10) & 0x80;
      fVar28 = (float)*(undefined8 *)(lVar5 + 0x90);
      fVar29 = (float)((ulong)*(undefined8 *)(lVar5 + 0x90) >> 0x20);
      fVar30 = (float)*(undefined8 *)(lVar5 + 0x98);
      fVar31 = (float)((ulong)*(undefined8 *)(lVar5 + 0x98) >> 0x20);
      fVar28 = fVar28 + ((float)*(undefined8 *)(param_2 + 0x24) - fVar28) * 0.015625;
      fVar29 = fVar29 + ((float)((ulong)*(undefined8 *)(param_2 + 0x24) >> 0x20) - fVar29) *
                        0.015625;
      fVar30 = fVar30 + ((float)*(undefined8 *)(param_2 + 0x26) - fVar30) * 0.015625;
      fVar31 = fVar31 + ((float)((ulong)*(undefined8 *)(param_2 + 0x26) >> 0x20) - fVar31) *
                        0.015625;
      *(ulong *)(lVar5 + 0x98) = CONCAT44(fVar31,fVar30);
      *(ulong *)(lVar5 + 0x90) = CONCAT44(fVar29,fVar28);
      uVar27 = *(undefined8 *)(param_2 + 0x26);
      uVar3 = *(undefined8 *)(param_2 + 0x24);
      fVar11 = (float)*(undefined8 *)(lVar5 + 0xa0);
      fVar16 = (float)((ulong)*(undefined8 *)(lVar5 + 0xa0) >> 0x20);
      fVar20 = (float)*(undefined8 *)(lVar5 + 0xa8);
      fVar24 = (float)((ulong)*(undefined8 *)(lVar5 + 0xa8) >> 0x20);
      fVar11 = fVar11 + ((float)*(undefined8 *)(param_2 + 0x28) - fVar11) * 0.015625;
      fVar16 = fVar16 + ((float)((ulong)*(undefined8 *)(param_2 + 0x28) >> 0x20) - fVar16) *
                        0.015625;
      fVar20 = fVar20 + ((float)*(undefined8 *)(param_2 + 0x2a) - fVar20) * 0.015625;
      fVar24 = fVar24 + ((float)((ulong)*(undefined8 *)(param_2 + 0x2a) >> 0x20) - fVar24) *
                        0.015625;
      *(ulong *)(lVar5 + 0xa8) =
           CONCAT17((char)((uint)fVar24 >> 0x18),
                    CONCAT16((char)((uint)fVar24 >> 0x10),
                             CONCAT15((char)((uint)fVar24 >> 8),CONCAT14(SUB41(fVar24,0),fVar20))));
      *(ulong *)(lVar5 + 0xa0) =
           CONCAT17((char)((uint)fVar16 >> 0x18),
                    CONCAT16((char)((uint)fVar16 >> 0x10),
                             CONCAT15((char)((uint)fVar16 >> 8),CONCAT14(SUB41(fVar16,0),fVar11))));
      bVar6 = (byte)(-(uint)(fVar28 < (float)uVar3) >> 0x18) & 1 |
              (byte)(-(uint)(fVar11 < (float)*(undefined8 *)(param_2 + 0x28)) >> 0x18) & 0x10;
      bVar7 = (byte)(-(uint)(fVar29 < (float)((ulong)uVar3 >> 0x20)) >> 0x18) & 2 |
              (byte)(-(uint)(fVar16 < (float)((ulong)*(undefined8 *)(param_2 + 0x28) >> 0x20)) >>
                    0x18) & 0x20;
      bVar8 = (byte)(-(uint)(fVar30 < (float)uVar27) >> 0x18) & 4 |
              (byte)(-(uint)(fVar20 < (float)*(undefined8 *)(param_2 + 0x2a)) >> 0x18) & 0x40;
      bVar9 = (byte)(-(uint)(fVar31 < (float)((ulong)uVar27 >> 0x20)) >> 0x18) & 8 |
              (byte)(-(uint)(fVar24 < (float)((ulong)*(undefined8 *)(param_2 + 0x2a) >> 0x20)) >>
                    0x18) & 0x80;
      auVar12[1] = bVar13;
      auVar12[0] = bVar10;
      auVar12[2] = bVar14;
      auVar12[3] = bVar6;
      auVar12[4] = bVar15;
      auVar12[5] = bVar17;
      auVar12[6] = bVar18;
      auVar12[7] = bVar7;
      auVar12[8] = bVar19;
      auVar12[9] = bVar21;
      auVar12[10] = bVar22;
      auVar12[0xb] = bVar8;
      auVar12[0xc] = bVar23;
      auVar12[0xd] = bVar25;
      auVar12[0xe] = bVar26;
      auVar12[0xf] = bVar9;
      auVar1[1] = bVar13;
      auVar1[0] = bVar10;
      auVar1[2] = bVar14;
      auVar1[3] = bVar6;
      auVar1[4] = bVar15;
      auVar1[5] = bVar17;
      auVar1[6] = bVar18;
      auVar1[7] = bVar7;
      auVar1[8] = bVar19;
      auVar1[9] = bVar21;
      auVar1[10] = bVar22;
      auVar1[0xb] = bVar8;
      auVar1[0xc] = bVar23;
      auVar1[0xd] = bVar25;
      auVar1[0xe] = bVar26;
      auVar1[0xf] = bVar9;
      auVar12 = NEON_ext(auVar12,auVar1,8,1);
      uVar2 = CONCAT13(bVar6 | auVar12[3] | bVar7 | auVar12[7],
                       CONCAT12(bVar14 | auVar12[2] | bVar18 | auVar12[6],
                                CONCAT11(bVar13 | auVar12[1] | bVar17 | auVar12[5],
                                         bVar10 | auVar12[0] | bVar15 | auVar12[4])));
    }
    WebRtc_AddBinaryFarSpectrum(*(BinaryDelayEstimatorFarend **)((long)param_1 + 0x10),uVar2);
    uVar3 = 0;
  }
  return uVar3;
}

