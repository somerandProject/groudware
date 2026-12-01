// rea decompile_all
// name: FUN_0133b1c0
// address: 0x133b1c0
// body: available
// range: 0x133b1c0-0x133b49f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0133b1c0(long param_1,long param_2,uint param_3)

{
  uint uVar1;
  undefined1 auVar2 [16];
  long lVar3;
  float *pfVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  float *pfVar9;
  undefined4 *puVar10;
  float *pfVar11;
  undefined4 *puVar12;
  ulong uVar13;
  float *pfVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  undefined1 (*pauVar18) [16];
  float *pfVar19;
  undefined8 *puVar20;
  float *pfVar21;
  float *pfVar22;
  float *pfVar23;
  float *pfVar24;
  float fVar25;
  undefined1 auVar26 [16];
  float fVar27;
  undefined1 auVar28 [16];
  float fVar29;
  undefined1 auVar30 [16];
  undefined8 auStack_440 [127];
  float fStack_44;
  
  uVar8 = (ulong)param_3;
  uVar13 = uVar8 * 4 + 0xf & 0x7fffffff0;
  pfVar9 = (float *)((long)auStack_440 + -uVar13 + 0x400);
  puVar10 = (undefined4 *)((long)pfVar9 - uVar13);
  pfVar11 = (float *)((long)puVar10 - uVar13);
  puVar12 = (undefined4 *)((long)pfVar11 - uVar13);
  pfVar14 = (float *)((long)puVar12 - uVar13);
  if ((int)param_3 < 1) goto LAB_0133b290;
  if (param_3 < 8) {
    uVar15 = 0;
LAB_0133b260:
    lVar16 = uVar8 - uVar15;
    pfVar19 = pfVar14 + uVar15;
    do {
      lVar16 = lVar16 + -1;
      *pfVar19 = 1.0;
      pfVar19 = pfVar19 + 1;
    } while (lVar16 != 0);
  }
  else {
    uVar15 = uVar8 & 0xfffffff8;
    pfVar19 = pfVar14 + 4;
    auVar26 = NEON_fmov(0x3f800000,4);
    uVar17 = uVar15;
    do {
      *(long *)(pfVar19 + -2) = auVar26._8_8_;
      *(long *)(pfVar19 + -4) = auVar26._0_8_;
      *(long *)(pfVar19 + 2) = auVar26._8_8_;
      *(long *)pfVar19 = auVar26._0_8_;
      uVar17 = uVar17 - 8;
      pfVar19 = pfVar19 + 8;
    } while (uVar17 != 0);
    if (uVar15 != uVar8) goto LAB_0133b260;
  }
  if ((int)param_3 < 1) {
LAB_0133b290:
    *pfVar14 = 1.0;
    return;
  }
  if (param_3 < 8) {
    uVar17 = 0;
  }
  else {
    uVar17 = uVar8 & 0xfffffff8;
    pauVar18 = (undefined1 (*) [16])(param_2 + 0x10);
    puVar20 = (undefined8 *)((long)auStack_440 + -uVar13 + 0x410);
    uVar13 = uVar17;
    do {
      auVar26 = pauVar18[-1];
      auVar2 = *pauVar18;
      pauVar18 = pauVar18 + 2;
      uVar13 = uVar13 - 8;
      auVar28 = NEON_ext(auVar26,auVar26,8,1);
      auVar30 = NEON_ext(auVar2,auVar2,8,1);
      puVar20[-1] = CONCAT44(auVar28._4_4_ * 1273.2395,auVar28._0_4_ * 1273.2395);
      puVar20[-2] = CONCAT44(auVar26._4_4_ * 1273.2395,auVar26._0_4_ * 1273.2395);
      puVar20[1] = CONCAT44(auVar30._4_4_ * 1273.2395,auVar30._0_4_ * 1273.2395);
      *puVar20 = CONCAT44(auVar2._4_4_ * 1273.2395,auVar2._0_4_ * 1273.2395);
      puVar20 = puVar20 + 4;
    } while (uVar13 != 0);
    if (uVar17 == uVar8) goto LAB_0133b34c;
  }
  lVar16 = uVar8 - uVar17;
  pfVar19 = pfVar9 + uVar17;
  pfVar4 = (float *)(param_2 + uVar17 * 4);
  do {
    lVar16 = lVar16 + -1;
    *pfVar19 = *pfVar4 * 1273.2395;
    pfVar19 = pfVar19 + 1;
    pfVar4 = pfVar4 + 1;
  } while (lVar16 != 0);
LAB_0133b34c:
  *pfVar14 = 1.0;
  if ((int)param_3 < 1) {
    return;
  }
  uVar13 = 0;
  lVar16 = 0;
  pfVar19 = pfVar11;
  do {
    *pfVar11 = *pfVar9;
    uVar17 = uVar13;
    while( true ) {
      uVar1 = (&DAT_013fffb8)[uVar17 * 6];
      pfVar4 = (float *)(&PTR_DAT_013fffc8)[uVar17 * 3];
      if ((int)(&DAT_013fffc0)[uVar17 * 6] < 1) {
        iVar5 = 0;
      }
      else {
        lVar7 = 0;
        lVar6 = 0;
        pfVar21 = pfVar4;
        fVar25 = 1e+32;
        do {
          fVar27 = 0.0;
          if (0 < (int)uVar1) {
            pfVar22 = pfVar19;
            pfVar23 = pfVar14;
            uVar13 = (ulong)uVar1;
            pfVar24 = pfVar21;
            do {
              uVar13 = uVar13 - 1;
              fVar29 = (*pfVar24 - *pfVar22) * *pfVar23;
              fVar27 = fVar27 + fVar29 * fVar29;
              pfVar22 = pfVar22 + 1;
              pfVar23 = pfVar23 + 1;
              pfVar24 = pfVar24 + 1;
            } while (uVar13 != 0);
          }
          iVar5 = (int)lVar7;
          lVar3 = lVar7;
          if (fVar25 <= fVar27) {
            iVar5 = (int)lVar6;
            fVar27 = fVar25;
            lVar3 = lVar6;
          }
          lVar6 = lVar3;
          lVar7 = lVar7 + 1;
          pfVar21 = pfVar21 + (int)uVar1;
          fVar25 = fVar27;
        } while (lVar7 != (int)(&DAT_013fffc0)[uVar17 * 6]);
      }
      *(int *)(param_1 + lVar16) = iVar5;
      fVar25 = pfVar4[(int)(uVar1 * iVar5)];
      *(float *)((long)puVar12 + lVar16) = fVar25;
      if (uVar17 == 0) {
        *puVar10 = *puVar12;
      }
      else {
        puVar10[uVar17] = fVar25 + (float)(puVar10 + uVar17)[-1];
      }
      uVar13 = uVar17 + 1;
      pfVar19 = pfVar19 + 1;
      if (uVar13 == uVar8) {
        return;
      }
      lVar16 = uVar13 * 4;
      if (uVar13 == 0) break;
      pfVar11[uVar13] = pfVar9[uVar13] - (float)puVar10[uVar17];
      uVar17 = uVar13;
    }
  } while( true );
}

