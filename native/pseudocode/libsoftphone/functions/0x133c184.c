// rea decompile_all
// name: FUN_0133c184
// address: 0x133c184
// body: available
// range: 0x133c184-0x133c44b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0133c184(float param_1,undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
                 void *param_5,uint param_6,float *param_7,float *param_8,undefined8 param_9,
                 int param_10,int param_11,undefined8 param_12,undefined8 *param_13)

{
  bool bVar1;
  float *pfVar2;
  undefined1 auVar3 [16];
  double dVar4;
  double dVar5;
  undefined8 uVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 auVar14 [16];
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  float fVar19;
  float fVar20;
  float local_878 [2];
  undefined8 uStack_870;
  undefined8 auStack_868 [255];
  
  uVar18 = param_3._8_8_;
  memset(local_878,0,0x800);
  if (-1 < (int)param_6) {
    memcpy(local_878,param_5,(ulong)param_6 * 4 + 4);
  }
  FUN_013377e0(param_4,local_878,param_13);
  lVar7 = 0;
  auVar14 = NEON_fmov(0x3ff0000000000000,8);
  do {
    fVar20 = (float)param_13[1];
    fVar15 = (float)((ulong)param_13[1] >> 0x20);
    fVar17 = (float)*param_13;
    fVar19 = (float)((ulong)*param_13 >> 0x20);
    fVar13 = (float)param_13[3];
    fVar16 = (float)((ulong)param_13[3] >> 0x20);
    fVar12 = (float)param_13[2];
    fVar11 = (float)((ulong)param_13[2] >> 0x20);
    dVar4 = auVar14._0_8_ / ((double)(fVar17 * fVar17 + fVar19 * fVar19) + 1e-06);
    dVar5 = auVar14._8_8_ / ((double)(fVar20 * fVar20 + fVar15 * fVar15) + 1e-06);
    auVar3._8_4_ = SUB84(dVar5,0);
    auVar3._0_8_ = dVar4;
    auVar3._12_4_ = (int)((ulong)dVar5 >> 0x20);
    *(ulong *)((long)local_878 + lVar7 + 8) =
         CONCAT44((float)(auVar14._8_8_ / ((double)(fVar13 * fVar13 + fVar16 * fVar16) + 1e-06)),
                  (float)(auVar14._0_8_ / ((double)(fVar12 * fVar12 + fVar11 * fVar11) + 1e-06)));
    *(ulong *)((long)local_878 + lVar7) = CONCAT44((float)auVar3._8_8_,(float)dVar4);
    lVar7 = lVar7 + 0x10;
    param_13 = param_13 + 4;
  } while (lVar7 != 0x400);
  if (param_11 == 0) {
    lVar7 = 0;
    do {
      fVar12 = *(float *)((long)local_878 + lVar7);
      fVar11 = *(float *)((long)local_878 + lVar7 + 4);
      fVar13 = *(float *)((long)auStack_868 + lVar7 + -4);
      uVar6 = *(undefined8 *)((long)auStack_868 + lVar7 + 8);
      uVar18 = *(undefined8 *)((long)auStack_868 + lVar7);
      lVar9 = lVar7 + 0x20;
      *(float *)((long)local_878 + lVar7 + 8) = *(float *)((long)local_878 + lVar7 + 8) * param_1;
      *(float *)((long)auStack_868 + lVar7 + -4) = fVar13 * param_1;
      *(float *)((long)local_878 + lVar7) = fVar12 * param_1;
      *(float *)((long)local_878 + lVar7 + 4) = fVar11 * param_1;
      *(ulong *)((long)auStack_868 + lVar7 + 8) =
           CONCAT44((float)((ulong)uVar6 >> 0x20) * param_1,(float)uVar6 * param_1);
      *(ulong *)((long)auStack_868 + lVar7) =
           CONCAT44((float)((ulong)uVar18 >> 0x20) * param_1,(float)uVar18 * param_1);
      lVar7 = lVar9;
    } while (lVar9 != 0x400);
  }
  else {
    auVar14._8_8_ = uVar18;
    auVar14._0_8_ = param_3._0_8_;
    FUN_0133bc90(param_2,auVar14,param_1,param_4,local_878,param_5,param_6);
  }
  fVar12 = param_7[1];
  if ((int)fVar12 < 1) {
    fVar11 = 1e-30;
    fVar13 = 1e-32;
  }
  else {
    fVar16 = *param_7;
    fVar13 = 1e-32;
    fVar11 = 1e-30;
    lVar7 = 1;
    do {
      iVar10 = (int)((((float)(int)lVar7 + 0.5) * fVar16) / 0.012271847 + 0.5);
      iVar8 = (int)((((float)(int)lVar7 + -0.5) * fVar16) / 0.012271847 + 0.5);
      if (0xff < iVar10) {
        iVar10 = 0x100;
      }
      fVar17 = 0.0;
      if (iVar8 < iVar10) {
        lVar9 = (long)iVar8;
        fVar17 = 0.0;
        do {
          pfVar2 = local_878 + lVar9;
          lVar9 = lVar9 + 1;
          fVar17 = fVar17 + *pfVar2;
        } while (lVar9 < iVar10);
      }
      fVar20 = param_7[lVar7 + 2];
      fVar17 = SQRT(fVar17);
      fVar19 = fVar20 - fVar17;
      if (param_10 != 0) {
        if (fVar20 < fVar17) {
          fVar17 = fVar17 * 0.7;
        }
        if (fVar17 < fVar20) {
          fVar17 = fVar17 * 1.4;
        }
      }
      fVar11 = fVar11 + fVar20 * fVar20;
      fVar13 = fVar13 + fVar19 * fVar19;
      param_7[lVar7 + 2] = fVar17;
      bVar1 = lVar7 < (int)fVar12;
      lVar7 = lVar7 + 1;
    } while (bVar1);
  }
  fVar12 = log10f(fVar11 / fVar13);
  *param_8 = fVar12 * 10.0;
  return;
}

