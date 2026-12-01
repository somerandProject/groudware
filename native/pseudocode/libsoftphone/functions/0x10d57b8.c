// rea decompile_all
// name: FUN_010d57b8
// address: 0x10d57b8
// body: available
// range: 0x10d57b8-0x10d58f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_010d57b8(long *param_1,int *param_2)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  void *pvVar8;
  int iVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  int *piVar13;
  
  uVar1 = *(uint *)(param_1 + 1);
  uVar10 = (ulong)uVar1;
  if (uVar1 == 0) {
    uVar11 = 0;
  }
  else {
    lVar12 = *param_1;
    uVar11 = 0;
    piVar13 = (int *)(lVar12 + 8);
    do {
      if (*piVar13 != *param_2) {
        uVar6 = -(uVar11 >> 0x1f) & 0xfffffff000000000 | uVar11 << 4;
        uVar7 = *(undefined8 *)(piVar13 + -2);
        *(undefined **)(piVar13 + -2) = &DAT_003217e4;
        lVar5 = *(long *)(lVar12 + uVar6);
        *(undefined8 *)(lVar12 + uVar6) = uVar7;
        if (*(int *)(lVar5 + -4) != 0) {
          pvVar8 = (void *)(lVar5 + -8);
          iVar3 = FUN_013a0a00(0xffffffff,pvVar8);
          if (iVar3 == 1) {
            operator_delete__(pvVar8);
          }
        }
        iVar3 = (int)uVar11;
        uVar11 = (ulong)(iVar3 + 1);
        *(int *)(lVar12 + (long)iVar3 * 0x10 + 8) = *piVar13;
      }
      uVar10 = uVar10 - 1;
      piVar13 = piVar13 + 4;
    } while (uVar10 != 0);
  }
  iVar3 = uVar1 - (int)uVar11;
  if (iVar3 != 0) {
    iVar9 = (int)uVar11 - uVar1;
    do {
      lVar12 = (long)(int)param_1[1] + -1;
      *(int *)(param_1 + 1) = (int)lVar12;
      lVar12 = *(long *)(*param_1 + lVar12 * 0x10);
      if (*(int *)(lVar12 + -4) != 0) {
        pvVar8 = (void *)(lVar12 + -8);
        iVar4 = FUN_013a0a00(0xffffffff,pvVar8);
        if (iVar4 == 1) {
          operator_delete__(pvVar8);
        }
      }
      bVar2 = iVar9 != -1;
      iVar9 = iVar9 + 1;
    } while (bVar2);
  }
  return iVar3;
}

