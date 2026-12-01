// rea decompile_all
// name: FUN_00ef6528
// address: 0xef6528
// body: available
// range: 0xef6528-0xef671b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ef6528(float *param_1,float *param_2,uint param_3,uint param_4,uint param_5,
                 float *param_6,float *param_7,int param_8)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  float *pfVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  float *pfVar11;
  ulong uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  fVar17 = *param_6;
  fVar16 = *param_7;
  uVar12 = (ulong)param_3;
  if (((param_8 == 0) && (param_5 == 1)) && (param_6[1] == 0.0)) {
    if (0 < (int)param_3) {
      do {
        fVar13 = *param_1;
        uVar12 = uVar12 - 1;
        param_1 = (float *)((long)param_1 +
                           (-(ulong)(param_4 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_4 << 2));
        fVar14 = fVar13 * 32768.0 - fVar16;
        fVar16 = fVar17 * fVar13 * 32768.0;
        *param_2 = fVar14;
        param_2 = param_2 + 1;
      } while (uVar12 != 0);
    }
    goto LAB_00ef66fc;
  }
  uVar1 = 0;
  if (param_5 != 0) {
    uVar1 = (int)param_3 / (int)param_5;
  }
  if (param_5 != 1) {
    memset(param_2,0,-(ulong)(param_3 >> 0x1f) & 0xfffffffc00000000 | uVar12 << 2);
  }
  if (0 < (int)uVar1) {
    lVar5 = (long)(int)param_5;
    lVar6 = (long)(int)param_4;
    uVar12 = (ulong)uVar1;
    if (uVar1 == 1) {
      uVar8 = 0;
LAB_00ef6648:
      param_1 = param_1 + uVar8 * lVar6;
      pfVar7 = param_2 + uVar8 * lVar5;
      lVar9 = uVar12 - uVar8;
      do {
        fVar13 = *param_1;
        param_1 = param_1 + lVar6;
        lVar9 = lVar9 + -1;
        *pfVar7 = fVar13 * 32768.0;
        pfVar7 = pfVar7 + lVar5;
      } while (lVar9 != 0);
    }
    else {
      uVar8 = uVar12 & 0xfffffffe;
      uVar10 = uVar8;
      pfVar11 = param_2;
      pfVar7 = param_1;
      do {
        fVar13 = *pfVar7;
        fVar14 = pfVar7[lVar6];
        pfVar7 = pfVar7 + lVar6 * 2;
        uVar10 = uVar10 - 2;
        *pfVar11 = fVar13 * 32768.0;
        pfVar11[lVar5] = fVar14 * 32768.0;
        pfVar11 = pfVar11 + lVar5 * 2;
      } while (uVar10 != 0);
      if (uVar8 != uVar12) goto LAB_00ef6648;
    }
    if ((param_8 != 0) && (0 < (int)uVar1)) {
      pfVar7 = param_2;
      do {
        fVar14 = *pfVar7;
        fVar13 = 65536.0;
        if (fVar14 <= 65536.0) {
          fVar13 = fVar14;
        }
        fVar15 = -65536.0;
        if (-65536.0 <= fVar13) {
          fVar15 = 65536.0;
        }
        bVar2 = false;
        bVar3 = false;
        bVar4 = false;
        if (-65536.0 <= fVar13) {
          bVar2 = false;
          bVar3 = false;
          bVar4 = true;
          if (!NAN(fVar14)) {
            bVar2 = fVar14 < 65536.0;
            bVar3 = fVar14 == 65536.0;
            bVar4 = false;
          }
        }
        if (bVar3 || bVar2 != bVar4) {
          fVar15 = fVar14;
        }
        uVar12 = uVar12 - 1;
        *pfVar7 = fVar15;
        pfVar7 = (float *)((long)pfVar7 +
                          (-(ulong)(param_5 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_5 << 2));
      } while (uVar12 != 0);
    }
  }
  if (0 < (int)param_3) {
    uVar12 = (ulong)param_3;
    do {
      fVar13 = *param_2;
      uVar12 = uVar12 - 1;
      *param_2 = fVar13 - fVar16;
      fVar16 = fVar17 * fVar13;
      param_2 = param_2 + 1;
    } while (uVar12 != 0);
  }
LAB_00ef66fc:
  *param_7 = fVar16;
  return;
}

