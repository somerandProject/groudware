// rea decompile_all
// name: FUN_00f0de10
// address: 0xf0de10
// body: available
// range: 0xf0de10-0xf0df7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_00f0de10(long param_1,long param_2,uint param_3)

{
  bool bVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  double *pdVar7;
  undefined8 *puVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  double dVar12;
  undefined8 uVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double local_1a0 [50];
  
  uVar3 = (ulong)(int)param_3;
  uVar6 = (uVar3 & ((long)uVar3 >> 0x3f ^ 0xffffffffffffffffU)) + 1;
  if (uVar6 < 4) {
    uVar5 = 0;
  }
  else {
    uVar5 = uVar6 & 0x7ffffffffffffffc;
    pdVar7 = local_1a0 + 4;
    puVar8 = (undefined8 *)(param_2 + 8);
    uVar10 = uVar5;
    do {
      puVar2 = puVar8 + -1;
      uVar13 = *puVar8;
      uVar10 = uVar10 - 4;
      puVar8 = puVar8 + 2;
      dVar15 = (double)(float)*puVar2;
      dVar14 = (double)(float)((ulong)*puVar2 >> 0x20);
      dVar12 = (double)(float)uVar13;
      dVar16 = (double)(float)((ulong)uVar13 >> 0x20);
      pdVar7[-4] = dVar15;
      pdVar7[-3] = dVar15;
      pdVar7[-2] = dVar14;
      pdVar7[-1] = dVar14;
      *pdVar7 = dVar12;
      pdVar7[1] = dVar12;
      pdVar7[2] = dVar16;
      pdVar7[3] = dVar16;
      pdVar7 = pdVar7 + 8;
    } while (uVar10 != 0);
    if (uVar6 == uVar5) goto LAB_00f0dea8;
  }
  pdVar7 = local_1a0 + uVar5 * 2 + 1;
  do {
    dVar12 = (double)*(float *)(param_2 + uVar5 * 4);
    pdVar7[-1] = dVar12;
    *pdVar7 = dVar12;
    pdVar7 = pdVar7 + 2;
    bVar1 = (long)uVar5 < (long)uVar3;
    uVar5 = uVar5 + 1;
  } while (bVar1);
LAB_00f0dea8:
  if (0 < (int)param_3) {
    lVar4 = 0;
    uVar6 = 0;
    uVar9 = param_3;
    do {
      uVar3 = uVar6 + 1;
      dVar12 = local_1a0[1];
      if (local_1a0[1] <= 9.999999717180685e-10) {
        dVar12 = 9.999999717180685e-10;
      }
      dVar12 = -local_1a0[uVar3 * 2] / dVar12;
      *(float *)(param_1 + uVar6 * 4) = (float)dVar12;
      if ((int)uVar6 < (int)param_3) {
        dVar16 = dVar12 * local_1a0[1];
        local_1a0[1] = local_1a0[1] + dVar12 * local_1a0[uVar3 * 2];
        local_1a0[uVar3 * 2] = local_1a0[uVar3 * 2] + dVar16;
        if (uVar9 != 1) {
          lVar11 = (ulong)uVar9 - 1;
          pdVar7 = local_1a0 + 4;
          do {
            dVar16 = pdVar7[-1];
            dVar15 = *(double *)((long)pdVar7 + lVar4);
            lVar11 = lVar11 + -1;
            *(double *)((long)pdVar7 + lVar4) = dVar15 + dVar12 * dVar16;
            pdVar7[-1] = dVar16 + dVar12 * dVar15;
            pdVar7 = pdVar7 + 2;
          } while (lVar11 != 0);
        }
      }
      uVar9 = uVar9 - 1;
      lVar4 = lVar4 + 0x10;
      uVar6 = uVar3;
    } while (uVar3 != param_3);
  }
  return (float)local_1a0[1];
}

