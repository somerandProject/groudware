// rea decompile_all
// name: FUN_01336abc
// address: 0x1336abc
// body: available
// range: 0x1336abc-0x1336bcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01336abc(float param_1,undefined8 *param_2,undefined1 (*param_3) [16],
                 undefined1 (*param_4) [16],uint param_5)

{
  undefined8 uVar1;
  float fVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  float *pfVar7;
  undefined8 *puVar8;
  float *pfVar9;
  undefined1 (*pauVar10) [16];
  long lVar11;
  float *pfVar12;
  undefined1 (*pauVar13) [16];
  undefined8 uVar14;
  undefined1 auVar15 [16];
  
  if (0 < (int)param_5) {
    fVar2 = 1.0 - param_1;
    uVar3 = (ulong)param_5;
    uVar4 = 0;
    if (3 < param_5) {
      lVar5 = uVar3 * 4;
      if ((*param_3 + lVar5 <= param_2 || (undefined1 (*) [16])((long)param_2 + lVar5) <= param_3)
         && (*param_4 + lVar5 <= param_2 || (undefined1 (*) [16])((long)param_2 + lVar5) <= param_4)
         ) {
        uVar4 = uVar3 & 0xfffffffc;
        uVar6 = uVar4;
        puVar8 = param_2;
        pauVar10 = param_4;
        pauVar13 = param_3;
        do {
          uVar1 = *(undefined8 *)*pauVar13;
          uVar14 = *(undefined8 *)*pauVar10;
          uVar6 = uVar6 - 4;
          auVar15 = NEON_ext(*pauVar13,*pauVar13,8,1);
          puVar8[1] = CONCAT44(fVar2 * auVar15._4_4_ +
                               (float)((ulong)*(undefined8 *)(*pauVar10 + 8) >> 0x20) * param_1,
                               fVar2 * auVar15._0_4_ +
                               (float)*(undefined8 *)(*pauVar10 + 8) * param_1);
          *puVar8 = CONCAT44(fVar2 * (float)((ulong)uVar1 >> 0x20) +
                             (float)((ulong)uVar14 >> 0x20) * param_1,
                             fVar2 * (float)uVar1 + (float)uVar14 * param_1);
          puVar8 = puVar8 + 2;
          pauVar10 = pauVar10 + 1;
          pauVar13 = pauVar13 + 1;
        } while (uVar6 != 0);
        if (uVar4 == uVar3) {
          return;
        }
      }
    }
    lVar11 = uVar4 * 4;
    lVar5 = uVar3 - uVar4;
    pfVar7 = (float *)((long)param_2 + lVar11);
    pfVar9 = (float *)(*param_4 + lVar11);
    pfVar12 = (float *)(*param_3 + lVar11);
    do {
      lVar5 = lVar5 + -1;
      *pfVar7 = fVar2 * *pfVar12 + *pfVar9 * param_1;
      pfVar7 = pfVar7 + 1;
      pfVar9 = pfVar9 + 1;
      pfVar12 = pfVar12 + 1;
    } while (lVar5 != 0);
  }
  return;
}

