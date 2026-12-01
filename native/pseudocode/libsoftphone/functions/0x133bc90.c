// rea decompile_all
// name: FUN_0133bc90
// address: 0x133bc90
// body: available
// range: 0x133bc90-0x133c183 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0133bc90(float param_1,float param_2,float param_3,undefined8 param_4,
                 undefined1 (*param_5) [16],float *param_6,int param_7,undefined8 param_8,
                 int param_9)

{
  long lVar1;
  undefined8 *puVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  double dVar17;
  double dVar18;
  float *pfVar19;
  long lVar20;
  float *pfVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  float fVar29;
  float fVar30;
  float fVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  float afStack_148c [4];
  undefined8 local_147c;
  float afStack_1474 [2];
  undefined8 auStack_146c [122];
  float local_109c;
  float local_1098;
  float local_1094;
  float local_1090;
  float local_108c;
  float local_1088;
  float local_1084;
  float local_1080;
  float local_1078 [2];
  undefined8 uStack_1070;
  float local_1068 [1022];
  
  memset(local_1068 + 0x1ff,0,0x7fc);
  local_1068[0x1fe] = *param_6;
  if (0 < param_7) {
    lVar20 = (ulong)(param_7 + 1) - 1;
    pfVar21 = local_1068 + 0x1ff;
    fVar22 = param_2;
    do {
      param_6 = param_6 + 1;
      lVar20 = lVar20 + -1;
      *pfVar21 = fVar22 * *param_6;
      fVar22 = fVar22 * param_2;
      pfVar21 = pfVar21 + 1;
    } while (lVar20 != 0);
  }
  FUN_013377e0(param_4,local_1068 + 0x1fe,local_1078);
  lVar20 = 0;
  do {
    uVar32 = *(undefined8 *)((long)local_1078 + lVar20 + 8);
    fVar31 = (float)uVar32;
    fVar25 = (float)((ulong)uVar32 >> 0x20);
    uVar32 = *(undefined8 *)((long)local_1078 + lVar20);
    fVar29 = (float)uVar32;
    fVar30 = (float)((ulong)uVar32 >> 0x20);
    fVar22 = *(float *)((long)local_1068 + lVar20);
    fVar23 = *(float *)((long)local_1068 + lVar20 + 4);
    fVar24 = *(float *)((long)local_1068 + lVar20 + 8);
    fVar26 = *(float *)((long)local_1068 + lVar20 + 0xc);
    lVar1 = lVar20 + 0x20;
    *(float *)((long)local_1078 + lVar20) = fVar29 * fVar29 + fVar30 * fVar30;
    *(float *)((long)local_1078 + lVar20 + 8) = fVar31 * fVar31 + fVar25 * fVar25;
    *(float *)((long)local_1068 + lVar20) = fVar22 * fVar22 + fVar23 * fVar23;
    *(float *)((long)local_1068 + lVar20 + 8) = fVar24 * fVar24 + fVar26 * fVar26;
    lVar20 = lVar1;
  } while (lVar1 != 0x800);
  pfVar21 = local_1068 + 4;
  lVar20 = 0x10;
  do {
    fVar29 = pfVar21[-8];
    fVar30 = pfVar21[-6];
    pfVar19 = pfVar21 + -4;
    fVar31 = pfVar21[-2];
    puVar2 = (undefined8 *)(*param_5 + lVar20);
    fVar22 = *pfVar21;
    fVar23 = pfVar21[2];
    fVar24 = pfVar21[4];
    fVar26 = pfVar21[6];
    uVar33 = puVar2[-1];
    uVar32 = puVar2[-2];
    uVar35 = puVar2[1];
    uVar34 = *puVar2;
    lVar1 = lVar20 + 0x20;
    pfVar21 = pfVar21 + 0x10;
    *(float *)((long)afStack_148c + lVar20 + 8) = SQRT(*pfVar19 * (float)uVar33);
    *(float *)((long)afStack_148c + lVar20 + 0xc) = SQRT(fVar31 * (float)((ulong)uVar33 >> 0x20));
    *(float *)((long)afStack_148c + lVar20) = SQRT(fVar29 * (float)uVar32);
    *(float *)((long)afStack_148c + lVar20 + 4) = SQRT(fVar30 * (float)((ulong)uVar32 >> 0x20));
    *(ulong *)((long)afStack_1474 + lVar20) =
         CONCAT44(SQRT(fVar26 * (float)((ulong)uVar35 >> 0x20)),SQRT(fVar24 * (float)uVar35));
    *(ulong *)((long)afStack_148c + lVar20 + 0x10) =
         CONCAT44(SQRT(fVar23 * (float)((ulong)uVar34 >> 0x20)),SQRT(fVar22 * (float)uVar34));
    lVar20 = lVar1;
  } while (lVar1 != 0x3f0);
  lVar20 = 0;
  local_109c = SQRT(local_1068[0x1ec] * *(float *)param_5[0x3e]);
  fVar22 = 0.0001;
  local_1098 = SQRT(local_1068[0x1ee] * *(float *)(param_5[0x3e] + 4));
  local_1094 = SQRT(local_1068[0x1f0] * *(float *)(param_5[0x3e] + 8));
  local_1090 = SQRT(local_1068[0x1f2] * *(float *)(param_5[0x3e] + 0xc));
  local_108c = SQRT(local_1068[500] * *(float *)param_5[0x3f]);
  local_1088 = SQRT(local_1068[0x1f6] * *(float *)(param_5[0x3f] + 4));
  local_1084 = SQRT(local_1068[0x1f8] * *(float *)(param_5[0x3f] + 8));
  local_1080 = SQRT(local_1068[0x1fa] * *(float *)(param_5[0x3f] + 0xc));
  do {
    pfVar21 = (float *)(*param_5 + lVar20);
    lVar20 = lVar20 + 4;
    fVar22 = fVar22 + *pfVar21;
  } while (lVar20 != 0x400);
  lVar20 = 0;
  fVar23 = 0.0001;
  do {
    fVar24 = powf(*(float *)((long)afStack_148c + lVar20 + 0x10),param_1);
    fVar24 = *(float *)(*param_5 + lVar20) * fVar24 * fVar24;
    *(float *)(*param_5 + lVar20) = fVar24;
    lVar20 = lVar20 + 4;
    fVar23 = fVar23 + fVar24;
  } while (lVar20 != 0x400);
  param_3 = (fVar22 / fVar23) * param_3;
  lVar20 = 0;
  do {
    pfVar21 = (float *)(*param_5 + lVar20);
    lVar20 = lVar20 + 0x20;
    pfVar21[2] = param_3 * pfVar21[2];
    pfVar21[3] = param_3 * pfVar21[3];
    *pfVar21 = param_3 * *pfVar21;
    pfVar21[1] = param_3 * pfVar21[1];
    *(ulong *)(pfVar21 + 6) =
         CONCAT44(param_3 * (float)((ulong)*(undefined8 *)(pfVar21 + 6) >> 0x20),
                  param_3 * (float)*(undefined8 *)(pfVar21 + 6));
    *(ulong *)(pfVar21 + 4) =
         CONCAT44(param_3 * (float)((ulong)*(undefined8 *)(pfVar21 + 4) >> 0x20),
                  param_3 * (float)*(undefined8 *)(pfVar21 + 4));
  } while (lVar20 != 0x400);
  if (param_9 != 0) {
    auVar3 = *param_5;
    auVar27 = NEON_ext(auVar3,auVar3,8,1);
    dVar17 = (double)auVar3._0_4_ * 1.9599999999999997;
    dVar18 = (double)auVar3._4_4_ * 1.9599999999999997;
    auVar3._8_4_ = SUB84(dVar18,0);
    auVar3._0_8_ = dVar17;
    auVar3._12_4_ = (int)((ulong)dVar18 >> 0x20);
    auVar28 = param_5[1];
    *(ulong *)(*param_5 + 8) = CONCAT44(auVar27._4_4_ * 1.96,auVar27._0_4_ * 1.96);
    *(ulong *)*param_5 = CONCAT44((float)auVar3._8_8_,(float)dVar17);
    auVar27 = NEON_ext(auVar28,auVar28,8,1);
    dVar17 = (double)auVar28._0_4_ * 1.9599999999999997;
    dVar18 = (double)auVar28._4_4_ * 1.9599999999999997;
    auVar28._8_4_ = SUB84(dVar18,0);
    auVar28._0_8_ = dVar17;
    auVar28._12_4_ = (int)((ulong)dVar18 >> 0x20);
    auVar3 = param_5[2];
    *(ulong *)(param_5[1] + 8) = CONCAT44(auVar27._4_4_ * 1.96,auVar27._0_4_ * 1.96);
    *(ulong *)param_5[1] = CONCAT44((float)auVar28._8_8_,(float)dVar17);
    auVar28 = NEON_ext(auVar3,auVar3,8,1);
    dVar17 = (double)auVar3._0_4_ * 1.9599999999999997;
    dVar18 = (double)auVar3._4_4_ * 1.9599999999999997;
    auVar27._8_4_ = SUB84(dVar18,0);
    auVar27._0_8_ = dVar17;
    auVar27._12_4_ = (int)((ulong)dVar18 >> 0x20);
    auVar3 = param_5[3];
    *(ulong *)(param_5[2] + 8) = CONCAT44(auVar28._4_4_ * 1.96,auVar28._0_4_ * 1.96);
    *(ulong *)param_5[2] = CONCAT44((float)auVar27._8_8_,(float)dVar17);
    auVar28 = NEON_ext(auVar3,auVar3,8,1);
    dVar17 = (double)auVar3._0_4_ * 1.9599999999999997;
    dVar18 = (double)auVar3._4_4_ * 1.9599999999999997;
    auVar4._8_4_ = SUB84(dVar18,0);
    auVar4._0_8_ = dVar17;
    auVar4._12_4_ = (int)((ulong)dVar18 >> 0x20);
    auVar3 = param_5[4];
    *(ulong *)(param_5[3] + 8) = CONCAT44(auVar28._4_4_ * 1.96,auVar28._0_4_ * 1.96);
    *(ulong *)param_5[3] = CONCAT44((float)auVar4._8_8_,(float)dVar17);
    auVar28 = NEON_ext(auVar3,auVar3,8,1);
    dVar17 = (double)auVar3._0_4_ * 1.9599999999999997;
    dVar18 = (double)auVar3._4_4_ * 1.9599999999999997;
    auVar5._8_4_ = SUB84(dVar18,0);
    auVar5._0_8_ = dVar17;
    auVar5._12_4_ = (int)((ulong)dVar18 >> 0x20);
    auVar3 = param_5[5];
    *(ulong *)(param_5[4] + 8) = CONCAT44(auVar28._4_4_ * 1.96,auVar28._0_4_ * 1.96);
    *(ulong *)param_5[4] = CONCAT44((float)auVar5._8_8_,(float)dVar17);
    auVar28 = NEON_ext(auVar3,auVar3,8,1);
    dVar17 = (double)auVar3._0_4_ * 1.9599999999999997;
    dVar18 = (double)auVar3._4_4_ * 1.9599999999999997;
    auVar6._8_4_ = SUB84(dVar18,0);
    auVar6._0_8_ = dVar17;
    auVar6._12_4_ = (int)((ulong)dVar18 >> 0x20);
    auVar3 = param_5[6];
    *(ulong *)(param_5[5] + 8) = CONCAT44(auVar28._4_4_ * 1.96,auVar28._0_4_ * 1.96);
    *(ulong *)param_5[5] = CONCAT44((float)auVar6._8_8_,(float)dVar17);
    auVar28 = NEON_ext(auVar3,auVar3,8,1);
    dVar17 = (double)auVar3._0_4_ * 1.9599999999999997;
    dVar18 = (double)auVar3._4_4_ * 1.9599999999999997;
    auVar7._8_4_ = SUB84(dVar18,0);
    auVar7._0_8_ = dVar17;
    auVar7._12_4_ = (int)((ulong)dVar18 >> 0x20);
    auVar3 = param_5[7];
    *(ulong *)(param_5[6] + 8) = CONCAT44(auVar28._4_4_ * 1.96,auVar28._0_4_ * 1.96);
    *(ulong *)param_5[6] = CONCAT44((float)auVar7._8_8_,(float)dVar17);
    auVar28 = NEON_ext(auVar3,auVar3,8,1);
    dVar17 = (double)auVar3._0_4_ * 1.9599999999999997;
    dVar18 = (double)auVar3._4_4_ * 1.9599999999999997;
    auVar8._8_4_ = SUB84(dVar18,0);
    auVar8._0_8_ = dVar17;
    auVar8._12_4_ = (int)((ulong)dVar18 >> 0x20);
    auVar3 = param_5[8];
    *(ulong *)(param_5[7] + 8) = CONCAT44(auVar28._4_4_ * 1.96,auVar28._0_4_ * 1.96);
    *(ulong *)param_5[7] = CONCAT44((float)auVar8._8_8_,(float)dVar17);
    auVar28 = NEON_ext(auVar3,auVar3,8,1);
    dVar17 = (double)auVar3._0_4_ * 1.9599999999999997;
    dVar18 = (double)auVar3._4_4_ * 1.9599999999999997;
    auVar9._8_4_ = SUB84(dVar18,0);
    auVar9._0_8_ = dVar17;
    auVar9._12_4_ = (int)((ulong)dVar18 >> 0x20);
    auVar3 = param_5[9];
    *(ulong *)(param_5[8] + 8) = CONCAT44(auVar28._4_4_ * 1.96,auVar28._0_4_ * 1.96);
    *(ulong *)param_5[8] = CONCAT44((float)auVar9._8_8_,(float)dVar17);
    auVar28 = NEON_ext(auVar3,auVar3,8,1);
    dVar17 = (double)auVar3._0_4_ * 1.9599999999999997;
    dVar18 = (double)auVar3._4_4_ * 1.9599999999999997;
    auVar10._8_4_ = SUB84(dVar18,0);
    auVar10._0_8_ = dVar17;
    auVar10._12_4_ = (int)((ulong)dVar18 >> 0x20);
    auVar3 = param_5[10];
    *(ulong *)(param_5[9] + 8) = CONCAT44(auVar28._4_4_ * 1.96,auVar28._0_4_ * 1.96);
    *(ulong *)param_5[9] = CONCAT44((float)auVar10._8_8_,(float)dVar17);
    auVar28 = NEON_ext(auVar3,auVar3,8,1);
    dVar17 = (double)auVar3._0_4_ * 1.9599999999999997;
    dVar18 = (double)auVar3._4_4_ * 1.9599999999999997;
    auVar11._8_4_ = SUB84(dVar18,0);
    auVar11._0_8_ = dVar17;
    auVar11._12_4_ = (int)((ulong)dVar18 >> 0x20);
    auVar3 = param_5[0xb];
    *(ulong *)(param_5[10] + 8) = CONCAT44(auVar28._4_4_ * 1.96,auVar28._0_4_ * 1.96);
    *(ulong *)param_5[10] = CONCAT44((float)auVar11._8_8_,(float)dVar17);
    auVar28 = NEON_ext(auVar3,auVar3,8,1);
    dVar17 = (double)auVar3._0_4_ * 1.9599999999999997;
    dVar18 = (double)auVar3._4_4_ * 1.9599999999999997;
    auVar12._8_4_ = SUB84(dVar18,0);
    auVar12._0_8_ = dVar17;
    auVar12._12_4_ = (int)((ulong)dVar18 >> 0x20);
    auVar3 = param_5[0xc];
    *(ulong *)(param_5[0xb] + 8) = CONCAT44(auVar28._4_4_ * 1.96,auVar28._0_4_ * 1.96);
    *(ulong *)param_5[0xb] = CONCAT44((float)auVar12._8_8_,(float)dVar17);
    auVar28 = NEON_ext(auVar3,auVar3,8,1);
    dVar17 = (double)auVar3._0_4_ * 1.9599999999999997;
    dVar18 = (double)auVar3._4_4_ * 1.9599999999999997;
    auVar13._8_4_ = SUB84(dVar18,0);
    auVar13._0_8_ = dVar17;
    auVar13._12_4_ = (int)((ulong)dVar18 >> 0x20);
    auVar3 = param_5[0xd];
    *(ulong *)(param_5[0xc] + 8) = CONCAT44(auVar28._4_4_ * 1.96,auVar28._0_4_ * 1.96);
    *(ulong *)param_5[0xc] = CONCAT44((float)auVar13._8_8_,(float)dVar17);
    auVar28 = NEON_ext(auVar3,auVar3,8,1);
    dVar17 = (double)auVar3._0_4_ * 1.9599999999999997;
    dVar18 = (double)auVar3._4_4_ * 1.9599999999999997;
    auVar14._8_4_ = SUB84(dVar18,0);
    auVar14._0_8_ = dVar17;
    auVar14._12_4_ = (int)((ulong)dVar18 >> 0x20);
    auVar3 = param_5[0xe];
    *(ulong *)(param_5[0xd] + 8) = CONCAT44(auVar28._4_4_ * 1.96,auVar28._0_4_ * 1.96);
    *(ulong *)param_5[0xd] = CONCAT44((float)auVar14._8_8_,(float)dVar17);
    auVar28 = NEON_ext(auVar3,auVar3,8,1);
    dVar17 = (double)auVar3._0_4_ * 1.9599999999999997;
    dVar18 = (double)auVar3._4_4_ * 1.9599999999999997;
    auVar15._8_4_ = SUB84(dVar18,0);
    auVar15._0_8_ = dVar17;
    auVar15._12_4_ = (int)((ulong)dVar18 >> 0x20);
    auVar3 = param_5[0xf];
    *(ulong *)(param_5[0xe] + 8) = CONCAT44(auVar28._4_4_ * 1.96,auVar28._0_4_ * 1.96);
    *(ulong *)param_5[0xe] = CONCAT44((float)auVar15._8_8_,(float)dVar17);
    auVar28 = NEON_ext(auVar3,auVar3,8,1);
    dVar17 = (double)auVar3._0_4_ * 1.9599999999999997;
    dVar18 = (double)auVar3._4_4_ * 1.9599999999999997;
    auVar16._8_4_ = SUB84(dVar18,0);
    auVar16._0_8_ = dVar17;
    auVar16._12_4_ = (int)((ulong)dVar18 >> 0x20);
    *(ulong *)(param_5[0xf] + 8) = CONCAT44(auVar28._4_4_ * 1.96,auVar28._0_4_ * 1.96);
    *(ulong *)param_5[0xf] = CONCAT44((float)auVar16._8_8_,(float)dVar17);
  }
  return;
}

