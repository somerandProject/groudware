// rea decompile_all
// name: FUN_01338f8c
// address: 0x1338f8c
// body: available
// range: 0x1338f8c-0x1339427 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01338f8c(long param_1,float *param_2,int param_3,undefined8 param_4,undefined8 param_5)

{
  bool bVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  undefined8 *puVar12;
  float *pfVar13;
  ulong uVar14;
  undefined1 (*pauVar15) [16];
  ulong uVar16;
  long lVar17;
  float fVar18;
  float fVar19;
  double dVar20;
  undefined1 auVar21 [16];
  float fVar22;
  float fVar23;
  float fVar24;
  double dVar25;
  undefined1 auVar26 [16];
  double dVar27;
  int iVar28;
  float fVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  float fVar33;
  undefined1 auVar34 [16];
  float fVar35;
  undefined1 auVar36 [16];
  float afStack_3f0 [2];
  ulong local_3e8;
  long local_3e0 [4];
  int local_3bc;
  float *local_3b8;
  double local_3b0;
  double dStack_3a8;
  double local_3a0;
  double dStack_398;
  double local_390;
  double dStack_388;
  float local_380;
  float fStack_37c;
  float fStack_378;
  float fStack_374;
  ulong local_370;
  undefined8 uStack_368;
  double local_360;
  double dStack_358;
  double local_350;
  double dStack_348;
  undefined8 local_340;
  int iStack_338;
  int iStack_334;
  double local_330;
  double dStack_328;
  float local_318;
  float fStack_314;
  float fStack_310;
  undefined8 local_30c;
  undefined8 auStack_304 [39];
  float fStack_1cc;
  undefined8 local_1c8;
  undefined8 auStack_1c0 [40];
  
  iVar28 = param_3;
  if (param_3 < 0) {
    iVar28 = param_3 + 1;
  }
  uVar2 = (iVar28 >> 1) + 1;
  uVar16 = (ulong)uVar2;
  uVar4 = uVar16 * 4 + 0xf & 0x7fffffff0;
  local_3e0[2] = param_4;
  local_3e0[3] = param_5;
  local_3bc = param_3;
  local_3e0[0] = param_1;
  local_3e0[1] = (long)afStack_3f0 - uVar4;
  lVar17 = ((long)afStack_3f0 - uVar4) - uVar4;
  fVar19 = param_2[1];
  uVar10 = (ulong)(int)fVar19;
  local_3b8 = param_2;
  if (0 < (int)fVar19) {
    fVar18 = *param_2;
    local_370 = (ulong)(uint)fVar18;
    uStack_368 = 0;
    if ((uint)fVar19 < 4) {
      uVar14 = 1;
      pfVar13 = local_3b8;
    }
    else {
      iVar31 = 3;
      iVar32 = 4;
      iVar28 = 1;
      iVar30 = 2;
      auVar26 = NEON_fmov(0x4034000000000000,8);
      uVar5 = uVar10 & 0xfffffffffffffffc;
      dStack_388 = auVar26._8_8_;
      local_390 = auVar26._0_8_;
      auVar26 = NEON_fmov(0x4010000000000000,8);
      uVar14 = uVar5 | 1;
      dStack_398 = auVar26._8_8_;
      local_3a0 = auVar26._0_8_;
      dStack_3a8 = 3.141592653589793;
      local_3b0 = 3.141592653589793;
      puVar6 = &local_30c;
      puVar12 = &local_1c8;
      pauVar15 = (undefined1 (*) [16])(param_2 + 3);
      local_3e8 = uVar5;
      local_380 = fVar18;
      fStack_37c = fVar18;
      fStack_378 = fVar18;
      fStack_374 = fVar18;
      do {
        local_340 = CONCAT44(iVar30,iVar28);
        auVar26 = *pauVar15;
        auVar21 = NEON_ext(auVar26,auVar26,8,1);
        local_360 = (double)auVar26._0_4_;
        dStack_358 = (double)auVar26._4_4_;
        local_330 = (double)auVar21._0_4_;
        dStack_328 = (double)auVar21._4_4_;
        iStack_338 = iVar31;
        iStack_334 = iVar32;
        local_350 = log10(dStack_358);
        dVar20 = log10(local_360);
        dStack_348 = local_350;
        local_350 = dVar20;
        local_360 = log10(dStack_328);
        dVar20 = log10(local_330);
        auVar26._8_4_ = iStack_338;
        auVar26._0_8_ = local_340;
        uVar5 = uVar5 - 4;
        auVar26._12_4_ = iStack_334;
        auVar26 = NEON_scvtf(auVar26,4);
        puVar12[1] = CONCAT44((float)(local_360 * dStack_388),(float)(dVar20 * local_390));
        *puVar12 = CONCAT44((float)(dStack_348 * dStack_388),(float)(local_350 * local_390));
        puVar6[1] = CONCAT44((float)(((double)(fStack_374 * auVar26._12_4_) * dStack_398) /
                                    dStack_3a8),
                             (float)(((double)(fStack_378 * auVar26._8_4_) * local_3a0) / local_3b0)
                            );
        *puVar6 = CONCAT44((float)(((double)(fStack_37c * auVar26._4_4_) * dStack_398) / dStack_3a8)
                           ,(float)(((double)(local_380 * auVar26._0_4_) * local_3a0) / local_3b0));
        iVar28 = (int)local_340 + 4;
        iVar30 = (int)((ulong)local_340 >> 0x20) + 4;
        iVar31 = iStack_338 + 4;
        iVar32 = iStack_334 + 4;
        puVar6 = puVar6 + 2;
        puVar12 = puVar12 + 2;
        pauVar15 = pauVar15 + 1;
      } while (uVar5 != 0);
      pfVar13 = local_3b8;
      if (local_3e8 == uVar10) goto LAB_013391b8;
    }
    do {
      dVar20 = log10((double)pfVar13[uVar14 + 2]);
      *(float *)((long)auStack_304 + uVar14 * 4 + 0x138) = (float)(dVar20 * 20.0);
      *(float *)((long)auStack_304 + uVar14 * 4 + -0xc) =
           ((float)local_370 * (float)(int)uVar14 * 4.0) / 3.1415927;
      bVar1 = (long)uVar14 < (long)uVar10;
      uVar14 = uVar14 + 1;
    } while (bVar1);
  }
LAB_013391b8:
  iVar28 = local_3bc;
  lVar11 = local_3e0[1];
  if (-2 < local_3bc) {
    dVar20 = (double)local_3bc;
    if (7 < uVar2) {
      auVar21._8_8_ = 0x300000002;
      auVar21._0_8_ = 0x100000000;
      uVar5 = uVar16 & 0xfffffff8;
      puVar6 = (undefined8 *)(lVar17 + 0x10);
      auVar26 = NEON_fmov(0x4020000000000000,8);
      uVar14 = uVar5;
      do {
        auVar34._0_4_ = auVar21._0_4_ + 4;
        iVar30 = auVar21._4_4_;
        auVar34._4_4_ = iVar30 + 4;
        iVar31 = auVar21._8_4_;
        auVar34._8_4_ = iVar31 + 4;
        iVar32 = auVar21._12_4_;
        auVar34._12_4_ = iVar32 + 4;
        auVar36 = NEON_scvtf(auVar21,4);
        auVar34 = NEON_scvtf(auVar34,4);
        dVar25 = auVar26._0_8_;
        dVar27 = auVar26._8_8_;
        auVar21._0_4_ = auVar21._0_4_ + 8;
        auVar21._4_4_ = iVar30 + 8;
        auVar21._8_4_ = iVar31 + 8;
        auVar21._12_4_ = iVar32 + 8;
        uVar14 = uVar14 - 8;
        puVar6[-1] = CONCAT44((float)(((double)auVar36._12_4_ * dVar27) / dVar20),
                              (float)(((double)auVar36._8_4_ * dVar25) / dVar20));
        puVar6[-2] = CONCAT44((float)(((double)auVar36._4_4_ * dVar27) / dVar20),
                              (float)(((double)auVar36._0_4_ * dVar25) / dVar20));
        puVar6[1] = CONCAT44((float)(((double)auVar34._12_4_ * dVar27) / dVar20),
                             (float)(((double)auVar34._8_4_ * dVar25) / dVar20));
        *puVar6 = CONCAT44((float)(((double)auVar34._4_4_ * dVar27) / dVar20),
                           (float)(((double)auVar34._0_4_ * dVar25) / dVar20));
        puVar6 = puVar6 + 4;
        if (uVar14 == 0) goto joined_r0x01339264;
      } while( true );
    }
    uVar5 = 0;
    do {
      *(float *)(lVar17 + uVar5 * 4) = (float)(((double)(int)uVar5 * 8.0) / dVar20);
      uVar5 = uVar5 + 1;
joined_r0x01339264:
    } while (uVar5 != uVar16);
    if (-2 < iVar28) {
      uVar5 = 0;
      lVar7 = 0;
      do {
        fVar19 = *(float *)(lVar17 + uVar5 * 4);
        lVar8 = (lVar7 << 0x20) + 0x100000000;
        lVar9 = (lVar7 << 0x20) + -0x100000000;
        lVar3 = (long)(int)lVar7;
        do {
          lVar7 = lVar3;
          fVar18 = *(float *)((long)auStack_304 + lVar7 * 4 + -4);
          lVar8 = lVar8 + 0x100000000;
          lVar9 = lVar9 + 0x100000000;
          if ((long)(uVar10 - 3) <= lVar7) break;
          lVar3 = lVar7 + 1;
        } while (fVar18 < fVar19);
        fVar22 = *(float *)((long)auStack_304 + (lVar7 + 1) * 4 + 0x13c);
        fVar24 = *(float *)((long)auStack_304 + (lVar8 >> 0x1e) + -8);
        fVar33 = *(float *)((long)auStack_304 + (lVar9 >> 0x1e) + -8);
        fVar19 = fVar19 - fVar18;
        fVar35 = fVar24 - fVar18;
        fVar18 = fVar18 - fVar33;
        fVar23 = (*(float *)((long)auStack_304 + (lVar8 >> 0x1e) + 0x13c) - fVar22) / fVar35;
        fVar29 = (fVar22 - *(float *)((long)auStack_304 + (lVar9 >> 0x1e) + 0x13c)) / fVar18;
        fVar24 = fVar24 - fVar33;
        *(float *)(lVar11 + uVar5 * 4) =
             fVar22 + fVar19 * fVar19 * ((fVar23 - fVar29) / fVar24) +
                      fVar19 * ((fVar29 * fVar35 + fVar18 * fVar23) / fVar24);
        uVar5 = uVar5 + 1;
      } while (uVar5 != uVar16);
    }
  }
  FUN_0133ac04(lVar17 - uVar4,lVar11,iVar28,local_3e0[2],local_3e0[3]);
  fVar19 = local_3b8[1];
  if (0 < (int)fVar19) {
    fVar18 = *local_3b8;
    lVar11 = 0;
    pfVar13 = (float *)(local_3e0[0] + 0xc);
    do {
      lVar11 = lVar11 + 1;
      sincosf(*(float *)((lVar17 - uVar4) +
                        (long)(int)((fVar18 * (float)(int)lVar11 * (float)iVar28) / 6.2831855 + 0.5)
                        * 4),&fStack_314,&local_318);
      pfVar13[-1] = local_318;
      *pfVar13 = fStack_314;
      pfVar13 = pfVar13 + 2;
    } while (lVar11 < (int)fVar19);
  }
  return;
}

