// rea decompile_all
// name: FUN_010785ec
// address: 0x10785ec
// body: available
// range: 0x10785ec-0x107894f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x01078744) */
/* WARNING: Removing unreachable block (ram,0x01078900) */

int FUN_010785ec(long param_1,long *param_2,long *param_3)

{
  ulong uVar1;
  undefined2 uVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  double *pdVar7;
  undefined2 *puVar8;
  undefined1 auVar9 [16];
  ulong uVar10;
  long lVar11;
  short *psVar12;
  long lVar13;
  long lVar14;
  int iVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  double dVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  ulong uVar23;
  undefined1 auVar24 [16];
  double dVar25;
  undefined8 uVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  
  iVar5 = *(int *)(param_1 + 8);
  iVar3 = (int)param_2[1];
  auVar31 = NEON_fmov(0x3fe0000000000000,8);
  lVar13 = *param_2;
  iVar15 = *(int *)(param_1 + 0x20) - iVar5;
  auVar32 = NEON_fmov(0xbfe0000000000000,8);
  iVar6 = iVar3;
  if (iVar15 <= iVar3) {
    iVar6 = iVar15;
  }
  if (iVar6 == 0) {
    lVar14 = 0;
  }
  else {
    lVar14 = (long)iVar6;
    lVar17 = *(long *)(param_1 + 0x18);
    lVar16 = lVar14;
    if (iVar6 - 1U != 0) {
      uVar1 = (ulong)(iVar6 - 1U) + 1;
      uVar18 = uVar1 & 0x1fffffffe;
      lVar16 = lVar14 - uVar18;
      uVar10 = uVar18;
      pdVar7 = (double *)(lVar17 + (iVar5 + lVar14) * 8);
      puVar8 = (undefined2 *)(lVar13 + lVar14 * 2);
      do {
        uVar10 = uVar10 - 2;
        auVar30._0_8_ = pdVar7[-2] * 32768.0;
        auVar30._8_8_ = pdVar7[-1] * 32768.0;
        auVar27 = NEON_ext(auVar30,auVar30,8,1);
        auVar29._0_8_ = -(ulong)(auVar27._0_8_ < 0.0);
        auVar29._8_8_ = -(ulong)(auVar27._8_8_ < 0.0);
        auVar30 = auVar31 ^ (auVar31 ^ auVar32) & auVar29;
        auVar28._0_8_ = auVar27._0_8_ + auVar30._0_8_;
        auVar28._8_8_ = auVar27._8_8_ + auVar30._8_8_;
        auVar27._8_8_ = 0x40dfffc000000000;
        auVar27._0_8_ = 0x40dfffc000000000;
        auVar27 = NEON_fmin(auVar28,auVar27,8);
        uVar23 = CONCAT44((int)(long)auVar27._8_8_,(int)(long)auVar27._0_8_);
        uVar26 = NEON_rev64(uVar23 ^ (uVar23 ^ 0x800000008000) &
                                     CONCAT44(-(uint)(auVar28._8_8_ < -32768.0),
                                              -(uint)(auVar28._0_8_ < -32768.0)),4);
        puVar8[-2] = (short)uVar26;
        puVar8[-1] = (short)((ulong)uVar26 >> 0x20);
        pdVar7 = pdVar7 + -2;
        puVar8 = puVar8 + -2;
      } while (uVar10 != 0);
      if (uVar1 == uVar18) goto LAB_01078768;
    }
    do {
      lVar11 = lVar16 + -1;
      dVar25 = *(double *)(lVar17 + (long)iVar5 * 8 + -8 + lVar16 * 8) * 32768.0;
      dVar19 = -0.5;
      if (0.0 <= dVar25) {
        dVar19 = 0.5;
      }
      dVar25 = dVar25 + dVar19;
      uVar2 = 0x8000;
      if (-32768.0 <= dVar25) {
        uVar2 = (short)(int)dVar25;
      }
      *(undefined2 *)(lVar13 + -2 + lVar16 * 2) = uVar2;
      lVar16 = lVar11;
    } while ((int)lVar11 != 0);
  }
LAB_01078768:
  iVar15 = iVar3 - iVar6;
  *(int *)(param_2 + 1) = iVar15;
  lVar16 = param_3[1];
  *(int *)(param_1 + 8) = iVar6 + iVar5;
  *param_2 = lVar13 + lVar14 * 2;
  if ((int)lVar16 != 0) {
    psVar12 = (short *)*param_3;
    do {
      sVar4 = *psVar12;
      *(undefined4 *)(param_1 + 0x20) = 0;
      auVar20._0_8_ = (double)(int)sVar4 * 3.0517578125e-05;
      auVar20._8_8_ = 0;
      FUN_01078950(auVar20,param_1 + 0x10,0);
      iVar5 = (int)param_2[1];
      lVar13 = *param_2;
      iVar6 = iVar5;
      if (*(int *)(param_1 + 0x20) <= iVar5) {
        iVar6 = *(int *)(param_1 + 0x20);
      }
      if (iVar6 == 0) {
        lVar14 = 0;
      }
      else {
        lVar14 = (long)iVar6;
        auVar9._8_8_ = 0x40dfffc000000000;
        auVar9._0_8_ = 0x40dfffc000000000;
        lVar17 = *(long *)(param_1 + 0x18);
        lVar16 = lVar14;
        if (iVar6 - 1U != 0) {
          uVar1 = (ulong)(iVar6 - 1U) + 1;
          uVar18 = uVar1 & 0x1fffffffe;
          lVar16 = lVar14 - uVar18;
          uVar10 = uVar18;
          pdVar7 = (double *)(lVar17 + lVar14 * 8);
          puVar8 = (undefined2 *)(lVar13 + lVar14 * 2);
          do {
            uVar10 = uVar10 - 2;
            auVar21._0_8_ = pdVar7[-2] * 32768.0;
            auVar21._8_8_ = pdVar7[-1] * 32768.0;
            auVar27 = NEON_ext(auVar21,auVar21,8,1);
            auVar24._0_8_ = -(ulong)(auVar27._0_8_ < 0.0);
            auVar24._8_8_ = -(ulong)(auVar27._8_8_ < 0.0);
            auVar30 = auVar31 ^ (auVar31 ^ auVar32) & auVar24;
            auVar22._0_8_ = auVar27._0_8_ + auVar30._0_8_;
            auVar22._8_8_ = auVar27._8_8_ + auVar30._8_8_;
            auVar27 = NEON_fmin(auVar22,auVar9,8);
            uVar23 = CONCAT44((int)(long)auVar27._8_8_,(int)(long)auVar27._0_8_);
            uVar26 = NEON_rev64(uVar23 ^ (uVar23 ^ 0x800000008000) &
                                         CONCAT44(-(uint)(auVar22._8_8_ < -32768.0),
                                                  -(uint)(auVar22._0_8_ < -32768.0)),4);
            puVar8[-2] = (short)uVar26;
            puVar8[-1] = (short)((ulong)uVar26 >> 0x20);
            pdVar7 = pdVar7 + -2;
            puVar8 = puVar8 + -2;
          } while (uVar10 != 0);
          if (uVar1 == uVar18) goto LAB_010787d4;
        }
        do {
          lVar11 = lVar16 + -1;
          dVar19 = *(double *)(lVar17 + -8 + lVar16 * 8) * 32768.0;
          dVar25 = -0.5;
          if (0.0 <= dVar19) {
            dVar25 = 0.5;
          }
          dVar19 = dVar19 + dVar25;
          uVar2 = 0x8000;
          if (-32768.0 <= dVar19) {
            uVar2 = (short)(int)dVar19;
          }
          *(undefined2 *)(lVar13 + -2 + lVar16 * 2) = uVar2;
          lVar16 = lVar11;
        } while ((int)lVar11 != 0);
      }
LAB_010787d4:
      *(int *)(param_1 + 8) = iVar6;
      *(int *)(param_2 + 1) = iVar5 - iVar6;
      *param_2 = lVar13 + lVar14 * 2;
      iVar6 = (int)param_3[1] + -1;
      psVar12 = (short *)(*param_3 + 2);
      *(int *)(param_3 + 1) = iVar6;
      *param_3 = (long)psVar12;
    } while (iVar6 != 0);
    iVar15 = (int)param_2[1];
  }
  return iVar3 - iVar15;
}

