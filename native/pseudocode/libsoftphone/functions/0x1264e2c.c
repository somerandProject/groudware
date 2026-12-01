// rea decompile_all
// name: FUN_01264e2c
// address: 0x1264e2c
// body: available
// range: 0x1264e2c-0x12651f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01264e2c(float *param_1,long param_2,uint param_3,int param_4)

{
  uint uVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  long lVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  float *pfVar12;
  ulong uVar13;
  int iVar14;
  long lVar15;
  ulong uVar16;
  float fVar17;
  
  uVar13 = (long)param_4 << 1 | 1;
  pfVar6 = (float *)&DAT_0141fd20;
  iVar5 = (int)uVar13;
  if ((int)param_3 < iVar5) {
    uVar1 = param_3;
    if ((int)param_3 < 0) {
      uVar1 = param_3 + 1;
    }
    lVar8 = (long)param_4 * 4;
    param_4 = (int)uVar1 >> 1;
    uVar13 = -(ulong)((uint)-param_4 >> 0x1f) & 0xfffffffc00000000 | (ulong)(uint)-param_4 << 2;
    pfVar6 = (float *)(&DAT_0141fd20 + uVar13 + lVar8);
    pfVar7 = (float *)(&DAT_0141fd20 + uVar13 + lVar8 + (long)iVar5 * 4);
    pfVar10 = (float *)(&DAT_0141fd20 + uVar13 + lVar8 + (long)iVar5 * 8);
    pfVar9 = (float *)(&DAT_0141fd20 + uVar13 + lVar8 + (long)iVar5 * 0xc);
    uVar13 = (ulong)(uVar1 | 1);
    if ((int)(uVar1 | 1) <= param_4) goto LAB_01264fbc;
  }
  else {
    pfVar10 = (float *)(&DAT_0141fd20 + uVar13 * 8);
    pfVar9 = (float *)(&DAT_0141fd20 + uVar13 * 0xc);
    pfVar7 = (float *)(&DAT_0141fd20 + uVar13 * 4);
    if (iVar5 <= param_4) goto LAB_01264fbc;
  }
  lVar8 = (long)param_4;
  do {
    *param_1 = 0.0;
    if (lVar8 < 0) {
      param_1[1] = 0.0;
LAB_01264ed0:
      param_1[2] = 0.0;
LAB_01264ed4:
      param_1[3] = 0.0;
    }
    else {
      pfVar12 = (float *)(param_2 + lVar8 * 4);
      fVar17 = 0.0;
      iVar5 = -1;
      pfVar2 = pfVar12;
      pfVar4 = pfVar6;
      do {
        iVar5 = iVar5 + 1;
        iVar11 = (int)lVar8;
        fVar17 = fVar17 + *pfVar4 * *pfVar2;
        *param_1 = fVar17;
        pfVar2 = pfVar2 + -1;
        pfVar4 = pfVar4 + 1;
      } while (iVar11 != iVar5);
      param_1[1] = 0.0;
      if (lVar8 < 0) goto LAB_01264ed0;
      fVar17 = 0.0;
      iVar5 = -1;
      pfVar2 = pfVar12;
      pfVar4 = pfVar7;
      do {
        iVar5 = iVar5 + 1;
        fVar17 = fVar17 + *pfVar4 * *pfVar2;
        param_1[1] = fVar17;
        pfVar2 = pfVar2 + -1;
        pfVar4 = pfVar4 + 1;
      } while (iVar11 != iVar5);
      param_1[2] = 0.0;
      if (lVar8 < 0) goto LAB_01264ed4;
      fVar17 = 0.0;
      iVar5 = -1;
      pfVar2 = pfVar12;
      pfVar4 = pfVar10;
      do {
        iVar5 = iVar5 + 1;
        fVar17 = fVar17 + *pfVar4 * *pfVar2;
        param_1[2] = fVar17;
        pfVar2 = pfVar2 + -1;
        pfVar4 = pfVar4 + 1;
      } while (iVar11 != iVar5);
      param_1[3] = 0.0;
      if (-1 < lVar8) {
        fVar17 = 0.0;
        iVar5 = -1;
        pfVar2 = pfVar9;
        do {
          iVar5 = iVar5 + 1;
          fVar17 = fVar17 + *pfVar2 * *pfVar12;
          param_1[3] = fVar17;
          pfVar12 = pfVar12 + -1;
          pfVar2 = pfVar2 + 1;
        } while (iVar11 != iVar5);
      }
    }
    lVar8 = lVar8 + 1;
    param_1 = param_1 + 4;
  } while (lVar8 != (int)uVar13);
LAB_01264fbc:
  iVar5 = (int)uVar13;
  if (iVar5 < (int)param_3) {
    lVar8 = (long)iVar5;
    do {
      *param_1 = 0.0;
      if (iVar5 < 1) {
        param_1[1] = 0.0;
LAB_01264fdc:
        param_1[2] = 0.0;
LAB_01264fe0:
        param_1[3] = 0.0;
      }
      else {
        pfVar12 = (float *)(param_2 + lVar8 * 4);
        fVar17 = 0.0;
        lVar15 = 0;
        pfVar2 = pfVar12;
        do {
          pfVar4 = pfVar6 + lVar15;
          lVar15 = lVar15 + 1;
          fVar17 = fVar17 + *pfVar4 * *pfVar2;
          *param_1 = fVar17;
          pfVar2 = pfVar2 + -1;
        } while (iVar5 != (int)lVar15);
        param_1[1] = 0.0;
        if (iVar5 < 1) goto LAB_01264fdc;
        fVar17 = 0.0;
        lVar15 = 0;
        pfVar2 = pfVar12;
        do {
          pfVar4 = pfVar7 + lVar15;
          lVar15 = lVar15 + 1;
          fVar17 = fVar17 + *pfVar4 * *pfVar2;
          param_1[1] = fVar17;
          pfVar2 = pfVar2 + -1;
        } while (iVar5 != (int)lVar15);
        param_1[2] = 0.0;
        if (iVar5 < 1) goto LAB_01264fe0;
        fVar17 = 0.0;
        uVar16 = uVar13 & 0xffffffff;
        pfVar2 = pfVar10;
        pfVar4 = pfVar12;
        do {
          uVar1 = (int)uVar16 - 1;
          uVar16 = (ulong)uVar1;
          fVar17 = fVar17 + *pfVar2 * *pfVar4;
          param_1[2] = fVar17;
          pfVar2 = pfVar2 + 1;
          pfVar4 = pfVar4 + -1;
        } while (uVar1 != 0);
        param_1[3] = 0.0;
        if (0 < iVar5) {
          fVar17 = 0.0;
          uVar16 = uVar13 & 0xffffffff;
          pfVar2 = pfVar9;
          do {
            uVar1 = (int)uVar16 - 1;
            uVar16 = (ulong)uVar1;
            fVar17 = fVar17 + *pfVar2 * *pfVar12;
            param_1[3] = fVar17;
            pfVar2 = pfVar2 + 1;
            pfVar12 = pfVar12 + -1;
          } while (uVar1 != 0);
        }
      }
      param_1 = param_1 + 4;
      lVar8 = lVar8 + 1;
    } while (lVar8 != (int)param_3);
  }
  if (0 < param_4) {
    pfVar12 = (float *)(param_2 + (long)(int)param_3 * 4 + -4);
    uVar16 = 1;
    uVar13 = uVar13 & 0xffffffff;
    do {
      iVar14 = (int)uVar13;
      uVar13 = (ulong)(iVar14 - 1);
      iVar11 = (int)uVar16;
      *param_1 = 0.0;
      if (iVar11 < iVar5) {
        fVar17 = 0.0;
        iVar3 = 1;
        pfVar2 = pfVar6 + uVar16;
        pfVar4 = pfVar12;
        do {
          iVar3 = iVar3 + 1;
          fVar17 = fVar17 + *pfVar2 * *pfVar4;
          *param_1 = fVar17;
          pfVar2 = pfVar2 + 1;
          pfVar4 = pfVar4 + -1;
        } while (iVar14 != iVar3);
        param_1[1] = 0.0;
        if (iVar5 <= iVar11) goto LAB_012650f0;
        fVar17 = 0.0;
        iVar3 = 1;
        pfVar2 = pfVar7 + uVar16;
        pfVar4 = pfVar12;
        do {
          iVar3 = iVar3 + 1;
          fVar17 = fVar17 + *pfVar2 * *pfVar4;
          param_1[1] = fVar17;
          pfVar2 = pfVar2 + 1;
          pfVar4 = pfVar4 + -1;
        } while (iVar14 != iVar3);
        param_1[2] = 0.0;
        if (iVar5 <= iVar11) goto LAB_012650f4;
        fVar17 = 0.0;
        iVar3 = 1;
        pfVar2 = pfVar10 + uVar16;
        pfVar4 = pfVar12;
        do {
          iVar3 = iVar3 + 1;
          fVar17 = fVar17 + *pfVar2 * *pfVar4;
          param_1[2] = fVar17;
          pfVar2 = pfVar2 + 1;
          pfVar4 = pfVar4 + -1;
        } while (iVar14 != iVar3);
        param_1[3] = 0.0;
        if (iVar11 < iVar5) {
          fVar17 = 0.0;
          iVar11 = 1;
          pfVar2 = pfVar9 + uVar16;
          pfVar4 = pfVar12;
          do {
            iVar11 = iVar11 + 1;
            fVar17 = fVar17 + *pfVar2 * *pfVar4;
            param_1[3] = fVar17;
            pfVar2 = pfVar2 + 1;
            pfVar4 = pfVar4 + -1;
          } while (iVar14 != iVar11);
        }
      }
      else {
        param_1[1] = 0.0;
LAB_012650f0:
        param_1[2] = 0.0;
LAB_012650f4:
        param_1[3] = 0.0;
      }
      param_1 = param_1 + 4;
      uVar16 = uVar16 + 1;
    } while (uVar16 != param_4 + 1);
  }
  return;
}

