// rea decompile_all
// name: FUN_00f7a55c
// address: 0xf7a55c
// body: available
// range: 0xf7a55c-0xf7a67b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f7a55c(long param_1)

{
  pthread_t pVar1;
  void *pvVar2;
  long lVar3;
  undefined8 *puVar4;
  long *plVar5;
  void *pvVar6;
  long *plVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined1 auStack_28 [8];
  
  pVar1 = pthread_self();
  FUN_00f7c49c(auStack_28,*(long *)(param_1 + 8) + 0x28);
  lVar3 = *(long *)(param_1 + 8);
  puVar4 = (undefined8 *)(lVar3 + 0x10);
  pvVar2 = (void *)*puVar4;
  if (pvVar2 != (void *)0x0) {
    pvVar6 = pvVar2;
    puVar9 = puVar4;
    do {
      if ((long)pVar1 <= *(long *)((long)pvVar6 + 0x20)) {
        puVar9 = pvVar6;
      }
      pvVar6 = *(void **)((long)pvVar6 + (ulong)(*(long *)((long)pvVar6 + 0x20) < (long)pVar1) * 8);
    } while (pvVar6 != (void *)0x0);
    if ((puVar9 != puVar4) && ((long)puVar9[4] <= (long)pVar1)) {
      uVar10 = puVar9[5];
      if (puVar9 != (void *)(lVar3 + 0x10)) {
        plVar7 = (long *)puVar9[1];
        if ((long *)puVar9[1] == (long *)0x0) {
          plVar7 = puVar9 + 2;
          plVar5 = (long *)*plVar7;
          if ((void *)*plVar5 != puVar9) {
            do {
              lVar8 = *plVar7;
              plVar7 = (long *)(lVar8 + 0x10);
              plVar5 = (long *)*plVar7;
            } while (*plVar5 != lVar8);
          }
        }
        else {
          do {
            plVar5 = plVar7;
            plVar7 = (long *)*plVar5;
          } while ((long *)*plVar5 != (long *)0x0);
        }
        if (*(void **)(lVar3 + 8) == puVar9) {
          *(long **)(lVar3 + 8) = plVar5;
        }
        *(long *)(lVar3 + 0x18) = *(long *)(lVar3 + 0x18) + -1;
        FUN_00f184fc(pvVar2,puVar9);
        operator_delete(puVar9);
        lVar3 = *(long *)(param_1 + 8);
      }
                    /* try { // try from 00f7a65c to 00f7a663 has its CatchHandler @ 00f7a67c */
      (**(code **)**(undefined8 **)(lVar3 + 0x30))(*(undefined8 **)(lVar3 + 0x30),uVar10);
    }
  }
  FUN_00f7c4a8(auStack_28);
  return;
}

