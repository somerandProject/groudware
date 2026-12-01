// rea decompile_all
// name: FUN_00ee4e90
// address: 0xee4e90
// body: available
// range: 0xee4e90-0xee51c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ee4e90(int *param_1,long param_2,float *param_3,float *param_4,uint param_5,int param_6,
                 uint param_7)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  float *pfVar9;
  long lVar10;
  float *pfVar11;
  long lVar12;
  int iVar13;
  uint uVar14;
  float *pfVar15;
  uint uVar16;
  long lVar17;
  long lVar18;
  float *pfVar19;
  float *pfVar20;
  long lVar21;
  long lVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float afStack_250 [128];
  
  lVar3 = *(long *)(param_1 + (long)param_6 * 2 + 2);
  iVar6 = *param_1;
  lVar22 = *(long *)(param_1 + 10);
  fVar23 = *(float *)(lVar3 + 4);
  uVar8 = (ulong)(uint)(iVar6 >> 1);
  if (0 < param_6) {
    do {
      iVar6 = (int)uVar8;
      lVar22 = lVar22 + (long)iVar6 * 4;
      param_6 = param_6 + -1;
      uVar8 = (ulong)(uint)(iVar6 >> 1);
    } while (param_6 != 0);
  }
  uVar1 = iVar6 >> 2;
  pfVar5 = (float *)((long)afStack_250 + (0x200 - (uVar8 * 4 + 0xf & 0x7fffffff0)));
  lVar21 = (long)pfVar5 - ((ulong)uVar1 * 8 + 0xf & 0xffffffff0);
  iVar7 = (int)uVar8;
  lVar10 = param_2 + (long)iVar7 * 4;
  lVar12 = lVar10 + -4;
  iVar13 = (int)(param_5 + 3) >> 2;
  uVar14 = 0;
  if ((int)param_5 < 1) {
    uVar8 = -(ulong)((uint)((int)param_5 >> 1) >> 0x1f) & 0xfffffffc00000000 |
            (ulong)(uint)((int)param_5 >> 1) << 2;
    pfVar11 = (float *)(param_2 + uVar8);
    pfVar4 = (float *)(lVar12 + uVar8);
    uVar16 = uVar1 - iVar13;
    pfVar9 = pfVar5;
    if ((int)uVar16 < 1) goto joined_r0x00ee5024;
  }
  else {
    lVar2 = (long)((ulong)param_5 << 0x20) >> 0x21;
    lVar17 = param_2 + -4;
    pfVar15 = param_4 + -1;
    lVar18 = lVar2 * 4;
    pfVar4 = pfVar5;
    pfVar11 = param_4;
    do {
      fVar24 = pfVar15[lVar2];
      fVar25 = pfVar11[lVar2];
      pfVar9 = pfVar4 + 2;
      uVar14 = uVar14 + 1;
      *pfVar4 = fVar24 * *(float *)(lVar10 + lVar18) + fVar25 * *(float *)(lVar12 + lVar18);
      pfVar19 = (float *)(param_2 + lVar18);
      pfVar20 = (float *)(lVar17 + lVar18);
      lVar10 = lVar10 + 8;
      lVar12 = lVar12 + -8;
      pfVar11 = pfVar11 + 2;
      param_2 = param_2 + 8;
      lVar17 = lVar17 + -8;
      pfVar4[1] = fVar25 * *pfVar19 - fVar24 * *pfVar20;
      pfVar15 = pfVar15 + -2;
      pfVar4 = pfVar9;
    } while ((int)uVar14 < iVar13);
    pfVar11 = (float *)(param_2 + lVar18);
    pfVar4 = (float *)(lVar12 + lVar18);
    uVar16 = uVar1 - iVar13;
    if ((int)uVar16 <= (int)uVar14) goto joined_r0x00ee5024;
  }
  uVar8 = (ulong)((uVar1 + ~uVar14) - iVar13);
  lVar10 = uVar8 * 2 + 2;
  pfVar15 = pfVar9 + lVar10;
  iVar13 = (uVar1 - uVar14) - iVar13;
  pfVar19 = pfVar11;
  pfVar20 = pfVar4;
  do {
    iVar13 = iVar13 + -1;
    *pfVar9 = *pfVar20;
    pfVar9[1] = *pfVar19;
    pfVar9 = pfVar9 + 2;
    pfVar19 = pfVar19 + 2;
    pfVar20 = pfVar20 + -2;
  } while (iVar13 != 0);
  pfVar11 = pfVar11 + lVar10;
  pfVar4 = pfVar4 + uVar8 * -2 + -2;
  pfVar9 = pfVar15;
  uVar14 = uVar16;
joined_r0x00ee5024:
  if ((int)uVar14 < (int)uVar1) {
    iVar13 = uVar1 - uVar14;
    pfVar15 = param_4 + (long)(int)param_5 + -1;
    do {
      iVar13 = iVar13 + -1;
      *pfVar9 = *pfVar15 * *pfVar4 - *param_4 * pfVar11[-(long)iVar7];
      pfVar19 = pfVar4 + iVar7;
      pfVar4 = pfVar4 + -2;
      pfVar9[1] = *pfVar15 * *pfVar11 + *param_4 * *pfVar19;
      pfVar9 = pfVar9 + 2;
      param_4 = param_4 + 2;
      pfVar11 = pfVar11 + 2;
      pfVar15 = pfVar15 + -2;
    } while (iVar13 != 0);
  }
  if (iVar6 < 4) {
    FUN_00ee53f4(lVar3,lVar21);
  }
  else {
    lVar12 = 0;
    lVar10 = lVar22 + (long)(int)uVar1 * 4;
    do {
      fVar24 = *(float *)(lVar22 + lVar12 * 4);
      fVar25 = *(float *)(lVar10 + lVar12 * 4);
      fVar26 = *pfVar5;
      fVar27 = pfVar5[1];
      lVar2 = lVar12 * 2;
      lVar12 = lVar12 + 1;
      pfVar9 = (float *)(lVar21 + (long)*(short *)(*(long *)(lVar3 + 0x30) + lVar2) * 8);
      *pfVar9 = fVar23 * (fVar24 * fVar26 - fVar25 * fVar27);
      pfVar9[1] = fVar23 * (fVar25 * fVar26 + fVar24 * fVar27);
      pfVar5 = pfVar5 + 2;
    } while (lVar12 < (int)uVar1);
    FUN_00ee53f4(lVar3,lVar21);
    if (3 < iVar6) {
      uVar8 = -(ulong)((param_7 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
              (ulong)(param_7 << 1) << 2;
      lVar3 = 0;
      pfVar5 = param_3 + (int)((iVar7 + -1) * param_7);
      pfVar9 = (float *)(lVar21 + 4);
      do {
        fVar24 = pfVar9[-1];
        fVar23 = *pfVar9;
        fVar25 = *(float *)(lVar10 + lVar3 * 4);
        fVar26 = *(float *)(lVar22 + lVar3 * 4);
        lVar3 = lVar3 + 1;
        *param_3 = fVar23 * fVar25 - fVar24 * fVar26;
        *pfVar5 = fVar25 * fVar24 + fVar23 * fVar26;
        pfVar5 = (float *)((long)pfVar5 - uVar8);
        param_3 = (float *)((long)param_3 + uVar8);
        pfVar9 = pfVar9 + 2;
      } while (lVar3 < (int)uVar1);
    }
  }
  return;
}

