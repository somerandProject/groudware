// rea decompile_all
// name: FUN_00bf74dc
// address: 0xbf74dc
// body: available
// range: 0xbf74dc-0xbf7617 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00bf74dc(long *param_1,long param_2)

{
  uint uVar1;
  bool bVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  int iVar7;
  ulong uVar8;
  long *plVar9;
  int iVar10;
  long lVar11;
  long *plVar12;
  
  uVar1 = *(uint *)(param_1 + 1);
  uVar8 = (ulong)uVar1;
  if (uVar1 == 0) {
    iVar10 = 0;
  }
  else {
    lVar11 = *param_1;
    iVar10 = 0;
    plVar5 = (long *)(lVar11 + 0x30);
    do {
      if (plVar5[-6] != param_2) {
        plVar3 = (long *)*plVar5;
        plVar9 = (long *)(lVar11 + (long)iVar10 * 0x40);
        plVar12 = plVar9 + 6;
        plVar6 = (long *)*plVar12;
        *plVar9 = plVar5[-6];
        if (plVar6 != plVar3) {
          if (plVar6 != (long *)0x0) {
            (**(code **)(*plVar6 + 0x18))(plVar6,plVar9 + 1);
            *plVar12 = 0;
            plVar3 = (long *)*plVar5;
          }
          if (plVar3 != (long *)0x0) {
            lVar4 = (**(code **)(*plVar3 + 0x10))(plVar3,plVar9 + 1);
            *plVar12 = lVar4;
            *plVar5 = 0;
          }
        }
        iVar10 = iVar10 + 1;
        *(int *)(plVar9 + 7) = (int)plVar5[1];
      }
      uVar8 = uVar8 - 1;
      plVar5 = plVar5 + 8;
    } while (uVar8 != 0);
  }
  if (uVar1 - iVar10 != 0) {
    iVar7 = iVar10 - uVar1;
    do {
      lVar4 = (long)(int)param_1[1] + -1;
      lVar11 = *param_1 + lVar4 * 0x40;
      *(int *)(param_1 + 1) = (int)lVar4;
      plVar9 = (long *)(lVar11 + 0x30);
      plVar5 = (long *)*plVar9;
      if (plVar5 != (long *)0x0) {
                    /* try { // try from 00bf75f0 to 00bf75f3 has its CatchHandler @ 00bf7618 */
        (**(code **)(*plVar5 + 0x18))(plVar5,lVar11 + 8);
        *plVar9 = 0;
      }
      bVar2 = iVar7 != -1;
      iVar7 = iVar7 + 1;
    } while (bVar2);
  }
  return uVar1 - iVar10;
}

