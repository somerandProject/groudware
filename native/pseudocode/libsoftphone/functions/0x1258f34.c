// rea decompile_all
// name: FUN_01258f34
// address: 0x1258f34
// body: available
// range: 0x1258f34-0x12593cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01258f34(long param_1,long param_2,int param_3,int param_4,int param_5,long param_6,
                 long param_7,float *param_8,long param_9)

{
  float *pfVar1;
  float *pfVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  float fVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 local_70;
  undefined8 uStack_68;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  undefined8 local_50;
  
  puVar5 = (undefined8 *)(param_2 + (long)param_4 * 0x28);
  param_2 = param_2 + (long)param_5 * 0x28;
  puVar3 = (undefined8 *)(param_1 + (long)param_3 * 0x28);
  auVar7 = NEON_ext(ZEXT416(*(uint *)(puVar5 + 2)),ZEXT416(*(uint *)(puVar5 + 2)),4,1);
  auVar8._8_8_ = 0;
  auVar8._0_8_ = *(ulong *)(param_2 + 0x14);
  auVar8 = NEON_ext(auVar7,auVar8,0xc,1);
  local_50 = CONCAT44((float)((ulong)puVar3[4] >> 0x20) +
                      (float)((ulong)*(undefined8 *)(param_2 + 0x20) >> 0x20),
                      (float)puVar3[4] + (float)*(undefined8 *)(param_2 + 0x20));
  fStack_60 = (float)puVar3[2] + auVar8._0_4_;
  fStack_5c = (float)((ulong)puVar3[2] >> 0x20) + auVar8._4_4_;
  fStack_58 = (float)puVar3[3] + auVar8._8_4_;
  fStack_54 = (float)((ulong)puVar3[3] >> 0x20) + *(float *)(param_2 + 0x1c);
  uStack_68 = CONCAT44((float)((ulong)puVar3[1] >> 0x20) + (float)((ulong)puVar5[1] >> 0x20),
                       (float)puVar3[1] + (float)puVar5[1]);
  local_70 = CONCAT44((float)((ulong)*puVar3 >> 0x20) + (float)((ulong)*puVar5 >> 0x20),
                      (float)*puVar3 + (float)*puVar5);
  FUN_012593cc(&local_70);
  FUN_012593cc(&local_70);
  lVar4 = 0;
  do {
    pfVar1 = (float *)(param_7 + 0x28 + lVar4);
    pfVar2 = (float *)(param_6 + lVar4);
    fVar6 = *(float *)((long)&local_70 + lVar4) * *(float *)(param_9 + lVar4);
    *(float *)((long)param_8 + lVar4) = fVar6;
    fVar6 = fVar6 + *pfVar2 * pfVar1[-10];
    *(float *)((long)param_8 + lVar4) = fVar6;
    fVar6 = fVar6 + pfVar2[10] * *pfVar1;
    *(float *)((long)param_8 + lVar4) = fVar6;
    fVar6 = fVar6 + pfVar2[0x14] * pfVar1[10];
    *(float *)((long)param_8 + lVar4) = fVar6;
    *(float *)((long)param_8 + lVar4) = fVar6 + pfVar2[0x1e] * pfVar1[0x14];
    lVar4 = lVar4 + 4;
  } while (lVar4 != 0x28);
  FUN_0125c2f0(param_7 + 0x50,param_7 + 0x78,10);
  FUN_0125c2f0(param_7 + 0x28,param_7 + 0x50,10);
  FUN_0125c2f0(param_7,param_7 + 0x28,10);
  FUN_0125c2f0(&local_70,param_7,10);
  fVar6 = *param_8;
  fVar9 = param_8[1];
  if (0.0 <= fVar9 - fVar6) {
    fVar11 = fVar9;
  }
  else {
    param_8[1] = fVar6;
    *param_8 = fVar9;
    fVar11 = fVar6;
    fVar6 = fVar9;
  }
  fVar9 = param_8[2];
  if (0.0 <= fVar9 - fVar11) {
    fVar10 = fVar11;
  }
  else {
    param_8[2] = fVar11;
    param_8[1] = fVar9;
    fVar10 = fVar9;
    fVar9 = fVar11;
  }
  fVar11 = param_8[3];
  if (0.0 <= fVar11 - fVar9) {
    fVar12 = fVar11;
  }
  else {
    param_8[3] = fVar9;
    param_8[2] = fVar11;
    fVar12 = fVar9;
    fVar9 = fVar11;
  }
  fVar11 = param_8[4];
  if (0.0 <= fVar11 - fVar12) {
    fVar13 = fVar11;
  }
  else {
    param_8[4] = fVar12;
    param_8[3] = fVar11;
    fVar13 = fVar12;
    fVar12 = fVar11;
  }
  fVar11 = param_8[5];
  if (0.0 <= fVar11 - fVar13) {
    fVar14 = fVar11;
  }
  else {
    param_8[5] = fVar13;
    param_8[4] = fVar11;
    fVar14 = fVar13;
    fVar13 = fVar11;
  }
  fVar11 = param_8[6];
  if (0.0 <= fVar11 - fVar14) {
    fVar17 = fVar11;
  }
  else {
    param_8[6] = fVar14;
    param_8[5] = fVar11;
    fVar17 = fVar14;
    fVar14 = fVar11;
  }
  fVar11 = param_8[7];
  if (0.0 <= fVar11 - fVar17) {
    fVar15 = fVar17;
  }
  else {
    param_8[7] = fVar17;
    param_8[6] = fVar11;
    fVar15 = fVar11;
    fVar11 = fVar17;
  }
  fVar17 = param_8[8];
  if (0.0 <= fVar17 - fVar11) {
    fVar16 = fVar11;
  }
  else {
    param_8[8] = fVar11;
    param_8[7] = fVar17;
    fVar16 = fVar17;
    fVar17 = fVar11;
  }
  fVar11 = param_8[9];
  if (0.0 <= fVar11 - fVar17) {
    fVar18 = fVar17;
  }
  else {
    param_8[9] = fVar17;
    param_8[8] = fVar11;
    fVar18 = fVar11;
    fVar11 = fVar17;
  }
  if (fVar6 < 0.005) {
    fVar6 = 0.005;
    *param_8 = 0.005;
  }
  if (fVar10 - fVar6 < 0.0392) {
    fVar10 = fVar6 + 0.0392;
    param_8[1] = fVar10;
  }
  if (fVar9 - fVar10 < 0.0392) {
    fVar9 = fVar10 + 0.0392;
    param_8[2] = fVar9;
  }
  if (fVar12 - fVar9 < 0.0392) {
    fVar12 = fVar9 + 0.0392;
    param_8[3] = fVar12;
  }
  if (fVar13 - fVar12 < 0.0392) {
    fVar13 = fVar12 + 0.0392;
    param_8[4] = fVar13;
  }
  if (fVar14 - fVar13 < 0.0392) {
    fVar14 = fVar13 + 0.0392;
    param_8[5] = fVar14;
  }
  if (fVar15 - fVar14 < 0.0392) {
    fVar15 = fVar14 + 0.0392;
    param_8[6] = fVar15;
  }
  if (fVar16 - fVar15 < 0.0392) {
    fVar16 = fVar15 + 0.0392;
    param_8[7] = fVar16;
  }
  if (fVar18 - fVar16 < 0.0392) {
    fVar18 = fVar16 + 0.0392;
    param_8[8] = fVar18;
  }
  fVar6 = fVar18 + 0.0392;
  if ((fVar11 - fVar18 < 0.0392) || (fVar6 = fVar11, 3.135 < fVar11)) {
    if (3.135 < fVar6) {
      fVar6 = 3.135;
    }
    param_8[9] = fVar6;
  }
  return;
}

