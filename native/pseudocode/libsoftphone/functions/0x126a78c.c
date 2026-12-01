// rea decompile_all
// name: FUN_0126a78c
// address: 0x126a78c
// body: available
// range: 0x126a78c-0x126a9ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0126a78c(undefined8 *param_1,long param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  bool bVar6;
  bool bVar7;
  ulong uVar8;
  int iVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float local_d4;
  float fStack_d0;
  float local_cc;
  float fStack_c8;
  float local_c4;
  float fStack_c0;
  float local_bc;
  float fStack_b8;
  float local_b4;
  float fStack_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  
  fVar19 = 0.0;
  fStack_b0 = *(float *)(param_2 + 4) + *(float *)(param_2 + 0x28) + -1.0;
  local_b4 = (*(float *)(param_2 + 4) - *(float *)(param_2 + 0x28)) + 1.0;
  uVar8 = 0;
  fStack_b8 = (*(float *)(param_2 + 8) + *(float *)(param_2 + 0x24)) - fStack_b0;
  local_bc = local_b4 - (*(float *)(param_2 + 0x24) - *(float *)(param_2 + 8));
  fStack_c0 = (*(float *)(param_2 + 0xc) + *(float *)(param_2 + 0x20)) - fStack_b8;
  local_c4 = local_bc - (*(float *)(param_2 + 0x20) - *(float *)(param_2 + 0xc));
  local_a8 = 1e+37;
  local_a4 = 1e+37;
  fStack_c8 = (*(float *)(param_2 + 0x10) + *(float *)(param_2 + 0x1c)) - fStack_c0;
  local_cc = local_c4 - (*(float *)(param_2 + 0x1c) - *(float *)(param_2 + 0x10));
  local_d4 = local_cc - (*(float *)(param_2 + 0x18) - *(float *)(param_2 + 0x14));
  fStack_d0 = (*(float *)(param_2 + 0x14) + *(float *)(param_2 + 0x18)) - fStack_c8;
  local_ac = 0.0;
  do {
    bVar7 = (uVar8 & 1) != 0;
    pfVar1 = &local_a4;
    if (bVar7) {
      pfVar1 = &local_a8;
    }
    fVar17 = 0.00635;
    lVar10 = 0;
    pfVar5 = &fStack_d0;
    if (bVar7) {
      pfVar5 = &local_d4;
    }
    fVar11 = *pfVar5;
    pfVar5 = &fStack_b0;
    if (bVar7) {
      pfVar5 = &local_b4;
    }
    fVar14 = *pfVar5;
    pfVar5 = &fStack_b8;
    if (bVar7) {
      pfVar5 = &local_bc;
    }
    fVar2 = *pfVar5;
    pfVar5 = &fStack_c0;
    if (bVar7) {
      pfVar5 = &local_c4;
    }
    fVar3 = *pfVar5;
    pfVar5 = &fStack_c8;
    if (bVar7) {
      pfVar5 = &local_cc;
    }
    fVar4 = *pfVar5;
    fVar18 = *pfVar1;
    do {
      while( true ) {
        fVar12 = cosf(fVar19 * 6.2831855);
        fVar15 = fVar12 + fVar12;
        fVar13 = fVar14 + fVar12 * 2.0;
        fVar16 = fVar2 + fVar13 * fVar15 + -1.0;
        fVar13 = fVar3 + (fVar15 * fVar16 - fVar13);
        fVar12 = fVar11 * 0.5 + (fVar12 * (fVar4 + (fVar15 * fVar13 - fVar16)) - fVar13);
        bVar7 = false;
        bVar6 = false;
        if (0.0 < fVar12 * fVar18) {
          bVar7 = false;
          bVar6 = true;
          if (!NAN(fVar19)) {
            bVar7 = fVar19 < 0.5;
            bVar6 = false;
          }
        }
        iVar9 = (int)lVar10;
        if (bVar7 != bVar6) break;
        if (iVar9 == 0) {
          local_ac = fVar19;
        }
        else if (iVar9 == 3) {
          fVar14 = 1e+37;
          fVar11 = 0.0;
          if (ABS(fVar18) <= ABS(fVar12)) {
            fVar11 = fVar17;
          }
          if (0.0 <= fVar18) {
            fVar14 = -1e+37;
          }
          *(float *)((long)param_1 + uVar8 * 4) = fVar19 - fVar11;
          *pfVar1 = fVar14;
          fVar19 = local_ac;
          goto LAB_0126a8b4;
        }
        lVar10 = (long)iVar9 + 1;
        fVar17 = *(float *)(&UNK_002ceb90 + lVar10 * 4);
        fVar19 = fVar19 - fVar17;
        if (3 < (int)lVar10) goto LAB_0126a8b4;
      }
      fVar19 = fVar19 + fVar17;
      *pfVar1 = fVar12;
      fVar18 = fVar12;
    } while (iVar9 < 4);
LAB_0126a8b4:
    uVar8 = uVar8 + 1;
    if (uVar8 == 10) {
      param_1[1] = CONCAT44((float)((ulong)param_1[1] >> 0x20) * 6.2831855,
                            (float)param_1[1] * 6.2831855);
      *param_1 = CONCAT44((float)((ulong)*param_1 >> 0x20) * 6.2831855,(float)*param_1 * 6.2831855);
      param_1[3] = CONCAT44((float)((ulong)param_1[3] >> 0x20) * 6.2831855,
                            (float)param_1[3] * 6.2831855);
      param_1[2] = CONCAT44((float)((ulong)param_1[2] >> 0x20) * 6.2831855,
                            (float)param_1[2] * 6.2831855);
      param_1[4] = CONCAT44((float)((ulong)param_1[4] >> 0x20) * 6.2831855,
                            (float)param_1[4] * 6.2831855);
      return;
    }
  } while( true );
}

