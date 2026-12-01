// rea decompile_all
// name: FUN_00ac1a90
// address: 0xac1a90
// body: available
// range: 0xac1a90-0xac1b93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00ac1a90(ulong *param_1,ulong *param_2)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long *plVar9;
  long *plVar10;
  
  uVar6 = *param_1;
  uVar4 = *param_2;
  uVar1 = (uint)param_2[1];
  if ((int)(uint)param_1[1] <= (int)(uint)param_2[1]) {
    uVar1 = (uint)param_1[1];
  }
  uVar8 = (ulong)uVar1;
  if (uVar6 < uVar4) {
    if (uVar1 != 0) {
      plVar9 = (long *)(uVar6 + 8);
      plVar10 = (long *)(uVar4 + 8);
      do {
        plVar5 = (long *)*plVar10;
        *plVar10 = 0;
        plVar3 = (long *)*plVar9;
        lVar2 = plVar10[-1];
        *plVar9 = (long)plVar5;
        *(int *)(plVar9 + -1) = (int)lVar2;
        if ((plVar3 != plVar5) && (plVar3 != (long *)0x0)) {
          (**(code **)(*plVar3 + 8))();
        }
        uVar8 = uVar8 - 1;
        plVar9 = plVar9 + 2;
        plVar10 = plVar10 + 2;
      } while (uVar8 != 0);
    }
  }
  else if ((uVar6 != uVar4) && (uVar1 != 0)) {
    uVar7 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar1 << 4;
    plVar9 = (long *)(uVar6 + uVar7 + -8);
    plVar10 = (long *)(uVar4 + uVar7 + -8);
    do {
      plVar5 = (long *)*plVar10;
      *plVar10 = 0;
      plVar3 = (long *)*plVar9;
      lVar2 = plVar10[-1];
      *plVar9 = (long)plVar5;
      *(int *)(plVar9 + -1) = (int)lVar2;
      if ((plVar3 != plVar5) && (plVar3 != (long *)0x0)) {
        (**(code **)(*plVar3 + 8))();
      }
      uVar1 = (int)uVar8 - 1;
      uVar8 = (ulong)uVar1;
      plVar9 = plVar9 + -2;
      plVar10 = plVar10 + -2;
    } while (uVar1 != 0);
  }
  return param_1;
}

