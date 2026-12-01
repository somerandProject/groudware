// rea decompile_all
// name: FUN_00f7a690
// address: 0xf7a690
// body: available
// range: 0xf7a690-0xf7a803 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f7a690(ulong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long *plVar3;
  undefined8 *puVar4;
  long *plVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long *plVar9;
  undefined1 auStack_38 [8];
  
  if (DAT_0146b4e8 != 0) {
    FUN_00f7c49c(auStack_38,DAT_0146b4e0);
    plVar9 = *(long **)(DAT_0146b4e8 + 8);
    while (plVar9 != (long *)(DAT_0146b4e8 + 0x10)) {
      puVar2 = (undefined8 *)plVar9[5];
      puVar4 = puVar2 + 1;
      puVar1 = (undefined8 *)*puVar4;
      if (puVar1 != (undefined8 *)0x0) {
        puVar7 = puVar1;
        puVar8 = puVar4;
        do {
          if ((ulong)puVar7[4] >= param_1) {
            puVar8 = puVar7;
          }
          puVar7 = (undefined8 *)puVar7[(ulong)puVar7[4] < param_1];
        } while (puVar7 != (undefined8 *)0x0);
        if ((puVar8 != puVar4) && ((ulong)puVar8[4] <= param_1)) {
          plVar3 = (long *)puVar8[1];
          if ((long *)puVar8[1] == (long *)0x0) {
            plVar3 = puVar8 + 2;
            plVar5 = (long *)*plVar3;
            if ((void *)*plVar5 != puVar8) {
              do {
                lVar6 = *plVar3;
                plVar3 = (long *)(lVar6 + 0x10);
                plVar5 = (long *)*plVar3;
              } while (*plVar5 != lVar6);
            }
          }
          else {
            do {
              plVar5 = plVar3;
              plVar3 = (long *)*plVar5;
            } while ((long *)*plVar5 != (long *)0x0);
          }
          if ((undefined8 *)*puVar2 == puVar8) {
            *puVar2 = plVar5;
          }
          puVar2[2] = puVar2[2] + -1;
          FUN_00f184fc(puVar1,puVar8);
          operator_delete(puVar8);
        }
      }
      plVar3 = (long *)plVar9[1];
      if ((long *)plVar9[1] == (long *)0x0) {
        plVar3 = plVar9 + 2;
        if (*(long **)*plVar3 != plVar9) {
          do {
            lVar6 = *plVar3;
            plVar3 = (long *)(lVar6 + 0x10);
            plVar9 = (long *)*plVar3;
          } while (*plVar9 != lVar6);
          goto LAB_00f7a6d0;
        }
        plVar9 = (long *)*plVar3;
      }
      else {
        do {
          plVar9 = plVar3;
          plVar3 = (long *)*plVar9;
        } while ((long *)*plVar9 != (long *)0x0);
LAB_00f7a6d0:
      }
    }
    FUN_00f7c4a8(auStack_38);
  }
  return;
}

