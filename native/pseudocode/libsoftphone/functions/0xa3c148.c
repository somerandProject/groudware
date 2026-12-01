// rea decompile_all
// name: FUN_00a3c148
// address: 0xa3c148
// body: available
// range: 0xa3c148-0xa3c347 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00a3c304) */
/* WARNING: Removing unreachable block (ram,0x00a3c31c) */

void FUN_00a3c148(long *param_1,uint param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 uVar7;
  void *pvVar8;
  undefined8 uVar9;
  int iVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  uVar3 = *(uint *)(param_1 + 1);
  if (uVar3 == param_2) {
    uVar7 = *param_3;
    puVar5 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x18);
    puVar5[1] = param_3[1];
    *puVar5 = uVar7;
    puVar5[2] = param_3[2];
    param_3[2] = &DAT_003217e4;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    uVar9 = param_3[2];
    uVar14 = param_3[1];
    uVar13 = *param_3;
    param_3[2] = &DAT_003217e4;
    puVar5 = (undefined8 *)(*param_1 + (long)(int)uVar3 * 0x18);
    uVar7 = puVar5[-1];
    puVar5[-1] = &DAT_003217e4;
    puVar5[1] = puVar5[-2];
    *puVar5 = puVar5[-3];
    puVar5[2] = uVar7;
    lVar11 = param_1[1];
    iVar4 = (int)lVar11 + 1;
    *(int *)(param_1 + 1) = iVar4;
    if (2 < (int)(iVar4 - param_2)) {
      iVar10 = (int)lVar11 + ~param_2;
      iVar4 = iVar4 - (param_2 + 1);
      if (iVar4 <= iVar10) {
        iVar10 = iVar4;
      }
      if (iVar10 != 0) {
        lVar11 = *param_1 + (long)iVar10 * 0x18;
        do {
          lVar1 = lVar11 + (long)(int)param_2 * 0x18;
          lVar2 = lVar11 + (long)(int)(param_2 + 1) * 0x18;
          uVar12 = *(undefined8 *)(lVar1 + -0x18);
          uVar7 = *(undefined8 *)(lVar1 + -8);
          *(undefined **)(lVar1 + -8) = &DAT_003217e4;
          lVar6 = *(long *)(lVar2 + -8);
          *(undefined8 *)(lVar2 + -0x10) = *(undefined8 *)(lVar1 + -0x10);
          *(undefined8 *)(lVar2 + -0x18) = uVar12;
          *(undefined8 *)(lVar2 + -8) = uVar7;
          if (*(int *)(lVar6 + -4) != 0) {
            pvVar8 = (void *)(lVar6 + -8);
            iVar4 = FUN_013a0a00(0xffffffff,pvVar8);
            if (iVar4 == 1) {
              operator_delete__(pvVar8);
            }
          }
          iVar10 = iVar10 + -1;
          lVar11 = lVar11 + -0x18;
        } while (iVar10 != 0);
      }
    }
    puVar5 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x18);
    lVar11 = puVar5[2];
    puVar5[1] = uVar14;
    *puVar5 = uVar13;
    puVar5[2] = uVar9;
    if (*(int *)(lVar11 + -4) != 0) {
      pvVar8 = (void *)(lVar11 + -8);
      iVar4 = FUN_013a0a00(0xffffffff,pvVar8);
      if (iVar4 == 1) {
        operator_delete__(pvVar8);
      }
    }
  }
  return;
}

