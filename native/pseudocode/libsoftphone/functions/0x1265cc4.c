// rea decompile_all
// name: FUN_01265cc4
// address: 0x1265cc4
// body: available
// range: 0x1265cc4-0x1266063 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01265cc4(long param_1,long param_2,int param_3,int param_4,long param_5,float *param_6,
                 uint param_7,int param_8)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  float *pfVar8;
  undefined8 *puVar9;
  float *pfVar10;
  float *pfVar11;
  long lVar12;
  int iVar13;
  int iVar14;
  long lVar15;
  float fVar16;
  undefined8 uVar17;
  float fVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  float fVar21;
  undefined8 uVar22;
  float fVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  float unaff_s8;
  float local_f4 [2];
  undefined8 auStack_ec [9];
  float afStack_a4 [9];
  
  lVar12 = (long)param_8;
  if ((int)param_7 < 2) {
    iVar14 = 0;
  }
  else {
    uVar4 = 1;
    fVar16 = (float)(param_4 * 2 + 0x4f) * 0.5;
    fVar18 = *param_6 - fVar16;
    fVar18 = fVar18 * fVar18;
    iVar13 = 0;
    do {
      fVar21 = param_6[uVar4] - fVar16;
      fVar21 = fVar21 * fVar21;
      iVar14 = (int)uVar4;
      if (fVar18 <= fVar21) {
        iVar14 = iVar13;
        fVar21 = fVar18;
      }
      fVar18 = fVar21;
      uVar4 = uVar4 + 1;
      iVar13 = iVar14;
    } while (param_7 != uVar4);
  }
  uVar4 = (ulong)param_7;
  fVar18 = (float)param_4;
  afStack_a4[lVar12] = fVar18;
  memcpy((void *)(param_1 + lVar12 * 0x140),(void *)(param_2 + (long)param_4 * 4),0x140);
  if (0 < param_8) {
    unaff_s8 = -2.0;
    lVar7 = lVar12;
    while( true ) {
      lVar15 = lVar7 + -1;
      fVar16 = *(float *)(param_5 + (long)iVar14 * 4);
      pfVar8 = afStack_a4 + lVar15;
      iVar14 = 0;
      fVar18 = fVar18 - fVar16;
      *pfVar8 = fVar18;
      if (1 < (int)param_7) {
        uVar5 = 1;
        fVar16 = (fVar18 + 40.0) - fVar16;
        fVar21 = *param_6 - fVar16;
        fVar21 = fVar21 * fVar21;
        iVar13 = iVar14;
        do {
          fVar23 = param_6[uVar5] - fVar16;
          fVar23 = fVar23 * fVar23;
          iVar14 = (int)uVar5;
          if (fVar21 <= fVar23) {
            iVar14 = iVar13;
            fVar23 = fVar21;
          }
          fVar21 = fVar23;
          uVar5 = uVar5 + 1;
          iVar13 = iVar14;
        } while (uVar4 != uVar5);
      }
      puVar2 = (undefined8 *)(param_1 + lVar15 * 0x140);
      if (0.0 <= fVar18 + -2.0) {
        FUN_012651f8(puVar2,pfVar8,param_2,param_3,param_4);
      }
      else {
        puVar2[0x25] = 0;
        puVar2[0x24] = 0;
        puVar2[0x27] = 0;
        puVar2[0x26] = 0;
        puVar2[0x21] = 0;
        puVar2[0x20] = 0;
        puVar2[0x23] = 0;
        puVar2[0x22] = 0;
        puVar2[0x1d] = 0;
        puVar2[0x1c] = 0;
        puVar2[0x1f] = 0;
        puVar2[0x1e] = 0;
        puVar2[0x19] = 0;
        puVar2[0x18] = 0;
        puVar2[0x1b] = 0;
        puVar2[0x1a] = 0;
        puVar2[0x15] = 0;
        puVar2[0x14] = 0;
        puVar2[0x17] = 0;
        puVar2[0x16] = 0;
        puVar2[0x11] = 0;
        puVar2[0x10] = 0;
        puVar2[0x13] = 0;
        puVar2[0x12] = 0;
        puVar2[0xd] = 0;
        puVar2[0xc] = 0;
        puVar2[0xf] = 0;
        puVar2[0xe] = 0;
        puVar2[9] = 0;
        puVar2[8] = 0;
        puVar2[0xb] = 0;
        puVar2[10] = 0;
        puVar2[5] = 0;
        puVar2[4] = 0;
        puVar2[7] = 0;
        puVar2[6] = 0;
        puVar2[1] = 0;
        *puVar2 = 0;
        puVar2[3] = 0;
        puVar2[2] = 0;
      }
      if (lVar7 < 2) break;
      fVar18 = *pfVar8;
      lVar7 = lVar15;
    }
  }
  if ((int)param_7 < 1) goto LAB_01265f34;
  if (uVar4 < 8) {
    uVar6 = 0;
LAB_01265efc:
    lVar7 = uVar4 - uVar6;
    pfVar8 = local_f4 + uVar6;
    pfVar10 = (float *)(param_5 + uVar6 * 4);
    pfVar11 = param_6 + uVar6;
    do {
      lVar7 = lVar7 + -1;
      *pfVar8 = *pfVar11 - *pfVar10;
      pfVar8 = pfVar8 + 1;
      pfVar10 = pfVar10 + 1;
      pfVar11 = pfVar11 + 1;
    } while (lVar7 != 0);
  }
  else {
    uVar6 = uVar4 & 0xfffffff8;
    pfVar8 = param_6 + 4;
    puVar2 = auStack_ec + 1;
    puVar9 = (undefined8 *)(param_5 + 0x10);
    uVar5 = uVar6;
    do {
      pfVar10 = pfVar8 + -2;
      uVar17 = *(undefined8 *)(pfVar8 + -4);
      uVar20 = *(undefined8 *)(pfVar8 + 2);
      uVar19 = *(undefined8 *)pfVar8;
      pfVar8 = pfVar8 + 8;
      uVar5 = uVar5 - 8;
      puVar1 = puVar9 + -1;
      uVar22 = puVar9[-2];
      uVar25 = puVar9[1];
      uVar24 = *puVar9;
      puVar9 = puVar9 + 4;
      puVar2[-1] = CONCAT44((float)((ulong)*(undefined8 *)pfVar10 >> 0x20) -
                            (float)((ulong)*puVar1 >> 0x20),
                            (float)*(undefined8 *)pfVar10 - (float)*puVar1);
      puVar2[-2] = CONCAT44((float)((ulong)uVar17 >> 0x20) - (float)((ulong)uVar22 >> 0x20),
                            (float)uVar17 - (float)uVar22);
      puVar2[1] = CONCAT44((float)((ulong)uVar20 >> 0x20) - (float)((ulong)uVar25 >> 0x20),
                           (float)uVar20 - (float)uVar25);
      *puVar2 = CONCAT44((float)((ulong)uVar19 >> 0x20) - (float)((ulong)uVar24 >> 0x20),
                         (float)uVar19 - (float)uVar24);
      puVar2 = puVar2 + 4;
    } while (uVar5 != 0);
    if (uVar4 != uVar6) goto LAB_01265efc;
  }
  unaff_s8 = local_f4[0];
