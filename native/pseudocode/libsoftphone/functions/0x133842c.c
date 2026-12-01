// rea decompile_all
// name: FUN_0133842c
// address: 0x133842c
// body: available
// range: 0x133842c-0x1338703 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0133842c(float *param_1,long param_2,long param_3,uint param_4)

{
  float fVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  float *pfVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  float fVar11;
  float fVar12;
  double dVar13;
  float fVar14;
  undefined8 uVar15;
  float fVar16;
  undefined8 uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float local_31c [81];
  float local_1d8 [2];
  undefined8 local_1d0;
  
  fVar1 = param_1[1];
  uVar10 = (ulong)(uint)fVar1;
  if (0 < (int)fVar1) {
    fVar21 = *param_1;
    fVar12 = -100.0;
    lVar5 = 0;
    do {
      dVar13 = log10((double)param_1[lVar5 + 3] + 1e-16);
      fVar11 = (float)(dVar13 * 20.0);
      lVar9 = lVar5 + 1;
      local_31c[lVar5 + 0x51] = fVar11;
      if (fVar11 <= fVar12) {
        fVar11 = fVar12;
      }
      fVar12 = fVar11;
      local_31c[lVar5] = (fVar21 * (float)(int)lVar9 * 4.0) / 3.1415927;
      lVar5 = lVar9;
    } while (lVar9 < (int)fVar1);
    if (0 < (int)fVar1) {
      fVar12 = fVar12 + -50.0;
      if (uVar10 < 4) {
        uVar4 = 1;
      }
      else {
        uVar6 = uVar10 & 0xfffffffc;
        uVar4 = uVar6 | 1;
        pfVar7 = local_1d8 + 1;
        uVar8 = uVar6;
        do {
          uVar17 = *(undefined8 *)(pfVar7 + -1);
          uVar15 = *(undefined8 *)(pfVar7 + 1);
          if ((float)uVar17 < fVar12) {
            pfVar7[-1] = fVar12;
          }
          if ((float)((ulong)uVar17 >> 0x20) < fVar12) {
            *pfVar7 = fVar12;
          }
          if ((float)uVar15 < fVar12) {
            pfVar7[1] = fVar12;
          }
          if ((float)((ulong)uVar15 >> 0x20) < fVar12) {
            pfVar7[2] = fVar12;
          }
          uVar8 = uVar8 - 4;
          pfVar7 = pfVar7 + 4;
        } while (uVar8 != 0);
        if (uVar10 == uVar6) goto LAB_013385e8;
      }
      pfVar7 = local_31c + uVar4 + 0x50;
      lVar5 = (uVar10 + 1) - uVar4;
      do {
        if (*pfVar7 < fVar12) {
          *pfVar7 = fVar12;
        }
        lVar5 = lVar5 + -1;
        pfVar7 = pfVar7 + 1;
      } while (lVar5 != 0);
    }
  }
LAB_013385e8:
  if (0 < (int)param_4) {
    uVar10 = 0;
    lVar5 = 0;
    do {
      fVar12 = *(float *)(param_3 + uVar10 * 4);
      lVar9 = (lVar5 << 0x20) + 0x100000000;
      lVar3 = (lVar5 << 0x20) + -0x100000000;
      lVar2 = (long)(int)lVar5;
      do {
        lVar5 = lVar2;
        fVar21 = local_31c[lVar5 + 1];
        lVar9 = lVar9 + 0x100000000;
        lVar3 = lVar3 + 0x100000000;
        if ((int)((int)fVar1 - 3) <= lVar5) break;
        lVar2 = lVar5 + 1;
      } while (fVar21 < fVar12);
      fVar11 = local_31c[lVar5 + 0x52];
      fVar16 = *(float *)((long)local_31c + (lVar9 >> 0x1e));
      fVar19 = *(float *)((long)local_31c + (lVar3 >> 0x1e));
      fVar12 = fVar12 - fVar21;
      fVar20 = fVar16 - fVar21;
      fVar21 = fVar21 - fVar19;
      fVar14 = (*(float *)((long)local_31c + (lVar9 >> 0x1e) + 0x144) - fVar11) / fVar20;
      fVar18 = (fVar11 - *(float *)((long)local_31c + (lVar3 >> 0x1e) + 0x144)) / fVar21;
      fVar16 = fVar16 - fVar19;
      *(float *)(param_2 + uVar10 * 4) =
           fVar11 + fVar12 * fVar12 * ((fVar14 - fVar18) / fVar16) +
                    fVar12 * ((fVar18 * fVar20 + fVar21 * fVar14) / fVar16);
      uVar10 = uVar10 + 1;
    } while (uVar10 != param_4);
  }
  return;
}

