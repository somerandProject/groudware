// rea decompile_all
// name: FUN_01338a28
// address: 0x1338a28
// body: available
// range: 0x1338a28-0x1338be7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01338a28(float param_1,float *param_2,float *param_3,uint param_4)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  float *pfVar4;
  float *pfVar5;
  undefined8 *puVar6;
  ulong uVar7;
  ulong uVar8;
  float *pfVar9;
  float fVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 auStack_490 [128];
  
  uVar8 = (ulong)param_4;
  lVar3 = -(uVar8 * 4 + 0xf & 0x7fffffff0);
  pfVar5 = (float *)((long)auStack_490 + lVar3 + 0x400);
  if (0 < (int)param_4) {
    fVar14 = 0.0;
    fVar15 = 0.0;
    uVar7 = uVar8;
    pfVar4 = pfVar5;
    pfVar9 = param_2;
    do {
      fVar10 = log10f(*param_3 / 0.3);
      *pfVar4 = fVar10 * 20.0;
      fVar16 = *pfVar9 + fVar10 * 20.0;
      fVar10 = powf(10.0,(fVar16 + fVar16) / 20.0);
      fVar14 = fVar14 + fVar10;
      fVar16 = fVar16 * param_1;
      *pfVar9 = fVar16;
      fVar10 = powf(10.0,(fVar16 + fVar16) / 20.0);
      uVar7 = uVar7 - 1;
      fVar15 = fVar15 + fVar10;
      param_3 = param_3 + 1;
      pfVar4 = pfVar4 + 1;
      pfVar9 = pfVar9 + 1;
    } while (uVar7 != 0);
    fVar14 = log10f(fVar15 / fVar14);
    if (0 < (int)param_4) {
      fVar14 = fVar14 * 10.0;
      if (param_4 < 8) {
        uVar2 = 0;
      }
      else {
        uVar2 = uVar8 & 0xfffffff8;
        pfVar4 = param_2 + 4;
        puVar6 = (undefined8 *)((long)auStack_490 + lVar3 + 0x410);
        uVar7 = uVar2;
        do {
          puVar1 = puVar6 + -1;
          uVar11 = puVar6[-2];
          uVar13 = puVar6[1];
          uVar12 = *puVar6;
          uVar7 = uVar7 - 8;
          puVar6 = puVar6 + 4;
          *(ulong *)(pfVar4 + -2) =
               CONCAT44(((float)((ulong)*(undefined8 *)(pfVar4 + -2) >> 0x20) - fVar14) -
                        (float)((ulong)*puVar1 >> 0x20),
                        ((float)*(undefined8 *)(pfVar4 + -2) - fVar14) - (float)*puVar1);
          *(ulong *)(pfVar4 + -4) =
               CONCAT44(((float)((ulong)*(undefined8 *)(pfVar4 + -4) >> 0x20) - fVar14) -
                        (float)((ulong)uVar11 >> 0x20),
                        ((float)*(undefined8 *)(pfVar4 + -4) - fVar14) - (float)uVar11);
          *(ulong *)(pfVar4 + 2) =
               CONCAT44(((float)((ulong)*(undefined8 *)(pfVar4 + 2) >> 0x20) - fVar14) -
                        (float)((ulong)uVar13 >> 0x20),
                        ((float)*(undefined8 *)(pfVar4 + 2) - fVar14) - (float)uVar13);
          *(ulong *)pfVar4 =
               CONCAT44(((float)((ulong)*(undefined8 *)pfVar4 >> 0x20) - fVar14) -
                        (float)((ulong)uVar12 >> 0x20),
                        ((float)*(undefined8 *)pfVar4 - fVar14) - (float)uVar12);
          pfVar4 = pfVar4 + 8;
        } while (uVar7 != 0);
        if (uVar2 == uVar8) {
          return;
        }
      }
      lVar3 = uVar8 - uVar2;
      pfVar5 = pfVar5 + uVar2;
      pfVar4 = param_2 + uVar2;
      do {
        lVar3 = lVar3 + -1;
        *pfVar4 = (*pfVar4 - fVar14) - *pfVar5;
        pfVar5 = pfVar5 + 1;
        pfVar4 = pfVar4 + 1;
      } while (lVar3 != 0);
    }
  }
  return;
}

