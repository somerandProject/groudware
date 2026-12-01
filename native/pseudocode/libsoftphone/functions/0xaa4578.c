// rea decompile_all
// name: FUN_00aa4578
// address: 0xaa4578
// body: available
// range: 0xaa4578-0xaa468f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00aa4578(long *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  void *pvVar8;
  ulong uVar9;
  long *plVar10;
  long *plVar11;
  
  iVar4 = FUN_00a28fe4();
  iVar1 = (int)param_1[1];
  uVar3 = iVar1 - iVar4;
  if (uVar3 != 0) {
    uVar2 = iVar1 - (int)((long)iVar4 + 1);
    if ((int)uVar3 <= (int)uVar2) {
      uVar2 = uVar3;
    }
    uVar9 = (ulong)uVar2;
    lVar6 = *param_1;
    if (uVar2 == 0) {
      iVar5 = iVar1;
    }
    else {
      plVar10 = (long *)(lVar6 + ((long)iVar4 + 1) * 8);
      plVar11 = (long *)(lVar6 + (long)iVar4 * 8);
      do {
        lVar6 = *plVar11;
        lVar7 = *plVar10;
        *plVar10 = (long)&DAT_003217e4;
        iVar5 = *(int *)(lVar6 + -4);
        *plVar11 = lVar7;
        if (iVar5 != 0) {
          pvVar8 = (void *)(lVar6 + -8);
          iVar5 = FUN_013a0a00(0xffffffff,pvVar8);
          if (iVar5 == 1) {
            operator_delete__(pvVar8);
          }
        }
        uVar9 = uVar9 - 1;
        plVar11 = plVar11 + 1;
        plVar10 = plVar10 + 1;
      } while (uVar9 != 0);
      lVar6 = *param_1;
      iVar5 = (int)param_1[1];
    }
    lVar6 = *(long *)(lVar6 + ((long)iVar5 + -1) * 8);
    *(int *)(param_1 + 1) = (int)((long)iVar5 + -1);
    if (*(int *)(lVar6 + -4) != 0) {
      pvVar8 = (void *)(lVar6 + -8);
      iVar5 = FUN_013a0a00(0xffffffff,pvVar8);
      if (iVar5 == 1) {
        operator_delete__(pvVar8);
      }
    }
  }
  return iVar1 != iVar4;
}

