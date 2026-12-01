// rea decompile_all
// name: FUN_00edc394
// address: 0xedc394
// body: available
// range: 0xedc394-0xedc68f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00edc394(long param_1,long param_2,long param_3,uint param_4,int param_5,int param_6,
                 int param_7,int param_8,long param_9,long param_10,long param_11,long param_12,
                 uint param_13,undefined4 param_14)

{
  long lVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  float fVar14;
  double dVar15;
  double dVar16;
  float fVar17;
  double dVar18;
  float fVar19;
  float fVar20;
  
  if (param_7 < param_8) {
    iVar4 = 1 << (ulong)(param_4 & 0x1f);
    lVar12 = (long)param_7;
    do {
      lVar2 = lVar12 + 1;
      uVar7 = (int)*(short *)(*(long *)(param_1 + 0x20) + lVar2 * 2) -
              (int)*(short *)(*(long *)(param_1 + 0x20) + lVar12 * 2);
      uVar10 = 0;
      if (uVar7 != 0) {
        uVar10 = (*(int *)(param_12 + lVar12 * 4) + 1U) / uVar7;
      }
      dVar15 = exp((double)((float)(int)(uVar10 >> (ulong)(param_4 & 0x1f)) * -0.125) *
                   0.6931471805599453);
      iVar5 = uVar7 << (ulong)(param_4 & 0x1f);
      dVar18 = (double)iVar5;
      dVar16 = SQRT(dVar18);
      if (NAN(dVar16)) {
        dVar16 = sqrt(dVar18);
      }
      lVar13 = 0;
      do {
        uVar10 = (int)lVar12 + *(int *)(param_1 + 8) * (int)lVar13;
        uVar11 = -(ulong)(uVar10 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar10 << 2;
        fVar14 = *(float *)(param_10 + uVar11);
        fVar17 = *(float *)(param_11 + uVar11);
        if (param_5 == 1) {
          uVar9 = *(int *)(param_1 + 8) + (int)lVar12;
          uVar11 = -(ulong)(uVar9 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar9 << 2;
          fVar19 = *(float *)(param_10 + uVar11);
          fVar20 = *(float *)(param_11 + uVar11);
          if (fVar14 <= fVar19) {
            fVar14 = fVar19;
          }
          if (fVar17 <= fVar20) {
            fVar17 = fVar20;
          }
        }
        if (fVar17 <= fVar14) {
          fVar14 = fVar17;
        }
        fVar14 = *(float *)(param_9 + (long)(int)uVar10 * 4) - fVar14;
        if (fVar14 <= 0.0) {
          fVar14 = 0.0;
        }
        dVar18 = exp((double)fVar14 * -0.6931471805599453);
        fVar17 = (float)dVar18 + (float)dVar18;
        fVar14 = fVar17 * 1.4142135;
        if (param_4 != 3) {
          fVar14 = fVar17;
        }
        fVar17 = (float)dVar15 * 0.5;
        if (fVar14 <= (float)dVar15 * 0.5) {
          fVar17 = fVar14;
        }
        if (param_4 != 0x1f) {
          lVar1 = param_2 + lVar13 * param_6 * 4 +
                  (long)((int)*(short *)(*(long *)(param_1 + 0x20) + lVar12 * 2) <<
                        (ulong)(param_4 & 0x1f)) * 4;
          bVar8 = false;
          lVar3 = lVar13 + lVar12 * param_5;
          if ((int)uVar7 < 1) {
            uVar10 = 0;
            do {
              uVar9 = uVar10 & 0x1f;
              uVar10 = uVar10 + 1;
              if ((1 << (ulong)uVar9 & (uint)*(byte *)(param_3 + lVar3)) == 0) {
                bVar8 = true;
              }
            } while ((int)uVar10 < iVar4);
          }
          else {
            fVar17 = (1.0 / (float)dVar16) * fVar17;
            uVar10 = 0;
            do {
              while ((1 << (ulong)(uVar10 & 0x1f) & (uint)*(byte *)(param_3 + lVar3)) != 0) {
                uVar10 = uVar10 + 1;
                if (iVar4 <= (int)uVar10) goto LAB_00edc630;
              }
              uVar9 = 0;
              do {
                param_13 = param_13 * 0x660d + 0xf35f;
                iVar6 = uVar9 << (ulong)(param_4 & 0x1f);
                uVar9 = uVar9 + 1;
                fVar14 = -fVar17;
                if ((param_13 & 0x8000) != 0) {
                  fVar14 = fVar17;
                }
                *(float *)(lVar1 + (long)(int)(iVar6 + uVar10) * 4) = fVar14;
              } while (uVar7 != uVar9);
              bVar8 = true;
              uVar10 = uVar10 + 1;
            } while ((int)uVar10 < iVar4);
          }
LAB_00edc630:
          if (bVar8) {
            FUN_00ee0f70(0x3f800000,lVar1,iVar5,param_14);
          }
        }
        lVar13 = lVar13 + 1;
      } while (lVar13 < param_5);
      lVar12 = lVar2;
    } while (lVar2 != param_8);
  }
  return;
}

