// rea decompile_all
// name: FUN_00cf80ac
// address: 0xcf80ac
// body: available
// range: 0xcf80ac-0xcf82b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00cf8274) */
/* WARNING: Removing unreachable block (ram,0x00cf828c) */

void FUN_00cf80ac(long *param_1,uint param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  void *pvVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  uVar3 = *(uint *)(param_1 + 1);
  if (uVar3 == param_2) {
    puVar5 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x18);
    *puVar5 = *param_3;
    uVar7 = param_3[1];
    *param_3 = &DAT_003217e4;
    puVar5[2] = param_3[2];
    puVar5[1] = uVar7;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    uVar8 = *param_3;
    uVar15 = param_3[2];
    uVar14 = param_3[1];
    *param_3 = &DAT_003217e4;
    puVar5 = (undefined8 *)(*param_1 + (long)(int)uVar3 * 0x18);
    uVar7 = puVar5[-3];
    puVar5[-3] = &DAT_003217e4;
    puVar5[2] = puVar5[-1];
    puVar5[1] = puVar5[-2];
    *puVar5 = uVar7;
    lVar13 = param_1[1];
    iVar4 = (int)lVar13 + 1;
    *(int *)(param_1 + 1) = iVar4;
    if (2 < (int)(iVar4 - param_2)) {
      iVar11 = (int)lVar13 + ~param_2;
      iVar4 = ~param_2 + iVar4;
      if (iVar4 <= iVar11) {
        iVar11 = iVar4;
      }
      if (iVar11 != 0) {
        lVar10 = (long)iVar11;
        lVar12 = *param_1 + (long)(int)param_2 * 0x18;
        lVar13 = lVar12 + 0x18;
        do {
          lVar1 = lVar12 + lVar10 * 0x18;
          lVar2 = lVar13 + lVar10 * 0x18;
          uVar7 = *(undefined8 *)(lVar1 + -0x18);
          *(undefined **)(lVar1 + -0x18) = &DAT_003217e4;
          lVar6 = *(long *)(lVar2 + -0x18);
          *(undefined8 *)(lVar2 + -0x18) = uVar7;
          if (*(int *)(lVar6 + -4) != 0) {
            pvVar9 = (void *)(lVar6 + -8);
            iVar4 = FUN_013a0a00(0xffffffff,pvVar9);
            if (iVar4 == 1) {
              operator_delete__(pvVar9);
            }
          }
          uVar7 = *(undefined8 *)(lVar1 + -0x10);
          iVar11 = iVar11 + -1;
          lVar12 = lVar12 + -0x18;
          lVar13 = lVar13 + -0x18;
          *(undefined8 *)(lVar2 + -8) = *(undefined8 *)(lVar1 + -8);
          *(undefined8 *)(lVar2 + -0x10) = uVar7;
        } while (iVar11 != 0);
      }
    }
    lVar10 = *param_1;
    lVar12 = (long)(int)param_2 * 0x18;
    lVar13 = *(long *)(lVar10 + lVar12);
    *(undefined8 *)(lVar10 + lVar12) = uVar8;
    if (*(int *)(lVar13 + -4) != 0) {
      pvVar9 = (void *)(lVar13 + -8);
      iVar4 = FUN_013a0a00(0xffffffff,pvVar9);
      if (iVar4 == 1) {
        operator_delete__(pvVar9);
      }
    }
    lVar10 = lVar10 + (long)(int)param_2 * 0x18;
    *(undefined8 *)(lVar10 + 0x10) = uVar15;
    *(undefined8 *)(lVar10 + 8) = uVar14;
  }
  return;
}

