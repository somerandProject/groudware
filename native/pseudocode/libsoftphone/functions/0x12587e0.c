// rea decompile_all
// name: FUN_012587e0
// address: 0x12587e0
// body: available
// range: 0x12587e0-0x1258a97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012587e0(long param_1,undefined4 *param_2,undefined4 *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  float fVar6;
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
  float fVar18;
  undefined4 local_40;
  float local_3c;
  float fStack_38;
  float local_34;
  float fStack_30;
  float local_2c;
  undefined4 local_28;
  float local_24;
  float fStack_20;
  float local_1c;
  float fStack_18;
  float local_14;
  
  iVar5 = 0;
  iVar2 = 0;
  iVar3 = 0;
  local_28 = 0x3f800000;
  fVar6 = DAT_0141f6ec + DAT_0141f6ec;
  local_24 = *(float *)(param_1 + 4) + *(float *)(param_1 + 0x28) + -1.0;
  local_3c = (*(float *)(param_1 + 4) - *(float *)(param_1 + 0x28)) + 1.0;
  puVar4 = &local_28;
  fStack_20 = (*(float *)(param_1 + 8) + *(float *)(param_1 + 0x24)) - local_24;
  fStack_38 = (*(float *)(param_1 + 8) - *(float *)(param_1 + 0x24)) + local_3c;
  local_1c = (*(float *)(param_1 + 0xc) + *(float *)(param_1 + 0x20)) - fStack_20;
  fVar7 = fStack_20 + (fVar6 + local_24) * fVar6 + -1.0;
  fStack_18 = (*(float *)(param_1 + 0x10) + *(float *)(param_1 + 0x1c)) - local_1c;
  fVar8 = local_1c + (fVar6 * fVar7 - (fVar6 + local_24));
  local_34 = (*(float *)(param_1 + 0xc) - *(float *)(param_1 + 0x20)) + fStack_38;
  fStack_30 = (*(float *)(param_1 + 0x10) - *(float *)(param_1 + 0x1c)) + local_34;
  local_14 = (*(float *)(param_1 + 0x14) + *(float *)(param_1 + 0x18)) - fStack_18;
  local_2c = (*(float *)(param_1 + 0x14) - *(float *)(param_1 + 0x18)) + fStack_30;
  fVar7 = (DAT_0141f6ec * (fStack_18 + (fVar6 * fVar8 - fVar7)) - fVar8) + local_14 * 0.5;
  fVar6 = DAT_0141f6ec;
  do {
    fVar9 = (float)puVar4[1];
    fVar8 = (float)puVar4[2];
    fVar15 = (&DAT_0141f6ec)[(long)iVar5 + 1];
    fVar11 = fVar15 + fVar15;
    fVar13 = fVar8 + (fVar11 + fVar9) * fVar11 + -1.0;
    fVar10 = (float)puVar4[3];
    fVar12 = (float)puVar4[4];
    fVar16 = fVar10 + (fVar11 * fVar13 - (fVar11 + fVar9));
    fVar14 = (float)puVar4[5];
    fVar11 = (fVar15 * (fVar12 + (fVar11 * fVar16 - fVar13)) - fVar16) + fVar14 * 0.5;
    if (fVar7 * fVar11 <= 0.0) {
      fVar13 = (fVar15 + fVar6) * 0.5;
      fVar17 = fVar13 + fVar13;
      fVar16 = fVar8 + (fVar9 + fVar17) * fVar17 + -1.0;
      fVar18 = fVar10 + (fVar17 * fVar16 - (fVar9 + fVar17));
      fVar16 = (fVar13 * (fVar12 + (fVar17 * fVar18 - fVar16)) - fVar18) + fVar14 * 0.5;
      if (fVar11 * fVar16 <= 0.0) {
        fVar7 = fVar16;
        fVar6 = fVar13;
        fVar13 = fVar15;
      }
      fVar15 = (fVar13 + fVar6) * 0.5;
      fVar17 = fVar15 + fVar15;
      fVar8 = fVar8 + (fVar9 + fVar17) * fVar17 + -1.0;
      fVar10 = fVar10 + (fVar17 * fVar8 - (fVar9 + fVar17));
      if (fVar11 * fVar16 <= 0.0) {
        fVar16 = fVar11;
      }
      fVar8 = (fVar15 * (fVar12 + (fVar17 * fVar10 - fVar8)) - fVar10) + fVar14 * 0.5;
      if (fVar16 * fVar8 <= 0.0) {
        fVar7 = fVar8;
        fVar8 = fVar16;
        fVar6 = fVar15;
        fVar15 = fVar13;
      }
      bVar1 = iVar3 != 1;
      iVar3 = 1 - iVar3;
      puVar4 = &local_28;
      fVar9 = local_24;
      if (bVar1) {
        puVar4 = &local_40;
        fVar9 = local_3c;
      }
      fVar6 = fVar15 - (fVar8 * (fVar6 - fVar15)) / (fVar7 - fVar8);
      fVar7 = fStack_20;
      if (bVar1) {
        fVar7 = fStack_38;
      }
      param_2[iVar2] = fVar6;
      iVar2 = iVar2 + 1;
      fVar10 = fVar6 + fVar6;
      fVar7 = (fVar10 + fVar9) * fVar10 + -1.0 + fVar7;
      fVar8 = local_1c;
      if (bVar1) {
        fVar8 = local_34;
      }
      fVar8 = (fVar10 * fVar7 - (fVar10 + fVar9)) + fVar8;
      fVar9 = fStack_18;
      if (bVar1) {
        fVar9 = fStack_30;
      }
      fVar11 = local_14;
      if (bVar1) {
        fVar11 = local_2c;
      }
      fVar7 = (fVar6 * ((fVar10 * fVar8 - fVar7) + fVar9) - fVar8) + fVar11 * 0.5;
    }
    else {
      iVar5 = (int)((long)iVar5 + 1);
      fVar6 = fVar15;
      fVar7 = fVar11;
    }
  } while ((iVar2 < 10) && (iVar5 < 0x32));
  if (iVar2 < 10) {
    *param_2 = *param_3;
    param_2[1] = param_3[1];
    param_2[2] = param_3[2];
    param_2[3] = param_3[3];
    param_2[4] = param_3[4];
    param_2[5] = param_3[5];
    param_2[6] = param_3[6];
    param_2[7] = param_3[7];
    param_2[8] = param_3[8];
    param_2[9] = param_3[9];
  }
  return;
}

