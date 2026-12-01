// rea decompile_all
// name: FUN_00ee5c14
// address: 0xee5c14
// body: available
// range: 0xee5c14-0xee5e67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ee5c14(float param_1,float param_2,float *param_3,float *param_4,uint param_5,
                 uint param_6,uint param_7,int param_8,int param_9,float *param_10,uint param_11)

{
  float *pfVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  bool bVar5;
  ulong uVar6;
  float *pfVar7;
  long lVar8;
  float *pfVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  
  if ((param_1 == 0.0) && (param_2 == 0.0)) {
    if (param_4 != param_3) {
      memmove(param_3,param_4,-(ulong)(param_7 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_7 << 2);
      return;
    }
  }
  else {
    if ((int)param_5 < 0x10) {
      param_5 = 0xf;
    }
    lVar8 = (long)param_9 * 0xc;
    if ((int)param_6 < 0x10) {
      param_6 = 0xf;
    }
    fVar11 = *(float *)(&DAT_002dc020 + lVar8);
    fVar12 = *(float *)(&DAT_002dc024 + lVar8);
    fVar13 = *(float *)(&DAT_002dc028 + lVar8);
    bVar5 = false;
    if ((param_8 == param_9) && (bVar5 = false, !NAN(param_1) && !NAN(param_2))) {
      bVar5 = param_1 == param_2;
    }
    lVar8 = (long)(int)param_6;
    uVar2 = 0;
    if (!bVar5 || param_5 != param_6) {
      uVar2 = param_11;
    }
    if ((int)uVar2 < 1) {
      uVar4 = 0;
    }
    else {
      lVar3 = (long)param_8 * 0xc;
      fVar17 = *(float *)(&DAT_002dc020 + lVar3);
      fVar18 = *(float *)(&DAT_002dc024 + lVar3);
      fVar19 = *(float *)(&DAT_002dc028 + lVar3);
      iVar10 = 2 - param_6;
      uVar6 = (ulong)uVar2;
      pfVar7 = param_3;
      pfVar9 = param_4;
      fVar22 = param_4[(int)~param_6];
      fVar20 = param_4[(int)(-2 - param_6)];
      fVar15 = param_4[-lVar8];
      fVar16 = param_4[1 - lVar8];
      do {
        fVar14 = fVar22;
        fVar21 = param_4[iVar10];
        pfVar1 = pfVar9 + -(ulong)param_5;
        fVar22 = *param_10 * *param_10;
        fVar23 = 1.0 - fVar22;
        uVar6 = uVar6 - 1;
        *pfVar7 = (fVar20 + fVar21) * fVar13 * param_2 * fVar22 +
                  (fVar16 + fVar14) * fVar12 * param_2 * fVar22 +
                  fVar15 * fVar11 * param_2 * fVar22 +
                  *pfVar9 + *pfVar1 * fVar17 * param_1 * fVar23 +
                  fVar18 * param_1 * fVar23 * (pfVar1[1] + pfVar1[-1]) +
                  fVar19 * param_1 * fVar23 * (pfVar1[2] + pfVar1[-2]);
        iVar10 = iVar10 + 1;
        param_10 = param_10 + 1;
        pfVar7 = pfVar7 + 1;
        pfVar9 = pfVar9 + 1;
        fVar22 = fVar15;
        fVar20 = fVar14;
        fVar15 = fVar16;
        fVar16 = fVar21;
        uVar4 = uVar2;
      } while (uVar6 != 0);
    }
    if (param_2 == 0.0) {
      if (param_4 != param_3) {
        uVar6 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
        memmove((void *)((long)param_3 + uVar6),(void *)((long)param_4 + uVar6),
                -(ulong)(param_7 - uVar2 >> 0x1f) & 0xfffffffc00000000 |
                (ulong)(param_7 - uVar2) << 2);
        return;
      }
    }
    else if (0 < (int)(param_7 - uVar4)) {
      param_4 = param_4 + uVar4;
      uVar6 = (ulong)(param_7 - uVar4);
      iVar10 = 2 - param_6;
      pfVar7 = param_4;
      pfVar9 = param_3 + uVar4;
      fVar22 = param_4[-lVar8];
      fVar20 = param_4[(int)~param_6];
      fVar15 = param_4[(int)(-2 - param_6)];
      fVar16 = param_4[1 - lVar8];
      do {
        fVar17 = fVar20;
        fVar20 = fVar22;
        fVar18 = param_4[iVar10];
        uVar6 = uVar6 - 1;
        *pfVar9 = fVar13 * param_2 * (fVar15 + fVar18) +
                  fVar12 * param_2 * (fVar17 + fVar16) + fVar11 * param_2 * fVar20 + *pfVar7;
        iVar10 = iVar10 + 1;
        pfVar7 = pfVar7 + 1;
        pfVar9 = pfVar9 + 1;
        fVar22 = fVar16;
        fVar15 = fVar17;
        fVar16 = fVar18;
      } while (uVar6 != 0);
    }
  }
  return;
}

