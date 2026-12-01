// rea decompile_all
// name: FUN_0133d3b0
// address: 0x133d3b0
// body: available
// range: 0x133d3b0-0x133d573 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0133d3b0(int *param_1,float *param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  float *pfVar5;
  float *pfVar6;
  long lVar7;
  float *pfVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  iVar1 = param_1[1];
  iVar2 = param_1[2];
  if ((int)param_3 < 1) goto LAB_0133d424;
  lVar11 = (long)*param_1 * (long)(int)param_3;
  uVar9 = (ulong)param_3;
  if (param_3 < 8) {
LAB_0133d400:
    uVar12 = 0;
  }
  else {
    if ((param_2 < &DAT_0034c6a8 + lVar11 + uVar9) && (&DAT_0034c6a8 + lVar11 < param_2 + uVar9))
    goto LAB_0133d400;
    uVar12 = uVar9 & 0xfffffff8;
    puVar13 = (undefined8 *)(&DAT_0034c6b8 + lVar11 * 4);
    pfVar5 = param_2 + 4;
    uVar15 = uVar12;
    do {
      puVar14 = puVar13 + -1;
      uVar16 = puVar13[-2];
      uVar18 = puVar13[1];
      uVar17 = *puVar13;
      puVar13 = puVar13 + 4;
      uVar15 = uVar15 - 8;
      *(undefined8 *)(pfVar5 + -2) = *puVar14;
      *(undefined8 *)(pfVar5 + -4) = uVar16;
      *(undefined8 *)(pfVar5 + 2) = uVar18;
      *(undefined8 *)pfVar5 = uVar17;
      pfVar5 = pfVar5 + 8;
    } while (uVar15 != 0);
    if (uVar12 == uVar9) goto LAB_0133d424;
  }
  lVar10 = uVar9 - uVar12;
  pfVar5 = (float *)(&DAT_0034c6a8 + uVar12 + lVar11);
  pfVar6 = param_2 + uVar12;
  do {
    lVar10 = lVar10 + -1;
    *pfVar6 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    pfVar6 = pfVar6 + 1;
  } while (lVar10 != 0);
LAB_0133d424:
  if ((param_4 != 1) && (1 < (int)param_3)) {
    uVar3 = iVar1 * param_3;
    uVar4 = iVar2 * param_3;
    if ((int)uVar3 < 0) {
      uVar3 = uVar3 + 1;
    }
    if ((int)uVar4 < 0) {
      uVar4 = uVar4 + 1;
    }
    uVar9 = (ulong)(param_3 >> 1);
    lVar11 = (long)((ulong)uVar4 << 0x20) >> 0x21;
    lVar10 = (long)((ulong)uVar3 << 0x20) >> 0x21;
    uVar12 = 0;
    if (7 < param_3) {
      if ((&DAT_003516a8 + uVar9 + lVar10 <= param_2 ||
           param_2 + (param_3 & 0xfffffffe) <= &DAT_003516a8 + lVar10) &&
         (&DAT_00353ea8 + uVar9 + lVar11 <= param_2 ||
          param_2 + (param_3 & 0xfffffffe) <= &DAT_00353ea8 + lVar11)) {
        uVar12 = uVar9 & 0x7ffffffc;
        puVar13 = (undefined8 *)(&DAT_003516a8 + lVar10);
        puVar14 = (undefined8 *)(&DAT_00353ea8 + lVar11);
        uVar15 = uVar12;
        pfVar5 = param_2;
        do {
          uVar17 = puVar13[1];
          uVar16 = *puVar13;
          uVar19 = puVar14[1];
          uVar18 = *puVar14;
          uVar15 = uVar15 - 4;
          *pfVar5 = (float)uVar16 + *pfVar5;
          pfVar5[1] = (float)uVar18 + pfVar5[1];
          pfVar5[2] = (float)((ulong)uVar16 >> 0x20) + pfVar5[2];
          pfVar5[3] = (float)((ulong)uVar18 >> 0x20) + pfVar5[3];
          pfVar5[4] = (float)uVar17 + pfVar5[4];
          pfVar5[5] = (float)uVar19 + pfVar5[5];
          pfVar5[6] = (float)((ulong)uVar17 >> 0x20) + pfVar5[6];
          pfVar5[7] = (float)((ulong)uVar19 >> 0x20) + pfVar5[7];
          pfVar5 = pfVar5 + 8;
          puVar13 = puVar13 + 2;
          puVar14 = puVar14 + 2;
        } while (uVar15 != 0);
        if (uVar12 == uVar9) {
          return;
        }
      }
    }
    lVar7 = uVar9 - uVar12;
    pfVar5 = param_2 + uVar12 * 2 + 1;
    pfVar6 = (float *)(&DAT_003516a8 + uVar12 + lVar10);
    pfVar8 = (float *)(&DAT_00353ea8 + uVar12 + lVar11);
    do {
      lVar7 = lVar7 + -1;
      pfVar5[-1] = *pfVar6 + pfVar5[-1];
      *pfVar5 = *pfVar8 + *pfVar5;
      pfVar5 = pfVar5 + 2;
      pfVar6 = pfVar6 + 1;
      pfVar8 = pfVar8 + 1;
    } while (lVar7 != 0);
  }
  return;
}

