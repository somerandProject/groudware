// rea decompile_all
// name: FUN_00ee53f4
// address: 0xee53f4
// body: available
// range: 0xee53f4-0xee5b5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ee53f4(long param_1,float *param_2)

{
  bool bVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  uint uVar6;
  uint uVar7;
  short sVar8;
  undefined1 auVar9 [16];
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  long lVar14;
  float *pfVar15;
  long lVar16;
  ulong uVar17;
  int iVar18;
  short *psVar19;
  ulong uVar20;
  uint uVar21;
  ulong uVar22;
  ulong uVar23;
  long lVar24;
  float *pfVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined8 uVar32;
  undefined1 auVar33 [16];
  float fVar34;
  undefined1 auVar35 [16];
  float fVar36;
  float fVar37;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  uint local_80 [8];
  
  uVar6 = *(uint *)(param_1 + 8);
  lVar14 = 1;
  iVar18 = -1;
  uVar21 = 1;
  local_80[0] = 1;
  psVar19 = (short *)(param_1 + 0xe);
  do {
    sVar8 = *psVar19;
    iVar18 = iVar18 + 2;
    uVar21 = uVar21 * (int)psVar19[-1];
    local_80[lVar14] = uVar21;
    lVar14 = lVar14 + 1;
    psVar19 = psVar19 + 2;
  } while (sVar8 != 1);
  uVar6 = uVar6 & ((int)uVar6 >> 0x1f ^ 0xffffffffU);
  pfVar2 = param_2 + 1;
  uVar17 = (ulong)((int)lVar14 - 2);
  uVar20 = (long)*(short *)(param_1 + (long)iVar18 * 2 + 0xc);
  do {
    if (uVar17 == 0) {
      iVar18 = 0;
      uVar22 = 1;
    }
    else {
      iVar18 = (int)uVar17 << 1;
      uVar22 = (ulong)*(short *)(param_1 + (long)iVar18 * 2 + 10);
    }
    uVar21 = (uint)uVar20;
    switch(*(undefined2 *)(param_1 + (long)iVar18 * 2 + 0xc)) {
    case 2:
      uVar21 = local_80[uVar17];
      if (0 < (int)uVar21) {
        pfVar15 = param_2 + 8;
        do {
          fVar29 = *pfVar15;
          fVar30 = pfVar15[1];
          fVar31 = pfVar15[4];
          fVar34 = pfVar15[5];
          *pfVar15 = pfVar15[-8] - fVar29;
          pfVar15[1] = pfVar15[-7] - fVar30;
          pfVar15[-8] = fVar29 + pfVar15[-8];
          pfVar15[-7] = fVar30 + pfVar15[-7];
          pfVar15[4] = pfVar15[-4] - fVar34;
          pfVar15[5] = fVar31 + pfVar15[-3];
          pfVar15[-4] = fVar34 + pfVar15[-4];
          pfVar15[-3] = pfVar15[-3] - fVar31;
          fVar29 = (pfVar15[2] + pfVar15[3]) * 0.70710677;
          fVar30 = (pfVar15[3] - pfVar15[2]) * 0.70710677;
          fVar31 = (pfVar15[7] - pfVar15[6]) * 0.70710677;
          fVar34 = (pfVar15[7] + pfVar15[6]) * -0.70710677;
          pfVar15[2] = pfVar15[-6] - fVar29;
          pfVar15[3] = pfVar15[-5] - fVar30;
          pfVar15[-6] = pfVar15[-6] + fVar29;
          pfVar15[-5] = fVar30 + pfVar15[-5];
          uVar21 = uVar21 - 1;
          pfVar15[6] = pfVar15[-2] - fVar31;
          pfVar15[7] = pfVar15[-1] - fVar34;
          pfVar15[-2] = pfVar15[-2] + fVar31;
          pfVar15[-1] = fVar34 + pfVar15[-1];
          pfVar15 = pfVar15 + 0x10;
        } while (uVar21 != 0);
      }
      break;
    case 3:
      uVar7 = local_80[uVar17];
      if (0 < (int)uVar7) {
        iVar18 = uVar7 << (ulong)(uVar6 & 0x1f);
        fVar29 = *(float *)(*(long *)(param_1 + 0x38) + (long)iVar18 * (long)(int)uVar21 * 8 + 4);
        uVar20 = 0;
        pfVar15 = (float *)(*(long *)(param_1 + 0x38) + 4);
        pfVar10 = pfVar2;
        do {
          pfVar11 = pfVar15;
          pfVar12 = pfVar15;
          pfVar13 = pfVar10;
          lVar14 = -(long)(int)uVar21;
          do {
            pfVar25 = pfVar13 + (long)(int)uVar21 * 2;
            pfVar3 = pfVar13 + (long)(int)(uVar21 << 1) * 2;
            fVar34 = pfVar12[-1];
            fVar42 = *pfVar12;
            fVar37 = pfVar3[-1];
            fVar40 = *pfVar3;
            pfVar12 = pfVar12 + (long)iVar18 * 4;
            lVar14 = lVar14 + 1;
            fVar31 = pfVar25[-1] * pfVar11[-1] - *pfVar25 * *pfVar11;
            fVar36 = fVar37 * fVar34 - fVar40 * fVar42;
            fVar30 = pfVar11[-1] * *pfVar25 + pfVar25[-1] * *pfVar11;
            fVar43 = fVar31 + fVar36;
            pfVar25[-1] = pfVar13[-1] - fVar43 * 0.5;
            fVar34 = fVar34 * fVar40 + fVar37 * fVar42;
            fVar42 = fVar30 + fVar34;
            *pfVar25 = *pfVar13 - fVar42 * 0.5;
            fVar30 = fVar29 * (fVar30 - fVar34);
            pfVar13[-1] = fVar43 + pfVar13[-1];
            *pfVar13 = fVar42 + *pfVar13;
            fVar31 = fVar29 * (fVar31 - fVar36);
            pfVar13 = pfVar13 + 2;
            pfVar11 = pfVar11 + (long)iVar18 * 2;
            pfVar3[-1] = fVar30 + pfVar25[-1];
            *pfVar3 = *pfVar25 - fVar31;
            pfVar25[-1] = pfVar25[-1] - fVar30;
            *pfVar25 = fVar31 + *pfVar25;
          } while (lVar14 != 0);
          uVar20 = uVar20 + 1;
          pfVar10 = (float *)((long)pfVar10 +
                             (-(uVar22 >> 0x1f & 1) & 0xfffffff800000000 |
                             (uVar22 & 0xffffffff) << 3));
        } while (uVar20 != uVar7);
      }
      break;
    case 4:
      uVar7 = local_80[uVar17];
      uVar23 = (ulong)uVar7;
      if (uVar21 == 1) {
        if (0 < (int)uVar7) {
          pfVar15 = param_2;
          do {
            uVar21 = (int)uVar23 - 1;
            uVar23 = (ulong)uVar21;
            uVar32 = NEON_rev64(*(undefined8 *)pfVar15,4);
            fVar42 = (float)uVar32;
            fVar36 = (float)((ulong)uVar32 >> 0x20);
            uVar32 = NEON_rev64(*(undefined8 *)(pfVar15 + 4),4);
            fVar29 = (float)*(undefined8 *)(pfVar15 + 2);
            fVar31 = (float)((ulong)*(undefined8 *)(pfVar15 + 2) >> 0x20);
            fVar30 = (float)*(undefined8 *)(pfVar15 + 6);
            fVar34 = (float)((ulong)*(undefined8 *)(pfVar15 + 6) >> 0x20);
            fVar40 = fVar29 - fVar30;
            fVar41 = fVar31 - fVar34;
            fVar43 = (float)uVar32;
            auVar35._0_4_ = fVar42 - fVar43;
            fVar37 = (float)((ulong)uVar32 >> 0x20);
            auVar35._4_4_ = fVar36 - fVar37;
            auVar35._8_4_ = fVar42 - fVar43;
            auVar35._12_4_ = fVar36 - fVar37;
            auVar38._4_4_ = fVar29 + fVar30;
            auVar38._0_4_ = fVar29 + fVar30;
            auVar38._8_4_ = fVar31 + fVar34;
            auVar38._12_4_ = fVar31 + fVar34;
            auVar39._4_4_ = fVar29 - fVar30;
            auVar39._0_4_ = fVar40;
            auVar39._8_4_ = fVar31 - fVar34;
            auVar39._12_4_ = fVar41;
            auVar33 = NEON_ext(auVar39,auVar38,0xc,1);
            auVar9._4_4_ = fVar29 - fVar30;
            auVar9._0_4_ = fVar40;
            auVar9._8_4_ = fVar31 - fVar34;
            auVar9._12_4_ = fVar41;
            auVar38 = NEON_ext(auVar33,auVar9,4,1);
            auVar33 = NEON_ext(auVar33,auVar33,8,1);
            auVar38 = NEON_ext(auVar38,auVar33,0xc,1);
            auVar33._4_4_ = fVar36 + fVar37;
            auVar33._0_4_ = fVar42 + fVar43;
            auVar33._8_4_ = fVar42 + fVar43;
            auVar33._12_4_ = fVar36 + fVar37;
            auVar39 = NEON_ext(auVar35,auVar33,0xc,1);
            auVar33 = NEON_ext(auVar39,auVar35,4,1);
            auVar39 = NEON_ext(auVar39,auVar39,8,1);
            auVar33 = NEON_ext(auVar33,auVar39,0xc,1);
            *pfVar15 = fVar36 + fVar37 + fVar29 + fVar30;
            pfVar15[1] = fVar42 + fVar43 + fVar31 + fVar34;
            pfVar15[7] = auVar35._0_4_ + fVar40;
            pfVar15[2] = auVar35._12_4_ + fVar41;
            *(ulong *)(pfVar15 + 5) =
                 CONCAT44(auVar33._12_4_ - auVar38._12_4_,auVar33._8_4_ - auVar38._8_4_);
            *(ulong *)(pfVar15 + 3) =
                 CONCAT44(auVar33._4_4_ - auVar38._4_4_,auVar33._0_4_ - auVar38._0_4_);
            pfVar15 = pfVar15 + 8;
          } while (uVar21 != 0);
        }
      }
      else if ((0 < (int)uVar7) && (0 < (int)uVar21)) {
        lVar14 = (long)(int)(uVar7 << (ulong)(uVar6 & 0x1f));
        uVar27 = 0;
        pfVar15 = (float *)(*(long *)(param_1 + 0x38) + 4);
        pfVar10 = pfVar2;
        do {
          uVar26 = uVar20 & 0xffffffff;
          pfVar25 = pfVar15;
          pfVar11 = pfVar15;
          pfVar13 = pfVar10;
          pfVar12 = pfVar15;
          do {
            pfVar3 = pfVar13 + (long)(int)uVar21 * 2;
            pfVar4 = pfVar13 + (long)(int)(uVar21 * 2) * 2;
            pfVar5 = pfVar13 + (long)(int)(uVar21 * 3) * 2;
            fVar29 = pfVar12[-1] * *pfVar3 + pfVar3[-1] * *pfVar12;
            fVar34 = pfVar4[-1] * pfVar11[-1] - *pfVar4 * *pfVar11;
            fVar30 = pfVar3[-1] * pfVar12[-1] - *pfVar3 * *pfVar12;
            fVar31 = pfVar11[-1] * *pfVar4 + pfVar4[-1] * *pfVar11;
            fVar36 = pfVar5[-1] * pfVar25[-1] - *pfVar5 * *pfVar25;
            fVar42 = pfVar25[-1] * *pfVar5 + pfVar5[-1] * *pfVar25;
            fVar40 = pfVar13[-1] - fVar34;
            fVar41 = *pfVar13 - fVar31;
            fVar34 = fVar34 + pfVar13[-1];
            fVar31 = fVar31 + *pfVar13;
            fVar43 = fVar30 + fVar36;
            fVar37 = fVar29 + fVar42;
            pfVar13[-1] = fVar34;
            *pfVar13 = fVar31;
            pfVar4[-1] = fVar34 - fVar43;
            *pfVar4 = fVar31 - fVar37;
            fVar30 = fVar30 - fVar36;
            fVar29 = fVar29 - fVar42;
            pfVar12 = pfVar12 + lVar14 * 2;
            pfVar11 = pfVar11 + lVar14 * 4;
            uVar7 = (int)uVar26 - 1;
            uVar26 = (ulong)uVar7;
            pfVar13[-1] = fVar43 + pfVar13[-1];
            *pfVar13 = fVar37 + *pfVar13;
            pfVar13 = pfVar13 + 2;
            pfVar25 = pfVar25 + lVar14 * 6;
            pfVar3[-1] = fVar40 + fVar29;
            *pfVar3 = fVar41 - fVar30;
            pfVar5[-1] = fVar40 - fVar29;
            *pfVar5 = fVar41 + fVar30;
          } while (uVar7 != 0);
          uVar27 = uVar27 + 1;
          pfVar10 = (float *)((long)pfVar10 +
                             (-(uVar22 >> 0x1f & 1) & 0xfffffff800000000 |
                             (uVar22 & 0xffffffff) << 3));
        } while (uVar27 != uVar23);
      }
      break;
    case 5:
      uVar7 = local_80[uVar17];
      if (0 < (int)uVar7) {
        lVar24 = *(long *)(param_1 + 0x38);
        iVar18 = uVar7 << (ulong)(uVar6 & 0x1f);
        lVar14 = (long)iVar18;
        lVar16 = (long)iVar18 * (long)(int)uVar21;
        pfVar15 = (float *)(lVar24 + lVar16 * 8);
        pfVar10 = (float *)(lVar24 + lVar16 * 0x10);
        fVar29 = *pfVar15;
        fVar30 = pfVar15[1];
        fVar31 = *pfVar10;
        fVar34 = pfVar10[1];
        uVar23 = 0;
        pfVar15 = pfVar2;
        do {
          if (0 < (int)uVar21) {
            uVar26 = 0;
            uVar27 = 0;
            pfVar12 = (float *)(lVar24 + 4);
            uVar28 = uVar20 & 0xffffffff;
            pfVar13 = (float *)(lVar24 + 4);
            pfVar10 = pfVar15;
            do {
              pfVar11 = pfVar10 + (long)(int)uVar21 * 2;
              pfVar25 = (float *)((long)pfVar10 +
                                 (-(ulong)((uVar21 & 0x7fffffff) >> 0x1e) & 0xfffffff800000000 |
                                 (ulong)(uVar21 * 2) << 3));
              pfVar3 = (float *)(lVar24 + (uVar26 & 0xffffffff) * lVar14 * 8);
              fVar42 = *pfVar3;
              fVar43 = pfVar3[1];
              pfVar3 = (float *)((long)pfVar10 +
                                (-(ulong)(uVar21 * 3 >> 0x1f) & 0xfffffff800000000 |
                                (ulong)(uVar21 * 3) << 3));
              pfVar4 = (float *)((long)pfVar10 +
                                (-(ulong)((uVar21 & 0x3fffffff) >> 0x1d) & 0xfffffff800000000 |
                                (ulong)(uVar21 << 2) << 3));
              pfVar5 = (float *)(lVar24 + (uVar27 & 0xfffffffc) * lVar14 * 8);
              fVar37 = pfVar11[-1] * pfVar13[-1] - *pfVar11 * *pfVar13;
              fVar36 = pfVar13[-1] * *pfVar11 + pfVar11[-1] * *pfVar13;
              fVar41 = pfVar25[-1] * pfVar12[-1] - *pfVar25 * *pfVar12;
              fVar45 = *pfVar5;
              fVar47 = pfVar5[1];
              fVar40 = pfVar12[-1] * *pfVar25 + pfVar25[-1] * *pfVar12;
              fVar44 = pfVar3[-1] * fVar42 - *pfVar3 * fVar43;
              fVar48 = pfVar4[-1] * fVar45 - *pfVar4 * fVar47;
              fVar45 = fVar45 * *pfVar4 + pfVar4[-1] * fVar47;
              fVar42 = fVar42 * *pfVar3 + pfVar3[-1] * fVar43;
              fVar49 = fVar37 + fVar48;
              fVar50 = fVar36 + fVar45;
              fVar36 = fVar36 - fVar45;
              fVar46 = fVar41 + fVar44;
              fVar37 = fVar37 - fVar48;
              fVar48 = fVar40 + fVar42;
              fVar41 = fVar41 - fVar44;
              fVar40 = fVar40 - fVar42;
              fVar42 = pfVar10[-1];
              fVar43 = *pfVar10;
              fVar47 = fVar34 * fVar40 + fVar30 * fVar36;
              fVar51 = fVar34 * fVar41 + fVar30 * fVar37;
              fVar40 = fVar30 * fVar40 - fVar34 * fVar36;
              fVar41 = fVar34 * fVar37 - fVar30 * fVar41;
              fVar44 = fVar42 + fVar31 * fVar46 + fVar29 * fVar49;
              fVar45 = fVar43 + fVar31 * fVar48 + fVar29 * fVar50;
              fVar36 = fVar42 + fVar29 * fVar46 + fVar31 * fVar49;
              fVar37 = fVar43 + fVar29 * fVar48 + fVar31 * fVar50;
              pfVar13 = pfVar13 + lVar14 * 2;
              uVar28 = uVar28 - 1;
              uVar27 = uVar27 + 4;
              uVar26 = uVar26 + 3;
              pfVar10[-1] = fVar42 + fVar46 + fVar49;
              *pfVar10 = fVar43 + fVar48 + fVar50;
              pfVar10 = pfVar10 + 2;
              pfVar12 = pfVar12 + lVar14 * 4;
              pfVar11[-1] = fVar44 - fVar47;
              *pfVar11 = fVar51 + fVar45;
              pfVar4[-1] = fVar47 + fVar44;
              *pfVar4 = fVar45 - fVar51;
              pfVar25[-1] = fVar40 + fVar36;
              *pfVar25 = fVar41 + fVar37;
              pfVar3[-1] = fVar36 - fVar40;
              *pfVar3 = fVar37 - fVar41;
            } while (uVar28 != 0);
          }
          uVar23 = uVar23 + 1;
          pfVar15 = (float *)((long)pfVar15 +
                             (-(uVar22 >> 0x1f & 1) & 0xfffffff800000000 |
                             (uVar22 & 0xffffffff) << 3));
        } while (uVar23 != uVar7);
      }
    }
    bVar1 = 0 < (long)uVar17;
    uVar17 = uVar17 - 1;
    uVar20 = uVar22;
  } while (bVar1);
  return;
}

