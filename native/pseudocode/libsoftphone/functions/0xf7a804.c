// rea decompile_all
// name: FUN_00f7a804
// address: 0xf7a804
// body: available
// range: 0xf7a804-0xf7a97b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f7a804(undefined8 *param_1)

{
  undefined8 *puVar1;
  long *plVar2;
  bool bVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  
  puVar1 = param_1 + 1;
  plVar2 = param_1 + 2;
  while (plVar8 = (long *)*puVar1, plVar2 != plVar8) {
    lVar7 = plVar8[5];
    plVar5 = (long *)plVar8[1];
    if ((long *)plVar8[1] == (long *)0x0) {
      plVar5 = plVar8 + 2;
      plVar4 = (long *)*plVar5;
      if ((long *)*plVar4 != plVar8) {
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
    *puVar1 = plVar4;
    param_1[3] = param_1[3] + -1;
    FUN_00f184fc(param_1[2],plVar8);
    operator_delete(plVar8);
                    /* try { // try from 00f7a850 to 00f7a857 has its CatchHandler @ 00f7a97c */
    (*(code *)**(undefined8 **)param_1[6])((undefined8 *)param_1[6],lVar7);
  }
  if ((long *)param_1[6] != (long *)0x0) {
    (**(code **)(*(long *)param_1[6] + 0x10))();
  }
  FUN_00f7c384(param_1 + 5);
  *param_1 = &PTR_FUN_013ef880;
  if ((*(char *)(param_1 + 4) != '\0') || (*(char *)((long)param_1 + 0x21) != '\0')) {
    plVar8 = (long *)param_1[1];
    while (plVar8 != plVar2) {
      plVar5 = (long *)plVar8[1];
      if ((long *)plVar8[1] == (long *)0x0) {
        plVar5 = plVar8 + 2;
        bVar3 = *(long **)*plVar5 != plVar8;
        plVar8 = (long *)*plVar5;
        if (bVar3) {
          do {
            lVar7 = *plVar5;
            plVar5 = (long *)(lVar7 + 0x10);
            plVar8 = (long *)*plVar5;
          } while (*(long *)*plVar5 != lVar7);
        }
      }
      else {
        do {
          plVar8 = plVar5;
          plVar5 = (long *)*plVar8;
        } while (plVar5 != (long *)0x0);
      }
    }
  }
  FUN_00f7b38c(puVar1,param_1[2]);
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[1] = plVar2;
  return;
}

