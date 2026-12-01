// rea decompile_all
// name: FUN_0126aa00
// address: 0x126aa00
// body: available
// range: 0x126aa00-0x126ad93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0126aa00(undefined4 *param_1,undefined8 *param_2)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar14;
  undefined8 uVar13;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  ulong local_70;
  float local_4;
  
  fVar2 = (float)*param_2 * 0.15915494;
  fVar14 = (float)((ulong)*param_2 >> 0x20) * 0.15915494;
  uVar13 = CONCAT44(fVar14,fVar2);
  fVar15 = (float)param_2[1] * 0.15915494;
  fVar16 = (float)((ulong)param_2[1] >> 0x20) * 0.15915494;
  fVar21 = (float)param_2[2] * 0.15915494;
  fVar22 = (float)((ulong)param_2[2] >> 0x20) * 0.15915494;
  fVar23 = (float)param_2[3] * 0.15915494;
  fVar24 = (float)((ulong)param_2[3] >> 0x20) * 0.15915494;
  local_4 = (float)((ulong)param_2[4] >> 0x20) * 0.15915494;
  local_70 = CONCAT44(local_4,(float)param_2[4] * 0.15915494);
  param_2[1] = CONCAT44(fVar16,fVar15);
  *param_2 = uVar13;
  param_2[3] = CONCAT44(fVar24,fVar23);
  param_2[2] = CONCAT44(fVar22,fVar21);
  param_2[4] = local_70;
  if (fVar2 <= 0.0) {
    uVar13 = 0x3cb43958;
    *(undefined4 *)param_2 = 0x3cb43958;
  }
  else if (local_4 < 0.5) goto LAB_0126ab08;
  if (0.5 <= local_4) {
    local_4 = 0.499;
  }
  local_4 = (local_4 - (float)uVar13) / 9.0;
  fVar14 = local_4 + (float)uVar13;
  fVar15 = local_4 + fVar14;
  fVar16 = local_4 + fVar15;
  *(float *)((long)param_2 + 4) = fVar14;
  *(float *)(param_2 + 1) = fVar15;
  fVar21 = local_4 + fVar16;
  fVar22 = local_4 + fVar21;
  *(float *)((long)param_2 + 0xc) = fVar16;
  *(float *)(param_2 + 2) = fVar21;
  fVar23 = local_4 + fVar22;
  fVar24 = local_4 + fVar23;
  *(float *)((long)param_2 + 0x14) = fVar22;
  *(float *)(param_2 + 3) = fVar23;
  fVar2 = local_4 + fVar24;
  local_70 = (ulong)(uint)fVar2;
  local_4 = local_4 + fVar2;
  *(float *)((long)param_2 + 0x1c) = fVar24;
  *(float *)(param_2 + 4) = fVar2;
  *(float *)((long)param_2 + 0x24) = local_4;
LAB_0126ab08:
  fVar3 = cosf((float)uVar13 * 6.2831855);
  fVar4 = cosf(fVar14 * 6.2831855);
  fVar5 = cosf(fVar15 * 6.2831855);
  fVar6 = cosf(fVar16 * 6.2831855);
  fVar7 = cosf(fVar21 * 6.2831855);
  fVar8 = cosf(fVar22 * 6.2831855);
  fVar9 = cosf(fVar23 * 6.2831855);
  fVar10 = cosf(fVar24 * 6.2831855);
  fVar11 = cosf((float)local_70 * 6.2831855);
  fVar12 = cosf(local_4 * 6.2831855);
  lVar1 = 4;
  fVar16 = fVar3 * -2.0 * 0.0 + 0.25 + 0.0;
  fVar15 = fVar4 * -2.0 * 0.0 + 0.25 + 0.0;
  fVar14 = fVar16 + fVar5 * -2.0 * 0.0 + 0.0;
  fVar22 = fVar15 + fVar6 * -2.0 * 0.0 + 0.0;
  fVar24 = fVar14 + fVar7 * -2.0 * 0.0 + 0.0;
  fVar23 = fVar22 + fVar8 * -2.0 * 0.0 + 0.0;
  fVar21 = fVar24 + fVar9 * -2.0 * 0.0 + 0.0;
  fVar2 = 0.25;
  fVar42 = 0.25;
  fVar18 = fVar23 + fVar10 * -2.0 * 0.0 + 0.0;
  fVar19 = 0.0;
  fVar20 = 0.0;
  fVar30 = 0.0;
  fVar33 = 0.0;
  fVar29 = 0.0;
  fVar31 = 0.0;
  fVar28 = 0.0;
  fVar32 = 0.0;
  fVar27 = 0.0;
  fVar26 = 0.0;
  do {
    fVar17 = fVar18;
    fVar41 = fVar42;
    fVar40 = fVar2;
    fVar39 = fVar21;
    fVar38 = fVar24;
    fVar37 = fVar23;
    fVar36 = fVar22;
    fVar35 = fVar14;
    fVar34 = fVar16;
    fVar25 = fVar15;
    fVar2 = 0.25;
    if (lVar1 != 4) {
      fVar2 = 0.0;
    }
    fVar42 = -0.25;
    if (lVar1 != 4) {
      fVar42 = 0.0;
    }
    fVar16 = fVar2 + fVar40 * fVar3 * -2.0 + fVar19;
    fVar15 = fVar42 + fVar41 * fVar4 * -2.0 + fVar20;
    fVar14 = fVar16 + fVar34 * fVar5 * -2.0 + fVar30;
    fVar22 = fVar15 + fVar25 * fVar6 * -2.0 + fVar33;
    fVar24 = fVar14 + fVar35 * fVar7 * -2.0 + fVar29;
    fVar23 = fVar22 + fVar36 * fVar8 * -2.0 + fVar31;
    fVar21 = fVar24 + fVar38 * fVar9 * -2.0 + fVar28;
    fVar18 = fVar23 + fVar37 * fVar10 * -2.0 + fVar32;
    fVar19 = fVar21 + fVar39 * fVar11 * -2.0 + fVar27 + fVar18 + fVar17 * fVar12 * -2.0 + fVar26;
    *(float *)((long)param_1 + lVar1) = fVar19 + fVar19;
    lVar1 = lVar1 + 4;
    fVar19 = fVar40;
    fVar20 = fVar41;
    fVar30 = fVar34;
    fVar33 = fVar25;
    fVar29 = fVar35;
    fVar31 = fVar36;
    fVar28 = fVar38;
    fVar32 = fVar37;
    fVar27 = fVar39;
    fVar26 = fVar17;
  } while (lVar1 != 0x2c);
  *param_1 = 0x3f800000;
  return;
}

