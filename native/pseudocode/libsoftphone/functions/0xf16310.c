// rea decompile_all
// name: FUN_00f16310
// address: 0xf16310
// body: available
// range: 0xf16310-0xf1677f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


code * FUN_00f16310(code *param_1,undefined8 param_2,float *param_3,float *param_4,uint param_5,
                   int param_6,undefined4 param_7,int param_8,int param_9,int param_10)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 auVar5 [16];
  uint uVar6;
  code *pcVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *puVar10;
  ulong uVar11;
  float *pfVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  int iVar16;
  uint uVar17;
  ulong uVar18;
  code *__src;
  ulong uVar19;
  float fVar20;
  undefined4 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined4 auStack_68 [2];
  undefined8 uStack_58;
  
  if (param_5 == 0) {
    return param_1;
  }
  if (param_10 == 48000) {
    param_5 = param_5 << 1;
    param_6 = param_6 << 1;
  }
  else if (param_10 == 16000) {
    param_5 = (int)(param_5 << 1) / 3;
    param_6 = (param_6 << 1) / 3;
  }
  uVar19 = (ulong)param_5;
  lVar14 = -(uVar19 * 4 + 0xf & 0x7fffffff0);
  __src = (code *)((long)auStack_68 + lVar14 + 8);
  pcVar7 = (code *)(*param_1)(param_2,__src,param_5,param_6,param_7,param_8,param_9);
  if (param_8 == -2) {
    fVar20 = 3.0517578e-05 / (float)param_9;
  }
  else {
    fVar20 = *(float *)(&DAT_0026b068 + (ulong)(-1 < param_8) * 4);
  }
  if (0 < (int)param_5) {
    if (param_5 < 8) {
      uVar8 = 0;
    }
    else {
      uVar8 = uVar19 & 0xfffffff8;
      puVar10 = (undefined8 *)((long)auStack_68 + lVar14 + 0x18);
      uVar11 = uVar8;
      do {
        uVar11 = uVar11 - 8;
        puVar10[-1] = CONCAT44(fVar20 * (float)((ulong)puVar10[-1] >> 0x20),
                               fVar20 * (float)puVar10[-1]);
        puVar10[-2] = CONCAT44(fVar20 * (float)((ulong)puVar10[-2] >> 0x20),
                               fVar20 * (float)puVar10[-2]);
        puVar10[1] = CONCAT44(fVar20 * (float)((ulong)puVar10[1] >> 0x20),fVar20 * (float)puVar10[1]
                             );
        *puVar10 = CONCAT44(fVar20 * (float)((ulong)*puVar10 >> 0x20),fVar20 * (float)*puVar10);
        puVar10 = puVar10 + 4;
      } while (uVar11 != 0);
      if (uVar8 == uVar19) goto LAB_00f16484;
    }
    lVar9 = uVar19 - uVar8;
    pfVar12 = (float *)(__src + uVar8 * 4);
    do {
      lVar9 = lVar9 + -1;
      *pfVar12 = fVar20 * *pfVar12;
      pfVar12 = pfVar12 + 1;
    } while (lVar9 != 0);
  }
