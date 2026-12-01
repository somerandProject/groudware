// rea decompile_all
// name: FUN_00f711b8
// address: 0xf711b8
// body: available
// range: 0xf711b8-0xf712d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f711b8(undefined8 *param_1,long *param_2,undefined8 param_3)

{
  long *plVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  float fVar8;
  float fVar9;
  
  *param_1 = &PTR_FUN_013eec70;
                    /* try { // try from 00f711e8 to 00f71233 has its CatchHandler @ 00f712d4 */
  uVar2 = FUN_00f6e0f8(param_2,param_3);
  param_1[1] = uVar2;
  param_1[5] = param_2;
  puVar3 = operator_new(0x20);
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = &PTR_LAB_013eecc8;
  *puVar3 = puVar3 + 1;
  param_1[4] = puVar3;
  (**(code **)(*param_2 + 0x30))(param_2);
  plVar7 = (long *)param_1[4];
  uVar2 = param_1[1];
  fVar9 = 0.0;
  plVar1 = (long *)*plVar7;
  while (plVar7 + 1 != plVar1) {
                    /* try { // try from 00f71264 to 00f7126f has its CatchHandler @ 00f712d8 */
    fVar8 = (float)FUN_00f6e9e4(uVar2,plVar1[4],param_3);
    plVar4 = (long *)plVar1[1];
    if ((long *)plVar1[1] == (long *)0x0) {
      plVar4 = plVar1 + 2;
      plVar5 = (long *)*plVar4;
      if ((long *)*plVar5 != plVar1) {
        do {
          lVar6 = *plVar4;
          plVar4 = (long *)(lVar6 + 0x10);
          plVar5 = (long *)*plVar4;
        } while (*plVar5 != lVar6);
      }
    }
    else {
      do {
        plVar5 = plVar4;
        plVar4 = (long *)*plVar5;
      } while ((long *)*plVar5 != (long *)0x0);
    }
    fVar9 = fVar9 + fVar8;
    plVar1 = plVar5;
  }
  *(float *)((long)param_1 + 0x14) = fVar9;
  return;
}

