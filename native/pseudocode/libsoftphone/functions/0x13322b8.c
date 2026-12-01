// rea decompile_all
// name: FUN_013322b8
// address: 0x13322b8
// body: available
// range: 0x13322b8-0x133268b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_013322b8(uint *param_1,void *param_2,long param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  long lVar6;
  long lVar7;
  undefined4 uVar8;
  size_t __n;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined1 auVar17 [16];
  undefined8 uVar18;
  undefined1 auVar19 [16];
  undefined8 local_b04 [20];
  undefined1 auStack_a64 [160];
  undefined1 auStack_9c4 [160];
  undefined1 auStack_924 [160];
  float local_884 [324];
  undefined1 auStack_374 [28];
  undefined1 auStack_358 [24];
  undefined8 local_340;
  undefined8 uStack_338;
  float local_330;
  float local_32c;
  undefined1 local_320 [16];
  float local_310;
  float local_30c;
  undefined1 local_308 [656];
  undefined4 local_78;
  
  local_884[0x140] = 0.0;
  if (*param_1 < 9) {
    __n = *(size_t *)(&DAT_00337648 + (long)(int)*param_1 * 8);
  }
  else {
    __n = 0;
  }
  memset(param_2,0,__n);
  memcpy(*(void **)(param_1 + 0x5e6),(void *)((long)*(void **)(param_1 + 0x5e6) + 0x500),0x194);
  lVar9 = *(long *)(param_1 + 0x5e6);
  lVar10 = 0;
  puVar11 = (undefined8 *)(lVar9 + 0x1a4);
  do {
    uVar12 = *(undefined8 *)(param_3 + lVar10);
    uVar18 = ((undefined8 *)(param_3 + lVar10))[1];
    lVar10 = lVar10 + 0x10;
    auVar17._0_4_ = (int)(short)uVar12;
    auVar17._4_4_ = (int)(short)((ulong)uVar12 >> 0x10);
    auVar17._8_4_ = (int)(short)((ulong)uVar12 >> 0x20);
    auVar17._12_4_ = (int)(short)((ulong)uVar12 >> 0x30);
    auVar19._0_4_ = (int)(short)uVar18;
    auVar19._4_4_ = (int)(short)((ulong)uVar18 >> 0x10);
    auVar19._8_4_ = (int)(short)((ulong)uVar18 >> 0x20);
    auVar19._12_4_ = (int)(short)((ulong)uVar18 >> 0x30);
    auVar17 = NEON_scvtf(auVar17,4);
    auVar19 = NEON_scvtf(auVar19,4);
    puVar11[-1] = auVar17._8_8_;
    puVar11[-2] = auVar17._0_8_;
    puVar11[1] = auVar19._8_8_;
    *puVar11 = auVar19._0_8_;
    puVar11 = puVar11 + 4;
  } while (lVar10 != 0x280);
  FUN_01337c8c(lVar9 + 0x194,&DAT_01421b2c,0x140,local_884,100);
  lVar10 = 0;
  puVar11 = local_b04 + 1;
  do {
    pfVar1 = (float *)((long)local_884 + lVar10);
    lVar9 = lVar10 + 4;
    lVar6 = lVar10 + 8;
    lVar7 = lVar10 + 0xc;
    fVar2 = *(float *)((long)local_884 + lVar10 + 0x10);
    fVar3 = *(float *)((long)local_884 + lVar10 + 0x14);
    fVar4 = *(float *)((long)local_884 + lVar10 + 0x18);
    fVar5 = *(float *)((long)local_884 + lVar10 + 0x1c);
    lVar10 = lVar10 + 0x20;
    puVar11[-1] = CONCAT26((short)(int)*(float *)((long)local_884 + lVar7),
                           CONCAT24((short)(int)*(float *)((long)local_884 + lVar6),
                                    CONCAT22((short)(int)*(float *)((long)local_884 + lVar9),
                                             (short)(int)*pfVar1)));
    *puVar11 = CONCAT26((short)(int)fVar5,
                        CONCAT24((short)(int)fVar4,CONCAT22((short)(int)fVar3,(short)(int)fVar2)));
    puVar11 = puVar11 + 2;
  } while (lVar10 != 0x500);
  FUN_01336410(param_1,local_308,local_b04);
  FUN_01336410(param_1,local_308,auStack_a64);
  FUN_01336410(param_1,local_308,auStack_9c4);
  FUN_01336410(param_1,local_308,auStack_924);
  FUN_0133a8b4(param_2,local_884 + 0x140,local_78,1);
  uVar8 = FUN_0133c4d4(5);
  FUN_0133a904(param_2,local_884 + 0x140,uVar8,5,param_1[0x72c]);
  FUN_0133c578(local_320,auStack_374,param_1 + 0x5e8,param_1 + 6,6);
  uVar8 = FUN_0133d684(3);
  FUN_0133a904(param_2,local_884 + 0x140,uVar8,3,param_1[0x72c]);
  auVar17 = NEON_ext(local_320,local_320,8,1);
  auVar19 = NEON_fmov(0x3ff0000000000000,8);
  dVar13 = log10((double)(local_320._4_4_ * 1273.2395) / 700.0 + auVar19._8_8_);
  dVar14 = log10((double)(local_320._0_4_ * 1273.2395) / 700.0 + auVar19._0_8_);
  dVar15 = log10((double)(auVar17._4_4_ * 1273.2395) / 700.0 + auVar19._8_8_);
  dVar16 = log10((double)(auVar17._0_4_ * 1273.2395) / 700.0 + auVar19._0_8_);
  auVar17 = NEON_fmov(0x3fe0000000000000,8);
  local_340 = CONCAT44((float)(double)(long)(dVar13 * 2595.0 + auVar17._8_8_),
                       (float)(double)(long)(dVar14 * 2595.0 + auVar17._0_8_));
  uStack_338 = CONCAT44((float)(double)(long)(dVar15 * 2595.0 + auVar17._8_8_),
                        (float)(double)(long)(dVar16 * 2595.0 + auVar17._0_8_));
  dVar13 = log10((double)(local_310 * 1273.2395) / 700.0 + 1.0);
  local_330 = (float)(double)(long)(dVar13 * 2595.0 + 0.5);
  dVar13 = log10((double)(local_30c * 1273.2395) / 700.0 + 1.0);
  local_32c = (float)(double)(long)(dVar13 * 2595.0 + 0.5);
  FUN_0133b55c(local_884 + 0x141,&local_340,auStack_358,6,5);
  uVar8 = FUN_0133b0dc(0);
  FUN_0133a904(param_2,local_884 + 0x140,local_884[0x141],uVar8,param_1[0x72c]);
  uVar8 = FUN_0133b0dc(1);
  FUN_0133a904(param_2,local_884 + 0x140,local_884[0x142],uVar8,param_1[0x72c]);
  uVar8 = FUN_0133b0dc(2);
  FUN_0133a904(param_2,local_884 + 0x140,local_884[0x143],uVar8,param_1[0x72c]);
  FUN_0133a904(param_2,local_884 + 0x140,0,1,param_1[0x72c]);
  return;
}

