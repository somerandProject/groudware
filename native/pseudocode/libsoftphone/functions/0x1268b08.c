// rea decompile_all
// name: FUN_01268b08
// address: 0x1268b08
// body: available
// range: 0x1268b08-0x1269033 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_01268b08(int *param_1,float *param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  long lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float local_30 [7];
  float local_14 [5];
  
  local_14[2] = 0.0;
  local_14[3] = 0.0;
  local_14[0] = 0.0;
  local_14[1] = 0.0;
  local_14[4] = 0.0;
  local_30[2] = 0.0;
  local_30[3] = 0.0;
  local_30[4] = 0.0;
  local_30[5] = 0.0;
  local_30[0] = 0.0;
  local_30[1] = 0.0;
  uVar1 = param_1[2];
  uVar2 = uVar1 - 1;
  local_30[6] = *param_2 * *param_2 * 0.16666667 + 0.0 + param_2[1] * param_2[1] * 0.33333334 +
                param_2[2] * param_2[2] * 0.5 + param_2[3] * param_2[3] * 0.6666667 +
                param_2[4] * param_2[4] * 0.8333333 + param_2[5] * param_2[5] +
                param_2[6] * param_2[6] + param_2[7] * param_2[7] + param_2[8] * param_2[8] +
                param_2[9] * param_2[9] + param_2[10] * param_2[10] + param_2[0xb] * param_2[0xb] +
                param_2[0xc] * param_2[0xc] + param_2[0xd] * param_2[0xd] +
                param_2[0xe] * param_2[0xe] + param_2[0xf] * param_2[0xf] +
                param_2[0x10] * param_2[0x10] + param_2[0x11] * param_2[0x11] +
                param_2[0x12] * param_2[0x12] + param_2[0x13] * param_2[0x13] +
                param_2[0x14] * param_2[0x14] + param_2[0x15] * param_2[0x15] +
                param_2[0x16] * param_2[0x16] + param_2[0x17] * param_2[0x17] +
                param_2[0x18] * param_2[0x18] + param_2[0x19] * param_2[0x19] +
                param_2[0x1a] * param_2[0x1a] + param_2[0x1b] * param_2[0x1b] +
                param_2[0x1c] * param_2[0x1c] + param_2[0x1d] * param_2[0x1d] +
                param_2[0x1e] * param_2[0x1e] + param_2[0x1f] * param_2[0x1f] +
                param_2[0x20] * param_2[0x20] + param_2[0x21] * param_2[0x21] +
                param_2[0x22] * param_2[0x22] + param_2[0x23] * param_2[0x23] +
                param_2[0x24] * param_2[0x24] + param_2[0x25] * param_2[0x25] +
                param_2[0x26] * param_2[0x26] + param_2[0x27] * param_2[0x27];
  if (2 < (int)uVar1) {
    fVar13 = 0.0;
    lVar6 = (ulong)uVar2 - 2;
    pfVar9 = local_14;
    pfVar10 = (float *)((ulong)local_30 | 4);
    pfVar11 = param_2 + 0x2a;
    while( true ) {
      fVar15 = pfVar11[-2];
      fVar16 = pfVar11[-1];
      fVar18 = *pfVar11;
      fVar19 = pfVar11[1];
      fVar20 = pfVar11[2];
      fVar17 = pfVar11[3];
      fVar14 = pfVar11[0x2a] * pfVar11[0x2a] + 0.0 + pfVar11[0x29] * pfVar11[0x29] +
               pfVar11[0x28] * pfVar11[0x28] + pfVar11[0x27] * pfVar11[0x27] +
               pfVar11[0x26] * pfVar11[0x26] + pfVar11[0x25] * pfVar11[0x25] +
               pfVar11[0x24] * pfVar11[0x24] + pfVar11[0x23] * pfVar11[0x23] +
               pfVar11[0x22] * pfVar11[0x22] + pfVar11[0x21] * pfVar11[0x21] +
               pfVar11[0x20] * pfVar11[0x20] + pfVar11[0x1f] * pfVar11[0x1f] +
               pfVar11[0x1e] * pfVar11[0x1e] + pfVar11[0x1d] * pfVar11[0x1d] +
               pfVar11[0x1c] * pfVar11[0x1c] + pfVar11[0x1b] * pfVar11[0x1b] +
               pfVar11[0x1a] * pfVar11[0x1a] + pfVar11[0x19] * pfVar11[0x19] +
               pfVar11[0x18] * pfVar11[0x18] + pfVar11[0x17] * pfVar11[0x17] +
               pfVar11[0x16] * pfVar11[0x16] + pfVar11[0x15] * pfVar11[0x15] +
               pfVar11[0x14] * pfVar11[0x14] + pfVar11[0x13] * pfVar11[0x13] +
               pfVar11[0x12] * pfVar11[0x12] + pfVar11[0x11] * pfVar11[0x11] +
               pfVar11[0x10] * pfVar11[0x10] + pfVar11[0xf] * pfVar11[0xf] +
               pfVar11[0xe] * pfVar11[0xe] + pfVar11[0xd] * pfVar11[0xd] +
               pfVar11[0xc] * pfVar11[0xc] + pfVar11[0xb] * pfVar11[0xb] + pfVar11[10] * pfVar11[10]
               + pfVar11[9] * pfVar11[9] + pfVar11[8] * pfVar11[8];
      fVar13 = fVar13 + fVar15 * fVar15 + fVar16 * fVar16 + fVar18 * fVar18 + fVar19 * fVar19 +
               fVar20 * fVar20;
      fVar15 = *pfVar9 + fVar15 * fVar15 * 0.16666667 + fVar16 * fVar16 * 0.33333334 +
               fVar18 * fVar18 * 0.5 + fVar19 * fVar19 * 0.6666667 + fVar20 * fVar20 * 0.8333333;
      *pfVar10 = fVar13;
      *pfVar9 = fVar15;
      fVar20 = pfVar11[4];
      fVar18 = pfVar11[5];
      fVar19 = pfVar11[6];
      fVar16 = pfVar11[7];
      *pfVar9 = fVar14 + fVar15 + fVar17 * fVar17 + fVar20 * fVar20 + fVar18 * fVar18 +
                fVar19 * fVar19 + fVar16 * fVar16;
      *pfVar10 = fVar14 + fVar13 + fVar17 * fVar17 * 0.8333333 + fVar20 * fVar20 * 0.6666667 +
                 fVar18 * fVar18 * 0.5 + fVar19 * fVar19 * 0.33333334 + fVar16 * fVar16 * 0.16666667
      ;
      if (lVar6 == 0) break;
      pfVar10 = pfVar10 + 1;
      fVar13 = *pfVar10;
      lVar6 = lVar6 + -1;
      pfVar9 = pfVar9 + 1;
      pfVar11 = pfVar11 + 0x28;
    }
  }
  uVar7 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
  param_2 = param_2 + (long)(int)uVar2 * 0x28;
  iVar4 = *param_1;
  *(float *)((long)local_30 + uVar7) =
       *(float *)((long)local_30 + uVar7) + *param_2 * *param_2 + param_2[1] * param_2[1] +
       param_2[2] * param_2[2] + param_2[3] * param_2[3] + param_2[4] * param_2[4] +
       param_2[5] * param_2[5] + param_2[6] * param_2[6] + param_2[7] * param_2[7] +
       param_2[8] * param_2[8] + param_2[9] * param_2[9] + param_2[10] * param_2[10] +
       param_2[0xb] * param_2[0xb] + param_2[0xc] * param_2[0xc] + param_2[0xd] * param_2[0xd] +
       param_2[0xe] * param_2[0xe] + param_2[0xf] * param_2[0xf] + param_2[0x10] * param_2[0x10] +
       param_2[0x11] * param_2[0x11] + param_2[0x12] * param_2[0x12] + param_2[0x13] * param_2[0x13]
       + param_2[0x14] * param_2[0x14] + param_2[0x15] * param_2[0x15] +
       param_2[0x16] * param_2[0x16] + param_2[0x17] * param_2[0x17] + param_2[0x18] * param_2[0x18]
       + param_2[0x19] * param_2[0x19] + param_2[0x1a] * param_2[0x1a] +
       param_2[0x1b] * param_2[0x1b] + param_2[0x1c] * param_2[0x1c] + param_2[0x1d] * param_2[0x1d]
       + param_2[0x1e] * param_2[0x1e] + param_2[0x1f] * param_2[0x1f] +
       param_2[0x20] * param_2[0x20] + param_2[0x21] * param_2[0x21] + param_2[0x22] * param_2[0x22]
       + param_2[0x23] * param_2[0x23] * 0.8333333 + param_2[0x24] * param_2[0x24] * 0.6666667 +
       param_2[0x25] * param_2[0x25] * 0.5 + param_2[0x26] * param_2[0x26] * 0.33333334 +
       param_2[0x27] * param_2[0x27] * 0.16666667;
  if ((int)uVar1 < 3) {
    return 1;
  }
  lVar6 = (ulong)(iVar4 == 0x14) * 4;
  lVar8 = 0;
  fVar13 = (local_30[6] + local_30[1]) * *(float *)(&DAT_00334888 + lVar6);
  iVar4 = 1;
  do {
    lVar12 = lVar8 * 4;
    pfVar9 = local_14 + lVar8;
    lVar3 = lVar8 + 2;
    iVar5 = (int)lVar8;
    lVar8 = lVar8 + 1;
    fVar14 = (*pfVar9 + local_30[lVar3]) * *(float *)(&DAT_0033488c + lVar12 + lVar6);
    iVar5 = iVar5 + 2;
    if (fVar14 <= fVar13) {
      iVar5 = iVar4;
      fVar14 = fVar13;
    }
    fVar13 = fVar14;
    iVar4 = iVar5;
  } while ((ulong)uVar1 - 2 != lVar8);
  return iVar5;
}

