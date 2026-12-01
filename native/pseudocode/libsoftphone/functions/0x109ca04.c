// rea decompile_all
// name: FUN_0109ca04
// address: 0x109ca04
// body: available
// range: 0x109ca04-0x109cbeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0109ca04(long *param_1,long *param_2,uint param_3)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  undefined8 *puVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  uint *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  ulong uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  uVar8 = param_3 + 0x1f;
  if (-1 < (int)param_3) {
    uVar8 = param_3;
  }
  if (param_3 + 0x1f < 0x3f) goto LAB_0109cb54;
  uVar5 = *(uint *)(param_2 + 1);
  uVar8 = (int)uVar8 >> 5;
  lVar6 = (long)(int)uVar5;
  iVar3 = uVar5 - uVar8;
  if (iVar3 == 0 || (int)uVar5 < (int)uVar8) {
    if (uVar5 != 0) {
      memset((void *)*param_2,0,lVar6 << 2);
    }
    lVar6 = *param_2;
    param_1[1] = param_2[1];
    *param_1 = lVar6;
    return;
  }
  if (iVar3 != 0) {
    lVar9 = *param_2;
    lVar7 = (long)iVar3;
    uVar11 = (ulong)(uVar5 + ~uVar8);
    if (((uVar5 + ~uVar8 < 7) || (uVar16 = (lVar9 + lVar6 * 4) - 4, uVar16 < uVar16 + uVar11 * -4))
       || (uVar16 = (lVar9 + lVar7 * 4) - 4, uVar16 < uVar16 + uVar11 * -4)) {
LAB_0109cb00:
      lVar10 = lVar6;
      do {
        lVar1 = lVar7 * 4;
        lVar7 = lVar7 + -1;
        lVar6 = lVar10 + -1;
        *(undefined4 *)(lVar9 + -4 + lVar10 * 4) = *(undefined4 *)(lVar9 + -4 + lVar1);
        lVar10 = lVar6;
      } while ((int)lVar7 != 0);
    }
    else {
      uVar16 = lVar9 + lVar7 * 4;
      uVar12 = lVar9 + lVar6 * 4;
      if ((lVar9 + (~(ulong)(uVar5 + ~uVar8) + lVar6) * 4 < uVar16) &&
         (lVar9 + (~(ulong)(uVar5 + ~uVar8) + lVar7) * 4 < uVar12)) goto LAB_0109cb00;
      puVar14 = (undefined8 *)(uVar12 - 0x10);
      uVar12 = uVar11 + 1 & 0x1fffffff8;
      puVar15 = (undefined8 *)(uVar16 - 0x10);
      lVar6 = lVar6 - uVar12;
      lVar7 = lVar7 - uVar12;
      uVar16 = uVar12;
      do {
        puVar4 = puVar15 + -1;
        uVar19 = puVar15[-2];
        uVar18 = puVar15[1];
        uVar17 = *puVar15;
        uVar16 = uVar16 - 8;
        puVar15 = puVar15 + -4;
        puVar14[-1] = *puVar4;
        puVar14[-2] = uVar19;
        puVar14[1] = uVar18;
        *puVar14 = uVar17;
        puVar14 = puVar14 + -4;
      } while (uVar16 != 0);
      if (uVar11 + 1 != uVar12) goto LAB_0109cb00;
    }
    uVar5 = (uint)lVar6;
  }
  if (uVar5 != 0) {
    memset((void *)(*param_2 + ((long)(int)(uVar5 - 1) - (ulong)(uVar5 - 1)) * 4),0,
           (ulong)uVar5 << 2);
  }
LAB_0109cb54:
  param_3 = (int)param_3 % 0x20;
  if (param_3 != 0) {
    lVar6 = param_2[1];
    lVar7 = *param_2;
    uVar11 = (long)(int)lVar6 - 1;
    uVar8 = *(uint *)(lVar7 + uVar11 * 4) >> (ulong)(param_3 & 0x1f);
    *(uint *)(lVar7 + uVar11 * 4) = uVar8;
    if ((int)uVar11 != 0) {
      puVar13 = (uint *)(lVar7 + (long)(int)lVar6 * 4 + -8);
      do {
        uVar2 = (int)uVar11 - 1;
        uVar11 = (ulong)uVar2;
        uVar5 = uVar8 | *puVar13 << (ulong)(0x20 - param_3 & 0x1f);
        uVar8 = *puVar13 >> (ulong)(param_3 & 0x1f);
        *puVar13 = uVar8;
        puVar13[1] = uVar5;
        puVar13 = puVar13 + -1;
      } while (uVar2 != 0);
    }
  }
  lVar6 = param_2[1];
  *param_1 = *param_2;
  *(int *)(param_1 + 1) = (int)lVar6;
  return;
}

