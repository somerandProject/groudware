// rea decompile_all
// name: FUN_01248a2c
// address: 0x1248a2c
// body: available
// range: 0x1248a2c-0x1248e17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_01248a2c(long param_1,long param_2,long param_3,int param_4,int param_5,int *param_6,
                int param_7,int param_8,int param_9)

{
  float *pfVar1;
  undefined8 *puVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  undefined1 (*pauVar13) [16];
  float *pfVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  float *pfVar19;
  undefined1 (*pauVar20) [16];
  undefined8 *puVar21;
  float *pfVar22;
  float fVar23;
  float fVar24;
  undefined1 auVar25 [16];
  float fVar26;
  float afStack_1d0 [36];
  float local_140 [64];
  
  iVar9 = 4 - param_4;
  lVar8 = (long)iVar9;
  puVar2 = (undefined8 *)(param_1 + (long)iVar9 * 4);
  pauVar13 = (undefined1 (*) [16])(param_3 + -0xc);
  pfVar14 = (float *)(param_3 + 4);
  uVar15 = 1;
  uVar12 = 0;
  lVar11 = param_3;
  do {
    if (uVar15 < 4) {
      fVar23 = 0.0;
      uVar17 = 0;
LAB_01248adc:
      pfVar19 = (float *)(lVar11 + uVar17 * -4);
      do {
        lVar16 = uVar17 * 4;
        uVar17 = uVar17 + 1;
        fVar23 = fVar23 + *pfVar19 * *(float *)((long)puVar2 + lVar16);
        pfVar19 = pfVar19 + -1;
      } while (uVar15 != uVar17);
    }
    else {
      fVar23 = 0.0;
      uVar18 = uVar12 & 0xfffffffffffffffc;
      uVar17 = uVar15 & 0x7ffffffffffffffc;
      pauVar20 = pauVar13;
      puVar21 = puVar2;
      do {
        uVar18 = uVar18 - 4;
        auVar25 = NEON_rev64(*pauVar20,4);
        auVar25 = NEON_ext(auVar25,auVar25,8,1);
        fVar23 = fVar23 + (float)*puVar21 * auVar25._0_4_ +
                 (float)((ulong)*puVar21 >> 0x20) * auVar25._4_4_ +
                 (float)puVar21[1] * auVar25._8_4_ +
                 (float)((ulong)puVar21[1] >> 0x20) * auVar25._12_4_;
        pauVar20 = pauVar20 + -1;
        puVar21 = puVar21 + 2;
      } while (uVar18 != 0);
      if (uVar15 != uVar17) goto LAB_01248adc;
    }
    fVar24 = 0.0;
    uVar17 = 0;
    local_140[uVar12] = fVar23;
    pfVar19 = pfVar14;
    pfVar22 = (float *)((long)puVar2 + 4);
    do {
      uVar17 = uVar17 + 2;
      fVar23 = fVar24 + *pfVar19 * pfVar22[-1];
      pfVar1 = pfVar19 + -1;
      pfVar19 = pfVar19 + -2;
      fVar24 = fVar23 + *pfVar1 * *pfVar22;
      pfVar22 = pfVar22 + 2;
    } while (uVar17 <= (uVar12 | 1));
    bVar5 = 0x3d < uVar12;
    uVar15 = uVar15 + 2;
    pauVar13 = (undefined1 (*) [16])(*pauVar13 + 8);
    lVar11 = lVar11 + 8;
    pfVar14 = pfVar14 + 2;
    local_140[uVar12 | 1] = fVar24;
    uVar12 = uVar12 + 2;
    if (bVar5) {
      if (param_4 + -4 <= param_5 + 4) {
        lVar11 = (long)(param_4 + -4);
        do {
          fVar23 = 0.0;
          lVar16 = 0;
          fVar24 = 0.01;
          do {
            pfVar14 = (float *)(param_2 + lVar16);
            fVar26 = *(float *)((long)local_140 + lVar16);
            lVar16 = lVar16 + 4;
            fVar23 = fVar23 + fVar26 * *pfVar14;
            fVar24 = fVar24 + fVar26 * fVar26;
          } while (lVar16 != 0x100);
          *(float *)((long)afStack_1d0 + (lVar8 + lVar11 + 9U) * 4 + 0xcU) =
               fVar23 * (1.0 / SQRT(fVar24));
          if (lVar11 != param_5 + 4) {
            iVar9 = iVar9 + -1;
            local_140[0] = *(float *)(param_1 + (long)iVar9 * 4);
            lVar16 = 0;
            do {
              uVar15 = lVar16 + 0x3f;
              local_140[lVar16 + 0x3f] =
                   local_140[lVar16 + 0x3e] + *(float *)(param_3 + 0xfc + lVar16 * 4) * local_140[0]
              ;
              lVar16 = lVar16 + -1;
            } while (1 < uVar15);
          }
          lVar11 = lVar11 + 1;
        } while (param_5 + 5 != (int)lVar11);
        fVar23 = *(float *)((long)afStack_1d0 + (lVar8 + param_4 + 9U) * 4 + 0xcU);
      }
      lVar11 = (long)param_4;
      iVar9 = param_4;
      if (param_4 < param_5) {
        iVar10 = param_4;
        do {
          fVar24 = *(float *)((long)afStack_1d0 + (lVar8 + lVar11 + 10U) * 4 + 0xcU);
          lVar11 = lVar11 + 1;
          iVar9 = (int)lVar11;
          if (fVar24 <= fVar23) {
            iVar9 = iVar10;
            fVar24 = fVar23;
          }
          fVar23 = fVar24;
          iVar10 = iVar9;
        } while (param_5 != lVar11);
      }
      if ((param_7 == 0) && (param_9 <= iVar9)) {
        iVar10 = 0;
      }
      else {
        iVar10 = -3;
        if (param_8 == 0x22 || param_7 == 0 && param_8 <= iVar9) {
          iVar10 = -2;
        }
        iVar6 = 1;
        if (param_8 == 0x22 || param_7 == 0 && param_8 <= iVar9) {
          iVar6 = 2;
        }
        iVar7 = 0;
        if (iVar9 != param_4) {
          iVar7 = iVar10;
        }
        uVar3 = 0;
        if (iVar9 != param_4) {
          uVar3 = iVar10 + 4;
        }
        lVar11 = (ulong)uVar3 * 4;
        pfVar14 = (float *)((long)afStack_1d0 +
                           (lVar8 + (long)iVar9 + (long)(iVar7 >> 0x1f) + 9U) * 4 + 0xcU);
        lVar16 = (ulong)(4 - uVar3) * 4;
        iVar10 = iVar7 + iVar6;
        fVar23 = pfVar14[1] * (float)(&DAT_0033357c)[4 - uVar3] +
                 (float)(&DAT_0033357c)[uVar3] * *pfVar14 +
                 pfVar14[2] * *(float *)(&DAT_0033358c + lVar16) +
                 *(float *)(&DAT_0033358c + lVar11) * pfVar14[-1] +
                 pfVar14[3] * *(float *)(&DAT_0033359c + lVar16) +
                 *(float *)(&DAT_0033359c + lVar11) * pfVar14[-2] +
                 pfVar14[4] * *(float *)(&DAT_003335ac + lVar16) +
                 *(float *)(&DAT_003335ac + lVar11) * pfVar14[-3];
        do {
          iVar4 = iVar10 + 4;
          if (-1 < iVar10) {
            iVar4 = iVar10;
          }
          pfVar14 = (float *)((long)afStack_1d0 +
                             (lVar8 + (long)iVar9 + (long)(iVar10 >> 0x1f) + 9U) * 4 + 0xcU);
          lVar11 = (long)iVar4 * 4;
          lVar16 = (ulong)(4 - iVar4) * 4;
          fVar24 = pfVar14[1] * (float)(&DAT_0033357c)[4 - iVar4] +
                   (float)(&DAT_0033357c)[iVar4] * *pfVar14 +
                   pfVar14[2] * *(float *)(&DAT_0033358c + lVar16) +
                   *(float *)(&DAT_0033358c + lVar11) * pfVar14[-1] +
                   pfVar14[3] * *(float *)(&DAT_0033359c + lVar16) +
                   *(float *)(&DAT_0033359c + lVar11) * pfVar14[-2] +
                   pfVar14[4] * *(float *)(&DAT_003335ac + lVar16) +
                   *(float *)(&DAT_003335ac + lVar11) * pfVar14[-3];
          iVar4 = iVar10;
          if (fVar24 <= fVar23) {
            iVar4 = iVar7;
            fVar24 = fVar23;
          }
          fVar23 = fVar24;
          iVar10 = iVar10 + iVar6;
          iVar7 = iVar4;
        } while (iVar10 < 4);
        iVar10 = iVar4 + 4;
        if (-1 < iVar4) {
          iVar10 = iVar4;
        }
        iVar9 = iVar9 + (iVar4 >> 0x1f);
      }
      *param_6 = iVar10;
      return iVar9;
    }
  } while( true );
}

