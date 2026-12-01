// rea decompile_all
// name: FUN_0126618c
// address: 0x126618c
// body: available
// range: 0x126618c-0x1266c53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0126618c(long param_1,void *param_2,int *param_3)

{
  int *__dest;
  int *__dest_00;
  uint uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined8 uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  float *pfVar11;
  undefined1 (*pauVar12) [16];
  uint uVar13;
  int iVar14;
  undefined1 (*pauVar15) [16];
  float *pfVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  float *pfVar20;
  uint uVar21;
  undefined1 *puVar22;
  float fVar23;
  int iVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined1 auVar29 [16];
  undefined8 uVar30;
  undefined8 uVar31;
  undefined1 auVar32 [16];
  long lVar33;
  undefined1 auVar34 [16];
  undefined8 uVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auStack_d60 [200];
  float local_c98 [130];
  undefined8 local_a90;
  undefined8 uStack_a88;
  undefined8 local_a80;
  float local_a78 [2];
  undefined8 uStack_a70;
  float afStack_a68 [30];
  float afStack_9f0 [46];
  undefined1 auStack_938 [2248];
  
  puVar22 = auStack_d60;
  __dest = param_3 + 0x169;
  __dest_00 = param_3 + 0x3e9;
  memmove(__dest,__dest + param_3[1],(0x280 - (long)param_3[1]) * 4);
  memcpy(__dest + (0x280 - (long)param_3[1]),param_2,(long)param_3[1] << 2);
  iVar2 = *param_3;
  bVar4 = iVar2 == 0x14;
  uVar6 = 2;
  if (!bVar4) {
    uVar6 = 3;
  }
  uVar13 = 5;
  if (bVar4) {
    uVar13 = 6;
  }
  uVar7 = 0x118;
  if (!bVar4) {
    uVar7 = 0x168;
  }
  memmove(__dest_00,__dest_00 + uVar6,(ulong)(uVar6 * -4 + 0x20));
  uStack_a88 = *(undefined8 *)(__dest + ((ulong)(uVar13 * 0x50) - 0x7c));
  local_a90 = *(undefined8 *)(__dest + ((ulong)(uVar13 * 0x50) - 0x7e));
  local_a80 = *(undefined8 *)(__dest + ((ulong)(uVar13 * 0x50) - 0x7a));
  FUN_0126a6ac(__dest + ((ulong)(uVar13 * 0x50) - 0x78),&DAT_0141fa94,uVar7,&local_a90,auStack_d60);
  uVar9 = 0;
  pfVar11 = local_c98 + 0x26;
  do {
    fVar25 = 0.0;
    lVar18 = 0;
    do {
      bVar4 = lVar18 != -0x9c;
      fVar25 = fVar25 + *(float *)(puVar22 + lVar18 + 0x164) * *(float *)(puVar22 + lVar18 + 0x18c);
      lVar18 = lVar18 + -4;
    } while (bVar4);
    fVar27 = 0.0;
    if (0.0 < fVar25) {
      fVar27 = local_c98[uVar9 * 0x28 + 10];
      fVar27 = (fVar25 * fVar25) /
               (local_c98[uVar9 * 0x28 + 0x27] * local_c98[uVar9 * 0x28 + 0x27] + 0.0 +
                local_c98[uVar9 * 0x28 + 0x26] * local_c98[uVar9 * 0x28 + 0x26] +
                local_c98[uVar9 * 0x28 + 0x25] * local_c98[uVar9 * 0x28 + 0x25] +
                local_c98[uVar9 * 0x28 + 0x24] * local_c98[uVar9 * 0x28 + 0x24] +
                local_c98[uVar9 * 0x28 + 0x23] * local_c98[uVar9 * 0x28 + 0x23] +
                local_c98[uVar9 * 0x28 + 0x22] * local_c98[uVar9 * 0x28 + 0x22] +
                local_c98[uVar9 * 0x28 + 0x21] * local_c98[uVar9 * 0x28 + 0x21] +
                local_c98[uVar9 * 0x28 + 0x20] * local_c98[uVar9 * 0x28 + 0x20] +
                local_c98[uVar9 * 0x28 + 0x1f] * local_c98[uVar9 * 0x28 + 0x1f] +
                local_c98[uVar9 * 0x28 + 0x1e] * local_c98[uVar9 * 0x28 + 0x1e] +
                local_c98[uVar9 * 0x28 + 0x1d] * local_c98[uVar9 * 0x28 + 0x1d] +
                local_c98[uVar9 * 0x28 + 0x1c] * local_c98[uVar9 * 0x28 + 0x1c] +
                local_c98[uVar9 * 0x28 + 0x1b] * local_c98[uVar9 * 0x28 + 0x1b] +
                local_c98[uVar9 * 0x28 + 0x1a] * local_c98[uVar9 * 0x28 + 0x1a] +
                local_c98[uVar9 * 0x28 + 0x19] * local_c98[uVar9 * 0x28 + 0x19] +
                local_c98[uVar9 * 0x28 + 0x18] * local_c98[uVar9 * 0x28 + 0x18] +
                local_c98[uVar9 * 0x28 + 0x17] * local_c98[uVar9 * 0x28 + 0x17] +
                local_c98[uVar9 * 0x28 + 0x16] * local_c98[uVar9 * 0x28 + 0x16] +
                local_c98[uVar9 * 0x28 + 0x15] * local_c98[uVar9 * 0x28 + 0x15] +
                local_c98[uVar9 * 0x28 + 0x14] * local_c98[uVar9 * 0x28 + 0x14] +
                local_c98[uVar9 * 0x28 + 0x13] * local_c98[uVar9 * 0x28 + 0x13] +
                local_c98[uVar9 * 0x28 + 0x12] * local_c98[uVar9 * 0x28 + 0x12] +
                local_c98[uVar9 * 0x28 + 0x11] * local_c98[uVar9 * 0x28 + 0x11] +
                local_c98[uVar9 * 0x28 + 0x10] * local_c98[uVar9 * 0x28 + 0x10] +
                local_c98[uVar9 * 0x28 + 0xf] * local_c98[uVar9 * 0x28 + 0xf] +
                local_c98[uVar9 * 0x28 + 0xe] * local_c98[uVar9 * 0x28 + 0xe] +
                local_c98[uVar9 * 0x28 + 0xd] * local_c98[uVar9 * 0x28 + 0xd] +
                local_c98[uVar9 * 0x28 + 0xc] * local_c98[uVar9 * 0x28 + 0xc] +
                local_c98[uVar9 * 0x28 + 0xb] * local_c98[uVar9 * 0x28 + 0xb] + fVar27 * fVar27 +
                local_c98[uVar9 * 0x28 + 9] * local_c98[uVar9 * 0x28 + 9] +
                local_c98[uVar9 * 0x28 + 8] * local_c98[uVar9 * 0x28 + 8] +
                local_c98[uVar9 * 0x28 + 7] * local_c98[uVar9 * 0x28 + 7] +
                local_c98[uVar9 * 0x28 + 6] * local_c98[uVar9 * 0x28 + 6] +
                local_c98[uVar9 * 0x28 + 5] * local_c98[uVar9 * 0x28 + 5] +
                local_c98[uVar9 * 0x28 + 4] * local_c98[uVar9 * 0x28 + 4] +
                local_c98[uVar9 * 0x28 + 3] * local_c98[uVar9 * 0x28 + 3] +
                local_c98[uVar9 * 0x28 + 2] * local_c98[uVar9 * 0x28 + 2] +
                local_c98[uVar9 * 0x28 + 1] * local_c98[uVar9 * 0x28 + 1] +
               local_c98[uVar9 * 0x28] * local_c98[uVar9 * 0x28]);
    }
    lVar18 = 0xb;
    pfVar16 = pfVar11;
    uVar21 = 10;
    do {
      fVar25 = 0.0;
      pfVar20 = local_c98 + uVar9 * 0x28 + 10 + -lVar18;
      lVar10 = 0;
      do {
        bVar4 = lVar10 != -0x9c;
        fVar25 = fVar25 + *(float *)((long)pfVar16 + lVar10) * *(float *)(puVar22 + lVar10 + 0x18c);
        lVar10 = lVar10 + -4;
      } while (bVar4);
      fVar28 = 0.0;
      if (0.0 < fVar25) {
        fVar28 = (fVar25 * fVar25) /
                 (pfVar20[0x27] * pfVar20[0x27] + 0.0 + pfVar20[0x26] * pfVar20[0x26] +
                  pfVar20[0x25] * pfVar20[0x25] + pfVar20[0x24] * pfVar20[0x24] +
                  pfVar20[0x23] * pfVar20[0x23] + pfVar20[0x22] * pfVar20[0x22] +
                  pfVar20[0x21] * pfVar20[0x21] + pfVar20[0x20] * pfVar20[0x20] +
                  pfVar20[0x1f] * pfVar20[0x1f] + pfVar20[0x1e] * pfVar20[0x1e] +
                  pfVar20[0x1d] * pfVar20[0x1d] + pfVar20[0x1c] * pfVar20[0x1c] +
                  pfVar20[0x1b] * pfVar20[0x1b] + pfVar20[0x1a] * pfVar20[0x1a] +
                  pfVar20[0x19] * pfVar20[0x19] + pfVar20[0x18] * pfVar20[0x18] +
                  pfVar20[0x17] * pfVar20[0x17] + pfVar20[0x16] * pfVar20[0x16] +
                  pfVar20[0x15] * pfVar20[0x15] + pfVar20[0x14] * pfVar20[0x14] +
                  pfVar20[0x13] * pfVar20[0x13] + pfVar20[0x12] * pfVar20[0x12] +
                  pfVar20[0x11] * pfVar20[0x11] + pfVar20[0x10] * pfVar20[0x10] +
                  pfVar20[0xf] * pfVar20[0xf] + pfVar20[0xe] * pfVar20[0xe] +
                  pfVar20[0xd] * pfVar20[0xd] + pfVar20[0xc] * pfVar20[0xc] +
                  pfVar20[0xb] * pfVar20[0xb] + pfVar20[10] * pfVar20[10] + pfVar20[9] * pfVar20[9]
                  + pfVar20[8] * pfVar20[8] + pfVar20[7] * pfVar20[7] + pfVar20[6] * pfVar20[6] +
                  pfVar20[5] * pfVar20[5] + pfVar20[4] * pfVar20[4] + pfVar20[3] * pfVar20[3] +
                  pfVar20[2] * pfVar20[2] + pfVar20[1] * pfVar20[1] + *pfVar20 * *pfVar20);
      }
      pfVar16 = pfVar16 + -1;
      uVar8 = (uint)lVar18;
      if (fVar28 <= fVar27) {
        uVar8 = uVar21;
        fVar28 = fVar27;
      }
      fVar27 = fVar28;
      lVar18 = lVar18 + 1;
      uVar21 = uVar8;
    } while (lVar18 != 0x3c);
    lVar18 = uVar9 + uVar13;
    uVar9 = uVar9 + 1;
    puVar22 = puVar22 + 0xa0;
    pfVar11 = pfVar11 + 0x28;
    param_3[lVar18 + 0x3e9] = (int)((float)(int)uVar8 + (float)(int)uVar8);
  } while (uVar9 != uVar6);
  uVar6 = 0x50;
  if (iVar2 != 0x1e) {
    uVar6 = 0x28;
  }
  uVar9 = (ulong)uVar6;
  if (param_3[0x22] == 1) {
    pfVar11 = (float *)((long)param_2 + (ulong)uVar6 * 4);
    lVar18 = (ulong)(uVar6 - 8 | 6) + 2;
    uVar8 = (uint)((float)param_3[(ulong)uVar13 + 0x3e9] * 0.5);
    fVar25 = 0.0;
    uVar21 = uVar8 - 1;
    lVar10 = (long)(int)uVar21;
    do {
      pfVar20 = (float *)((long)pfVar11 +
                         ((-(ulong)(uVar21 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar21 << 2) - 8))
      ;
      pfVar16 = pfVar11 + -1;
      lVar18 = lVar18 + -2;
      pfVar11 = pfVar11 + -2;
      fVar25 = fVar25 + *pfVar16 * pfVar20[1] + *pfVar11 * *pfVar20;
    } while (lVar18 != 0);
    fVar27 = 0.0;
    lVar18 = (ulong)(uVar6 - 8 | 6) + 2;
    pfVar11 = (float *)((long)param_2 + (lVar10 + uVar9) * 4);
    do {
      fVar28 = pfVar11[-2];
      lVar18 = lVar18 + -2;
      fVar27 = fVar27 + pfVar11[-1] * pfVar11[-1] + fVar28 * fVar28;
      pfVar11 = pfVar11 + -2;
    } while (lVar18 != 0);
    fVar26 = 0.0;
    fVar28 = 0.0;
    if (0.0 < fVar25) {
      fVar28 = (fVar25 * fVar25) / fVar27;
    }
    uVar17 = uVar9;
    do {
      lVar18 = uVar17 * 4;
      uVar17 = uVar17 - 1;
      fVar26 = fVar26 + *(float *)((long)param_2 + lVar18 + lVar10 * 4) *
                        *(float *)((long)param_2 + lVar18 + -4);
    } while ((int)uVar17 != 0);
    fVar25 = 0.0;
    uVar17 = uVar9;
    do {
      fVar27 = *(float *)((long)param_2 + uVar17 * 4 + lVar10 * 4);
      uVar17 = uVar17 - 1;
      fVar25 = fVar25 + fVar27 * fVar27;
    } while ((int)uVar17 != 0);
    fVar23 = 0.0;
    fVar27 = 0.0;
    if (0.0 < fVar26) {
      fVar27 = (fVar26 * fVar26) / fVar25;
    }
    uVar17 = uVar9;
    uVar1 = uVar8;
    if (fVar27 <= fVar28) {
      fVar27 = fVar28;
      uVar1 = uVar21;
    }
    do {
      uVar19 = uVar17 - 1;
      fVar23 = fVar23 + *(float *)((long)param_2 + uVar17 * 4 + lVar10 * 4 + 4) *
                        *(float *)((long)param_2 + uVar17 * 4 + -4);
      uVar17 = uVar19;
    } while ((int)uVar19 != 0);
    fVar25 = 0.0;
    uVar17 = uVar9;
    do {
      fVar28 = *(float *)((long)param_2 + uVar17 * 4 + lVar10 * 4 + 4);
      uVar17 = uVar17 - 1;
      fVar25 = fVar25 + fVar28 * fVar28;
    } while ((int)uVar17 != 0);
    fVar28 = 0.0;
    if (0.0 < fVar23) {
      fVar28 = (fVar23 * fVar23) / fVar25;
    }
    uVar17 = (ulong)(uVar6 - 1);
    uVar8 = uVar8 + 1;
    if (fVar28 <= fVar27) {
      uVar8 = uVar1;
    }
    param_3[(ulong)(uVar13 - 1) + 0x3e9] = (int)(float)(int)uVar8;
    uVar19 = uVar17;
    if (0 < (int)uVar8) {
      uVar13 = uVar6;
      if ((int)uVar8 <= (int)uVar6) {
        uVar13 = uVar8;
      }
      uVar21 = uVar13;
      if (0 < (int)uVar13) {
        uVar21 = 1;
      }
      uVar19 = (ulong)(uVar13 - uVar21);
      memcpy(local_a78 + (uVar17 - uVar19),(void *)((long)param_2 + ((uVar8 - 1) - uVar19) * 4),
             uVar19 * 4 + 4);
      uVar19 = ~uVar19 + uVar17;
    }
    iVar3 = param_3[1];
    uVar13 = (uVar6 - 1) - uVar8;
    if (-1 < (int)uVar13) {
      memcpy(local_a78 + (uVar19 - uVar13),param_3 + (1000 - ((long)iVar3 + (ulong)uVar13)),
             (ulong)(uVar6 - uVar8) << 2);
    }
    if ((0x27f - iVar3 < (0x27f - iVar3) - (int)(uVar9 - 1)) || (uVar9 - 1 >> 0x20 != 0)) {
      fVar25 = 0.0;
      fVar27 = 0.0;
      iVar14 = 0x27f - iVar3;
      pfVar11 = local_a78;
      uVar19 = uVar9;
      do {
        lVar18 = (long)iVar14;
        iVar14 = iVar14 + -1;
        uVar19 = uVar19 - 1;
        fVar27 = fVar27 + *pfVar11 * *pfVar11;
        fVar25 = fVar25 + (float)param_3[lVar18 + 0x169] * (float)param_3[lVar18 + 0x169];
        pfVar11 = pfVar11 + 1;
      } while (uVar19 != 0);
    }
    else {
      fVar25 = 0.0;
      fVar27 = 0.0;
      pfVar11 = local_a78 + 1;
      iVar14 = 0x27e - iVar3;
      uVar19 = uVar9;
      do {
        iVar24 = iVar14 + 1;
        pfVar16 = pfVar11 + -1;
        fVar28 = *pfVar11;
        lVar18 = (long)iVar14;
        uVar19 = uVar19 - 2;
        pfVar11 = pfVar11 + 2;
        iVar14 = iVar14 + -2;
        fVar27 = fVar27 + *pfVar16 * *pfVar16 + fVar28 * fVar28;
        fVar25 = fVar25 + (float)param_3[(long)iVar24 + 0x169] *
                          (float)param_3[(long)iVar24 + 0x169] +
                 (float)param_3[lVar18 + 0x169] * (float)param_3[lVar18 + 0x169];
      } while (uVar19 != 0);
    }
    fVar27 = SQRT(fVar27 / (float)uVar6);
    if ((0.0 < fVar27) &&
       (fVar25 = SQRT(fVar25 / (float)uVar6), fVar25 = fVar25 + fVar25, fVar25 < fVar27)) {
      fVar25 = fVar25 / fVar27;
      uVar13 = uVar6 - 10;
      if (uVar13 < 8) {
        lVar10 = 0;
      }
      else {
        lVar10 = (ulong)uVar13 - 6;
        pfVar11 = afStack_a68;
        lVar18 = lVar10;
        do {
          lVar18 = lVar18 + -8;
          *(ulong *)(pfVar11 + -2) =
               CONCAT44(fVar25 * (float)((ulong)*(undefined8 *)(pfVar11 + -2) >> 0x20),
                        fVar25 * (float)*(undefined8 *)(pfVar11 + -2));
          *(ulong *)(pfVar11 + -4) =
               CONCAT44(fVar25 * (float)((ulong)*(undefined8 *)(pfVar11 + -4) >> 0x20),
                        fVar25 * (float)*(undefined8 *)(pfVar11 + -4));
          pfVar11[2] = pfVar11[2] * fVar25;
          pfVar11[3] = pfVar11[3] * fVar25;
          *pfVar11 = *pfVar11 * fVar25;
          pfVar11[1] = pfVar11[1] * fVar25;
          pfVar11 = pfVar11 + 8;
        } while (lVar18 != 0);
      }
      lVar18 = (ulong)uVar13 - lVar10;
      pfVar11 = local_a78 + lVar10;
      do {
        lVar18 = lVar18 + -1;
        *pfVar11 = fVar25 * *pfVar11;
        pfVar11 = pfVar11 + 1;
      } while (lVar18 != 0);
      lVar18 = uVar9 - 10;
      iVar14 = -0x46;
      if (iVar2 != 0x1e) {
        iVar14 = -0x1e;
      }
      lVar33 = uVar9 - 6;
      fVar27 = 1.0 - fVar25;
      auVar32._0_4_ = iVar14 + (int)lVar18;
      auVar32._4_4_ = iVar14 + (uVar6 - 9);
      auVar32._8_4_ = iVar14 + (uVar6 - 8);
      auVar32._12_4_ = iVar14 + (uVar6 - 7);
      auVar29 = NEON_fmov(0x41200000,4);
      auVar34._0_4_ = iVar14 + (int)lVar33;
      auVar34._4_4_ = iVar14 + (uVar6 - 5);
      auVar34._8_4_ = iVar14 + (uVar6 - 4);
      auVar34._12_4_ = iVar14 + (uVar6 - 3);
      auVar32 = NEON_scvtf(auVar32,4);
      lVar10 = uVar9 - 2;
      auVar34 = NEON_scvtf(auVar34,4);
      uVar5 = NEON_scvtf(CONCAT44(iVar14 + (uVar6 - 1),iVar14 + (int)lVar10),4);
      uVar35 = NEON_fmov(0x41200000,4);
      uVar30 = *(undefined8 *)(local_a78 + lVar18);
      *(ulong *)(local_a78 + (uVar9 - 8)) =
           CONCAT44((fVar25 + (auVar32._12_4_ * fVar27) / auVar29._12_4_) *
                    (float)((ulong)*(undefined8 *)(local_a78 + (uVar9 - 8)) >> 0x20),
                    (fVar25 + (auVar32._8_4_ * fVar27) / auVar29._8_4_) *
                    (float)*(undefined8 *)(local_a78 + (uVar9 - 8)));
      *(ulong *)(local_a78 + lVar18) =
           CONCAT44((fVar25 + (auVar32._4_4_ * fVar27) / auVar29._4_4_) *
                    (float)((ulong)uVar30 >> 0x20),
                    (fVar25 + (auVar32._0_4_ * fVar27) / auVar29._0_4_) * (float)uVar30);
      uVar31 = *(undefined8 *)(local_a78 + (uVar9 - 4));
      uVar30 = *(undefined8 *)(local_a78 + lVar33);
      local_a78[uVar9 - 4] = (fVar25 + (auVar34._8_4_ * fVar27) / auVar29._8_4_) * (float)uVar31;
      afStack_a68[uVar9 - 7] =
           (fVar25 + (auVar34._12_4_ * fVar27) / auVar29._12_4_) * (float)((ulong)uVar31 >> 0x20);
      local_a78[lVar33] = (fVar25 + (auVar34._0_4_ * fVar27) / auVar29._0_4_) * (float)uVar30;
      local_a78[uVar9 - 5] =
           (fVar25 + (auVar34._4_4_ * fVar27) / auVar29._4_4_) * (float)((ulong)uVar30 >> 0x20);
      *(ulong *)(local_a78 + lVar10) =
           CONCAT44((fVar25 + ((float)((ulong)uVar5 >> 0x20) * fVar27) /
                              (float)((ulong)uVar35 >> 0x20)) *
                    (float)((ulong)*(undefined8 *)(local_a78 + lVar10) >> 0x20),
                    (fVar25 + ((float)uVar5 * fVar27) / (float)uVar35) *
                    (float)*(undefined8 *)(local_a78 + lVar10));
    }
    fVar25 = (float)(uVar6 | 1);
    iVar14 = 1;
    iVar2 = 0;
    auVar29 = NEON_fmov(0x3f800000,4);
    pauVar12 = (undefined1 (*) [16])(param_3 + (0x3e5 - (long)iVar3));
    pauVar15 = (undefined1 (*) [16])(local_a78 + (uVar17 - 3));
    iVar24 = 3;
    iVar3 = 2;
    do {
      uVar9 = uVar9 - 4;
      auVar32 = NEON_rev64(*pauVar12,4);
      auVar37._0_4_ = iVar2 + 1;
      auVar37._4_4_ = iVar14 + 1;
      auVar37._8_4_ = iVar3 + 1;
      auVar37._12_4_ = iVar24 + 1;
      auVar36 = NEON_rev64(*pauVar15,4);
      iVar2 = iVar2 + 4;
      iVar14 = iVar14 + 4;
      auVar34 = NEON_ext(auVar32,auVar32,8,1);
      auVar32 = NEON_scvtf(auVar37,4);
      auVar37 = NEON_ext(auVar36,auVar36,8,1);
      fVar27 = auVar32._0_4_ / fVar25;
      fVar28 = auVar32._4_4_ / fVar25;
      fVar26 = auVar32._8_4_ / fVar25;
      fVar23 = auVar32._12_4_ / fVar25;
      auVar36._0_4_ = fVar27 * auVar34._0_4_ + auVar37._0_4_ * (auVar29._0_4_ - fVar27);
      auVar36._4_4_ = fVar28 * auVar34._4_4_ + auVar37._4_4_ * (auVar29._4_4_ - fVar28);
      auVar36._8_4_ = fVar26 * auVar34._8_4_ + auVar37._8_4_ * (auVar29._8_4_ - fVar26);
      auVar36._12_4_ = fVar23 * auVar34._12_4_ + auVar37._12_4_ * (auVar29._12_4_ - fVar23);
      auVar32 = NEON_rev64(auVar36,4);
      auVar32 = NEON_ext(auVar32,auVar32,8,1);
      *(long *)((long)*pauVar12 + 8) = auVar32._8_8_;
      *(long *)*pauVar12 = auVar32._0_8_;
      pauVar12 = pauVar12 + -1;
      pauVar15 = pauVar15 + -1;
      iVar24 = iVar24 + 4;
      iVar3 = iVar3 + 4;
    } while (uVar9 != 0);
  }
  if (*param_3 == 0x14) {
    FUN_01265cc4(auStack_938,__dest,0x280,0x1b8,__dest_00,&DAT_0141fd90,8,3);
    FUN_01265538(0x3d4ccccd,param_1,auStack_938,3);
    param_1 = param_1 + 0x140;
    uVar5 = 0x208;
  }
  else {
    if (*param_3 != 0x1e) goto LAB_01266c2c;
    FUN_01265cc4(auStack_938,__dest,0x280,0x140,__dest_00,&DAT_0141fd90,8,3);
    FUN_01265538(0x3d4ccccd,param_1,auStack_938,3);
    FUN_01265cc4(auStack_938,__dest,0x280,400,__dest_00,&DAT_0141fd90,8,3);
    FUN_01265538(0x3d4ccccd,param_1 + 0x140,auStack_938,3);
    param_1 = param_1 + 0x280;
    uVar5 = 0x1e0;
  }
  FUN_01265cc4(auStack_938,__dest,0x280,uVar5,__dest_00,&DAT_0141fd90,8,3);
  FUN_01265538(0x3d4ccccd,param_1,auStack_938,3);
LAB_01266c2c:
  return uVar8 << 1;
}

