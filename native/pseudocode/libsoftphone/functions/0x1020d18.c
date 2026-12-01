// rea decompile_all
// name: FUN_01020d18
// address: 0x1020d18
// body: available
// range: 0x1020d18-0x1020ef3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_01020d18(long param_1,int *param_2,uint param_3,int param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  iVar3 = *param_2;
  piVar2 = param_2;
  if ((uint)param_2[1] < iVar3 + param_3) {
    piVar2 = (int *)FUN_00fc76fc(param_1,param_2,(long)(int)((iVar3 + param_3) - 1) * 0x70 + 0x78);
    if (piVar2 == (int *)0x0) {
      return param_2;
    }
    if (((param_1 == 0) || (piVar2 < *(int **)(param_1 + 0x170))) ||
       (*(int **)(param_1 + 0x178) <= piVar2)) {
      uVar1 = (*DAT_0141bc18)(piVar2);
    }
    else {
      uVar1 = (uint)*(ushort *)(param_1 + 0x150);
    }
    iVar3 = *piVar2;
    piVar2[1] = (int)(((long)(int)uVar1 - 0x78U) / 0x70) + 1;
  }
  if (param_4 < iVar3) {
    lVar6 = (long)iVar3;
    piVar4 = piVar2 + (long)iVar3 * 0x1c + -0x1a;
    piVar8 = piVar2 + (lVar6 + (int)param_3) * 0x1c + -0x1a;
    do {
      uVar14 = *(undefined8 *)(piVar4 + 4);
      uVar13 = *(undefined8 *)(piVar4 + 10);
      uVar12 = *(undefined8 *)(piVar4 + 8);
      lVar6 = lVar6 + -1;
      uVar16 = *(undefined8 *)(piVar4 + 2);
      uVar15 = *(undefined8 *)piVar4;
      *(undefined8 *)(piVar8 + 6) = *(undefined8 *)(piVar4 + 6);
      *(undefined8 *)(piVar8 + 4) = uVar14;
      *(undefined8 *)(piVar8 + 10) = uVar13;
      *(undefined8 *)(piVar8 + 8) = uVar12;
      *(undefined8 *)(piVar8 + 2) = uVar16;
      *(undefined8 *)piVar8 = uVar15;
      uVar14 = *(undefined8 *)(piVar4 + 0x14);
      uVar13 = *(undefined8 *)(piVar4 + 0x1a);
      uVar12 = *(undefined8 *)(piVar4 + 0x18);
      uVar18 = *(undefined8 *)(piVar4 + 0xe);
      uVar17 = *(undefined8 *)(piVar4 + 0xc);
      uVar16 = *(undefined8 *)(piVar4 + 0x12);
      uVar15 = *(undefined8 *)(piVar4 + 0x10);
      *(undefined8 *)(piVar8 + 0x16) = *(undefined8 *)(piVar4 + 0x16);
      *(undefined8 *)(piVar8 + 0x14) = uVar14;
      *(undefined8 *)(piVar8 + 0x1a) = uVar13;
      *(undefined8 *)(piVar8 + 0x18) = uVar12;
      piVar4 = piVar4 + -0x1c;
      *(undefined8 *)(piVar8 + 0xe) = uVar18;
      *(undefined8 *)(piVar8 + 0xc) = uVar17;
      *(undefined8 *)(piVar8 + 0x12) = uVar16;
      *(undefined8 *)(piVar8 + 0x10) = uVar15;
      piVar8 = piVar8 + -0x1c;
    } while (param_4 < lVar6);
    iVar3 = *piVar2;
  }
  lVar6 = (long)param_4;
  *piVar2 = iVar3 + param_3;
  memset(piVar2 + lVar6 * 0x1c + 2,0,(ulong)param_3 * 0x70);
  if (0 < (int)param_3) {
    lVar5 = (long)(int)(param_4 + param_3);
    lVar11 = lVar5;
    if (lVar5 < lVar6 + 1) {
      lVar11 = lVar6 + 1;
    }
    uVar7 = lVar11 - lVar6;
    lVar11 = lVar6;
    if (1 < uVar7) {
      uVar9 = uVar7 & 0xfffffffffffffffe;
      lVar11 = lVar6 + uVar9;
      piVar4 = piVar2 + lVar6 * 0x1c + 0x2e;
      uVar10 = uVar9;
      do {
        uVar10 = uVar10 - 2;
        piVar4[-0x1c] = -1;
        *piVar4 = -1;
        piVar4 = piVar4 + 0x38;
      } while (uVar10 != 0);
      if (uVar7 == uVar9) {
        return piVar2;
      }
    }
    lVar6 = lVar11 * 0x70 + 0x48;
    do {
      *(undefined4 *)((long)piVar2 + lVar6) = 0xffffffff;
      lVar11 = lVar11 + 1;
      lVar6 = lVar6 + 0x70;
    } while (lVar11 < lVar5);
  }
  return piVar2;
}

