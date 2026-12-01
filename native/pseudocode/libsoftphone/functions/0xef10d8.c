// rea decompile_all
// name: FUN_00ef10d8
// address: 0xef10d8
// body: available
// range: 0xef10d8-0xef1377 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

float FUN_00ef10d8(long param_1,int param_2,int param_3,undefined8 *param_4)

{
  int iVar1;
  long lVar2;
  float *pfVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  iVar1 = 0;
  if (param_2 != 0) {
    iVar1 = param_3 / param_2;
  }
  iVar5 = iVar1;
  if (iVar1 < 0x33) {
    iVar5 = 0x32;
  }
  fVar4 = -25.0 / (float)iVar5 + 1.0;
  if (param_2 < 4) {
    fVar7 = 0.0;
    fVar8 = 0.0;
    fVar9 = 0.0;
LAB_00ef11c0:
    if ((fVar9 < 1e+09) && (!NAN(fVar7))) goto LAB_00ef11f4;
  }
  else {
    lVar2 = 0;
    pfVar3 = (float *)(param_1 + 0xc);
    fVar7 = 0.0;
    fVar8 = 0.0;
    fVar9 = 0.0;
    do {
      fVar10 = pfVar3[-3];
      fVar11 = pfVar3[-2];
      fVar12 = pfVar3[-1];
      fVar15 = *pfVar3;
      lVar2 = lVar2 + 4;
      fVar17 = (float)((ulong)*(undefined8 *)(pfVar3 + 1) >> 0x20);
      fVar16 = (float)*(undefined8 *)(pfVar3 + 1);
      fVar14 = (float)((ulong)*(undefined8 *)(pfVar3 + 3) >> 0x20);
      fVar13 = (float)*(undefined8 *)(pfVar3 + 3);
      fVar9 = fVar9 + fVar11 * fVar11 + fVar15 * fVar15 + fVar17 * fVar17 + fVar14 * fVar14;
      fVar7 = fVar7 + fVar10 * fVar10 + fVar12 * fVar12 + fVar16 * fVar16 + fVar13 * fVar13;
      fVar8 = fVar8 + fVar10 * fVar11 + fVar12 * fVar15 + fVar17 * fVar16 + fVar14 * fVar13;
      pfVar3 = pfVar3 + 8;
    } while (lVar2 < param_2 + -3);
    if ((fVar7 < 1e+09) && (!NAN(fVar9))) goto LAB_00ef11c0;
  }
  fVar7 = 0.0;
  fVar8 = 0.0;
  fVar9 = 0.0;
LAB_00ef11f4:
  fVar10 = (float)*param_4;
  fVar11 = (float)((ulong)*param_4 >> 0x20);
  fVar10 = fVar10 + (fVar7 - fVar10) * fVar4;
  fVar11 = fVar11 + (fVar8 - fVar11) * fVar4;
  fVar7 = *(float *)(param_4 + 1) + fVar4 * (fVar9 - *(float *)(param_4 + 1));
  iVar5 = -(uint)(fVar10 < 0.0);
  iVar6 = -(uint)(fVar11 < 0.0);
  fVar8 = (float)CONCAT13((byte)((uint)fVar10 >> 0x18) & ~(byte)((uint)iVar5 >> 0x18),
                          CONCAT12((byte)((uint)fVar10 >> 0x10) & ~(byte)((uint)iVar5 >> 0x10),
                                   CONCAT11((byte)((uint)fVar10 >> 8) & ~(byte)((uint)iVar5 >> 8),
                                            SUB41(fVar10,0) & ~(byte)iVar5)));
  fVar4 = fVar8;
  if (fVar8 <= fVar7) {
    fVar4 = fVar7;
  }
  *param_4 = CONCAT17((byte)((uint)fVar11 >> 0x18) & ~(byte)((uint)iVar6 >> 0x18),
                      CONCAT16((byte)((uint)fVar11 >> 0x10) & ~(byte)((uint)iVar6 >> 0x10),
                               CONCAT15((byte)((uint)fVar11 >> 8) & ~(byte)((uint)iVar6 >> 8),
                                        CONCAT14(SUB41(fVar11,0) & ~(byte)iVar6,fVar8))));
  *(float *)(param_4 + 1) = fVar7;
  if (fVar4 <= 0.0008) {
    fVar4 = *(float *)(param_4 + 2);
  }
  else {
    fVar4 = SQRT(fVar8);
    if (NAN(fVar4)) {
      fVar4 = sqrtf(fVar8);
      fVar7 = *(float *)(param_4 + 1);
    }
    else {
      fVar7 = *(float *)(param_4 + 1);
    }
    fVar8 = SQRT(fVar7);
    if (NAN(fVar8)) {
      fVar8 = sqrtf(fVar7);
    }
    fVar7 = SQRT(fVar4);
    if (NAN(fVar7)) {
      fVar7 = sqrtf(fVar4);
    }
    fVar9 = SQRT(fVar8);
    if (NAN(fVar9)) {
      fVar9 = sqrtf(fVar8);
    }
    fVar4 = fVar4 * fVar8;
    fVar8 = *(float *)((long)param_4 + 4);
    if (fVar4 <= *(float *)((long)param_4 + 4)) {
      fVar8 = fVar4;
    }
    *(float *)((long)param_4 + 4) = fVar8;
    fVar8 = fVar8 / (fVar4 + 1e-15);
    fVar8 = 1.0 - fVar8 * fVar8;
    fVar4 = SQRT(fVar8);
    if (NAN(fVar4)) {
      fVar4 = sqrtf(fVar8);
    }
    fVar7 = *(float *)((long)param_4 + 0xc) +
            (fVar4 * (ABS(fVar7 - fVar9) / (fVar7 + 1e-15 + fVar9)) -
            *(float *)((long)param_4 + 0xc)) / (float)iVar1;
    fVar4 = *(float *)(param_4 + 2) + -0.02 / (float)iVar1;
    *(float *)((long)param_4 + 0xc) = fVar7;
    if (fVar4 <= fVar7) {
      fVar4 = fVar7;
    }
    *(float *)(param_4 + 2) = fVar4;
  }
  fVar4 = fVar4 * 20.0;
  if (1.0 < fVar4) {
    fVar4 = 1.0;
  }
  return fVar4;
}

