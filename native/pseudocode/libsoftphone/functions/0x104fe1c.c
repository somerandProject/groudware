// rea decompile_all
// name: FUN_0104fe1c
// address: 0x104fe1c
// body: available
// range: 0x104fe1c-0x10500d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0104fe1c(float *param_1,long *param_2,float param_3,int param_4)

{
  byte bVar1;
  long lVar2;
  byte *pbVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  fVar9 = *(float *)(param_2 + 1);
  *param_1 = 0.0;
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[2] = param_3;
  if ((int)fVar9 - (int)param_3 <= param_4) {
    param_4 = (int)fVar9 - (int)param_3;
  }
  if (param_4 < 1) {
    return;
  }
  lVar7 = (long)(int)param_3;
  lVar2 = *param_2;
  if ((*(char *)(lVar2 + lVar7) == '+') && (param_4 != 1)) {
    fVar10 = 1.0;
    fVar5 = 1.0;
    if (9 < *(byte *)(lVar2 + lVar7 + 1) - 0x30) goto LAB_0104fec8;
  }
  else {
    fVar10 = 1.0;
    if ((*(char *)(lVar2 + lVar7) != '-') ||
       ((param_4 == 1 || (9 < *(byte *)(lVar2 + lVar7 + 1) - 0x30)))) goto LAB_0104fec8;
    fVar5 = -1.0;
  }
  fVar10 = fVar5;
  param_3 = (float)((int)param_3 + 1);
  param_1[2] = param_3;
  param_4 = param_4 + -1;
LAB_0104fec8:
  fVar5 = fVar9;
  if ((int)param_3 <= (int)fVar9) {
    fVar5 = param_3;
  }
  iVar6 = param_4;
  if ((int)fVar9 - (int)fVar5 <= param_4) {
    iVar6 = (int)fVar9 - (int)fVar5;
  }
  if (iVar6 < 1) {
    uVar8 = 0;
  }
  else {
    pbVar3 = (byte *)(lVar2 + (int)fVar5);
    if (((iVar6 + -1 != 0) && (*pbVar3 == 0x2b)) && (pbVar3[1] - 0x30 < 10)) {
      fVar5 = (float)((int)fVar5 + 1);
      pbVar3 = pbVar3 + 1;
      iVar6 = iVar6 + -1;
    }
    uVar8 = 0;
    fVar11 = (float)((int)fVar5 + iVar6);
    do {
      bVar1 = *pbVar3;
      if (9 < bVar1 - 0x30) goto LAB_0104ff88;
      if ((0x1999999999999999 < uVar8) || (0x2f - (ulong)bVar1 < uVar8 * 10)) {
        uVar8 = 0xffffffffffffffff;
        goto LAB_0104ff88;
      }
      fVar5 = (float)((int)fVar5 + 1);
      uVar8 = (uVar8 * 10 + (ulong)bVar1) - 0x30;
      iVar6 = iVar6 + -1;
      pbVar3 = pbVar3 + 1;
    } while (iVar6 != 0);
    fVar5 = fVar11;
  }
LAB_0104ff88:
  fVar11 = (float)uVar8;
  param_1[2] = fVar5;
  *param_1 = fVar11;
  if ((((int)fVar5 < (int)fVar9) && (*(char *)(lVar2 + (int)fVar5) == '.')) &&
     ((param_4 = ((int)param_3 - (int)fVar5) + param_4, 1 < param_4 &&
      (lVar7 = (long)(int)fVar5 + 1, *(byte *)(lVar2 + lVar7) - 0x30 < 10)))) {
    fVar4 = (float)lVar7;
    param_4 = param_4 + -1;
    fVar5 = fVar9;
    if ((int)fVar4 <= (int)fVar9) {
      fVar5 = fVar4;
    }
    param_1[2] = fVar4;
    if ((int)fVar9 - (int)fVar5 <= param_4) {
      param_4 = (int)fVar9 - (int)fVar5;
    }
    if (param_4 < 1) {
      uVar8 = 0;
    }
    else {
      pbVar3 = (byte *)(lVar2 + (int)fVar5);
      if (((param_4 + -1 != 0) && (*pbVar3 == 0x2b)) && (pbVar3[1] - 0x30 < 10)) {
        fVar5 = (float)((int)fVar5 + 1);
        pbVar3 = pbVar3 + 1;
        param_4 = param_4 + -1;
      }
      uVar8 = 0;
      fVar9 = (float)((int)fVar5 + param_4);
      do {
        bVar1 = *pbVar3;
        if (9 < bVar1 - 0x30) goto LAB_01050098;
        if ((0x1999999999999999 < uVar8) || (0x2f - (ulong)bVar1 < uVar8 * 10)) {
          uVar8 = 0xffffffffffffffff;
          goto LAB_01050098;
        }
        fVar5 = (float)((int)fVar5 + 1);
        uVar8 = (uVar8 * 10 + (ulong)bVar1) - 0x30;
        param_4 = param_4 + -1;
        pbVar3 = pbVar3 + 1;
      } while (param_4 != 0);
      fVar5 = fVar9;
    }
LAB_01050098:
    fVar9 = powf(10.0,(float)((int)fVar5 - (int)fVar4));
    param_1[2] = fVar5;
    fVar11 = (float)uVar8 / fVar9 + fVar11;
  }
  *param_1 = fVar10 * fVar11;
  return;
}

