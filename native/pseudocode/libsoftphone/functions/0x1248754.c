// rea decompile_all
// name: FUN_01248754
// address: 0x1248754
// body: available
// range: 0x1248754-0x1248a2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_01248754(float *param_1,int param_2,int param_3,uint param_4,int param_5,float *param_6,
                float *param_7,long param_8,char param_9)

{
  float *pfVar1;
  ulong uVar2;
  float *pfVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  float *pfVar7;
  ulong uVar8;
  int iVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  long local_40;
  int local_38;
  long local_30;
  int local_28;
  
  if (param_2 < param_3) {
    lVar4 = (long)param_3;
    iVar9 = 0;
    lVar6 = (long)param_3 * -4;
    fVar12 = -1e+23;
    pfVar7 = (float *)(&DAT_0032af8c + (long)((param_3 - param_5) + 0x62) * 4);
    pfVar3 = (float *)&DAT_0032b2a4;
    do {
      if ((int)param_4 < 1) {
        fVar11 = 0.0;
      }
      else {
        fVar11 = 0.0;
        lVar10 = 0;
        pfVar1 = param_1 + 1;
        do {
          lVar10 = lVar10 + 2;
          fVar11 = fVar11 + ((float *)((long)pfVar1 + lVar6))[-1] * pfVar1[-1] +
                   *(float *)((long)pfVar1 + lVar6) * *pfVar1;
          pfVar1 = pfVar1 + 2;
        } while (lVar10 < (int)param_4);
      }
      fVar11 = fVar11 * *pfVar3;
      pfVar1 = pfVar7;
      if (0 < param_5 && param_9 == '\x01') {
        pfVar1 = pfVar7 + -1;
        fVar11 = fVar11 * *pfVar7;
      }
      lVar6 = lVar6 + 4;
      if (fVar12 <= fVar11) {
        iVar9 = (int)lVar4;
        fVar12 = fVar11;
      }
      lVar4 = lVar4 + -1;
      pfVar7 = pfVar1;
      pfVar3 = pfVar3 + -1;
    } while (param_2 < lVar4);
  }
  else {
    iVar9 = 0;
  }
  fVar11 = 0.0;
  fVar12 = 0.0;
  if ((int)param_4 < 1) goto LAB_012489d8;
  pfVar7 = (float *)(param_8 + (long)param_3 * 4);
  uVar5 = (ulong)param_4;
  uVar2 = uVar5;
  pfVar3 = pfVar7;
  do {
    fVar13 = param_7[4];
    fVar15 = param_7[5];
    uVar2 = uVar2 - 1;
    param_7[3] = fVar13;
    param_7[4] = fVar15;
    fVar17 = param_7[6];
    param_7[5] = fVar17;
    fVar16 = *param_1;
    fVar18 = param_7[1];
    param_7[6] = fVar16;
    fVar14 = param_7[2];
    param_7[1] = *param_7;
    param_7[2] = fVar18;
    fVar13 = fVar13 * 0.8378706 + fVar15 * -2.5097556 + fVar17 * 2.5097556 + fVar16 * -0.8378706 +
             *param_7 * 2.6443672 + fVar18 * -2.350874 + fVar14 * 0.70001155;
    *param_7 = fVar13;
    *pfVar3 = fVar13;
    param_1 = param_1 + 1;
    pfVar3 = pfVar3 + 1;
  } while (uVar2 != 0);
  if ((int)param_4 < 1) goto LAB_012489d8;
  if (param_4 == 1) {
    fVar13 = 0.0;
    fVar11 = 0.0;
    fVar12 = 0.0;
    uVar8 = 0;
LAB_012489a0:
    lVar6 = uVar5 - uVar8;
    pfVar7 = (float *)(param_8 + ((long)param_3 + uVar8) * 4);
    do {
      fVar14 = pfVar7[-(long)iVar9];
      lVar6 = lVar6 + -1;
      fVar15 = *pfVar7;
      fVar11 = fVar11 + fVar14 * fVar14;
      fVar13 = fVar13 + fVar15 * fVar15;
      fVar12 = fVar12 + fVar14 * fVar15;
      pfVar7 = pfVar7 + 1;
    } while (lVar6 != 0);
  }
  else {
    uVar8 = uVar5 & 0xfffffffe;
    fVar13 = 0.0;
    fVar11 = 0.0;
    fVar12 = 0.0;
    uVar2 = uVar8;
    do {
      uVar2 = uVar2 - 2;
      fVar15 = *pfVar7;
      fVar16 = pfVar7[1];
      fVar14 = pfVar7[-(long)iVar9];
      fVar17 = (pfVar7 + -(long)iVar9)[1];
      fVar13 = fVar13 + fVar15 * fVar15 + fVar16 * fVar16;
      fVar11 = fVar11 + fVar14 * fVar14 + fVar17 * fVar17;
      fVar12 = fVar12 + fVar15 * fVar14 + fVar16 * fVar17;
      pfVar7 = pfVar7 + 2;
    } while (uVar2 != 0);
    if (uVar8 != uVar5) goto LAB_012489a0;
  }
  fVar11 = fVar11 * fVar13;
LAB_012489d8:
  local_30 = param_8 + (long)(int)param_4 * 4;
  *param_6 = fVar12 / (SQRT(fVar11) + 1e-05);
  local_40 = param_8;
  local_38 = param_3;
  local_28 = param_3;
  FUN_01078fa4(&local_40,&local_30);
  return iVar9;
}

