// rea decompile_all
// name: FUN_01331e80
// address: 0x1331e80
// body: available
// range: 0x1331e80-0x13322b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01331e80(uint *param_1,void *param_2,long param_3)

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
  undefined8 local_af8 [20];
  undefined1 auStack_a58 [160];
  undefined1 auStack_9b8 [160];
  undefined1 auStack_918 [160];
  float local_878 [327];
  undefined1 auStack_35c [28];
  undefined8 local_340;
  undefined8 uStack_338;
  float local_330;
  float local_32c;
  undefined1 local_320 [16];
  float local_310;
  float local_30c;
  undefined1 local_308 [656];
  undefined4 local_78;
  
  local_878[0x140] = 0.0;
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
  FUN_01337c8c(lVar9 + 0x194,&DAT_01421998,0x140,local_878,100);
  lVar10 = 0;
  puVar11 = local_af8 + 1;
  do {
    pfVar1 = (float *)((long)local_878 + lVar10);
    lVar9 = lVar10 + 4;
    lVar6 = lVar10 + 8;
    lVar7 = lVar10 + 0xc;
    fVar2 = *(float *)((long)local_878 + lVar10 + 0x10);
    fVar3 = *(float *)((long)local_878 + lVar10 + 0x14);
    fVar4 = *(float *)((long)local_878 + lVar10 + 0x18);
    fVar5 = *(float *)((long)local_878 + lVar10 + 0x1c);
    lVar10 = lVar10 + 0x20;
    puVar11[-1] = CONCAT26((short)(int)*(float *)((long)local_878 + lVar7),
                           CONCAT24((short)(int)*(float *)((long)local_878 + lVar6),
                                    CONCAT22((short)(int)*(float *)((long)local_878 + lVar9),
                                             (short)(int)*pfVar1)));
    *puVar11 = CONCAT26((short)(int)fVar5,
                        CONCAT24((short)(int)fVar4,CONCAT22((short)(int)fVar3,(short)(int)fVar2)));
    puVar11 = puVar11 + 2;
  } while (lVar10 != 0x500);
  FUN_01336410(param_1,local_308,local_af8);
  FUN_01336410(param_1,local_308,auStack_a58);
  FUN_01336410(param_1,local_308,auStack_9b8);
  FUN_01336410(param_1,local_308,auStack_918);
  FUN_0133a8b4(param_2,local_878 + 0x140,local_78,1);
  uVar8 = FUN_0133c4d4(5);
  FUN_0133a904(param_2,local_878 + 0x140,uVar8,5,param_1[0x72c]);
  FUN_0133c578(local_320,auStack_35c,param_1 + 0x5e8,param_1 + 6,6);
  uVar8 = FUN_0133d684(3);
  FUN_0133a904(param_2,local_878 + 0x140,uVar8,3,param_1[0x72c]);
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
  FUN_0133cc64(local_878 + 0x141,&local_340,6);
  uVar8 = FUN_0133b0c4(0);
  FUN_0133a904(param_2,local_878 + 0x140,local_878[0x141],uVar8,param_1[0x72c]);
  uVar8 = FUN_0133b0c4(1);
  FUN_0133a904(param_2,local_878 + 0x140,local_878[0x142],uVar8,param_1[0x72c]);
  uVar8 = FUN_0133b0c4(2);
  FUN_0133a904(param_2,local_878 + 0x140,local_878[0x143],uVar8,param_1[0x72c]);
  uVar8 = FUN_0133b0c4(3);
  FUN_0133a904(param_2,local_878 + 0x140,local_878[0x144],uVar8,param_1[0x72c]);
  uVar8 = FUN_0133b0c4(4);
  FUN_0133a904(param_2,local_878 + 0x140,local_878[0x145],uVar8,param_1[0x72c]);
  uVar8 = FUN_0133b0c4(5);
  FUN_0133a904(param_2,local_878 + 0x140,local_878[0x146],uVar8,param_1[0x72c]);
  FUN_0133a904(param_2,local_878 + 0x140,0,2,param_1[0x72c]);
  return;
}

