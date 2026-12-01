// rea decompile_all
// name: FUN_00f2a9a8
// address: 0xf2a9a8
// body: available
// range: 0xf2a9a8-0xf2aabb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f2a9a8(long param_1)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  void *pvVar7;
  undefined1 auStack_28 [8];
  
  FUN_00f7c49c(auStack_28,param_1 + 0x10);
  while( true ) {
    lVar3 = *(long *)(param_1 + 200);
    pvVar7 = *(void **)(lVar3 + 8);
    if (pvVar7 == (void *)(lVar3 + 0x10)) break;
    plVar1 = *(long **)((long)pvVar7 + 0x20);
    if (*(void **)((long)pvVar7 + 0x28) != (void *)0x0) {
      operator_delete(*(void **)((long)pvVar7 + 0x28));
      lVar3 = *(long *)(param_1 + 200);
    }
    *(undefined8 *)((long)pvVar7 + 0x28) = 0;
    plVar5 = *(long **)((long)pvVar7 + 8);
    if (*(long **)((long)pvVar7 + 8) == (long *)0x0) {
      plVar5 = (long *)((long)pvVar7 + 0x10);
      plVar4 = (long *)*plVar5;
      if ((void *)*plVar4 != pvVar7) {
        do {
          lVar6 = *plVar5;
          plVar5 = (long *)(lVar6 + 0x10);
          plVar4 = (long *)*plVar5;
        } while (*plVar4 != lVar6);
      }
    }
    else {
      do {
        plVar4 = plVar5;
        plVar5 = (long *)*plVar4;
      } while ((long *)*plVar4 != (long *)0x0);
    }
    if (*(void **)(lVar3 + 8) == pvVar7) {
      *(long **)(lVar3 + 8) = plVar4;
    }
    *(long *)(lVar3 + 0x18) = *(long *)(lVar3 + 0x18) + -1;
    FUN_00f184fc(*(undefined8 *)(lVar3 + 0x10),pvVar7);
    operator_delete(pvVar7);
                    /* try { // try from 00f2aa68 to 00f2aa6b has its CatchHandler @ 00f2aac0 */
    if ((plVar1 != (long *)0x0) && (iVar2 = FUN_00f7c3dc(plVar1 + 1), iVar2 == 0)) {
      (**(code **)(*plVar1 + 8))(plVar1);
    }
  }
  *(undefined4 *)(param_1 + 0xd0) = 0;
  *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(param_1 + 0x98);
  if (0 < *(long *)(param_1 + 0x240)) {
                    /* try { // try from 00f2aa9c to 00f2aaa3 has its CatchHandler @ 00f2aabc */
    FUN_00f25a80(param_1);
  }
  FUN_00f7c4a8(auStack_28);
  return;
}

