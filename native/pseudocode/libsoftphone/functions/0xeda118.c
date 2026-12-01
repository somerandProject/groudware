// rea decompile_all
// name: FUN_00eda118
// address: 0xeda118
// body: available
// range: 0xeda118-0xeda3af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eda118(long *param_1,float *param_2,uint param_3,ulong param_4,ulong param_5,
                 float *param_6,undefined8 *param_7,int param_8)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  float *pfVar5;
  float *pfVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  float *pfVar12;
  ulong uVar13;
  long lVar14;
  float fVar15;
  undefined8 uVar16;
  float fVar17;
  float fVar18;
  float afStack_220 [128];
  
  iVar2 = (int)param_4;
  iVar3 = (int)param_5;
  if (((iVar2 == 2) && (iVar3 == 1)) && (param_8 == 0)) {
    uVar16 = *param_7;
    if (0 < (int)param_3) {
      pfVar6 = (float *)param_1[1];
      fVar15 = *param_6;
      uVar7 = (ulong)param_3;
      pfVar5 = (float *)*param_1;
      do {
        uVar7 = uVar7 - 1;
        fVar18 = *pfVar6;
        pfVar6 = pfVar6 + 1;
        fVar17 = (float)uVar16 + *pfVar5 + 1e-30;
        fVar18 = (float)((ulong)uVar16 >> 0x20) + fVar18 + 1e-30;
        uVar16 = CONCAT44(fVar15 * fVar18,fVar15 * fVar17);
        *(ulong *)param_2 = CONCAT44(fVar18 * 3.0517578e-05,fVar17 * 3.0517578e-05);
        param_2 = param_2 + 2;
        pfVar5 = pfVar5 + 1;
      } while (uVar7 != 0);
    }
    *param_7 = uVar16;
    return;
  }
  uVar7 = (ulong)param_3;
  pfVar6 = (float *)((long)afStack_220 + (0x200 - (uVar7 * 4 + 0xf & 0x7fffffff0)));
  fVar15 = *param_6;
  uVar1 = 0;
  if (iVar3 != 0) {
    uVar1 = (int)param_3 / iVar3;
  }
  if (iVar3 < 2) {
    lVar14 = (long)iVar2;
    lVar8 = 0;
    if ((int)uVar1 < 1) {
      do {
        fVar17 = *(float *)((long)param_7 + lVar8 * 4);
        if (0 < (int)param_3) {
          pfVar5 = (float *)param_1[lVar8];
          uVar4 = uVar7;
          pfVar6 = param_2;
          do {
            uVar4 = uVar4 - 1;
            fVar18 = fVar17 + *pfVar5 + 1e-30;
            fVar17 = fVar15 * fVar18;
            *pfVar6 = fVar18 * 3.0517578e-05;
            pfVar6 = pfVar6 + lVar14;
            pfVar5 = pfVar5 + 1;
          } while (uVar4 != 0);
        }
        *(float *)((long)param_7 + lVar8 * 4) = fVar17;
        lVar8 = lVar8 + 1;
        param_2 = param_2 + 1;
      } while (lVar8 < lVar14);
    }
    else {
      do {
        fVar17 = *(float *)((long)param_7 + lVar8 * 4);
        if (0 < (int)param_3) {
          pfVar5 = (float *)param_1[lVar8];
          uVar4 = uVar7;
          pfVar6 = param_2;
          do {
            uVar4 = uVar4 - 1;
            fVar18 = fVar17 + *pfVar5 + 1e-30;
            fVar17 = fVar15 * fVar18;
            *pfVar6 = fVar18 * 3.0517578e-05;
            pfVar6 = pfVar6 + lVar14;
            pfVar5 = pfVar5 + 1;
          } while (uVar4 != 0);
        }
        *(float *)((long)param_7 + lVar8 * 4) = fVar17;
        lVar8 = lVar8 + 1;
        param_2 = param_2 + 1;
      } while (lVar8 < lVar14);
    }
  }
  else {
    uVar10 = -(param_5 >> 0x1f & 1) & 0xfffffffc00000000 | (param_5 & 0xffffffff) << 2;
    uVar9 = (ulong)uVar1;
    lVar8 = 0;
    uVar11 = uVar9 & 0xfffffffe;
    uVar4 = -(param_4 >> 0x1f & 1) & 0xfffffffc00000000 | (param_4 & 0xffffffff) << 2;
    do {
      fVar17 = *(float *)((long)param_7 + lVar8 * 4);
      if (0 < (int)param_3) {
        pfVar5 = (float *)param_1[lVar8];
        uVar13 = uVar7;
        pfVar12 = pfVar6;
        do {
          uVar13 = uVar13 - 1;
          fVar18 = fVar17 + *pfVar5 + 1e-30;
          fVar17 = fVar15 * fVar18;
          *pfVar12 = fVar18;
          pfVar5 = pfVar5 + 1;
          pfVar12 = pfVar12 + 1;
        } while (uVar13 != 0);
      }
      *(float *)((long)param_7 + lVar8 * 4) = fVar17;
      if (0 < (int)uVar1) {
        if (uVar1 == 1 || iVar3 != 1) {
          uVar13 = 0;
        }
        else {
          uVar13 = uVar11;
          pfVar12 = param_2;
          pfVar5 = pfVar6;
          do {
            fVar17 = *pfVar5;
            fVar18 = *(float *)((long)pfVar5 + uVar10);
            pfVar5 = (float *)((long)pfVar5 +
                              (-(param_5 >> 0x1f & 1) & 0xfffffff800000000 |
                              (param_5 & 0xffffffff) << 3));
            uVar13 = uVar13 - 2;
            *pfVar12 = fVar17 * 3.0517578e-05;
            *(float *)((long)pfVar12 + uVar4) = fVar18 * 3.0517578e-05;
            pfVar12 = (float *)((long)pfVar12 +
                               (-(param_4 >> 0x1f & 1) & 0xfffffff800000000 |
                               (param_4 & 0xffffffff) << 3));
          } while (uVar13 != 0);
          uVar13 = uVar11;
          if (uVar11 == uVar9) goto LAB_00eda2c0;
        }
        pfVar5 = param_2 + (long)iVar2 * uVar13;
        pfVar12 = pfVar6 + (long)iVar3 * uVar13;
        lVar14 = uVar9 - uVar13;
        do {
          fVar17 = *pfVar12;
          lVar14 = lVar14 + -1;
          pfVar12 = (float *)((long)pfVar12 + uVar10);
          *pfVar5 = fVar17 * 3.0517578e-05;
          pfVar5 = (float *)((long)pfVar5 + uVar4);
        } while (lVar14 != 0);
      }
LAB_00eda2c0:
      lVar8 = lVar8 + 1;
      param_2 = param_2 + 1;
    } while (lVar8 < iVar2);
  }
  return;
}