LAB_00f16484:
  if (param_10 == 48000) {
    if ((int)param_5 < 2) {
      return pcVar7;
    }
    uVar19 = (ulong)(param_5 >> 1);
    pfVar12 = (float *)((long)auStack_68 + lVar14 + 0xc);
    do {
      fVar26 = *param_4;
      fVar27 = param_4[1];
      uVar19 = uVar19 - 1;
      fVar29 = (pfVar12[-1] - fVar26) * 0.6074371;
      *param_4 = pfVar12[-1] + fVar29;
      fVar20 = *pfVar12;
      fVar28 = (fVar20 - fVar27) * 0.15063;
      param_4[1] = fVar20 + fVar28;
      param_4[2] = (-fVar20 - param_4[2]) * 0.15063 - fVar20;
      *param_3 = (fVar26 + fVar29 + fVar27 + fVar28) * 0.5;
      pfVar12 = pfVar12 + 2;
      param_3 = param_3 + 1;
    } while (uVar19 != 0);
    return pcVar7;
  }
  if (param_10 != 16000) {
    if (param_10 == 24000) {
      pcVar7 = memcpy(param_3,__src,(long)(int)param_5 << 2);
      return pcVar7;
    }
    return pcVar7;
  }
  uVar6 = param_5 * 3;
  uVar11 = (long)__src - ((ulong)uVar6 * 4 + 0xf & 0x7fffffff0);
  if (0 < (int)param_5) {
    if (param_5 < 8) {
      uVar13 = 0;
    }
    else {
      uVar15 = uVar19 - 1;
      uVar8 = (uVar15 & 0xffffffff) + (uVar15 & 0xffffffff) * 2;
      auVar5._8_8_ = 0;
      auVar5._0_8_ = uVar15;
      uVar18 = uVar15 * 0xc;
      uVar13 = 0;
      if (((((uVar15 >> 0x20 == 0) && (uVar8 >> 0x20 == 0)) &&
           (uVar17 = (uint)uVar8, uVar17 != 0xffffffff)) &&
          ((uVar17 < 0xfffffffe && (!CARRY8(uVar18,uVar11 + 4))))) &&
         ((SUB168(auVar5 * ZEXT816(0xc),8) == 0 &&
          ((!CARRY8(uVar18,uVar11 + 8) && (!CARRY8(uVar18,uVar11))))))) {
        uVar13 = uVar19 & 0xfffffff8;
        puVar10 = (undefined8 *)((long)auStack_68 + lVar14 + 0x18);
        uVar8 = 0xc;
        uVar15 = uVar13;
        do {
          uVar23 = puVar10[-1];
          uVar22 = puVar10[-2];
          uVar25 = puVar10[1];
          uVar24 = *puVar10;
          iVar16 = (int)uVar8;
          uVar18 = uVar8 & 0xfffffffc;
          uVar8 = uVar8 + 0x18;
          uVar15 = uVar15 - 8;
          puVar3 = (undefined4 *)((uVar11 - 8) + ((uVar18 >> 2) << 4 | 8));
          puVar4 = (undefined4 *)((uVar11 - 8) + ((ulong)(iVar16 - 0xcU >> 3) << 5 | 8));
          puVar10 = puVar10 + 4;
          uVar21 = (undefined4)uVar22;
          *puVar4 = uVar21;
          puVar4[1] = uVar21;
          puVar4[2] = uVar21;
          uVar21 = (undefined4)((ulong)uVar22 >> 0x20);
          puVar4[3] = uVar21;
          puVar4[4] = uVar21;
          puVar4[5] = uVar21;
          uVar21 = (undefined4)uVar23;
          puVar4[6] = uVar21;
          puVar4[7] = uVar21;
          puVar4[8] = uVar21;
          uVar21 = (undefined4)((ulong)uVar23 >> 0x20);
          puVar4[9] = uVar21;
          puVar4[10] = uVar21;
          puVar4[0xb] = uVar21;
          uVar21 = (undefined4)uVar24;
          *puVar3 = uVar21;
          puVar3[1] = uVar21;
          puVar3[2] = uVar21;
          uVar21 = (undefined4)((ulong)uVar24 >> 0x20);
          puVar3[3] = uVar21;
          puVar3[4] = uVar21;
          puVar3[5] = uVar21;
          uVar21 = (undefined4)uVar25;
          puVar3[6] = uVar21;
          puVar3[7] = uVar21;
          puVar3[8] = uVar21;
          uVar21 = (undefined4)((ulong)uVar25 >> 0x20);
          puVar3[9] = uVar21;
          puVar3[10] = uVar21;
          puVar3[0xb] = uVar21;
        } while (uVar15 != 0);
        if (uVar13 == uVar19) goto LAB_00f166d4;
      }
    }
    uVar17 = (int)uVar13 * 3;
    lVar14 = uVar19 - uVar13;
    pcVar7 = __src + uVar13 * 4;
    do {
      uVar21 = *(undefined4 *)pcVar7;
      uVar1 = uVar17 + 1;
      uVar2 = uVar17 + 2;
      lVar14 = lVar14 + -1;
      *(undefined4 *)(uVar11 + (ulong)uVar17 * 4) = uVar21;
      uVar17 = uVar17 + 3;
      *(undefined4 *)(uVar11 + (ulong)uVar1 * 4) = uVar21;
      *(undefined4 *)(uVar11 + (ulong)uVar2 * 4) = uVar21;
      pcVar7 = pcVar7 + 4;
    } while (lVar14 != 0);
  }
LAB_00f166d4:
  if (1 < (int)uVar6) {
    uVar19 = (ulong)(uVar6 >> 1);
    pfVar12 = (float *)(uVar11 + 4);
    do {
      fVar26 = *param_4;
      fVar27 = param_4[1];
      uVar19 = uVar19 - 1;
      fVar29 = (pfVar12[-1] - fVar26) * 0.6074371;
      *param_4 = pfVar12[-1] + fVar29;
      fVar20 = *pfVar12;
      fVar28 = (fVar20 - fVar27) * 0.15063;
      param_4[1] = fVar20 + fVar28;
      param_4[2] = (-fVar20 - param_4[2]) * 0.15063 - fVar20;
      *param_3 = (fVar26 + fVar29 + fVar27 + fVar28) * 0.5;
      pfVar12 = pfVar12 + 2;
      param_3 = param_3 + 1;
    } while (uVar19 != 0);
  }
  return __src;
}

