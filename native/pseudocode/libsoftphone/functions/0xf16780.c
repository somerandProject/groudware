// rea decompile_all
// name: FUN_00f16780
// address: 0xf16780
// body: available
// range: 0xf16780-0xf169af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f16780(long *param_1,float *param_2,float *param_3)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  int iVar6;
  char *pcVar7;
  float *pfVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  uVar4 = *(uint *)((long)param_1 + 0x14);
  uVar5 = (ulong)uVar4;
  if (0 < (int)uVar4) {
    uVar3 = *(uint *)(param_1 + 2);
    if ((int)uVar3 < 1) {
      pcVar7 = (char *)*param_1;
      uVar9 = uVar5;
      pfVar8 = param_2;
      do {
        uVar9 = uVar9 - 1;
        *pfVar8 = (float)(int)*pcVar7 * 0.0078125;
        pcVar7 = pcVar7 + 1;
        pfVar8 = pfVar8 + 1;
      } while (uVar9 != 0);
    }
    else {
      lVar1 = *param_1;
      lVar2 = param_1[1];
      uVar9 = 0;
      do {
        fVar12 = (float)(int)*(char *)(lVar1 + uVar9);
        uVar10 = (ulong)uVar3;
        lVar11 = lVar2;
        pfVar8 = param_3;
        do {
          pcVar7 = (char *)(lVar11 + uVar9);
          uVar10 = uVar10 - 1;
          lVar11 = lVar11 + (int)uVar4;
          fVar12 = fVar12 + *pfVar8 * (float)(int)*pcVar7;
          pfVar8 = pfVar8 + 1;
        } while (uVar10 != 0);
        param_2[uVar9] = fVar12 * 0.0078125;
        uVar9 = uVar9 + 1;
      } while (uVar9 != uVar5);
    }
  }
  if ((int)param_1[3] == 0) {
    if (0 < (int)uVar4) {
      do {
        while( true ) {
          fVar13 = *param_2;
          fVar12 = 1.0;
          if ((fVar13 < 8.0) && (fVar12 = -1.0, -8.0 < fVar13)) break;
LAB_00f1698c:
          uVar5 = uVar5 - 1;
          *param_2 = fVar12;
          param_2 = param_2 + 1;
          if (uVar5 == 0) {
            return;
          }
        }
        if (!NAN(fVar13)) {
          fVar14 = -fVar13;
          if (0.0 <= fVar13) {
            fVar14 = fVar13;
          }
          iVar6 = (int)(fVar14 * 25.0 + 0.5);
          fVar15 = *(float *)(&DAT_002e1b78 + (long)iVar6 * 4);
          fVar14 = fVar14 + (float)iVar6 * -0.04;
          fVar12 = -1.0;
          if (0.0 <= fVar13) {
            fVar12 = 1.0;
          }
          fVar12 = fVar12 * (fVar15 + (1.0 - fVar14 * fVar15) * fVar14 * (1.0 - fVar15 * fVar15));
          goto LAB_00f1698c;
        }
        uVar5 = uVar5 - 1;
        *param_2 = 0.0;
        param_2 = param_2 + 1;
      } while (uVar5 != 0);
    }
  }
  else if (0 < (int)uVar4) {
    do {
      fVar12 = 1.0;
      fVar13 = *param_2 * 0.5;
      if (((fVar13 < 8.0) && (fVar12 = 0.0, -8.0 < fVar13)) && (fVar12 = 0.5, !NAN(fVar13))) {
        fVar12 = -fVar13;
        if (0.0 <= fVar13) {
          fVar12 = fVar13;
        }
        iVar6 = (int)(fVar12 * 25.0 + 0.5);
        fVar15 = *(float *)(&DAT_002e1b78 + (long)iVar6 * 4);
        fVar12 = fVar12 + (float)iVar6 * -0.04;
        fVar14 = -1.0;
        if (0.0 <= fVar13) {
          fVar14 = 1.0;
        }
        fVar12 = fVar14 * (fVar15 + (1.0 - fVar12 * fVar15) * fVar12 * (1.0 - fVar15 * fVar15)) *
                 0.5 + 0.5;
      }
      uVar5 = uVar5 - 1;
      *param_2 = fVar12;
      param_2 = param_2 + 1;
    } while (uVar5 != 0);
  }
  return;
}

