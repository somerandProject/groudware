// rea decompile_all
// name: FUN_00992644
// address: 0x992644
// body: available
// range: 0x992644-0x992727 inclusive
// range: 0x99272c-0x9927ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00992644(ulong param_1,ulong param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  long *plVar9;
  long *plVar10;
  
  if (param_1 < param_2) {
    if (param_3 != 0) {
      uVar8 = (ulong)param_3;
      plVar9 = (long *)(param_2 + 8);
      plVar10 = (long *)(param_1 + 8);
      do {
        lVar4 = plVar9[-1];
        if (lVar4 != 0) {
          *(int *)(lVar4 + 0xa4) = *(int *)(lVar4 + 0xa4) + 1;
        }
        plVar6 = (long *)plVar10[-1];
        plVar10[-1] = lVar4;
        if (plVar6 != (long *)0x0) {
          if ((int)plVar6[0x14] - 1U < 2) {
                    /* try { // try from 009926b0 to 009926b7 has its CatchHandler @ 00992728 */
            FUN_0096ea60(plVar6);
          }
          iVar1 = *(int *)((long)plVar6 + 0xa4);
          iVar3 = iVar1 + -1;
          *(int *)((long)plVar6 + 0xa4) = iVar3;
          if (iVar3 == 0 || iVar1 < 1) {
            (**(code **)(*plVar6 + 8))(plVar6);
          }
        }
        plVar5 = (long *)*plVar9;
        *plVar9 = 0;
        plVar6 = (long *)*plVar10;
        *plVar10 = (long)plVar5;
        if ((plVar6 != plVar5) && (plVar6 != (long *)0x0)) {
          (**(code **)(*plVar6 + 8))();
        }
        plVar9 = plVar9 + 2;
        plVar10 = plVar10 + 2;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
  }
  else if (param_1 != param_2) {
    if (param_3 != 0) {
      uVar7 = (ulong)param_3;
      uVar8 = -(ulong)(param_3 >> 0x1f) & 0xfffffff000000000 | uVar7 << 4;
      plVar9 = (long *)(param_2 + uVar8 + -8);
      plVar10 = (long *)(param_1 + uVar8 + -8);
      do {
        lVar4 = plVar9[-1];
        if (lVar4 != 0) {
          *(int *)(lVar4 + 0xa4) = *(int *)(lVar4 + 0xa4) + 1;
        }
        plVar6 = (long *)plVar10[-1];
        plVar10[-1] = lVar4;
        if (plVar6 != (long *)0x0) {
          if ((int)plVar6[0x14] - 1U < 2) {
                    /* try { // try from 0099279c to 009927a3 has its CatchHandler @ 00992800 */
            FUN_0096ea60(plVar6);
          }
          iVar1 = *(int *)((long)plVar6 + 0xa4);
          iVar3 = iVar1 + -1;
          *(int *)((long)plVar6 + 0xa4) = iVar3;
          if (iVar3 == 0 || iVar1 < 1) {
            (**(code **)(*plVar6 + 8))(plVar6);
          }
        }
        plVar5 = (long *)*plVar9;
        *plVar9 = 0;
        plVar6 = (long *)*plVar10;
        *plVar10 = (long)plVar5;
        if ((plVar6 != plVar5) && (plVar6 != (long *)0x0)) {
          (**(code **)(*plVar6 + 8))();
        }
        uVar2 = (int)uVar7 - 1;
        uVar7 = (ulong)uVar2;
        plVar9 = plVar9 + -2;
        plVar10 = plVar10 + -2;
      } while (uVar2 != 0);
    }
    return;
  }
  return;
}

