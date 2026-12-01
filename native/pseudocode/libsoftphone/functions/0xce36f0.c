// rea decompile_all
// name: FUN_00ce36f0
// address: 0xce36f0
// body: available
// range: 0xce36f0-0xce38ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xce38cc to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ce3890) */
/* WARNING: Removing unreachable block (ram,0x00ce38a8) */

void FUN_00ce36f0(long *param_1,uint param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  void *pvVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  
  if (*(uint *)(param_1 + 1) == param_2) {
    puVar1 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x10);
    *puVar1 = *param_3;
    *param_3 = &DAT_003217e4;
    puVar1[1] = param_3[1];
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    uVar4 = *param_3;
    uVar5 = param_3[1];
    puVar1 = (undefined8 *)(*param_1 + (long)(int)*(uint *)(param_1 + 1) * 0x10);
    *param_3 = &DAT_003217e4;
    uVar9 = puVar1[-2];
    puVar1[-2] = &DAT_003217e4;
    *puVar1 = uVar9;
    puVar1[1] = puVar1[-1];
    lVar13 = param_1[1];
    iVar7 = (int)lVar13 + 1;
    *(int *)(param_1 + 1) = iVar7;
    if (2 < (int)(iVar7 - param_2)) {
      uVar2 = (int)lVar13 + ~param_2;
      uVar6 = iVar7 - (int)((long)(int)param_2 + 1);
      if ((int)uVar6 <= (int)uVar2) {
        uVar2 = uVar6;
      }
      uVar12 = (ulong)uVar2;
      if (uVar2 != 0) {
        uVar15 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff000000000 | uVar12 << 4;
        lVar13 = *param_1 + (long)(int)param_2 * 0x10;
        lVar14 = *param_1 + ((long)(int)param_2 + 1) * 0x10;
        do {
          lVar11 = lVar14 + uVar15;
          lVar3 = lVar13 + uVar15;
          lVar8 = *(long *)(lVar11 + -0x10);
          uVar9 = *(undefined8 *)(lVar3 + -0x10);
          *(undefined **)(lVar3 + -0x10) = &DAT_003217e4;
          iVar7 = *(int *)(lVar8 + -4);
          *(undefined8 *)(lVar11 + -0x10) = uVar9;
          if (iVar7 != 0) {
            pvVar10 = (void *)(lVar8 + -8);
            iVar7 = FUN_013a0a00(0xffffffff,pvVar10);
            if (iVar7 == 1) {
              operator_delete__(pvVar10);
            }
          }
          uVar2 = (int)uVar12 - 1;
          uVar12 = (ulong)uVar2;
          lVar13 = lVar13 + -0x10;
          lVar14 = lVar14 + -0x10;
          *(undefined8 *)(lVar11 + -8) = *(undefined8 *)(lVar3 + -8);
        } while (uVar2 != 0);
      }
    }
    lVar14 = (long)(int)param_2 * 0x10;
    lVar11 = *param_1;
    lVar13 = *(long *)(lVar11 + lVar14);
    *(undefined8 *)(lVar11 + lVar14) = uVar4;
    if (*(int *)(lVar13 + -4) != 0) {
      pvVar10 = (void *)(lVar13 + -8);
      iVar7 = FUN_013a0a00(0xffffffff,pvVar10);
      if (iVar7 == 1) {
        operator_delete__(pvVar10);
      }
    }
    *(undefined8 *)(lVar11 + (long)(int)param_2 * 0x10 + 8) = uVar5;
  }
  return;
}

