// rea decompile_all
// name: FUN_00d2ef20
// address: 0xd2ef20
// body: available
// range: 0xd2ef20-0xd2f013 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00d2ef20(long param_1)

{
  int iVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  
  plVar6 = *(long **)(param_1 + 0x11b8);
  if (plVar6 != (long *)0x0) {
    if (*(long *)(param_1 + 0x1398) != 0) {
      FUN_00d7019c();
    }
    uVar2 = (ulong)*(uint *)(plVar6 + 1);
    if (*(uint *)(plVar6 + 1) == 0) {
      iVar1 = 0;
    }
    else {
      plVar4 = (long *)*plVar6;
      iVar1 = 0;
      plVar5 = plVar4;
      do {
        if (*plVar5 != param_1) {
          plVar4[iVar1] = *plVar5;
          iVar1 = iVar1 + 1;
        }
        uVar2 = uVar2 - 1;
        plVar5 = plVar5 + 1;
      } while (uVar2 != 0);
    }
    puVar3 = *(undefined8 **)(param_1 + 0x11b8);
    *(int *)(plVar6 + 1) = iVar1;
    if (*(int *)(puVar3 + 1) == 1) {
      FUN_00d2ef20(*(undefined8 *)*puVar3);
    }
    plVar6 = *(long **)(param_1 + 0x11c0);
    *(undefined8 *)(param_1 + 0x11c0) = 0;
    *(undefined8 *)(param_1 + 0x11b8) = 0;
    if ((plVar6 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar6 + 1), iVar1 == 1)) {
                    /* try { // try from 00d2efd8 to 00d2efdf has its CatchHandler @ 00d2f014 */
      (**(code **)(*plVar6 + 0x10))(plVar6);
      iVar1 = FUN_013a0a00(0xffffffff,(long)plVar6 + 0xc);
      if (iVar1 == 1) {
        (**(code **)(*plVar6 + 8))(plVar6);
      }
    }
  }
  return param_1;
}

