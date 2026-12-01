// rea decompile_all
// name: FUN_011d1010
// address: 0x11d1010
// body: available
// range: 0x11d1010-0x11d116b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011d1010(long *param_1,uint param_2,undefined8 param_3,undefined8 *param_4)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  
  if (*(uint *)(param_1 + 1) == param_2) {
    uVar14 = param_4[2];
    uVar12 = param_4[5];
    uVar10 = param_4[4];
    puVar6 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x30);
    uVar18 = param_4[1];
    uVar15 = *param_4;
    puVar6[3] = param_4[3];
    puVar6[2] = uVar14;
    puVar6[5] = uVar12;
    puVar6[4] = uVar10;
    puVar6[1] = uVar18;
    *puVar6 = uVar15;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
    return;
  }
  uVar12 = param_4[1];
  uVar10 = *param_4;
  uVar15 = param_4[3];
  uVar14 = param_4[2];
  puVar6 = (undefined8 *)(*param_1 + (long)(int)*(uint *)(param_1 + 1) * 0x30);
  uVar20 = param_4[5];
  uVar18 = param_4[4];
  puVar6[3] = puVar6[-3];
  puVar6[2] = puVar6[-4];
  puVar6[5] = puVar6[-1];
  puVar6[4] = puVar6[-2];
  puVar6[1] = puVar6[-5];
  *puVar6 = puVar6[-6];
  lVar5 = param_1[1];
  iVar1 = (int)lVar5 + 1;
  *(int *)(param_1 + 1) = iVar1;
  if (2 < (int)(iVar1 - param_2)) {
    lVar9 = *param_1;
    lVar2 = (long)(int)param_2 + 1;
    uVar3 = (int)lVar5 + ~param_2;
    puVar8 = (undefined8 *)(lVar9 + (long)(int)param_2 * 0x30);
    uVar4 = iVar1 - (int)lVar2;
    puVar6 = puVar8 + 6;
    if ((int)uVar4 <= (int)uVar3) {
      uVar3 = uVar4;
    }
    uVar7 = (ulong)uVar3;
    if (puVar6 < puVar8) {
      if (uVar3 != 0) {
        do {
          uVar11 = *puVar8;
          uVar16 = puVar8[3];
          uVar13 = puVar8[2];
          uVar7 = uVar7 - 1;
          uVar19 = puVar8[5];
          uVar17 = puVar8[4];
          puVar6[1] = puVar8[1];
          *puVar6 = uVar11;
          puVar6[3] = uVar16;
          puVar6[2] = uVar13;
          puVar8 = puVar8 + 6;
          puVar6[5] = uVar19;
          puVar6[4] = uVar17;
          puVar6 = puVar6 + 6;
        } while (uVar7 != 0);
      }
    }
    else if ((uVar3 != 0) && (puVar6 != puVar8)) {
      puVar6 = (undefined8 *)(lVar9 + ((long)(int)param_2 + (long)(int)uVar3) * 0x30);
      puVar8 = (undefined8 *)(lVar9 + ((int)uVar3 + lVar2) * 0x30);
      do {
        uVar16 = puVar6[-4];
        uVar13 = puVar6[-1];
        uVar11 = puVar6[-2];
        uVar3 = (int)uVar7 - 1;
        uVar7 = (ulong)uVar3;
        uVar19 = puVar6[-5];
        uVar17 = puVar6[-6];
        puVar8[-3] = puVar6[-3];
        puVar8[-4] = uVar16;
        puVar8[-1] = uVar13;
        puVar8[-2] = uVar11;
        puVar8[-5] = uVar19;
        puVar8[-6] = uVar17;
        puVar6 = puVar6 + -6;
        puVar8 = puVar8 + -6;
      } while (uVar3 != 0);
    }
  }
  puVar6 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x30);
  puVar6[1] = uVar12;
  *puVar6 = uVar10;
  puVar6[3] = uVar15;
  puVar6[2] = uVar14;
  puVar6[5] = uVar20;
  puVar6[4] = uVar18;
  return;
}

