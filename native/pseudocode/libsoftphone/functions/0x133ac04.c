// rea decompile_all
// name: FUN_0133ac04
// address: 0x133ac04
// body: available
// range: 0x133ac04-0x133af23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0133ac04(long param_1,undefined4 *param_2,uint param_3,undefined8 param_4,
                 undefined8 param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  float *pfVar8;
  ulong uVar9;
  undefined4 *puVar10;
  float *pfVar11;
  long lVar12;
  undefined8 *puVar13;
  ulong uVar14;
  long lVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  ulong uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined1 auVar24 [16];
  float fVar25;
  float fVar27;
  undefined1 auVar26 [16];
  float fVar28;
  undefined1 auVar29 [16];
  undefined8 auStack_450 [128];
  
  uVar18 = (ulong)param_3;
  uVar9 = uVar18 * 8 + 0xf & 0xffffffff0;
  lVar7 = -uVar9;
  puVar4 = (undefined4 *)((long)auStack_450 + lVar7 + 0x400);
  puVar17 = (undefined8 *)((long)puVar4 - uVar9);
  puVar16 = (undefined8 *)((long)puVar17 - uVar9);
  lVar15 = (long)puVar16 - uVar9;
  uVar2 = param_3;
  if ((int)param_3 < 0) {
    uVar2 = param_3 + 1;
  }
  iVar5 = param_3 - 1;
  iVar1 = (int)uVar2 >> 1;
  *puVar4 = *param_2;
  *(undefined4 *)((long)auStack_450 + lVar7 + 0x404) = 0;
  if (iVar5 != 0 && 0 < (int)param_3) {
    lVar12 = (ulong)(iVar1 + 1) - 1;
    puVar10 = (undefined4 *)((long)auStack_450 + lVar7 + 0x40c);
    do {
      param_2 = param_2 + 1;
      uVar3 = *param_2;
      lVar7 = (long)iVar5;
      iVar5 = iVar5 + -1;
      lVar12 = lVar12 + -1;
      puVar4[lVar7 * 2] = uVar3;
      puVar10[-1] = uVar3;
      (puVar4 + lVar7 * 2)[1] = 0;
      *puVar10 = 0;
      puVar10 = puVar10 + 2;
    } while (lVar12 != 0);
  }
  FUN_01337534(param_5,puVar4,puVar17);
  iVar5 = param_3 - 1;
  if ((int)param_3 < 1) {
    *puVar16 = *puVar17;
    goto LAB_0133ae20;
  }
  fVar19 = (float)(int)param_3;
  if (param_3 < 8) {
    uVar6 = 0;
LAB_0133ad3c:
    lVar7 = uVar18 - uVar6;
    puVar13 = puVar17 + uVar6;
    do {
      lVar7 = lVar7 + -1;
      *puVar13 = CONCAT44((float)((ulong)*puVar13 >> 0x20) / fVar19,(float)*puVar13 / fVar19);
      puVar13 = puVar13 + 1;
    } while (lVar7 != 0);
  }
  else {
    uVar6 = uVar18 & 0xfffffff8;
    pfVar8 = (float *)(puVar17 + 4);
    uVar9 = uVar6;
    do {
      uVar9 = uVar9 - 8;
      pfVar8[-8] = pfVar8[-8] / fVar19;
      pfVar8[-7] = pfVar8[-7] / fVar19;
      pfVar8[-6] = pfVar8[-6] / fVar19;
      pfVar8[-5] = pfVar8[-5] / fVar19;
      pfVar8[-4] = pfVar8[-4] / fVar19;
      pfVar8[-3] = pfVar8[-3] / fVar19;
      pfVar8[-2] = pfVar8[-2] / fVar19;
      pfVar8[-1] = pfVar8[-1] / fVar19;
      *pfVar8 = *pfVar8 / fVar19;
      pfVar8[1] = pfVar8[1] / fVar19;
      pfVar8[2] = pfVar8[2] / fVar19;
      pfVar8[3] = pfVar8[3] / fVar19;
      pfVar8[4] = pfVar8[4] / fVar19;
      pfVar8[5] = pfVar8[5] / fVar19;
      pfVar8[6] = pfVar8[6] / fVar19;
      pfVar8[7] = pfVar8[7] / fVar19;
      pfVar8 = pfVar8 + 0x10;
    } while (uVar9 != 0);
    if (uVar6 != uVar18) goto LAB_0133ad3c;
  }
  *puVar16 = *puVar17;
  if (3 < (int)param_3) {
    lVar12 = (long)iVar1;
    lVar7 = lVar12;
    if (lVar12 < 3) {
      lVar7 = 2;
    }
    uVar9 = lVar7 - 1;
    if (uVar9 < 4) {
      uVar6 = 1;
    }
    else {
      uVar14 = uVar9 & 0xfffffffffffffffc;
      pfVar8 = (float *)(puVar16 + 1);
      uVar6 = uVar14 | 1;
      pfVar11 = (float *)(puVar17 + 1);
      uVar18 = uVar14;
      do {
        puVar13 = puVar17 + (long)iVar5 + -3;
        fVar19 = *pfVar11;
        fVar25 = pfVar11[1];
        fVar20 = pfVar11[2];
        fVar27 = pfVar11[3];
        fVar21 = pfVar11[4];
        fVar28 = pfVar11[5];
        fVar23 = pfVar11[6];
        fVar22 = pfVar11[7];
        pfVar11 = pfVar11 + 8;
        auVar24._0_4_ = *(undefined4 *)puVar13;
        auVar26._0_4_ = *(undefined4 *)((long)puVar13 + 4);
        auVar24._4_4_ = *(undefined4 *)(puVar13 + 1);
        auVar26._4_4_ = *(undefined4 *)((long)puVar13 + 0xc);
        auVar24._8_4_ = *(undefined4 *)(puVar13 + 2);
        auVar26._8_4_ = *(undefined4 *)((long)puVar13 + 0x14);
        auVar24._12_4_ = *(undefined4 *)(puVar13 + 3);
        auVar26._12_4_ = *(undefined4 *)((long)puVar13 + 0x1c);
        uVar18 = uVar18 - 4;
        iVar5 = iVar5 + -4;
        auVar29 = NEON_rev64(auVar24,4);
        auVar24 = NEON_rev64(auVar26,4);
        auVar26 = NEON_ext(auVar29,auVar29,8,1);
        auVar24 = NEON_ext(auVar24,auVar24,8,1);
        *pfVar8 = fVar19 + auVar26._0_4_;
        pfVar8[1] = fVar25 + auVar24._0_4_;
        pfVar8[2] = fVar20 + auVar26._4_4_;
        pfVar8[3] = fVar27 + auVar24._4_4_;
        pfVar8[4] = fVar21 + auVar26._8_4_;
        pfVar8[5] = fVar28 + auVar24._8_4_;
        pfVar8[6] = fVar23 + auVar26._12_4_;
        pfVar8[7] = fVar22 + auVar24._12_4_;
        pfVar8 = pfVar8 + 8;
      } while (uVar18 != 0);
      if (uVar9 == uVar14) goto LAB_0133ae20;
    }
    lVar7 = (-(ulong)(param_3 >> 0x1f) & 0xfffffff800000000 | (ulong)param_3 << 3) + uVar6 * -8;
    do {
      puVar13 = (undefined8 *)((long)puVar17 + lVar7);
      uVar9 = uVar6 + 1;
      lVar7 = lVar7 + -8;
      puVar16[uVar6] =
           CONCAT44((float)((ulong)puVar17[uVar6] >> 0x20) + (float)((ulong)*puVar13 >> 0x20),
                    (float)puVar17[uVar6] + (float)*puVar13);
      uVar6 = uVar9;
    } while ((long)uVar9 < lVar12);
  }
