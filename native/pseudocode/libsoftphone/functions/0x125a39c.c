// rea decompile_all
// name: FUN_0125a39c
// address: 0x125a39c
// body: available
// range: 0x125a39c-0x125afd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0125a39c(long param_1,long param_2,int *param_3,long param_4)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined8 *puVar6;
  bool bVar7;
  float *pfVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  float *pfVar12;
  float *pfVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  float fVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float local_340;
  float fStack_33c;
  float local_338;
  float fStack_334;
  float local_330;
  float fStack_32c;
  float local_328;
  float fStack_324;
  float local_320;
  float fStack_31c;
  float local_318;
  float fStack_314;
  float local_310;
  float fStack_30c;
  float local_308;
  float fStack_304;
  float local_300;
  float fStack_2fc;
  float local_2f8;
  float fStack_2f4;
  float local_2f0;
  float fStack_2ec;
  undefined1 auStack_2e8 [44];
  undefined1 auStack_2bc [44];
  float local_290 [80];
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  float afStack_b0 [4];
  
  pfVar13 = local_290;
  uVar14 = 0;
  do {
    iVar5 = *param_3;
    iVar2 = 0x8f;
    if (iVar5 < 0x8d) {
      iVar2 = iVar5 + 3;
    }
    iVar3 = 0x89;
    if (iVar5 < 0x8d) {
      iVar3 = iVar5 + -3;
    }
    FUN_01258a98(0x3f0ccccd,param_2,10,auStack_2bc);
    FUN_01258a98(0x3f333333,param_2,10,auStack_2e8);
    pfVar1 = (float *)(param_1 + uVar14 * 4);
    FUN_01254db4(auStack_2bc,pfVar1,*(undefined8 *)(param_4 + 0xf00),0x28);
    pfVar8 = *(float **)(param_4 + 0xf00);
    if (iVar2 < iVar3) {
      lVar10 = 0;
      fVar21 = -1e+38;
    }
    else {
      fVar17 = 0.0;
      lVar10 = 0;
      do {
        uVar16 = ((undefined8 *)((long)pfVar8 + lVar10))[1];
        uVar15 = *(undefined8 *)((long)pfVar8 + lVar10);
        puVar6 = (undefined8 *)((long)pfVar8 + lVar10 + (long)iVar3 * -4);
        uVar19 = puVar6[1];
        uVar18 = *puVar6;
        lVar10 = lVar10 + 0x10;
        fVar17 = fVar17 + (float)uVar15 * (float)uVar18 +
                 (float)((ulong)uVar15 >> 0x20) * (float)((ulong)uVar18 >> 0x20) +
                 (float)uVar16 * (float)uVar19 +
                 (float)((ulong)uVar16 >> 0x20) * (float)((ulong)uVar19 >> 0x20);
      } while (lVar10 != 0xa0);
      fVar20 = 0.0;
      lVar10 = 0;
      do {
        uVar16 = ((undefined8 *)((long)pfVar8 + lVar10))[1];
        uVar15 = *(undefined8 *)((long)pfVar8 + lVar10);
        puVar6 = (undefined8 *)((long)pfVar8 + lVar10 + (long)iVar3 * -4 + -4);
        uVar19 = puVar6[1];
        uVar18 = *puVar6;
        lVar10 = lVar10 + 0x10;
        fVar20 = fVar20 + (float)uVar15 * (float)uVar18 +
                 (float)((ulong)uVar15 >> 0x20) * (float)((ulong)uVar18 >> 0x20) +
                 (float)uVar16 * (float)uVar19 +
                 (float)((ulong)uVar16 >> 0x20) * (float)((ulong)uVar19 >> 0x20);
      } while (lVar10 != 0xa0);
      lVar10 = 0;
      fVar21 = 0.0;
      do {
        uVar16 = ((undefined8 *)((long)pfVar8 + lVar10))[1];
        uVar15 = *(undefined8 *)((long)pfVar8 + lVar10);
        puVar6 = (undefined8 *)((long)pfVar8 + lVar10 + (long)iVar3 * -4 + -8);
        uVar19 = puVar6[1];
        uVar18 = *puVar6;
        lVar10 = lVar10 + 0x10;
        fVar21 = fVar21 + (float)uVar15 * (float)uVar18 +
                 (float)((ulong)uVar15 >> 0x20) * (float)((ulong)uVar18 >> 0x20) +
                 (float)uVar16 * (float)uVar19 +
                 (float)((ulong)uVar16 >> 0x20) * (float)((ulong)uVar19 >> 0x20);
      } while (lVar10 != 0xa0);
      lVar10 = 0;
      fVar22 = fVar20;
      if (fVar20 <= fVar17) {
        fVar22 = fVar17;
      }
      fVar23 = 0.0;
      uVar11 = 2;
      if (fVar21 <= fVar22) {
        uVar11 = (uint)(fVar17 < fVar20);
      }
      do {
        uVar16 = ((undefined8 *)((long)pfVar8 + lVar10))[1];
        uVar15 = *(undefined8 *)((long)pfVar8 + lVar10);
        puVar6 = (undefined8 *)((long)pfVar8 + lVar10 + (long)iVar3 * -4 + -0xc);
        uVar19 = puVar6[1];
        uVar18 = *puVar6;
        lVar10 = lVar10 + 0x10;
        fVar23 = fVar23 + (float)uVar15 * (float)uVar18 +
                 (float)((ulong)uVar15 >> 0x20) * (float)((ulong)uVar18 >> 0x20) +
                 (float)uVar16 * (float)uVar19 +
                 (float)((ulong)uVar16 >> 0x20) * (float)((ulong)uVar19 >> 0x20);
      } while (lVar10 != 0xa0);
      lVar10 = 0;
      if (fVar21 <= fVar22) {
        fVar21 = fVar22;
      }
      fVar17 = 0.0;
      uVar4 = 3;
      if (fVar23 <= fVar21) {
        uVar4 = uVar11;
      }
      do {
        uVar16 = ((undefined8 *)((long)pfVar8 + lVar10))[1];
        uVar15 = *(undefined8 *)((long)pfVar8 + lVar10);
        puVar6 = (undefined8 *)((long)pfVar8 + lVar10 + (long)iVar3 * -4 + -0x10);
        uVar19 = puVar6[1];
        uVar18 = *puVar6;
        lVar10 = lVar10 + 0x10;
        fVar17 = fVar17 + (float)uVar15 * (float)uVar18 +
                 (float)((ulong)uVar15 >> 0x20) * (float)((ulong)uVar18 >> 0x20) +
                 (float)uVar16 * (float)uVar19 +
                 (float)((ulong)uVar16 >> 0x20) * (float)((ulong)uVar19 >> 0x20);
      } while (lVar10 != 0xa0);
      lVar10 = 0;
      if (fVar23 <= fVar21) {
        fVar23 = fVar21;
      }
      fVar20 = 0.0;
      uVar11 = 4;
      if (fVar17 <= fVar23) {
        uVar11 = uVar4;
      }
      do {
        uVar16 = ((undefined8 *)((long)pfVar8 + lVar10))[1];
        uVar15 = *(undefined8 *)((long)pfVar8 + lVar10);
        puVar6 = (undefined8 *)((long)pfVar8 + lVar10 + (long)iVar3 * -4 + -0x14);
        uVar19 = puVar6[1];
        uVar18 = *puVar6;
        lVar10 = lVar10 + 0x10;
        fVar20 = fVar20 + (float)uVar15 * (float)uVar18 +
                 (float)((ulong)uVar15 >> 0x20) * (float)((ulong)uVar18 >> 0x20) +
                 (float)uVar16 * (float)uVar19 +
                 (float)((ulong)uVar16 >> 0x20) * (float)((ulong)uVar19 >> 0x20);
      } while (lVar10 != 0xa0);
      lVar10 = 0;
      if (fVar17 <= fVar23) {
        fVar17 = fVar23;
      }
      fVar21 = 0.0;
      uVar4 = 5;
      if (fVar20 <= fVar17) {
        uVar4 = uVar11;
      }
      do {
        uVar16 = ((undefined8 *)((long)pfVar8 + lVar10))[1];
        uVar15 = *(undefined8 *)((long)pfVar8 + lVar10);
        puVar6 = (undefined8 *)((long)pfVar8 + lVar10 + (long)iVar3 * -4 + -0x18);
        uVar19 = puVar6[1];
        uVar18 = *puVar6;
        lVar10 = lVar10 + 0x10;
        fVar21 = fVar21 + (float)uVar15 * (float)uVar18 +
                 (float)((ulong)uVar15 >> 0x20) * (float)((ulong)uVar18 >> 0x20) +
                 (float)uVar16 * (float)uVar19 +
                 (float)((ulong)uVar16 >> 0x20) * (float)((ulong)uVar19 >> 0x20);
      } while (lVar10 != 0xa0);
      if (fVar20 <= fVar17) {
        fVar20 = fVar17;
      }
      uVar11 = 6;
      if (fVar21 <= fVar20) {
        fVar21 = fVar20;
        uVar11 = uVar4;
      }
      lVar10 = (long)(int)(iVar3 + uVar11);
    }
    pfVar12 = pfVar8 + -lVar10;
    fVar35 = pfVar8[0xe];
    fVar36 = pfVar8[0x10];
    fVar37 = pfVar8[0x12];
    fVar38 = pfVar8[0x14];
    fVar39 = pfVar8[0x16];
    fVar32 = pfVar8[0x18];
    fVar33 = pfVar8[0x1a];
    fVar31 = pfVar8[0x1c];
    fVar22 = pfVar8[2];
    fVar23 = pfVar8[4];
    fVar24 = pfVar8[6];
    fVar25 = pfVar8[8];
    fVar26 = pfVar8[10];
    fVar27 = pfVar8[0xc];
    fVar30 = pfVar8[0x1e];
    fVar17 = pfVar8[0x20];
    fVar20 = pfVar8[0x22];
    fVar28 = pfVar8[0x24];
    fVar29 = pfVar8[0x26];
    fVar34 = *pfVar12 * *pfVar12 + 0.5 + pfVar12[1] * pfVar12[1] + pfVar12[2] * pfVar12[2] +
             pfVar12[3] * pfVar12[3] + pfVar12[4] * pfVar12[4] + pfVar12[5] * pfVar12[5] +
             pfVar12[6] * pfVar12[6] + pfVar12[7] * pfVar12[7] + pfVar12[8] * pfVar12[8] +
             pfVar12[9] * pfVar12[9] + pfVar12[10] * pfVar12[10] + pfVar12[0xb] * pfVar12[0xb] +
             pfVar12[0xc] * pfVar12[0xc] + pfVar12[0xd] * pfVar12[0xd] + pfVar12[0xe] * pfVar12[0xe]
             + pfVar12[0xf] * pfVar12[0xf] + pfVar12[0x10] * pfVar12[0x10] +
             pfVar12[0x11] * pfVar12[0x11] + pfVar12[0x12] * pfVar12[0x12] +
             pfVar12[0x13] * pfVar12[0x13] + pfVar12[0x14] * pfVar12[0x14] +
             pfVar12[0x15] * pfVar12[0x15] + pfVar12[0x16] * pfVar12[0x16] +
             pfVar12[0x17] * pfVar12[0x17] + pfVar12[0x18] * pfVar12[0x18] +
             pfVar12[0x19] * pfVar12[0x19] + pfVar12[0x1a] * pfVar12[0x1a] +
             pfVar12[0x1b] * pfVar12[0x1b] + pfVar12[0x1c] * pfVar12[0x1c] +
             pfVar12[0x1d] * pfVar12[0x1d] + pfVar12[0x1e] * pfVar12[0x1e] +
             pfVar12[0x1f] * pfVar12[0x1f] + pfVar12[0x20] * pfVar12[0x20] +
             pfVar12[0x21] * pfVar12[0x21] + pfVar12[0x22] * pfVar12[0x22] +
             pfVar12[0x23] * pfVar12[0x23] + pfVar12[0x24] * pfVar12[0x24] +
             pfVar12[0x25] * pfVar12[0x25] + pfVar12[0x26] * pfVar12[0x26] +
             pfVar12[0x27] * pfVar12[0x27];
    if (fVar34 * (*pfVar8 * *pfVar8 + 0.5 + pfVar8[1] * pfVar8[1] + fVar22 * fVar22 +
                  pfVar8[3] * pfVar8[3] + fVar23 * fVar23 + pfVar8[5] * pfVar8[5] + fVar24 * fVar24
                  + pfVar8[7] * pfVar8[7] + fVar25 * fVar25 + pfVar8[9] * pfVar8[9] +
                  fVar26 * fVar26 + pfVar8[0xb] * pfVar8[0xb] + fVar27 * fVar27 +
                  pfVar8[0xd] * pfVar8[0xd] + fVar35 * fVar35 + pfVar8[0xf] * pfVar8[0xf] +
                  fVar36 * fVar36 + pfVar8[0x11] * pfVar8[0x11] + fVar37 * fVar37 +
                  pfVar8[0x13] * pfVar8[0x13] + fVar38 * fVar38 + pfVar8[0x15] * pfVar8[0x15] +
                  fVar39 * fVar39 + pfVar8[0x17] * pfVar8[0x17] + fVar32 * fVar32 +
                  pfVar8[0x19] * pfVar8[0x19] + fVar33 * fVar33 + pfVar8[0x1b] * pfVar8[0x1b] +
                  fVar31 * fVar31 + pfVar8[0x1d] * pfVar8[0x1d] + fVar30 * fVar30 +
                  pfVar8[0x1f] * pfVar8[0x1f] + fVar17 * fVar17 + pfVar8[0x21] * pfVar8[0x21] +
                  fVar20 * fVar20 + pfVar8[0x23] * pfVar8[0x23] + fVar28 * fVar28 +
                  pfVar8[0x25] * pfVar8[0x25] + fVar29 * fVar29 + pfVar8[0x27] * pfVar8[0x27]) * 0.5
        <= fVar21 * fVar21) {
      if (fVar21 <= fVar34) {
        fVar17 = fVar21 * 0.5 * (1.0 / (fVar21 * 0.5 + fVar34));
        fVar20 = 1.0 - fVar17;
      }
      else {
        fVar17 = 0.33333334;
        fVar20 = 0.6666667;
      }
      if ((&local_150 < pfVar8 + 0x28 + -lVar10 && pfVar8 + -lVar10 < afStack_b0) ||
         (&local_150 < pfVar8 + 0x28 && pfVar8 < afStack_b0)) {
        lVar10 = 0;
        do {
          *(float *)((long)&local_150 + lVar10) =
               fVar17 * *(float *)((long)pfVar12 + lVar10) +
               *(float *)((long)pfVar8 + lVar10) * fVar20;
          lVar10 = lVar10 + 4;
        } while (lVar10 != 0xa0);
      }
      else {
        local_150 = CONCAT44((float)((ulong)*(undefined8 *)pfVar12 >> 0x20) * fVar17 +
                             (float)((ulong)*(undefined8 *)pfVar8 >> 0x20) * fVar20,
                             (float)*(undefined8 *)pfVar12 * fVar17 +
                             (float)*(undefined8 *)pfVar8 * fVar20);
        uStack_148 = CONCAT44((float)((ulong)*(undefined8 *)(pfVar12 + 2) >> 0x20) * fVar17 +
                              (float)((ulong)*(undefined8 *)(pfVar8 + 2) >> 0x20) * fVar20,
                              (float)*(undefined8 *)(pfVar12 + 2) * fVar17 +
                              (float)*(undefined8 *)(pfVar8 + 2) * fVar20);
        uVar16 = *(undefined8 *)(pfVar8 + (4 - lVar10) + 2);
        uVar15 = *(undefined8 *)(pfVar8 + (4 - lVar10));
        local_140 = CONCAT44((float)((ulong)uVar15 >> 0x20) * fVar17 +
                             (float)((ulong)*(undefined8 *)(pfVar8 + 4) >> 0x20) * fVar20,
                             (float)uVar15 * fVar17 + (float)*(undefined8 *)(pfVar8 + 4) * fVar20);
        uStack_138 = CONCAT44((float)((ulong)uVar16 >> 0x20) * fVar17 +
                              (float)((ulong)*(undefined8 *)(pfVar8 + 6) >> 0x20) * fVar20,
                              (float)uVar16 * fVar17 + (float)*(undefined8 *)(pfVar8 + 6) * fVar20);
        uVar16 = *(undefined8 *)(pfVar8 + (8 - lVar10) + 2);
        uVar15 = *(undefined8 *)(pfVar8 + (8 - lVar10));
        local_130 = CONCAT44((float)((ulong)uVar15 >> 0x20) * fVar17 +
                             (float)((ulong)*(undefined8 *)(pfVar8 + 8) >> 0x20) * fVar20,
                             (float)uVar15 * fVar17 + (float)*(undefined8 *)(pfVar8 + 8) * fVar20);
        uStack_128 = CONCAT44((float)((ulong)uVar16 >> 0x20) * fVar17 +
                              (float)((ulong)*(undefined8 *)(pfVar8 + 10) >> 0x20) * fVar20,
                              (float)uVar16 * fVar17 + (float)*(undefined8 *)(pfVar8 + 10) * fVar20)
        ;
        uVar16 = *(undefined8 *)(pfVar8 + (0xc - lVar10) + 2);
        uVar15 = *(undefined8 *)(pfVar8 + (0xc - lVar10));
        local_120 = CONCAT44((float)((ulong)uVar15 >> 0x20) * fVar17 +
                             (float)((ulong)*(undefined8 *)(pfVar8 + 0xc) >> 0x20) * fVar20,
                             (float)uVar15 * fVar17 + (float)*(undefined8 *)(pfVar8 + 0xc) * fVar20)
        ;
        uStack_118 = CONCAT44((float)((ulong)uVar16 >> 0x20) * fVar17 +
                              (float)((ulong)*(undefined8 *)(pfVar8 + 0xe) >> 0x20) * fVar20,
                              (float)uVar16 * fVar17 + (float)*(undefined8 *)(pfVar8 + 0xe) * fVar20
                             );
        uVar16 = *(undefined8 *)(pfVar8 + (0x10 - lVar10) + 2);
        uVar15 = *(undefined8 *)(pfVar8 + (0x10 - lVar10));
        local_110 = CONCAT44((float)((ulong)uVar15 >> 0x20) * fVar17 +
                             (float)((ulong)*(undefined8 *)(pfVar8 + 0x10) >> 0x20) * fVar20,
                             (float)uVar15 * fVar17 + (float)*(undefined8 *)(pfVar8 + 0x10) * fVar20
                            );
        uStack_108 = CONCAT44((float)((ulong)uVar16 >> 0x20) * fVar17 +
                              (float)((ulong)*(undefined8 *)(pfVar8 + 0x12) >> 0x20) * fVar20,
                              (float)uVar16 * fVar17 +
                              (float)*(undefined8 *)(pfVar8 + 0x12) * fVar20);
        uVar16 = *(undefined8 *)(pfVar8 + (0x14 - lVar10) + 2);
        uVar15 = *(undefined8 *)(pfVar8 + (0x14 - lVar10));
        local_100 = CONCAT44((float)((ulong)uVar15 >> 0x20) * fVar17 +
                             (float)((ulong)*(undefined8 *)(pfVar8 + 0x14) >> 0x20) * fVar20,
                             (float)uVar15 * fVar17 + (float)*(undefined8 *)(pfVar8 + 0x14) * fVar20
                            );
        uStack_f8 = CONCAT44((float)((ulong)uVar16 >> 0x20) * fVar17 +
                             (float)((ulong)*(undefined8 *)(pfVar8 + 0x16) >> 0x20) * fVar20,
                             (float)uVar16 * fVar17 + (float)*(undefined8 *)(pfVar8 + 0x16) * fVar20
                            );
        uVar16 = *(undefined8 *)(pfVar8 + (0x18 - lVar10) + 2);
        uVar15 = *(undefined8 *)(pfVar8 + (0x18 - lVar10));
        local_f0 = CONCAT44((float)((ulong)uVar15 >> 0x20) * fVar17 +
                            (float)((ulong)*(undefined8 *)(pfVar8 + 0x18) >> 0x20) * fVar20,
                            (float)uVar15 * fVar17 + (float)*(undefined8 *)(pfVar8 + 0x18) * fVar20)
        ;
        uStack_e8 = CONCAT44((float)((ulong)uVar16 >> 0x20) * fVar17 +
                             (float)((ulong)*(undefined8 *)(pfVar8 + 0x1a) >> 0x20) * fVar20,
                             (float)uVar16 * fVar17 + (float)*(undefined8 *)(pfVar8 + 0x1a) * fVar20
                            );
        uVar16 = *(undefined8 *)(pfVar8 + (0x1c - lVar10) + 2);
        uVar15 = *(undefined8 *)(pfVar8 + (0x1c - lVar10));
        local_e0 = CONCAT44((float)((ulong)uVar15 >> 0x20) * fVar17 +
                            (float)((ulong)*(undefined8 *)(pfVar8 + 0x1c) >> 0x20) * fVar20,
                            (float)uVar15 * fVar17 + (float)*(undefined8 *)(pfVar8 + 0x1c) * fVar20)
        ;
        uStack_d8 = CONCAT44((float)((ulong)uVar16 >> 0x20) * fVar17 +
                             (float)((ulong)*(undefined8 *)(pfVar8 + 0x1e) >> 0x20) * fVar20,
                             (float)uVar16 * fVar17 + (float)*(undefined8 *)(pfVar8 + 0x1e) * fVar20
                            );
        uVar16 = *(undefined8 *)(pfVar8 + (0x20 - lVar10) + 2);
        uVar15 = *(undefined8 *)(pfVar8 + (0x20 - lVar10));
        local_d0 = CONCAT44((float)((ulong)uVar15 >> 0x20) * fVar17 +
                            (float)((ulong)*(undefined8 *)(pfVar8 + 0x20) >> 0x20) * fVar20,
                            (float)uVar15 * fVar17 + (float)*(undefined8 *)(pfVar8 + 0x20) * fVar20)
        ;
        uStack_c8 = CONCAT44((float)((ulong)uVar16 >> 0x20) * fVar17 +
                             (float)((ulong)*(undefined8 *)(pfVar8 + 0x22) >> 0x20) * fVar20,
                             (float)uVar16 * fVar17 + (float)*(undefined8 *)(pfVar8 + 0x22) * fVar20
                            );
        uVar16 = *(undefined8 *)(pfVar8 + (0x24 - lVar10) + 2);
        uVar15 = *(undefined8 *)(pfVar8 + (0x24 - lVar10));
        local_c0 = CONCAT44((float)((ulong)uVar15 >> 0x20) * fVar17 +
                            (float)((ulong)*(undefined8 *)(pfVar8 + 0x24) >> 0x20) * fVar20,
                            (float)uVar15 * fVar17 + (float)*(undefined8 *)(pfVar8 + 0x24) * fVar20)
        ;
        uStack_b8 = CONCAT44((float)((ulong)uVar16 >> 0x20) * fVar17 +
                             (float)((ulong)*(undefined8 *)(pfVar8 + 0x26) >> 0x20) * fVar20,
                             (float)uVar16 * fVar17 + (float)*(undefined8 *)(pfVar8 + 0x26) * fVar20
                            );
      }
    }
    else {
      local_150 = *(undefined8 *)pfVar8;
      uStack_148 = *(undefined8 *)(pfVar8 + 2);
      local_140 = *(undefined8 *)(pfVar8 + 4);
      uStack_138 = *(undefined8 *)(pfVar8 + 6);
      local_130 = *(undefined8 *)(pfVar8 + 8);
      uStack_128 = *(undefined8 *)(pfVar8 + 10);
      local_120 = *(undefined8 *)(pfVar8 + 0xc);
      uStack_118 = *(undefined8 *)(pfVar8 + 0xe);
      local_110 = *(undefined8 *)(pfVar8 + 0x10);
      uStack_108 = *(undefined8 *)(pfVar8 + 0x12);
      local_100 = *(undefined8 *)(pfVar8 + 0x14);
      uStack_f8 = *(undefined8 *)(pfVar8 + 0x16);
      local_f0 = *(undefined8 *)(pfVar8 + 0x18);
      uStack_e8 = *(undefined8 *)(pfVar8 + 0x1a);
      local_e0 = *(undefined8 *)(pfVar8 + 0x1c);
      uStack_d8 = *(undefined8 *)(pfVar8 + 0x1e);
      local_d0 = *(undefined8 *)(pfVar8 + 0x20);
      uStack_c8 = *(undefined8 *)(pfVar8 + 0x22);
      local_c0 = *(undefined8 *)(pfVar8 + 0x24);
      uStack_b8 = *(undefined8 *)(pfVar8 + 0x26);
    }
    FUN_0125c2f0(auStack_2bc,&local_340,0xb);
    FUN_0125c2dc(&fStack_314,0xb);
    FUN_01254cb0(auStack_2e8,&local_340,&local_340,0x16,&fStack_314,0);
    fVar17 = 0.0;
    fVar20 = fStack_33c * local_340 + 0.0 + local_338 * fStack_33c + fStack_334 * local_338 +
             local_330 * fStack_334 + fStack_32c * local_330 + local_328 * fStack_32c +
             fStack_324 * local_328 + local_320 * fStack_324 + fStack_31c * local_320 +
             local_318 * fStack_31c + fStack_314 * local_318 + local_310 * fStack_314 +
             fStack_30c * local_310 + local_308 * fStack_30c + fStack_304 * local_308 +
             local_300 * fStack_304 + fStack_2fc * local_300 + local_2f8 * fStack_2fc +
             fStack_2f4 * local_2f8 + local_2f0 * fStack_2f4 + fStack_2ec * local_2f0;
    if (0.0 < fVar20) {
      fVar17 = (fVar20 * 0.8) /
               (local_340 * local_340 + 0.0 + fStack_33c * fStack_33c + local_338 * local_338 +
                fStack_334 * fStack_334 + local_330 * local_330 + fStack_32c * fStack_32c +
                local_328 * local_328 + fStack_324 * fStack_324 + local_320 * local_320 +
                fStack_31c * fStack_31c + local_318 * local_318 + fStack_314 * fStack_314 +
                local_310 * local_310 + fStack_30c * fStack_30c + local_308 * local_308 +
                fStack_304 * fStack_304 + local_300 * local_300 + fStack_2fc * fStack_2fc +
                local_2f8 * local_2f8 + fStack_2f4 * fStack_2f4 + local_2f0 * local_2f0 +
               fStack_2ec * fStack_2ec);
    }
    fVar20 = uStack_b8._4_4_;
    uStack_b8 = CONCAT44(uStack_b8._4_4_ - (float)uStack_b8 * fVar17,(float)uStack_b8);
    lVar10 = 0;
    fVar21 = (float)uStack_b8;
    do {
      lVar9 = lVar10 + -4;
      fVar22 = *(float *)((long)afStack_b0 + lVar10 + -0xc);
      *(float *)((long)afStack_b0 + lVar10 + -8) = fVar21 + fVar22 * -fVar17;
      lVar10 = lVar9;
      fVar21 = fVar22;
    } while ((int)lVar9 != -0x98);
    fVar21 = *(float *)(param_4 + 0x1bd8);
    *(float *)(param_4 + 0x1bd8) = fVar20;
    local_150 = CONCAT44(local_150._4_4_,(float)local_150 + fVar21 * -fVar17);
    FUN_01254cb0(auStack_2e8,&local_150,local_290 + uVar14,0x28,param_4 + 0xf08,1);
    fVar17 = 0.0;
    fVar20 = local_290[uVar14];
    fVar20 = fVar20 * fVar20 + 0.0 + local_290[uVar14 + 1] * local_290[uVar14 + 1] +
             local_290[uVar14 + 2] * local_290[uVar14 + 2] +
             local_290[uVar14 + 3] * local_290[uVar14 + 3] +
             local_290[uVar14 + 4] * local_290[uVar14 + 4] +
             local_290[uVar14 + 5] * local_290[uVar14 + 5] +
             local_290[uVar14 + 6] * local_290[uVar14 + 6] +
             local_290[uVar14 + 7] * local_290[uVar14 + 7] +
             local_290[uVar14 + 8] * local_290[uVar14 + 8] +
             local_290[uVar14 + 9] * local_290[uVar14 + 9] +
             local_290[uVar14 + 10] * local_290[uVar14 + 10] +
             local_290[uVar14 + 0xb] * local_290[uVar14 + 0xb] +
             local_290[uVar14 + 0xc] * local_290[uVar14 + 0xc] +
             local_290[uVar14 + 0xd] * local_290[uVar14 + 0xd] +
             local_290[uVar14 + 0xe] * local_290[uVar14 + 0xe] +
             local_290[uVar14 + 0xf] * local_290[uVar14 + 0xf] +
             local_290[uVar14 + 0x10] * local_290[uVar14 + 0x10] +
             local_290[uVar14 + 0x11] * local_290[uVar14 + 0x11] +
             local_290[uVar14 + 0x12] * local_290[uVar14 + 0x12] +
             local_290[uVar14 + 0x13] * local_290[uVar14 + 0x13] +
             local_290[uVar14 + 0x14] * local_290[uVar14 + 0x14] +
             local_290[uVar14 + 0x15] * local_290[uVar14 + 0x15] +
             local_290[uVar14 + 0x16] * local_290[uVar14 + 0x16] +
             local_290[uVar14 + 0x17] * local_290[uVar14 + 0x17] +
             local_290[uVar14 + 0x18] * local_290[uVar14 + 0x18] +
             local_290[uVar14 + 0x19] * local_290[uVar14 + 0x19] +
             local_290[uVar14 + 0x1a] * local_290[uVar14 + 0x1a] +
             local_290[uVar14 + 0x1b] * local_290[uVar14 + 0x1b] +
             local_290[uVar14 + 0x1c] * local_290[uVar14 + 0x1c] +
             local_290[uVar14 + 0x1d] * local_290[uVar14 + 0x1d] +
             local_290[uVar14 + 0x1e] * local_290[uVar14 + 0x1e] +
             local_290[uVar14 + 0x1f] * local_290[uVar14 + 0x1f] +
             local_290[uVar14 + 0x20] * local_290[uVar14 + 0x20] +
             local_290[uVar14 + 0x21] * local_290[uVar14 + 0x21] +
             local_290[uVar14 + 0x22] * local_290[uVar14 + 0x22] +
             local_290[uVar14 + 0x23] * local_290[uVar14 + 0x23] +
             local_290[uVar14 + 0x24] * local_290[uVar14 + 0x24] +
             local_290[uVar14 + 0x25] * local_290[uVar14 + 0x25] +
             local_290[uVar14 + 0x26] * local_290[uVar14 + 0x26] +
             local_290[uVar14 + 0x27] * local_290[uVar14 + 0x27];
    if (fVar20 != 0.0) {
      fVar21 = 0.0;
      fVar17 = *pfVar1 * *pfVar1 + 0.0 + pfVar1[1] * pfVar1[1] + pfVar1[2] * pfVar1[2] +
               pfVar1[3] * pfVar1[3] + pfVar1[4] * pfVar1[4] + pfVar1[5] * pfVar1[5] +
               pfVar1[6] * pfVar1[6] + pfVar1[7] * pfVar1[7] + pfVar1[8] * pfVar1[8] +
               pfVar1[9] * pfVar1[9] + pfVar1[10] * pfVar1[10] + pfVar1[0xb] * pfVar1[0xb] +
               pfVar1[0xc] * pfVar1[0xc] + pfVar1[0xd] * pfVar1[0xd] + pfVar1[0xe] * pfVar1[0xe] +
               pfVar1[0xf] * pfVar1[0xf] + pfVar1[0x10] * pfVar1[0x10] + pfVar1[0x11] * pfVar1[0x11]
               + pfVar1[0x12] * pfVar1[0x12] + pfVar1[0x13] * pfVar1[0x13] +
               pfVar1[0x14] * pfVar1[0x14] + pfVar1[0x15] * pfVar1[0x15] +
               pfVar1[0x16] * pfVar1[0x16] + pfVar1[0x17] * pfVar1[0x17] +
               pfVar1[0x18] * pfVar1[0x18] + pfVar1[0x19] * pfVar1[0x19] +
               pfVar1[0x1a] * pfVar1[0x1a] + pfVar1[0x1b] * pfVar1[0x1b] +
               pfVar1[0x1c] * pfVar1[0x1c] + pfVar1[0x1d] * pfVar1[0x1d] +
               pfVar1[0x1e] * pfVar1[0x1e] + pfVar1[0x1f] * pfVar1[0x1f] +
               pfVar1[0x20] * pfVar1[0x20] + pfVar1[0x21] * pfVar1[0x21] +
               pfVar1[0x22] * pfVar1[0x22] + pfVar1[0x23] * pfVar1[0x23] +
               pfVar1[0x24] * pfVar1[0x24] + pfVar1[0x25] * pfVar1[0x25] +
               pfVar1[0x26] * pfVar1[0x26] + pfVar1[0x27] * pfVar1[0x27];
      if (fVar17 != 0.0) {
        fVar21 = SQRT(fVar17 / fVar20) * 0.100000024;
      }
      lVar10 = 0;
      fVar17 = *(float *)(param_4 + 0x1bd4);
      do {
        fVar17 = fVar21 + fVar17 * 0.9;
        *(float *)((long)pfVar13 + lVar10) = *(float *)((long)pfVar13 + lVar10) * fVar17;
        lVar10 = lVar10 + 4;
      } while (lVar10 != 0xa0);
    }
    *(float *)(param_4 + 0x1bd4) = fVar17;
    FUN_0125c2f0(*(long *)(param_4 + 0xf00) + -0x19c,*(long *)(param_4 + 0xf00) + -0x23c,0x8f);
    bVar7 = uVar14 < 0x28;
    param_2 = param_2 + 0x2c;
    pfVar13 = pfVar13 + 0x28;
    param_3 = param_3 + 1;
    uVar14 = uVar14 + 0x28;
  } while (bVar7);
  FUN_0125c2f0(param_1 + 0x118,param_1 + -0x28,10);
  FUN_0125c2f0(local_290,param_1,0x50);
  return;
}

