// rea decompile_all
// name: FUN_01259d60
// address: 0x1259d60
// body: available
// range: 0x1259d60-0x125a0e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_01259d60(long param_1,undefined8 param_2,undefined8 param_3,int param_4,int param_5,
                int param_6,int param_7,undefined4 *param_8)

{
  float *pfVar1;
  ulong uVar2;
  ulong uVar3;
  float *pfVar4;
  long lVar5;
  long lVar6;
  float *pfVar7;
  int iVar8;
  ulong uVar9;
  float *pfVar10;
  int iVar11;
  long lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined1 auStack_1b0 [156];
  float afStack_114 [41];
  
  FUN_01257ac4(param_3,param_2,afStack_114 + 1);
  lVar12 = (long)param_4;
  if (param_6 < param_5) {
    iVar8 = 0;
  }
  else {
    lVar5 = (long)param_5;
    pfVar4 = (float *)(param_1 + ((lVar12 + -1) - lVar5) * 4);
    fVar16 = -1e+38;
    iVar11 = 0;
    do {
      fVar13 = 0.0;
      if (param_4 != 0) {
        pfVar7 = pfVar4;
        pfVar10 = afStack_114 + lVar12;
        fVar13 = 0.0;
        iVar8 = param_4;
        do {
          iVar8 = iVar8 + -1;
          fVar13 = fVar13 + *pfVar7 * *pfVar10;
          pfVar7 = pfVar7 + -1;
          pfVar10 = pfVar10 + -1;
        } while (iVar8 != 0);
      }
      pfVar4 = pfVar4 + -1;
      iVar8 = (int)lVar5;
      if (fVar13 <= fVar16) {
        iVar8 = iVar11;
        fVar13 = fVar16;
      }
      fVar16 = fVar13;
      lVar5 = lVar5 + 1;
      iVar11 = iVar8;
    } while (param_6 + 1 != (int)lVar5);
  }
  FUN_0125b050(param_1,iVar8,0,param_4);
  if (param_4 == 0) {
    fVar16 = 0.0;
  }
  else {
    if (param_4 - 1U == 0) {
      fVar16 = 0.0;
      lVar5 = lVar12;
    }
    else {
      uVar2 = (ulong)(param_4 - 1U) + 1;
      uVar3 = uVar2 & 0x1fffffffe;
      fVar16 = 0.0;
      pfVar4 = (float *)(param_1 + lVar12 * 4 + -4);
      pfVar7 = afStack_114 + lVar12;
      uVar9 = uVar3;
      do {
        pfVar1 = pfVar7 + -1;
        fVar13 = *pfVar7;
        fVar14 = *pfVar4;
        uVar9 = uVar9 - 2;
        pfVar7 = pfVar7 + -2;
        pfVar10 = pfVar4 + -1;
        pfVar4 = pfVar4 + -2;
        fVar16 = fVar16 + fVar13 * fVar14 + *pfVar1 * *pfVar10;
      } while (uVar9 != 0);
      lVar5 = lVar12 - uVar3;
      if (uVar2 == uVar3) goto LAB_01259eec;
    }
    do {
      lVar6 = lVar5 * 4;
      pfVar4 = afStack_114 + lVar5;
      lVar5 = lVar5 + -1;
      fVar16 = fVar16 + *(float *)(param_1 + -4 + lVar6) * *pfVar4;
    } while ((int)lVar5 != 0);
  }
LAB_01259eec:
  *param_8 = 0;
  if ((param_7 == 0) && (0x54 < iVar8)) {
    return iVar8;
  }
  FUN_0125c2f0(param_1,auStack_1b0,param_4);
  FUN_0125b050(param_1,iVar8,0xffffffff,param_4);
  if (param_4 == 0) {
    fVar13 = 0.0;
  }
  else {
    if (param_4 - 1U == 0) {
      fVar13 = 0.0;
      lVar5 = lVar12;
    }
    else {
      uVar2 = (ulong)(param_4 - 1U) + 1;
      uVar3 = uVar2 & 0x1fffffffe;
      fVar13 = 0.0;
      pfVar4 = (float *)(param_1 + lVar12 * 4 + -4);
      pfVar7 = afStack_114 + lVar12;
      uVar9 = uVar3;
      do {
        pfVar1 = pfVar7 + -1;
        fVar14 = *pfVar7;
        fVar15 = *pfVar4;
        uVar9 = uVar9 - 2;
        pfVar7 = pfVar7 + -2;
        pfVar10 = pfVar4 + -1;
        pfVar4 = pfVar4 + -2;
        fVar13 = fVar13 + fVar14 * fVar15 + *pfVar1 * *pfVar10;
      } while (uVar9 != 0);
      lVar5 = lVar12 - uVar3;
      if (uVar2 == uVar3) goto LAB_01259fc4;
    }
    do {
      lVar6 = lVar5 * 4;
      pfVar4 = afStack_114 + lVar5;
      lVar5 = lVar5 + -1;
      fVar13 = fVar13 + *(float *)(param_1 + -4 + lVar6) * *pfVar4;
    } while ((int)lVar5 != 0);
  }
LAB_01259fc4:
  if (fVar16 < fVar13) {
    *param_8 = 0xffffffff;
    FUN_0125c2f0(param_1,auStack_1b0,param_4);
    fVar16 = fVar13;
  }
  FUN_0125b050(param_1,iVar8,1,param_4);
  if (param_4 == 0) {
    fVar13 = 0.0;
  }
  else {
    if (param_4 - 1U == 0) {
      fVar13 = 0.0;
    }
    else {
      uVar2 = (ulong)(param_4 - 1U) + 1;
      uVar3 = uVar2 & 0x1fffffffe;
      fVar13 = 0.0;
      pfVar4 = (float *)(param_1 + lVar12 * 4 + -4);
      pfVar7 = afStack_114 + lVar12;
      uVar9 = uVar3;
      do {
        pfVar1 = pfVar7 + -1;
        fVar14 = *pfVar7;
        fVar15 = *pfVar4;
        uVar9 = uVar9 - 2;
        pfVar7 = pfVar7 + -2;
        pfVar10 = pfVar4 + -1;
        pfVar4 = pfVar4 + -2;
        fVar13 = fVar13 + fVar14 * fVar15 + *pfVar1 * *pfVar10;
      } while (uVar9 != 0);
      lVar12 = lVar12 - uVar3;
      if (uVar2 == uVar3) goto LAB_0125a09c;
    }
    do {
      lVar5 = lVar12 * 4;
      pfVar4 = afStack_114 + lVar12;
      lVar12 = lVar12 + -1;
      fVar13 = fVar13 + *(float *)(param_1 + -4 + lVar5) * *pfVar4;
    } while ((int)lVar12 != 0);
  }
LAB_0125a09c:
  if (fVar13 <= fVar16) {
    FUN_0125c2f0(auStack_1b0,param_1,param_4);
  }
  else {
    *param_8 = 1;
  }
  return iVar8;
}