LAB_0133ae20:
  uVar2 = iVar1 + 1;
  puVar16[iVar1] = puVar17[iVar1];
  if ((int)uVar2 < (int)param_3) {
    memset(puVar16 + (long)iVar1 + 1,0,(ulong)((param_3 - iVar1) - 2) * 8 + 8);
  }
  FUN_01337534(param_4,puVar16,lVar15);
  if (-2 < (int)param_3) {
    uVar9 = (ulong)uVar2;
    if (uVar2 < 9) {
      lVar12 = 0;
    }
    else {
      uVar18 = 8;
      if ((uVar2 & 7) != 0) {
        uVar18 = uVar9 & 7;
      }
      lVar12 = uVar9 - uVar18;
      pfVar8 = (float *)(lVar15 + 0x24);
      puVar16 = (undefined8 *)(param_1 + 0x10);
      lVar7 = lVar12;
      do {
        fVar19 = *pfVar8;
        fVar20 = pfVar8[2];
        fVar21 = pfVar8[4];
        fVar23 = pfVar8[6];
        fVar25 = pfVar8[-8];
        fVar27 = pfVar8[-6];
        pfVar11 = pfVar8 + -4;
        fVar28 = pfVar8[-2];
        pfVar8 = pfVar8 + 0x10;
        lVar7 = lVar7 + -8;
        *(float *)(puVar16 + -1) = *pfVar11 / 8.685889;
        *(float *)((long)puVar16 + -4) = fVar28 / 8.685889;
        *(float *)(puVar16 + -2) = fVar25 / 8.685889;
        *(float *)((long)puVar16 + -0xc) = fVar27 / 8.685889;
        puVar16[1] = CONCAT44(fVar23 / 8.685889,fVar21 / 8.685889);
        *puVar16 = CONCAT44(fVar20 / 8.685889,fVar19 / 8.685889);
        puVar16 = puVar16 + 4;
      } while (lVar7 != 0);
    }
    lVar7 = uVar9 - lVar12;
    pfVar8 = (float *)(lVar15 + lVar12 * 8 + 4);
    pfVar11 = (float *)(param_1 + lVar12 * 4);
    do {
      lVar7 = lVar7 + -1;
      *pfVar11 = *pfVar8 / 8.685889;
      pfVar8 = pfVar8 + 2;
      pfVar11 = pfVar11 + 1;
    } while (lVar7 != 0);
  }
  return;
}

