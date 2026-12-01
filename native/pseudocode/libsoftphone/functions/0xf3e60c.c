// rea decompile_all
// name: FUN_00f3e60c
// address: 0xf3e60c
// body: available
// range: 0xf3e60c-0xf3e7a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f3e60c(long param_1,undefined4 param_2,ulong param_3)

{
  long lVar1;
  long lVar2;
  bool bVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined1 auStack_38 [8];
  
  FUN_00f7c49c(auStack_38,param_1 + 0xe8);
  if (*(char *)(param_1 + 0x60) != '\0') goto LAB_00f3e788;
  plVar4 = *(long **)(param_1 + 0x30);
  if ((param_3 & 1) == 0) {
    plVar4 = (long *)(**(code **)(*plVar4 + 0x20))(plVar4,*(undefined8 *)(param_1 + 0xf8),param_1);
joined_r0x00f3e6ac:
    if (plVar4 == (long *)0x0) goto LAB_00f3e788;
  }
  else {
                    /* try { // try from 00f3e658 to 00f3e6a7 has its CatchHandler @ 00f3e7a4 */
    plVar4 = (long *)(**(code **)(*plVar4 + 0x28))
                               (plVar4,*(undefined8 *)(param_1 + 0xf8),param_1,param_2,
                                *(undefined8 *)(param_1 + 0xa0));
    if (plVar4 == (long *)0x0) goto LAB_00f3e788;
    lVar10 = *(long *)(*plVar4 + 8);
    uVar8 = *(long *)(*plVar4 + 0x10) - lVar10;
    if (0 < (int)(uVar8 >> 3)) {
      uVar6 = uVar8 >> 3 & 0xffffffff;
      if (uVar6 < 2) {
        lVar9 = 0;
      }
      else {
        uVar8 = uVar8 >> 3 & 1;
        lVar9 = uVar6 - uVar8;
        plVar5 = (long *)(lVar10 + 8);
        lVar7 = lVar9;
        do {
          lVar1 = plVar5[-1];
          lVar2 = *plVar5;
          lVar7 = lVar7 + -2;
          plVar5 = plVar5 + 2;
          *(undefined1 *)(lVar1 + 0x19) = 1;
          *(undefined1 *)(lVar2 + 0x19) = 1;
          *(undefined4 *)(lVar1 + 0x3c) = param_2;
          *(undefined4 *)(lVar2 + 0x3c) = param_2;
        } while (lVar7 != 0);
        if (uVar8 == 0) goto joined_r0x00f3e6ac;
      }
      lVar7 = lVar9 - uVar6;
      plVar5 = (long *)(lVar10 + lVar9 * 8);
      do {
        lVar10 = *plVar5;
        bVar3 = lVar7 != -1;
        lVar7 = lVar7 + 1;
        *(undefined1 *)(lVar10 + 0x19) = 1;
        *(undefined4 *)(lVar10 + 0x3c) = param_2;
        plVar5 = plVar5 + 1;
      } while (bVar3);
      goto joined_r0x00f3e6ac;
    }
  }
  lVar10 = *plVar4;
  uVar8 = *(long *)(lVar10 + 0x10) - *(long *)(lVar10 + 8);
  if (0 < (int)(uVar8 >> 3)) {
    lVar7 = 0;
    while( true ) {
                    /* try { // try from 00f3e73c to 00f3e743 has its CatchHandler @ 00f3e7a8 */
      uVar6 = FUN_00f3e7bc(param_1,*(undefined8 *)(*(long *)(lVar10 + 8) + lVar7 * 8));
      if (((uVar6 & 1) == 0) &&
         (plVar5 = *(long **)(*(long *)(*plVar4 + 8) + lVar7 * 8), plVar5 != (long *)0x0)) {
        (**(code **)(*plVar5 + 8))();
      }
      if ((uVar8 >> 3 & 0xffffffff) - 1 == lVar7) break;
      lVar10 = *plVar4;
      lVar7 = lVar7 + 1;
    }
  }
  FUN_00f44fbc(plVar4);
  operator_delete(plVar4);
LAB_00f3e788:
  FUN_00f7c4a8(auStack_38);
  return;
}

