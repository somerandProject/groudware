// rea decompile_all
// name: FUN_01265538
// address: 0x1265538
// body: available
// range: 0x1265538-0x1265cc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01265538(float param_1,float *param_2,float *param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  float *pfVar7;
  float *pfVar8;
  ulong uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float fVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float local_4b0;
  float fStack_4ac;
  float fStack_4a8;
  float fStack_4a4;
  float local_460 [8];
  float local_440 [2];
  undefined8 uStack_438;
  float fStack_430;
  float fStack_42c;
  float fStack_428;
  float fStack_424;
  float local_420;
  float fStack_41c;
  float fStack_418;
  float fStack_414;
  float fStack_410;
  float fStack_40c;
  float fStack_408;
  float fStack_404;
  float local_400;
  float fStack_3fc;
  float fStack_3f8;
  float fStack_3f4;
  float fStack_3f0;
  float fStack_3ec;
  float fStack_3e8;
  float fStack_3e4;
  float local_3e0;
  float fStack_3dc;
  float fStack_3d8;
  float fStack_3d4;
  float fStack_3d0;
  float fStack_3cc;
  float fStack_3c8;
  float fStack_3c4;
  float local_3c0;
  float fStack_3bc;
  float fStack_3b8;
  float fStack_3b4;
  float fStack_3b0;
  float fStack_3ac;
  float fStack_3a8;
  float fStack_3a4;
  float local_3a0;
  float fStack_39c;
  float fStack_398;
  float fStack_394;
  float fStack_390;
  float fStack_38c;
  float fStack_388;
  float fStack_384;
  float local_380;
  float fStack_37c;
  float fStack_378;
  float fStack_374;
  float fStack_370;
  float fStack_36c;
  float fStack_368;
  float fStack_364;
  float local_360;
  float fStack_35c;
  float fStack_358;
  float fStack_354;
  float fStack_350;
  float fStack_34c;
  float fStack_348;
  float fStack_344;
  float local_340;
  float fStack_33c;
  float fStack_338;
  float fStack_334;
  float fStack_330;
  float fStack_32c;
  float fStack_328;
  float fStack_324;
  float local_320;
  float fStack_31c;
  float fStack_318;
  float fStack_314;
  float fStack_310;
  float fStack_30c;
  float fStack_308;
  float fStack_304;
  
  iVar2 = param_4 * 2;
  if (0 < (int)(param_4 << 1 | 1)) {
    uVar1 = iVar2 + 2;
    uVar4 = (ulong)uVar1 - 1;
    fVar10 = (float)(int)uVar1;
    if (uVar4 < 4) {
      uVar9 = 1;
    }
    else {
      auVar14 = NEON_fmov(0x3f800000,4);
      uVar4 = uVar4 & 0xfffffffffffffffc;
      uVar9 = uVar4 | 1;
      auVar15._8_8_ = 0x400000003;
      auVar15._0_8_ = 0x200000001;
      pfVar8 = local_460;
      do {
        auVar13 = NEON_scvtf(auVar15,4);
        fVar11 = cosf((auVar13._4_4_ * 6.2831855) / fVar10);
        fVar16 = cosf((auVar13._0_4_ * 6.2831855) / fVar10);
        fVar12 = cosf((auVar13._8_4_ * 6.2831855) / fVar10);
        fVar19 = cosf((auVar13._12_4_ * 6.2831855) / fVar10);
        uVar4 = uVar4 - 4;
        local_4b0 = auVar14._0_4_;
        fStack_4ac = auVar14._4_4_;
        fStack_4a8 = auVar14._8_4_;
        fStack_4a4 = auVar14._12_4_;
        pfVar8[2] = (fStack_4a8 - fVar12) * 0.5;
        pfVar8[3] = (fStack_4a4 - fVar19) * 0.5;
        *pfVar8 = (local_4b0 - fVar16) * 0.5;
        pfVar8[1] = (fStack_4ac - fVar11) * 0.5;
        auVar13._4_4_ = auVar15._4_4_ + 4;
        auVar13._0_4_ = auVar15._0_4_ + 4;
        auVar13._12_4_ = auVar15._12_4_ + 4;
        auVar13._8_4_ = auVar15._8_4_ + 4;
        pfVar8 = pfVar8 + 4;
        auVar15 = auVar13;
      } while (uVar4 != 0);
    }
    do {
      fVar11 = cosf(((float)(int)uVar9 * 6.2831855) / fVar10);
      local_460[uVar9 - 1] = (1.0 - fVar11) * 0.5;
      uVar9 = uVar9 + 1;
    } while (uVar1 != uVar9);
  }
  fVar10 = *param_3;
  fVar11 = param_3[1];
  fVar16 = param_3[2];
  fVar12 = param_3[3];
  fVar19 = param_3[4];
  fVar20 = param_3[5];
  fVar21 = param_3[6];
  fVar22 = param_3[7];
  local_460[(int)param_4] = 0.0;
  local_420 = (float)*(undefined8 *)(param_3 + 8) * local_460[0];
  fStack_41c = (float)((ulong)*(undefined8 *)(param_3 + 8) >> 0x20) * local_460[0];
  fStack_418 = (float)*(undefined8 *)(param_3 + 10) * local_460[0];
  fStack_414 = (float)((ulong)*(undefined8 *)(param_3 + 10) >> 0x20) * local_460[0];
  fStack_410 = (float)*(undefined8 *)(param_3 + 0xc) * local_460[0];
  fStack_40c = (float)((ulong)*(undefined8 *)(param_3 + 0xc) >> 0x20) * local_460[0];
  fStack_408 = (float)*(undefined8 *)(param_3 + 0xe) * local_460[0];
  fStack_404 = (float)((ulong)*(undefined8 *)(param_3 + 0xe) >> 0x20) * local_460[0];
  uStack_438._0_4_ = fVar16 * local_460[0];
  uStack_438._4_4_ = fVar12 * local_460[0];
  local_440[0] = fVar10 * local_460[0];
  local_440[1] = fVar11 * local_460[0];
  fStack_428 = fVar21 * local_460[0];
  fStack_424 = fVar22 * local_460[0];
  fStack_430 = fVar19 * local_460[0];
  fStack_42c = fVar20 * local_460[0];
  local_3e0 = (float)*(undefined8 *)(param_3 + 0x18) * local_460[0];
  fStack_3dc = (float)((ulong)*(undefined8 *)(param_3 + 0x18) >> 0x20) * local_460[0];
  fStack_3d8 = (float)*(undefined8 *)(param_3 + 0x1a) * local_460[0];
  fStack_3d4 = (float)((ulong)*(undefined8 *)(param_3 + 0x1a) >> 0x20) * local_460[0];
  fStack_3d0 = (float)*(undefined8 *)(param_3 + 0x1c) * local_460[0];
  fStack_3cc = (float)((ulong)*(undefined8 *)(param_3 + 0x1c) >> 0x20) * local_460[0];
  fStack_3c8 = (float)*(undefined8 *)(param_3 + 0x1e) * local_460[0];
  fStack_3c4 = (float)((ulong)*(undefined8 *)(param_3 + 0x1e) >> 0x20) * local_460[0];
  local_3c0 = (float)*(undefined8 *)(param_3 + 0x20) * local_460[0];
  fStack_3bc = (float)((ulong)*(undefined8 *)(param_3 + 0x20) >> 0x20) * local_460[0];
  fStack_3b8 = (float)*(undefined8 *)(param_3 + 0x22) * local_460[0];
  fStack_3b4 = (float)((ulong)*(undefined8 *)(param_3 + 0x22) >> 0x20) * local_460[0];
  fStack_3f8 = (float)*(undefined8 *)(param_3 + 0x12) * local_460[0];
  fStack_3f4 = (float)((ulong)*(undefined8 *)(param_3 + 0x12) >> 0x20) * local_460[0];
  local_400 = (float)*(undefined8 *)(param_3 + 0x10) * local_460[0];
  fStack_3fc = (float)((ulong)*(undefined8 *)(param_3 + 0x10) >> 0x20) * local_460[0];
  fStack_3e8 = (float)*(undefined8 *)(param_3 + 0x16) * local_460[0];
  fStack_3e4 = (float)((ulong)*(undefined8 *)(param_3 + 0x16) >> 0x20) * local_460[0];
  fStack_3f0 = (float)*(undefined8 *)(param_3 + 0x14) * local_460[0];
  fStack_3ec = (float)((ulong)*(undefined8 *)(param_3 + 0x14) >> 0x20) * local_460[0];
  fStack_3a8 = (float)*(undefined8 *)(param_3 + 0x26) * local_460[0];
  fStack_3a4 = (float)((ulong)*(undefined8 *)(param_3 + 0x26) >> 0x20) * local_460[0];
  fStack_3b0 = (float)*(undefined8 *)(param_3 + 0x24) * local_460[0];
  fStack_3ac = (float)((ulong)*(undefined8 *)(param_3 + 0x24) >> 0x20) * local_460[0];
  fStack_390 = (float)*(undefined8 *)(param_3 + 0x2c) * local_460[0];
  fStack_38c = (float)((ulong)*(undefined8 *)(param_3 + 0x2c) >> 0x20) * local_460[0];
  fStack_388 = (float)*(undefined8 *)(param_3 + 0x2e) * local_460[0];
  fStack_384 = (float)((ulong)*(undefined8 *)(param_3 + 0x2e) >> 0x20) * local_460[0];
  fStack_398 = (float)*(undefined8 *)(param_3 + 0x2a) * local_460[0];
  fStack_394 = (float)((ulong)*(undefined8 *)(param_3 + 0x2a) >> 0x20) * local_460[0];
  local_3a0 = (float)*(undefined8 *)(param_3 + 0x28) * local_460[0];
  fStack_39c = (float)((ulong)*(undefined8 *)(param_3 + 0x28) >> 0x20) * local_460[0];
  local_380 = (float)*(undefined8 *)(param_3 + 0x30) * local_460[0];
  fStack_37c = (float)((ulong)*(undefined8 *)(param_3 + 0x30) >> 0x20) * local_460[0];
  fStack_378 = (float)*(undefined8 *)(param_3 + 0x32) * local_460[0];
  fStack_374 = (float)((ulong)*(undefined8 *)(param_3 + 0x32) >> 0x20) * local_460[0];
  local_360 = (float)*(undefined8 *)(param_3 + 0x38) * local_460[0];
  fStack_35c = (float)((ulong)*(undefined8 *)(param_3 + 0x38) >> 0x20) * local_460[0];
  fStack_358 = (float)*(undefined8 *)(param_3 + 0x3a) * local_460[0];
  fStack_354 = (float)((ulong)*(undefined8 *)(param_3 + 0x3a) >> 0x20) * local_460[0];
  fStack_368 = param_3[0x36] * local_460[0];
  fStack_364 = param_3[0x37] * local_460[0];
  fStack_370 = param_3[0x34] * local_460[0];
  fStack_36c = param_3[0x35] * local_460[0];
  local_340 = (float)*(undefined8 *)(param_3 + 0x40) * local_460[0];
  fStack_33c = (float)((ulong)*(undefined8 *)(param_3 + 0x40) >> 0x20) * local_460[0];
  fStack_338 = (float)*(undefined8 *)(param_3 + 0x42) * local_460[0];
  fStack_334 = (float)((ulong)*(undefined8 *)(param_3 + 0x42) >> 0x20) * local_460[0];
  fStack_348 = param_3[0x3e] * local_460[0];
  fStack_344 = param_3[0x3f] * local_460[0];
  fStack_350 = param_3[0x3c] * local_460[0];
  fStack_34c = param_3[0x3d] * local_460[0];
  fStack_330 = (float)*(undefined8 *)(param_3 + 0x44) * local_460[0];
  fStack_32c = (float)((ulong)*(undefined8 *)(param_3 + 0x44) >> 0x20) * local_460[0];
  fStack_328 = (float)*(undefined8 *)(param_3 + 0x46) * local_460[0];
  fStack_324 = (float)((ulong)*(undefined8 *)(param_3 + 0x46) >> 0x20) * local_460[0];
  local_320 = (float)*(undefined8 *)(param_3 + 0x48) * local_460[0];
  fStack_31c = (float)((ulong)*(undefined8 *)(param_3 + 0x48) >> 0x20) * local_460[0];
  fStack_318 = (float)*(undefined8 *)(param_3 + 0x4a) * local_460[0];
  fStack_314 = (float)((ulong)*(undefined8 *)(param_3 + 0x4a) >> 0x20) * local_460[0];
  fStack_308 = (float)*(undefined8 *)(param_3 + 0x4e) * local_460[0];
  fStack_304 = (float)((ulong)*(undefined8 *)(param_3 + 0x4e) >> 0x20) * local_460[0];
  fStack_310 = (float)*(undefined8 *)(param_3 + 0x4c) * local_460[0];
  fStack_30c = (float)((ulong)*(undefined8 *)(param_3 + 0x4c) >> 0x20) * local_460[0];
  if (1 < (int)param_4) {
    lVar5 = (ulong)param_4 - 1;
    pfVar7 = (float *)((ulong)local_460 | 4);
    pfVar8 = param_3;
    do {
      fVar10 = *pfVar7;
      pfVar7 = pfVar7 + 1;
      uVar17 = *(undefined8 *)(pfVar8 + 0x50);
      lVar5 = lVar5 + -1;
      local_440[0] = local_440[0] + fVar10 * (float)uVar17;
      local_440[1] = local_440[1] + fVar10 * (float)((ulong)uVar17 >> 0x20);
      uStack_438._0_4_ = (float)uStack_438 + fVar10 * (float)*(undefined8 *)(pfVar8 + 0x52);
      uStack_438._4_4_ =
           uStack_438._4_4_ + fVar10 * (float)((ulong)*(undefined8 *)(pfVar8 + 0x52) >> 0x20);
      fStack_430 = fStack_430 + fVar10 * (float)*(undefined8 *)(pfVar8 + 0x54);
      fStack_42c = fStack_42c + fVar10 * (float)((ulong)*(undefined8 *)(pfVar8 + 0x54) >> 0x20);
      fStack_428 = fStack_428 + fVar10 * (float)*(undefined8 *)(pfVar8 + 0x56);
      fStack_424 = fStack_424 + fVar10 * (float)((ulong)*(undefined8 *)(pfVar8 + 0x56) >> 0x20);
      local_420 = local_420 + fVar10 * pfVar8[0x58];
      fStack_41c = fStack_41c + fVar10 * pfVar8[0x59];
      fStack_418 = fStack_418 + fVar10 * pfVar8[0x5a];
      fStack_414 = fStack_414 + fVar10 * pfVar8[0x5b];
      fStack_410 = fStack_410 + fVar10 * (float)*(undefined8 *)(pfVar8 + 0x5c);
      fStack_40c = fStack_40c + fVar10 * (float)((ulong)*(undefined8 *)(pfVar8 + 0x5c) >> 0x20);
      fStack_408 = fStack_408 + fVar10 * (float)*(undefined8 *)(pfVar8 + 0x5e);
      fStack_404 = fStack_404 + fVar10 * (float)((ulong)*(undefined8 *)(pfVar8 + 0x5e) >> 0x20);
      local_400 = local_400 + fVar10 * (float)*(undefined8 *)(pfVar8 + 0x60);
      fStack_3fc = fStack_3fc + fVar10 * (float)((ulong)*(undefined8 *)(pfVar8 + 0x60) >> 0x20);
      fStack_3f8 = fStack_3f8 + fVar10 * (float)*(undefined8 *)(pfVar8 + 0x62);
      fStack_3f4 = fStack_3f4 + fVar10 * (float)((ulong)*(undefined8 *)(pfVar8 + 0x62) >> 0x20);
      fStack_3f0 = fStack_3f0 + fVar10 * (float)*(undefined8 *)(pfVar8 + 100);
      fStack_3ec = fStack_3ec + fVar10 * (float)((ulong)*(undefined8 *)(pfVar8 + 100) >> 0x20);
      fStack_3e8 = fStack_3e8 + fVar10 * (float)*(undefined8 *)(pfVar8 + 0x66);
      fStack_3e4 = fStack_3e4 + fVar10 * (float)((ulong)*(undefined8 *)(pfVar8 + 0x66) >> 0x20);
      local_3e0 = local_3e0 + fVar10 * (float)*(undefined8 *)(pfVar8 + 0x68);
      fStack_3dc = fStack_3dc + fVar10 * (float)((ulong)*(undefined8 *)(pfVar8 + 0x68) >> 0x20);
      fStack_3d8 = fStack_3d8 + fVar10 * (float)*(undefined8 *)(pfVar8 + 0x6a);
      fStack_3d4 = fStack_3d4 + fVar10 * (float)((ulong)*(undefined8 *)(pfVar8 + 0x6a) >> 0x20);
      fStack_3d0 = fStack_3d0 + fVar10 * (float)*(undefined8 *)(pfVar8 + 0x6c);
      fStack_3cc = fStack_3cc + fVar10 * (float)((ulong)*(undefined8 *)(pfVar8 + 0x6c) >> 0x20);
      fStack_3c8 = fStack_3c8 + fVar10 * (float)*(undefined8 *)(pfVar8 + 0x6e);
      fStack_3c4 = fStack_3c4 + fVar10 * (float)((ulong)*(undefined8 *)(pfVar8 + 0x6e) >> 0x20);
      local_3c0 = local_3c0 + fVar10 * pfVar8[0x70];
      fStack_3bc = fStack_3bc + fVar10 * pfVar8[0x71];
      fStack_3b8 = fStack_3b8 + fVar10 * pfVar8[0x72];
      fStack_3b4 = fStack_3b4 + fVar10 * pfVar8[0x73];
      fStack_3b0 = fStack_3b0 + fVar10 * (float)*(undefined8 *)(pfVar8 + 0x74);
      fStack_3ac = fStack_3ac + fVar10 * (float)((ulong)*(undefined8 *)(pfVar8 + 0x74) >> 0x20);
      fStack_3a8 = fStack_3a8 + fVar10 * (float)*(undefined8 *)(pfVar8 + 0x76);
      fStack_3a4 = fStack_3a4 + fVar10 * (float)((ulong)*(undefined8 *)(pfVar8 + 0x76) >> 0x20);
      local_3a0 = local_3a0 + fVar10 * (float)*(undefined8 *)(pfVar8 + 0x78);
      fStack_39c = fStack_39c + fVar10 * (float)((ulong)*(undefined8 *)(pfVar8 + 0x78) >> 0x20);
      fStack_398 = fStack_398 + fVar10 * (float)*(undefined8 *)(pfVar8 + 0x7a);
      fStack_394 = fStack_394 + fVar10 * (float)((ulong)*(undefined8 *)(pfVar8 + 0x7a) >> 0x20);
      fStack_390 = fStack_390 + fVar10 * (float)*(undefined8 *)(pfVar8 + 0x7c);
      fStack_38c = fStack_38c + fVar10 * (float)((ulong)*(undefined8 *)(pfVar8 + 0x7c) >> 0x20);
      fStack_388 = fStack_388 + fVar10 * (float)*(undefined8 *)(pfVar8 + 0x7e);
      fStack_384 = fStack_384 + fVar10 * (float)((ulong)*(undefined8 *)(pfVar8 + 0x7e) >> 0x20);
      local_380 = local_380 + fVar10 * (float)*(undefined8 *)(pfVar8 + 0x80);
      fStack_37c = fStack_37c + fVar10 * (float)((ulong)*(undefined8 *)(pfVar8 + 0x80) >> 0x20);
      fStack_378 = fStack_378 + fVar10 * (float)*(undefined8 *)(pfVar8 + 0x82);
      fStack_374 = fStack_374 + fVar10 * (float)((ulong)*(undefined8 *)(pfVar8 + 0x82) >> 0x20);
      fStack_370 = fStack_370 + fVar10 * (float)*(undefined8 *)(pfVar8 + 0x84);
      fStack_36c = fStack_36c + fVar10 * (float)((ulong)*(undefined8 *)(pfVar8 + 0x84) >> 0x20);
      fStack_368 = fStack_368 + fVar10 * (float)*(undefined8 *)(pfVar8 + 0x86);
      fStack_364 = fStack_364 + fVar10 * (float)((ulong)*(undefined8 *)(pfVar8 + 0x86) >> 0x20);
      local_360 = local_360 + fVar10 * pfVar8[0x88];
      fStack_35c = fStack_35c + fVar10 * pfVar8[0x89];
      fStack_358 = fStack_358 + fVar10 * pfVar8[0x8a];
      fStack_354 = fStack_354 + fVar10 * pfVar8[0x8b];
      fStack_350 = fStack_350 + fVar10 * (float)*(undefined8 *)(pfVar8 + 0x8c);
      fStack_34c = fStack_34c + fVar10 * (float)((ulong)*(undefined8 *)(pfVar8 + 0x8c) >> 0x20);
      fStack_348 = fStack_348 + fVar10 * (float)*(undefined8 *)(pfVar8 + 0x8e);
      fStack_344 = fStack_344 + fVar10 * (float)((ulong)*(undefined8 *)(pfVar8 + 0x8e) >> 0x20);
      local_340 = local_340 + fVar10 * (float)*(undefined8 *)(pfVar8 + 0x90);
      fStack_33c = fStack_33c + fVar10 * (float)((ulong)*(undefined8 *)(pfVar8 + 0x90) >> 0x20);
      fStack_338 = fStack_338 + fVar10 * (float)*(undefined8 *)(pfVar8 + 0x92);
      fStack_334 = fStack_334 + fVar10 * (float)((ulong)*(undefined8 *)(pfVar8 + 0x92) >> 0x20);
      fStack_330 = fStack_330 + fVar10 * (float)*(undefined8 *)(pfVar8 + 0x94);
      fStack_32c = fStack_32c + fVar10 * (float)((ulong)*(undefined8 *)(pfVar8 + 0x94) >> 0x20);
      fStack_328 = fStack_328 + fVar10 * (float)*(undefined8 *)(pfVar8 + 0x96);
      fStack_324 = fStack_324 + fVar10 * (float)((ulong)*(undefined8 *)(pfVar8 + 0x96) >> 0x20);
      local_320 = local_320 + fVar10 * (float)*(undefined8 *)(pfVar8 + 0x98);
      fStack_31c = fStack_31c + fVar10 * (float)((ulong)*(undefined8 *)(pfVar8 + 0x98) >> 0x20);
      fStack_318 = fStack_318 + fVar10 * (float)*(undefined8 *)(pfVar8 + 0x9a);
      fStack_314 = fStack_314 + fVar10 * (float)((ulong)*(undefined8 *)(pfVar8 + 0x9a) >> 0x20);
      fStack_310 = fStack_310 + fVar10 * (float)*(undefined8 *)(pfVar8 + 0x9c);
      fStack_30c = fStack_30c + fVar10 * (float)((ulong)*(undefined8 *)(pfVar8 + 0x9c) >> 0x20);
      fStack_308 = fStack_308 + fVar10 * (float)*(undefined8 *)(pfVar8 + 0x9e);
      fStack_304 = fStack_304 + fVar10 * (float)((ulong)*(undefined8 *)(pfVar8 + 0x9e) >> 0x20);
      pfVar8 = pfVar8 + 0x50;
    } while (lVar5 != 0);
  }
  lVar5 = (long)(int)param_4;
  if ((int)param_4 < iVar2) {
    lVar6 = iVar2 - lVar5;
    pfVar8 = local_460 + lVar5 + 1;
    pfVar7 = param_3 + lVar5 * 0x50;
    do {
      fVar10 = *pfVar8;
      pfVar8 = pfVar8 + 1;
      uVar17 = *(undefined8 *)(pfVar7 + 0x50);
      lVar6 = lVar6 + -1;
      local_440[0] = local_440[0] + fVar10 * (float)uVar17;
      local_440[1] = local_440[1] + fVar10 * (float)((ulong)uVar17 >> 0x20);
      uStack_438._0_4_ = (float)uStack_438 + fVar10 * (float)*(undefined8 *)(pfVar7 + 0x52);
      uStack_438._4_4_ =
           uStack_438._4_4_ + fVar10 * (float)((ulong)*(undefined8 *)(pfVar7 + 0x52) >> 0x20);
      fStack_430 = fStack_430 + fVar10 * (float)*(undefined8 *)(pfVar7 + 0x54);
      fStack_42c = fStack_42c + fVar10 * (float)((ulong)*(undefined8 *)(pfVar7 + 0x54) >> 0x20);
      fStack_428 = fStack_428 + fVar10 * (float)*(undefined8 *)(pfVar7 + 0x56);
      fStack_424 = fStack_424 + fVar10 * (float)((ulong)*(undefined8 *)(pfVar7 + 0x56) >> 0x20);
      local_420 = local_420 + fVar10 * pfVar7[0x58];
      fStack_41c = fStack_41c + fVar10 * pfVar7[0x59];
      fStack_418 = fStack_418 + fVar10 * pfVar7[0x5a];
      fStack_414 = fStack_414 + fVar10 * pfVar7[0x5b];
      fStack_410 = fStack_410 + fVar10 * (float)*(undefined8 *)(pfVar7 + 0x5c);
      fStack_40c = fStack_40c + fVar10 * (float)((ulong)*(undefined8 *)(pfVar7 + 0x5c) >> 0x20);
      fStack_408 = fStack_408 + fVar10 * (float)*(undefined8 *)(pfVar7 + 0x5e);
      fStack_404 = fStack_404 + fVar10 * (float)((ulong)*(undefined8 *)(pfVar7 + 0x5e) >> 0x20);
      local_400 = local_400 + fVar10 * (float)*(undefined8 *)(pfVar7 + 0x60);
      fStack_3fc = fStack_3fc + fVar10 * (float)((ulong)*(undefined8 *)(pfVar7 + 0x60) >> 0x20);
      fStack_3f8 = fStack_3f8 + fVar10 * (float)*(undefined8 *)(pfVar7 + 0x62);
      fStack_3f4 = fStack_3f4 + fVar10 * (float)((ulong)*(undefined8 *)(pfVar7 + 0x62) >> 0x20);
      fStack_3f0 = fStack_3f0 + fVar10 * (float)*(undefined8 *)(pfVar7 + 100);
      fStack_3ec = fStack_3ec + fVar10 * (float)((ulong)*(undefined8 *)(pfVar7 + 100) >> 0x20);
      fStack_3e8 = fStack_3e8 + fVar10 * (float)*(undefined8 *)(pfVar7 + 0x66);
      fStack_3e4 = fStack_3e4 + fVar10 * (float)((ulong)*(undefined8 *)(pfVar7 + 0x66) >> 0x20);
      local_3e0 = local_3e0 + fVar10 * (float)*(undefined8 *)(pfVar7 + 0x68);
      fStack_3dc = fStack_3dc + fVar10 * (float)((ulong)*(undefined8 *)(pfVar7 + 0x68) >> 0x20);
      fStack_3d8 = fStack_3d8 + fVar10 * (float)*(undefined8 *)(pfVar7 + 0x6a);
      fStack_3d4 = fStack_3d4 + fVar10 * (float)((ulong)*(undefined8 *)(pfVar7 + 0x6a) >> 0x20);
      fStack_3d0 = fStack_3d0 + fVar10 * (float)*(undefined8 *)(pfVar7 + 0x6c);
      fStack_3cc = fStack_3cc + fVar10 * (float)((ulong)*(undefined8 *)(pfVar7 + 0x6c) >> 0x20);
      fStack_3c8 = fStack_3c8 + fVar10 * (float)*(undefined8 *)(pfVar7 + 0x6e);
      fStack_3c4 = fStack_3c4 + fVar10 * (float)((ulong)*(undefined8 *)(pfVar7 + 0x6e) >> 0x20);
      local_3c0 = local_3c0 + fVar10 * pfVar7[0x70];
      fStack_3bc = fStack_3bc + fVar10 * pfVar7[0x71];
      fStack_3b8 = fStack_3b8 + fVar10 * pfVar7[0x72];
      fStack_3b4 = fStack_3b4 + fVar10 * pfVar7[0x73];
      fStack_3b0 = fStack_3b0 + fVar10 * (float)*(undefined8 *)(pfVar7 + 0x74);
      fStack_3ac = fStack_3ac + fVar10 * (float)((ulong)*(undefined8 *)(pfVar7 + 0x74) >> 0x20);
      fStack_3a8 = fStack_3a8 + fVar10 * (float)*(undefined8 *)(pfVar7 + 0x76);
      fStack_3a4 = fStack_3a4 + fVar10 * (float)((ulong)*(undefined8 *)(pfVar7 + 0x76) >> 0x20);
      local_3a0 = local_3a0 + fVar10 * (float)*(undefined8 *)(pfVar7 + 0x78);
      fStack_39c = fStack_39c + fVar10 * (float)((ulong)*(undefined8 *)(pfVar7 + 0x78) >> 0x20);
      fStack_398 = fStack_398 + fVar10 * (float)*(undefined8 *)(pfVar7 + 0x7a);
      fStack_394 = fStack_394 + fVar10 * (float)((ulong)*(undefined8 *)(pfVar7 + 0x7a) >> 0x20);
      fStack_390 = fStack_390 + fVar10 * (float)*(undefined8 *)(pfVar7 + 0x7c);
      fStack_38c = fStack_38c + fVar10 * (float)((ulong)*(undefined8 *)(pfVar7 + 0x7c) >> 0x20);
      fStack_388 = fStack_388 + fVar10 * (float)*(undefined8 *)(pfVar7 + 0x7e);
      fStack_384 = fStack_384 + fVar10 * (float)((ulong)*(undefined8 *)(pfVar7 + 0x7e) >> 0x20);
      local_380 = local_380 + fVar10 * (float)*(undefined8 *)(pfVar7 + 0x80);
      fStack_37c = fStack_37c + fVar10 * (float)((ulong)*(undefined8 *)(pfVar7 + 0x80) >> 0x20);
      fStack_378 = fStack_378 + fVar10 * (float)*(undefined8 *)(pfVar7 + 0x82);
      fStack_374 = fStack_374 + fVar10 * (float)((ulong)*(undefined8 *)(pfVar7 + 0x82) >> 0x20);
      fStack_370 = fStack_370 + fVar10 * (float)*(undefined8 *)(pfVar7 + 0x84);
      fStack_36c = fStack_36c + fVar10 * (float)((ulong)*(undefined8 *)(pfVar7 + 0x84) >> 0x20);
      fStack_368 = fStack_368 + fVar10 * (float)*(undefined8 *)(pfVar7 + 0x86);
      fStack_364 = fStack_364 + fVar10 * (float)((ulong)*(undefined8 *)(pfVar7 + 0x86) >> 0x20);
      local_360 = local_360 + fVar10 * pfVar7[0x88];
      fStack_35c = fStack_35c + fVar10 * pfVar7[0x89];
      fStack_358 = fStack_358 + fVar10 * pfVar7[0x8a];
      fStack_354 = fStack_354 + fVar10 * pfVar7[0x8b];
      fStack_350 = fStack_350 + fVar10 * (float)*(undefined8 *)(pfVar7 + 0x8c);
      fStack_34c = fStack_34c + fVar10 * (float)((ulong)*(undefined8 *)(pfVar7 + 0x8c) >> 0x20);
      fStack_348 = fStack_348 + fVar10 * (float)*(undefined8 *)(pfVar7 + 0x8e);
      fStack_344 = fStack_344 + fVar10 * (float)((ulong)*(undefined8 *)(pfVar7 + 0x8e) >> 0x20);
      local_340 = local_340 + fVar10 * (float)*(undefined8 *)(pfVar7 + 0x90);
      fStack_33c = fStack_33c + fVar10 * (float)((ulong)*(undefined8 *)(pfVar7 + 0x90) >> 0x20);
      fStack_338 = fStack_338 + fVar10 * (float)*(undefined8 *)(pfVar7 + 0x92);
      fStack_334 = fStack_334 + fVar10 * (float)((ulong)*(undefined8 *)(pfVar7 + 0x92) >> 0x20);
      fStack_330 = fStack_330 + fVar10 * (float)*(undefined8 *)(pfVar7 + 0x94);
      fStack_32c = fStack_32c + fVar10 * (float)((ulong)*(undefined8 *)(pfVar7 + 0x94) >> 0x20);
      fStack_328 = fStack_328 + fVar10 * (float)*(undefined8 *)(pfVar7 + 0x96);
      fStack_324 = fStack_324 + fVar10 * (float)((ulong)*(undefined8 *)(pfVar7 + 0x96) >> 0x20);
      local_320 = local_320 + fVar10 * (float)*(undefined8 *)(pfVar7 + 0x98);
      fStack_31c = fStack_31c + fVar10 * (float)((ulong)*(undefined8 *)(pfVar7 + 0x98) >> 0x20);
      fStack_318 = fStack_318 + fVar10 * (float)*(undefined8 *)(pfVar7 + 0x9a);
      fStack_314 = fStack_314 + fVar10 * (float)((ulong)*(undefined8 *)(pfVar7 + 0x9a) >> 0x20);
      fStack_310 = fStack_310 + fVar10 * (float)*(undefined8 *)(pfVar7 + 0x9c);
      fStack_30c = fStack_30c + fVar10 * (float)((ulong)*(undefined8 *)(pfVar7 + 0x9c) >> 0x20);
      fStack_308 = fStack_308 + fVar10 * (float)*(undefined8 *)(pfVar7 + 0x9e);
      fStack_304 = fStack_304 + fVar10 * (float)((ulong)*(undefined8 *)(pfVar7 + 0x9e) >> 0x20);
      pfVar7 = pfVar7 + 0x50;
    } while (lVar6 != 0);
  }
  fVar10 = 0.0;
  pfVar8 = param_3 + lVar5 * 0x50;
  lVar6 = 0x13c;
  do {
    bVar3 = lVar6 != 0;
    fVar10 = fVar10 + *(float *)((long)pfVar8 + lVar6) * *(float *)((long)pfVar8 + lVar6);
    lVar6 = lVar6 + -4;
  } while (bVar3);
  fVar11 = 0.0;
  lVar6 = 0x13c;
  do {
    bVar3 = lVar6 != 0;
    fVar11 = fVar11 + *(float *)((long)local_440 + lVar6) * *(float *)((long)local_440 + lVar6);
    lVar6 = lVar6 + -4;
  } while (bVar3);
  fVar16 = 0.0;
  lVar6 = 0x13c;
  do {
    bVar3 = lVar6 != 0;
    fVar16 = fVar16 + *(float *)((long)pfVar8 + lVar6) * *(float *)((long)local_440 + lVar6);
    lVar6 = lVar6 + -4;
  } while (bVar3);
  fVar12 = 1.0;
  if (1.0 <= ABS(fVar11)) {
    fVar12 = fVar11;
  }
  fVar11 = SQRT(fVar10 / fVar12);
  if ((param_2 < param_3 + lVar5 * 0x50 + 0x50) && (pfVar8 < param_2 + 0x50)) {
    fVar19 = 0.0;
    lVar6 = 0;
    do {
      fVar20 = fVar11 * *(float *)((long)local_440 + lVar6);
      *(float *)((long)param_2 + lVar6) = fVar20;
      pfVar7 = (float *)((long)pfVar8 + lVar6);
      lVar6 = lVar6 + 4;
      fVar20 = *pfVar7 - fVar20;
      fVar19 = fVar19 + fVar20 * fVar20;
    } while (lVar6 != 0x140);
  }
  else {
    fVar19 = 0.0;
    lVar6 = 0;
    do {
      uVar17 = *(undefined8 *)((long)local_440 + lVar6 + 8);
      fVar20 = (float)*(undefined8 *)((long)local_440 + lVar6) * fVar11;
      fVar21 = (float)((ulong)*(undefined8 *)((long)local_440 + lVar6) >> 0x20) * fVar11;
      fVar22 = (float)uVar17 * fVar11;
      fVar23 = (float)((ulong)uVar17 >> 0x20) * fVar11;
      ((undefined8 *)((long)param_2 + lVar6))[1] = CONCAT44(fVar23,fVar22);
      *(undefined8 *)((long)param_2 + lVar6) = CONCAT44(fVar21,fVar20);
      uVar18 = ((undefined8 *)((long)pfVar8 + lVar6))[1];
      uVar17 = *(undefined8 *)((long)pfVar8 + lVar6);
      lVar6 = lVar6 + 0x10;
      fVar20 = (float)uVar17 - fVar20;
      fVar21 = (float)((ulong)uVar17 >> 0x20) - fVar21;
      fVar22 = (float)uVar18 - fVar22;
      fVar23 = (float)((ulong)uVar18 >> 0x20) - fVar23;
      fVar19 = fVar19 + fVar20 * fVar20 + fVar21 * fVar21 + fVar22 * fVar22 + fVar23 * fVar23;
    } while (lVar6 != 0x140);
  }
  if (fVar10 * param_1 < fVar19) {
    fVar11 = 1.0;
    if (fVar10 <= 1.0) {
      fVar10 = 1.0;
    }
    fVar19 = (fVar16 * -fVar16 + fVar10 * fVar12) / (fVar10 * fVar10);
    fVar12 = 0.0;
    if (0.0001 < fVar19) {
      fVar12 = SQRT((param_1 + param_1 * param_1 * -0.25) / fVar19);
      fVar11 = (param_1 * -0.5 - (fVar16 * fVar12) / fVar10) + 1.0;
    }
    if ((param_2 < param_3 + lVar5 * 0x50 + 0x50) && (pfVar8 < param_2 + 0x50)) {
      lVar5 = 0;
      do {
        *(float *)((long)param_2 + lVar5) =
             fVar11 * *(float *)((long)pfVar8 + lVar5) +
             *(float *)((long)local_440 + lVar5) * fVar12;
        lVar5 = lVar5 + 4;
      } while (lVar5 != 0x140);
    }
    else {
      uVar17 = *(undefined8 *)pfVar8;
      *(ulong *)(param_2 + 2) =
           CONCAT44((float)((ulong)*(undefined8 *)(pfVar8 + 2) >> 0x20) * fVar11 +
                    uStack_438._4_4_ * fVar12,
                    (float)*(undefined8 *)(pfVar8 + 2) * fVar11 + (float)uStack_438 * fVar12);
      *(ulong *)param_2 =
           CONCAT44((float)((ulong)uVar17 >> 0x20) * fVar11 + local_440[1] * fVar12,
                    (float)uVar17 * fVar11 + local_440[0] * fVar12);
      uVar17 = *(undefined8 *)(pfVar8 + 4);
      *(ulong *)(param_2 + 6) =
           CONCAT44((float)((ulong)*(undefined8 *)(pfVar8 + 6) >> 0x20) * fVar11 +
                    fStack_424 * fVar12,
                    (float)*(undefined8 *)(pfVar8 + 6) * fVar11 + fStack_428 * fVar12);
      *(ulong *)(param_2 + 4) =
           CONCAT44((float)((ulong)uVar17 >> 0x20) * fVar11 + fStack_42c * fVar12,
                    (float)uVar17 * fVar11 + fStack_430 * fVar12);
      uVar17 = *(undefined8 *)(pfVar8 + 8);
      *(ulong *)(param_2 + 10) =
           CONCAT44((float)((ulong)*(undefined8 *)(pfVar8 + 10) >> 0x20) * fVar11 +
                    fStack_414 * fVar12,
                    (float)*(undefined8 *)(pfVar8 + 10) * fVar11 + fStack_418 * fVar12);
      *(ulong *)(param_2 + 8) =
           CONCAT44((float)((ulong)uVar17 >> 0x20) * fVar11 + fStack_41c * fVar12,
                    (float)uVar17 * fVar11 + local_420 * fVar12);
      uVar17 = *(undefined8 *)(pfVar8 + 0xc);
      *(ulong *)(param_2 + 0xe) =
           CONCAT44((float)((ulong)*(undefined8 *)(pfVar8 + 0xe) >> 0x20) * fVar11 +
                    fStack_404 * fVar12,
                    (float)*(undefined8 *)(pfVar8 + 0xe) * fVar11 + fStack_408 * fVar12);
      *(ulong *)(param_2 + 0xc) =
           CONCAT44((float)((ulong)uVar17 >> 0x20) * fVar11 + fStack_40c * fVar12,
                    (float)uVar17 * fVar11 + fStack_410 * fVar12);
      uVar17 = *(undefined8 *)(pfVar8 + 0x10);
      *(ulong *)(param_2 + 0x12) =
           CONCAT44((float)((ulong)*(undefined8 *)(pfVar8 + 0x12) >> 0x20) * fVar11 +
                    fStack_3f4 * fVar12,
                    (float)*(undefined8 *)(pfVar8 + 0x12) * fVar11 + fStack_3f8 * fVar12);
      *(ulong *)(param_2 + 0x10) =
           CONCAT44((float)((ulong)uVar17 >> 0x20) * fVar11 + fStack_3fc * fVar12,
                    (float)uVar17 * fVar11 + local_400 * fVar12);
      uVar17 = *(undefined8 *)(pfVar8 + 0x14);
      *(ulong *)(param_2 + 0x16) =
           CONCAT44((float)((ulong)*(undefined8 *)(pfVar8 + 0x16) >> 0x20) * fVar11 +
                    fStack_3e4 * fVar12,
                    (float)*(undefined8 *)(pfVar8 + 0x16) * fVar11 + fStack_3e8 * fVar12);
      *(ulong *)(param_2 + 0x14) =
           CONCAT44((float)((ulong)uVar17 >> 0x20) * fVar11 + fStack_3ec * fVar12,
                    (float)uVar17 * fVar11 + fStack_3f0 * fVar12);
      uVar17 = *(undefined8 *)(pfVar8 + 0x18);
      *(ulong *)(param_2 + 0x1a) =
           CONCAT44((float)((ulong)*(undefined8 *)(pfVar8 + 0x1a) >> 0x20) * fVar11 +
                    fStack_3d4 * fVar12,
                    (float)*(undefined8 *)(pfVar8 + 0x1a) * fVar11 + fStack_3d8 * fVar12);
      *(ulong *)(param_2 + 0x18) =
           CONCAT44((float)((ulong)uVar17 >> 0x20) * fVar11 + fStack_3dc * fVar12,
                    (float)uVar17 * fVar11 + local_3e0 * fVar12);
      uVar17 = *(undefined8 *)(pfVar8 + 0x1c);
      *(ulong *)(param_2 + 0x1e) =
           CONCAT44((float)((ulong)*(undefined8 *)(pfVar8 + 0x1e) >> 0x20) * fVar11 +
                    fStack_3c4 * fVar12,
                    (float)*(undefined8 *)(pfVar8 + 0x1e) * fVar11 + fStack_3c8 * fVar12);
      *(ulong *)(param_2 + 0x1c) =
           CONCAT44((float)((ulong)uVar17 >> 0x20) * fVar11 + fStack_3cc * fVar12,
                    (float)uVar17 * fVar11 + fStack_3d0 * fVar12);
      uVar17 = *(undefined8 *)(pfVar8 + 0x20);
      *(ulong *)(param_2 + 0x22) =
           CONCAT44((float)((ulong)*(undefined8 *)(pfVar8 + 0x22) >> 0x20) * fVar11 +
                    fStack_3b4 * fVar12,
                    (float)*(undefined8 *)(pfVar8 + 0x22) * fVar11 + fStack_3b8 * fVar12);
      *(ulong *)(param_2 + 0x20) =
           CONCAT44((float)((ulong)uVar17 >> 0x20) * fVar11 + fStack_3bc * fVar12,
                    (float)uVar17 * fVar11 + local_3c0 * fVar12);
      uVar17 = *(undefined8 *)(pfVar8 + 0x24);
      *(ulong *)(param_2 + 0x26) =
           CONCAT44((float)((ulong)*(undefined8 *)(pfVar8 + 0x26) >> 0x20) * fVar11 +
                    fStack_3a4 * fVar12,
                    (float)*(undefined8 *)(pfVar8 + 0x26) * fVar11 + fStack_3a8 * fVar12);
      *(ulong *)(param_2 + 0x24) =
           CONCAT44((float)((ulong)uVar17 >> 0x20) * fVar11 + fStack_3ac * fVar12,
                    (float)uVar17 * fVar11 + fStack_3b0 * fVar12);
      uVar17 = *(undefined8 *)(pfVar8 + 0x28);
      *(ulong *)(param_2 + 0x2a) =
           CONCAT44((float)((ulong)*(undefined8 *)(pfVar8 + 0x2a) >> 0x20) * fVar11 +
                    fStack_394 * fVar12,
                    (float)*(undefined8 *)(pfVar8 + 0x2a) * fVar11 + fStack_398 * fVar12);
      *(ulong *)(param_2 + 0x28) =
           CONCAT44((float)((ulong)uVar17 >> 0x20) * fVar11 + fStack_39c * fVar12,
                    (float)uVar17 * fVar11 + local_3a0 * fVar12);
      uVar17 = *(undefined8 *)(pfVar8 + 0x2c);
      *(ulong *)(param_2 + 0x2e) =
           CONCAT44((float)((ulong)*(undefined8 *)(pfVar8 + 0x2e) >> 0x20) * fVar11 +
                    fStack_384 * fVar12,
                    (float)*(undefined8 *)(pfVar8 + 0x2e) * fVar11 + fStack_388 * fVar12);
      *(ulong *)(param_2 + 0x2c) =
           CONCAT44((float)((ulong)uVar17 >> 0x20) * fVar11 + fStack_38c * fVar12,
                    (float)uVar17 * fVar11 + fStack_390 * fVar12);
      uVar17 = *(undefined8 *)(pfVar8 + 0x30);
      *(ulong *)(param_2 + 0x32) =
           CONCAT44((float)((ulong)*(undefined8 *)(pfVar8 + 0x32) >> 0x20) * fVar11 +
                    fStack_374 * fVar12,
                    (float)*(undefined8 *)(pfVar8 + 0x32) * fVar11 + fStack_378 * fVar12);
      *(ulong *)(param_2 + 0x30) =
           CONCAT44((float)((ulong)uVar17 >> 0x20) * fVar11 + fStack_37c * fVar12,
                    (float)uVar17 * fVar11 + local_380 * fVar12);
      uVar17 = *(undefined8 *)(pfVar8 + 0x34);
      *(ulong *)(param_2 + 0x36) =
           CONCAT44((float)((ulong)*(undefined8 *)(pfVar8 + 0x36) >> 0x20) * fVar11 +
                    fStack_364 * fVar12,
                    (float)*(undefined8 *)(pfVar8 + 0x36) * fVar11 + fStack_368 * fVar12);
      *(ulong *)(param_2 + 0x34) =
           CONCAT44((float)((ulong)uVar17 >> 0x20) * fVar11 + fStack_36c * fVar12,
                    (float)uVar17 * fVar11 + fStack_370 * fVar12);
      uVar17 = *(undefined8 *)(pfVar8 + 0x38);
      *(ulong *)(param_2 + 0x3a) =
           CONCAT44((float)((ulong)*(undefined8 *)(pfVar8 + 0x3a) >> 0x20) * fVar11 +
                    fStack_354 * fVar12,
                    (float)*(undefined8 *)(pfVar8 + 0x3a) * fVar11 + fStack_358 * fVar12);
      *(ulong *)(param_2 + 0x38) =
           CONCAT44((float)((ulong)uVar17 >> 0x20) * fVar11 + fStack_35c * fVar12,
                    (float)uVar17 * fVar11 + local_360 * fVar12);
      uVar17 = *(undefined8 *)(pfVar8 + 0x3c);
      *(ulong *)(param_2 + 0x3e) =
           CONCAT44((float)((ulong)*(undefined8 *)(pfVar8 + 0x3e) >> 0x20) * fVar11 +
                    fStack_344 * fVar12,
                    (float)*(undefined8 *)(pfVar8 + 0x3e) * fVar11 + fStack_348 * fVar12);
      *(ulong *)(param_2 + 0x3c) =
           CONCAT44((float)((ulong)uVar17 >> 0x20) * fVar11 + fStack_34c * fVar12,
                    (float)uVar17 * fVar11 + fStack_350 * fVar12);
      uVar17 = *(undefined8 *)(pfVar8 + 0x40);
      *(ulong *)(param_2 + 0x42) =
           CONCAT44((float)((ulong)*(undefined8 *)(pfVar8 + 0x42) >> 0x20) * fVar11 +
                    fStack_334 * fVar12,
                    (float)*(undefined8 *)(pfVar8 + 0x42) * fVar11 + fStack_338 * fVar12);
      *(ulong *)(param_2 + 0x40) =
           CONCAT44((float)((ulong)uVar17 >> 0x20) * fVar11 + fStack_33c * fVar12,
                    (float)uVar17 * fVar11 + local_340 * fVar12);
      uVar17 = *(undefined8 *)(pfVar8 + 0x44);
      *(ulong *)(param_2 + 0x46) =
           CONCAT44((float)((ulong)*(undefined8 *)(pfVar8 + 0x46) >> 0x20) * fVar11 +
                    fStack_324 * fVar12,
                    (float)*(undefined8 *)(pfVar8 + 0x46) * fVar11 + fStack_328 * fVar12);
      *(ulong *)(param_2 + 0x44) =
           CONCAT44((float)((ulong)uVar17 >> 0x20) * fVar11 + fStack_32c * fVar12,
                    (float)uVar17 * fVar11 + fStack_330 * fVar12);
      uVar17 = *(undefined8 *)(pfVar8 + 0x48);
      *(ulong *)(param_2 + 0x4a) =
           CONCAT44((float)((ulong)*(undefined8 *)(pfVar8 + 0x4a) >> 0x20) * fVar11 +
                    fStack_314 * fVar12,
                    (float)*(undefined8 *)(pfVar8 + 0x4a) * fVar11 + fStack_318 * fVar12);
      *(ulong *)(param_2 + 0x48) =
           CONCAT44((float)((ulong)uVar17 >> 0x20) * fVar11 + fStack_31c * fVar12,
                    (float)uVar17 * fVar11 + local_320 * fVar12);
      uVar18 = *(undefined8 *)(pfVar8 + 0x4e);
      uVar17 = *(undefined8 *)(pfVar8 + 0x4c);
      param_2[0x4e] = (float)uVar18 * fVar11 + fStack_308 * fVar12;
      param_2[0x4f] = (float)((ulong)uVar18 >> 0x20) * fVar11 + fStack_304 * fVar12;
      param_2[0x4c] = (float)uVar17 * fVar11 + fStack_310 * fVar12;
      param_2[0x4d] = (float)((ulong)uVar17 >> 0x20) * fVar11 + fStack_30c * fVar12;
    }
  }
  return;
}

