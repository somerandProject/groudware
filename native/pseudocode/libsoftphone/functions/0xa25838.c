// rea decompile_all
// name: FUN_00a25838
// address: 0xa25838
// body: available
// range: 0xa25838-0xa2590b inclusive
// range: 0xa25910-0xa259e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a25838(ulong param_1,ulong param_2,uint param_3)

{
  undefined8 *puVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long lVar10;
  
  if (param_1 < param_2) {
    if (param_3 != 0) {
      uVar8 = (ulong)param_3;
      lVar10 = param_1 + 8;
      puVar9 = (undefined8 *)(param_2 + 8);
      do {
        lVar6 = puVar9[-1];
        if (lVar6 != 0) {
          *(int *)(lVar6 + 0xa4) = *(int *)(lVar6 + 0xa4) + 1;
        }
        plVar7 = *(long **)(lVar10 + -8);
        *(long *)(lVar10 + -8) = lVar6;
        if (plVar7 != (long *)0x0) {
          if ((int)plVar7[0x14] - 1U < 2) {
                    /* try { // try from 00a258bc to 00a258c3 has its CatchHandler @ 00a2590c */
            FUN_0096ea60(plVar7);
          }
          iVar3 = *(int *)((long)plVar7 + 0xa4);
          iVar4 = iVar3 + -1;
          *(int *)((long)plVar7 + 0xa4) = iVar4;
          if (iVar4 == 0 || iVar3 < 1) {
            (**(code **)(*plVar7 + 8))(plVar7);
          }
        }
        uVar5 = *puVar9;
        *puVar9 = 0;
        FUN_0093209c(lVar10,uVar5);
        puVar1 = puVar9 + 1;
        puVar9 = puVar9 + 3;
        uVar8 = uVar8 - 1;
        *(undefined4 *)(lVar10 + 8) = *(undefined4 *)puVar1;
        lVar10 = lVar10 + 0x18;
      } while (uVar8 != 0);
    }
  }
  else if (param_1 != param_2) {
    if (param_3 != 0) {
      lVar10 = (long)(int)param_3 * 0x18;
      do {
        lVar6 = *(long *)(param_2 + lVar10 + -0x18);
        if (lVar6 != 0) {
          *(int *)(lVar6 + 0xa4) = *(int *)(lVar6 + 0xa4) + 1;
        }
        lVar2 = param_1 + lVar10;
        plVar7 = *(long **)(lVar2 + -0x18);
        *(long *)(lVar2 + -0x18) = lVar6;
        if (plVar7 != (long *)0x0) {
          if ((int)plVar7[0x14] - 1U < 2) {
                    /* try { // try from 00a259a4 to 00a259ab has its CatchHandler @ 00a259e4 */
            FUN_0096ea60(plVar7);
          }
          iVar3 = *(int *)((long)plVar7 + 0xa4);
          iVar4 = iVar3 + -1;
          *(int *)((long)plVar7 + 0xa4) = iVar4;
          if (iVar4 == 0 || iVar3 < 1) {
            (**(code **)(*plVar7 + 8))(plVar7);
          }
        }
        lVar6 = param_2 + lVar10;
        uVar5 = *(undefined8 *)(lVar6 + -0x10);
        *(undefined8 *)(lVar6 + -0x10) = 0;
        FUN_0093209c(lVar2 + -0x10,uVar5);
        param_3 = param_3 - 1;
        param_1 = param_1 - 0x18;
        param_2 = param_2 - 0x18;
        *(undefined4 *)(lVar2 + -8) = *(undefined4 *)(lVar6 + -8);
      } while (param_3 != 0);
    }
    return;
  }
  return;
}

