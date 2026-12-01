// rea decompile_all
// name: FUN_00f669ec
// address: 0xf669ec
// body: available
// range: 0xf669ec-0xf66b17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00f669ec(long param_1,int param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  void *pvVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  
  lVar2 = FUN_00f66b2c(param_1,(long)param_2);
  lVar3 = *(long *)(lVar2 + 0x10);
  if (lVar3 != 0) {
    lVar8 = *(long *)(lVar2 + 0x18);
    lVar7 = *(long *)(lVar2 + 0x20);
    if (lVar8 == 0) {
      *(long *)(param_1 + 0x40) = lVar7;
    }
    else {
      *(long *)(lVar8 + 0x20) = lVar7;
      lVar7 = *(long *)(lVar2 + 0x20);
    }
    plVar4 = (long *)(param_1 + 0x38);
    if (lVar7 != 0) {
      plVar4 = (long *)(lVar7 + 0x18);
    }
    *plVar4 = lVar8;
    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + -1;
  }
  plVar6 = (long *)(param_1 + 0x38);
  lVar8 = *plVar6;
  plVar4 = (long *)(param_1 + 0x40);
  if (lVar8 != 0) {
    plVar4 = (long *)(lVar8 + 0x20);
  }
  *plVar4 = lVar2;
  *(long *)(lVar2 + 0x18) = lVar8;
  *plVar6 = lVar2;
  *(undefined8 *)(lVar2 + 0x20) = 0;
  iVar1 = *(int *)(param_1 + 0x48);
  *(int *)(param_1 + 0x48) = iVar1 + 1;
  if (*(int *)(param_1 + 0x4c) <= iVar1) {
    lVar3 = *(long *)(param_1 + 0x40);
    plVar4 = *(long **)(lVar3 + 0x10);
    if (plVar4 != (long *)0x0) {
      lVar8 = *(long *)(lVar3 + 0x18);
      lVar7 = *(long *)(lVar3 + 0x20);
      if (lVar8 == 0) {
        *(long *)(param_1 + 0x40) = lVar7;
      }
      else {
        *(long *)(lVar8 + 0x20) = lVar7;
        lVar7 = *(long *)(lVar3 + 0x20);
      }
      if (lVar7 != 0) {
        plVar6 = (long *)(lVar7 + 0x18);
      }
      *plVar6 = lVar8;
      *(int *)(param_1 + 0x48) = iVar1;
      (**(code **)(*plVar4 + 8))();
    }
    *(undefined8 *)(lVar3 + 0x10) = 0;
    lVar3 = *(long *)(lVar2 + 0x10);
  }
  if (lVar3 == 0) {
    pvVar5 = operator_new(0x18);
                    /* try { // try from 00f66ae4 to 00f66ae7 has its CatchHandler @ 00f66b18 */
    FUN_00f1a4e0();
    *(void **)(lVar2 + 0x10) = pvVar5;
    (**(code **)(**(long **)(param_1 + 0x10) + 0x38))
              (*(long **)(param_1 + 0x10),*(undefined4 *)(lVar2 + 0xc),pvVar5);
    lVar3 = *(long *)(lVar2 + 0x10);
  }
  return lVar3;
}

