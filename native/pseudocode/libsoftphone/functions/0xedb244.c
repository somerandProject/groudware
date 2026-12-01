// rea decompile_all
// name: FUN_00edb244
// address: 0xedb244
// body: available
// range: 0xedb244-0xedb40b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00edb244(float *param_1,float *param_2,float *param_3,uint param_4)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  fVar7 = *param_2;
  fVar9 = param_2[1];
  fVar8 = param_2[2];
  pfVar3 = param_2 + 3;
  if ((int)param_4 < 4) {
    fVar10 = 0.0;
    uVar4 = 1;
    if ((int)param_4 < 1) goto LAB_00edb3a4;
  }
  else {
    fVar14 = *param_3;
    fVar11 = param_3[1];
    fVar12 = param_3[2];
    fVar13 = param_3[3];
    uVar6 = (ulong)(param_4 - 4 & 0xfffffffc);
    lVar5 = 0;
    do {
      pfVar1 = param_1 + lVar5;
      fVar15 = *pfVar1;
      pfVar2 = pfVar3 + lVar5;
      fVar10 = *pfVar2;
      lVar5 = lVar5 + 4;
      fVar14 = fVar7 * fVar15 + fVar14;
      fVar11 = fVar9 * fVar15 + fVar11;
      fVar12 = fVar8 * fVar15 + fVar12;
      fVar13 = fVar15 * fVar10 + fVar13;
      *param_3 = fVar14;
      param_3[1] = fVar11;
      param_3[2] = fVar12;
      param_3[3] = fVar13;
      fVar15 = pfVar1[1];
      fVar7 = pfVar2[1];
      fVar14 = fVar14 + fVar9 * fVar15;
      fVar11 = fVar11 + fVar8 * fVar15;
      fVar12 = fVar12 + fVar10 * fVar15;
      fVar13 = fVar13 + fVar15 * fVar7;
      *param_3 = fVar14;
      param_3[1] = fVar11;
      param_3[2] = fVar12;
      param_3[3] = fVar13;
      fVar15 = pfVar1[2];
      fVar9 = pfVar2[2];
      fVar14 = fVar14 + fVar8 * fVar15;
      fVar11 = fVar11 + fVar10 * fVar15;
      fVar12 = fVar12 + fVar7 * fVar15;
      fVar13 = fVar13 + fVar15 * fVar9;
      *param_3 = fVar14;
      param_3[1] = fVar11;
      param_3[2] = fVar12;
      param_3[3] = fVar13;
      fVar15 = pfVar1[3];
      fVar8 = pfVar2[3];
      fVar14 = fVar14 + fVar10 * fVar15;
      fVar11 = fVar11 + fVar7 * fVar15;
      fVar12 = fVar12 + fVar9 * fVar15;
      fVar13 = fVar13 + fVar15 * fVar8;
      *param_3 = fVar14;
      param_3[1] = fVar11;
      param_3[2] = fVar12;
      param_3[3] = fVar13;
    } while ((int)lVar5 < (int)(param_4 - 3));
    param_1 = param_1 + uVar6 + 4;
    pfVar3 = param_2 + uVar6 + 7;
    uVar4 = param_4 & 0xfffffffc | 1;
    if ((int)param_4 <= (int)(param_4 & 0xfffffffc)) goto LAB_00edb3a4;
  }
  fVar11 = *param_1;
  param_1 = param_1 + 1;
  fVar10 = *pfVar3;
  *(ulong *)(param_3 + 2) =
       CONCAT44(fVar10 * fVar11 + (float)((ulong)*(undefined8 *)(param_3 + 2) >> 0x20),
                fVar8 * fVar11 + (float)*(undefined8 *)(param_3 + 2));
  *(ulong *)param_3 =
       CONCAT44(fVar9 * fVar11 + (float)((ulong)*(undefined8 *)param_3 >> 0x20),
                fVar7 * fVar11 + (float)*(undefined8 *)param_3);
  pfVar3 = pfVar3 + 1;
LAB_00edb3a4:
  if ((int)uVar4 < (int)param_4) {
    fVar11 = *param_1;
    param_1 = param_1 + 1;
    fVar7 = *pfVar3;
    *(ulong *)(param_3 + 2) =
         CONCAT44(fVar7 * fVar11 + (float)((ulong)*(undefined8 *)(param_3 + 2) >> 0x20),
                  fVar10 * fVar11 + (float)*(undefined8 *)(param_3 + 2));
    *(ulong *)param_3 =
         CONCAT44(fVar8 * fVar11 + (float)((ulong)*(undefined8 *)param_3 >> 0x20),
                  fVar9 * fVar11 + (float)*(undefined8 *)param_3);
    pfVar3 = pfVar3 + 1;
  }
  if ((int)(uVar4 + 1) < (int)param_4) {
    fVar9 = *param_1;
    *(ulong *)(param_3 + 2) =
         CONCAT44(*pfVar3 * fVar9 + (float)((ulong)*(undefined8 *)(param_3 + 2) >> 0x20),
                  fVar7 * fVar9 + (float)*(undefined8 *)(param_3 + 2));
    *(ulong *)param_3 =
         CONCAT44(fVar10 * fVar9 + (float)((ulong)*(undefined8 *)param_3 >> 0x20),
                  fVar8 * fVar9 + (float)*(undefined8 *)param_3);
    return;
  }
  return;
}

