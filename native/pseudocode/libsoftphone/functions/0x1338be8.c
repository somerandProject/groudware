// rea decompile_all
// name: FUN_01338be8
// address: 0x1338be8
// body: available
// range: 0x1338be8-0x1338f8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01338be8(float *param_1,void *param_2,void *param_3,uint param_4)

{
  bool bVar1;
  float fVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  float *pfVar12;
  ulong uVar13;
  float *pfVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined1 (*pauVar17) [16];
  float fVar18;
  double dVar19;
  undefined1 auVar20 [16];
  float fVar21;
  undefined1 auVar22 [16];
  int iVar23;
  float fVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined8 local_340;
  double dStack_338;
  double local_330;
  double dStack_328;
  double local_320;
  double dStack_318;
  double local_310;
  double dStack_308;
  float fStack_2f8;
  undefined8 local_2f4 [40];
  float local_1b0 [80];
  
  uVar5 = (ulong)(param_4 + 2) * 4 + 0xf & 0x7fffffff0;
  lVar9 = -uVar5;
  puVar15 = (undefined4 *)((long)local_2f4 + lVar9 + -0x4c);
  puVar16 = (undefined4 *)((long)puVar15 - uVar5);
  uVar5 = -(ulong)(param_4 + 1 >> 0x1f) & 0xfffffffc00000000 | (ulong)(param_4 + 1) << 2;
  *puVar16 = 0;
  *(undefined4 *)((long)puVar15 + uVar5) = 0;
  *puVar15 = 0;
  *(undefined4 *)((long)puVar16 + uVar5) = 0x40800000;
  if (0 < (int)param_4) {
    memcpy((void *)((long)local_2f4 + lVar9 + -0x48),param_2,(ulong)param_4 << 2);
    memcpy(puVar16 + 1,param_3,(ulong)param_4 << 2);
  }
  fVar2 = param_1[1];
  uVar5 = (ulong)(int)fVar2;
  if ((int)fVar2 < 1) {
    return;
  }
  fVar18 = *param_1;
  uVar11 = (ulong)(uint)fVar2;
  if ((uint)fVar2 < 4) {
    uVar6 = 1;
  }
  else {
    iVar26 = 3;
    iVar27 = 4;
    iVar23 = 1;
    iVar25 = 2;
    uVar7 = uVar5 & 0xfffffffffffffffc;
    uVar6 = uVar7 | 1;
    auVar20 = NEON_fmov(0x4010000000000000,8);
    puVar8 = local_2f4;
    uVar13 = uVar7;
    do {
      auVar22._4_4_ = iVar25;
      auVar22._0_4_ = iVar23;
      auVar22._8_4_ = iVar26;
      auVar22._12_4_ = iVar27;
      auVar22 = NEON_scvtf(auVar22,4);
      uVar13 = uVar13 - 4;
      puVar8[1] = CONCAT44((float)(((double)(fVar18 * auVar22._12_4_) * auVar20._8_8_) /
                                  3.141592653589793),
                           (float)(((double)(fVar18 * auVar22._8_4_) * auVar20._0_8_) /
                                  3.141592653589793));
      *puVar8 = CONCAT44((float)(((double)(fVar18 * auVar22._4_4_) * auVar20._8_8_) /
                                3.141592653589793),
                         (float)(((double)(fVar18 * auVar22._0_4_) * auVar20._0_8_) /
                                3.141592653589793));
      iVar23 = iVar23 + 4;
      iVar25 = iVar25 + 4;
      iVar26 = iVar26 + 4;
      iVar27 = iVar27 + 4;
      puVar8 = puVar8 + 2;
    } while (uVar13 != 0);
    if (uVar7 == uVar5) goto LAB_01338d64;
  }
  do {
    *(float *)((long)local_2f4 + uVar6 * 4 + -4) = (fVar18 * (float)(int)uVar6 * 4.0) / 3.1415927;
    bVar1 = (long)uVar6 < (long)uVar5;
    uVar6 = uVar6 + 1;
  } while (bVar1);
LAB_01338d64:
  if (0 < (int)fVar2) {
    uVar5 = 0;
    lVar9 = 0;
    do {
      fVar18 = *(float *)((long)local_2f4 + uVar5 * 4);
      lVar10 = (lVar9 << 0x20) + 0x100000000;
      lVar4 = (lVar9 << 0x20) + -0x100000000;
      lVar3 = (long)(int)lVar9;
      do {
        lVar9 = lVar3;
        fVar21 = (float)puVar16[lVar9 + 1];
        lVar10 = lVar10 + 0x100000000;
        lVar4 = lVar4 + 0x100000000;
        if ((int)(param_4 - 1) <= lVar9) break;
        lVar3 = lVar9 + 1;
      } while (fVar21 < fVar18);
      fVar24 = (float)puVar15[lVar9 + 1];
      fVar29 = *(float *)((long)puVar16 + (lVar10 >> 0x1e));
      fVar31 = *(float *)((long)puVar16 + (lVar4 >> 0x1e));
      fVar18 = fVar18 - fVar21;
      fVar32 = fVar29 - fVar21;
      fVar21 = fVar21 - fVar31;
      fVar28 = (*(float *)((long)puVar15 + (lVar10 >> 0x1e)) - fVar24) / fVar32;
      fVar30 = (fVar24 - *(float *)((long)puVar15 + (lVar4 >> 0x1e))) / fVar21;
      fVar29 = fVar29 - fVar31;
      local_1b0[uVar5] =
           fVar24 + fVar18 * fVar18 * ((fVar28 - fVar30) / fVar29) +
                    fVar18 * ((fVar30 * fVar32 + fVar21 * fVar28) / fVar29);
      uVar5 = uVar5 + 1;
    } while (uVar5 != uVar11);
  }
  if (0 < (int)fVar2) {
    if (uVar11 < 4) {
      uVar13 = 1;
    }
    else {
      uVar6 = uVar11 & 0xfffffffc;
      auVar20 = NEON_fmov(0x4034000000000000,8);
      uVar13 = uVar6 | 1;
      dStack_338 = auVar20._8_8_;
      local_340 = auVar20._0_8_;
      pfVar12 = param_1 + 3;
      pauVar17 = (undefined1 (*) [16])local_1b0;
      uVar5 = uVar6;
      do {
        auVar20 = *pauVar17;
        auVar22 = NEON_ext(auVar20,auVar20,8,1);
        local_310 = (double)auVar20._0_4_ / local_340;
        dStack_308 = (double)auVar20._4_4_ / dStack_338;
        local_330 = (double)auVar22._0_4_ / local_340;
        dStack_328 = (double)auVar22._4_4_ / dStack_338;
        local_320 = pow(10.0,dStack_328);
        dVar19 = pow(10.0,local_330);
        dStack_318 = local_320;
        local_320 = dVar19;
        local_330 = pow(10.0,dStack_308);
        dVar19 = pow(10.0,local_310);
        uVar5 = uVar5 - 4;
        *(ulong *)(pfVar12 + 2) = CONCAT44((float)dStack_318,(float)local_320);
        *(ulong *)pfVar12 = CONCAT44((float)local_330,(float)dVar19);
        pfVar12 = pfVar12 + 4;
        pauVar17 = pauVar17 + 1;
      } while (uVar5 != 0);
      if (uVar11 == uVar6) {
        return;
      }
    }
    lVar9 = (uVar11 + 1) - uVar13;
    pfVar12 = local_1b0 + (uVar13 - 1);
    pfVar14 = param_1 + uVar13 + 2;
    do {
      dVar19 = pow(10.0,(double)*pfVar12 / 20.0);
      lVar9 = lVar9 + -1;
      *pfVar14 = (float)dVar19;
      pfVar12 = pfVar12 + 1;
      pfVar14 = pfVar14 + 1;
    } while (lVar9 != 0);
  }
  return;
}

