// rea decompile_all
// name: FUN_0125a0e8
// address: 0x125a0e8
// body: available
// range: 0x125a0e8-0x125a26f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_0125a0e8(long param_1,long param_2,float *param_3,uint param_4)

{
  float fVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 *puVar5;
  float *pfVar6;
  ulong uVar7;
  undefined8 *puVar8;
  float *pfVar9;
  float fVar10;
  float fVar11;
  
  if ((int)param_4 < 1) {
    fVar11 = 0.0;
    fVar10 = 0.01;
    goto LAB_0125a23c;
  }
  uVar2 = (ulong)param_4;
  if (param_4 == 1) {
    uVar3 = 0;
    fVar10 = 0.01;
LAB_0125a168:
    lVar4 = uVar2 - uVar3;
    pfVar6 = (float *)(param_2 + uVar3 * 4);
    do {
      lVar4 = lVar4 + -1;
      fVar10 = fVar10 + *pfVar6 * *pfVar6;
      pfVar6 = pfVar6 + 1;
    } while (lVar4 != 0);
  }
  else {
    uVar3 = uVar2 & 0xfffffffe;
    fVar10 = 0.01;
    pfVar6 = (float *)(param_2 + 4);
    uVar7 = uVar3;
    do {
      pfVar9 = pfVar6 + -1;
      fVar11 = *pfVar6;
      pfVar6 = pfVar6 + 2;
      uVar7 = uVar7 - 2;
      fVar10 = fVar10 + *pfVar9 * *pfVar9 + fVar11 * fVar11;
    } while (uVar7 != 0);
    if (uVar3 != uVar2) goto LAB_0125a168;
  }
  if ((int)param_4 < 1) {
    fVar11 = 0.0;
  }
  else {
    if (param_4 < 8) {
      fVar11 = 0.0;
      uVar3 = 0;
    }
    else {
      uVar3 = uVar2 & 0xfffffff8;
      fVar11 = 0.0;
      puVar5 = (undefined8 *)(param_1 + 0x10);
      puVar8 = (undefined8 *)(param_2 + 0x10);
      uVar7 = uVar3;
      do {
        uVar7 = uVar7 - 8;
        fVar11 = fVar11 + (float)puVar5[-2] * (float)puVar8[-2] +
                 (float)((ulong)puVar5[-2] >> 0x20) * (float)((ulong)puVar8[-2] >> 0x20) +
                 (float)puVar5[-1] * (float)puVar8[-1] +
                 (float)((ulong)puVar5[-1] >> 0x20) * (float)((ulong)puVar8[-1] >> 0x20) +
                 (float)*puVar5 * (float)*puVar8 +
                 (float)((ulong)*puVar5 >> 0x20) * (float)((ulong)*puVar8 >> 0x20) +
                 (float)puVar5[1] * (float)puVar8[1] +
                 (float)((ulong)puVar5[1] >> 0x20) * (float)((ulong)puVar8[1] >> 0x20);
        puVar5 = puVar5 + 4;
        puVar8 = puVar8 + 4;
      } while (uVar7 != 0);
      if (uVar3 == uVar2) goto LAB_0125a23c;
    }
    lVar4 = uVar2 - uVar3;
    pfVar6 = (float *)(param_2 + uVar3 * 4);
    pfVar9 = (float *)(param_1 + uVar3 * 4);
    do {
      lVar4 = lVar4 + -1;
      fVar11 = fVar11 + *pfVar6 * *pfVar9;
      pfVar6 = pfVar6 + 1;
      pfVar9 = pfVar9 + 1;
    } while (lVar4 != 0);
  }
LAB_0125a23c:
  *param_3 = fVar10;
  param_3[1] = fVar11 * -2.0 + 0.01;
  fVar1 = fVar11 / fVar10;
  if (1.2 < fVar11 / fVar10) {
    fVar1 = 1.2;
  }
  return fVar1;
}