LAB_01265f34:
  iVar14 = param_8 * 2;
  if (param_8 < iVar14) {
    do {
      while( true ) {
        pfVar8 = afStack_a4 + lVar12;
        if ((int)param_7 < 2) {
          iVar13 = 0;
        }
        else {
          uVar5 = 1;
          fVar16 = *pfVar8 + 40.0;
          fVar18 = unaff_s8 - fVar16;
          fVar18 = fVar18 * fVar18;
          iVar3 = 0;
          do {
            fVar21 = local_f4[uVar5] - fVar16;
            fVar21 = fVar21 * fVar21;
            iVar13 = (int)uVar5;
            if (fVar18 <= fVar21) {
              iVar13 = iVar3;
              fVar21 = fVar18;
            }
            fVar18 = fVar21;
            uVar5 = uVar5 + 1;
            iVar3 = iVar13;
          } while (uVar4 != uVar5);
        }
        lVar12 = lVar12 + 1;
        puVar2 = (undefined8 *)(param_1 + lVar12 * 0x140);
        fVar18 = *pfVar8 + *(float *)(param_5 + (long)iVar13 * 4);
        afStack_a4[lVar12] = fVar18;
        if ((float)param_3 <= fVar18 + 80.0 + 2.0) break;
        FUN_012651f8(puVar2,afStack_a4 + lVar12,param_2,param_3,param_4);
        if (lVar12 == iVar14) {
          return;
        }
      }
      puVar2[0x25] = 0;
      puVar2[0x24] = 0;
      puVar2[0x27] = 0;
      puVar2[0x26] = 0;
      puVar2[0x21] = 0;
      puVar2[0x20] = 0;
      puVar2[0x23] = 0;
      puVar2[0x22] = 0;
      puVar2[0x1d] = 0;
      puVar2[0x1c] = 0;
      puVar2[0x1f] = 0;
      puVar2[0x1e] = 0;
      puVar2[0x19] = 0;
      puVar2[0x18] = 0;
      puVar2[0x1b] = 0;
      puVar2[0x1a] = 0;
      puVar2[0x15] = 0;
      puVar2[0x14] = 0;
      puVar2[0x17] = 0;
      puVar2[0x16] = 0;
      puVar2[0x11] = 0;
      puVar2[0x10] = 0;
      puVar2[0x13] = 0;
      puVar2[0x12] = 0;
      puVar2[0xd] = 0;
      puVar2[0xc] = 0;
      puVar2[0xf] = 0;
      puVar2[0xe] = 0;
      puVar2[9] = 0;
      puVar2[8] = 0;
      puVar2[0xb] = 0;
      puVar2[10] = 0;
      puVar2[5] = 0;
      puVar2[4] = 0;
      puVar2[7] = 0;
      puVar2[6] = 0;
      puVar2[1] = 0;
      *puVar2 = 0;
      puVar2[3] = 0;
      puVar2[2] = 0;
    } while (lVar12 != iVar14);
  }
  return;
}

