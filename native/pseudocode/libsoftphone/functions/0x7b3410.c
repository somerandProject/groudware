// rea decompile_all
// name: FUN_007b3410
// address: 0x7b3410
// body: available
// range: 0x7b3410-0x7b351f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007b3410(long *param_1)

{
  undefined8 *puVar1;
  long *plVar2;
  long *plVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  
  lVar7 = *param_1;
  pcVar4 = *(char **)((long)param_1 + *(long *)(lVar7 + -0x18) + 0x18);
  if ((pcVar4 == (char *)0x0) || (*pcVar4 != '\0')) {
    puVar6 = (undefined8 *)0x0;
  }
  else {
    puVar6 = operator_new(0x30);
    lVar7 = *(long *)(lVar7 + -0x18);
    uVar5 = *(undefined8 *)((long)param_1 + lVar7 + 8);
    lVar7 = *(long *)((long)param_1 + lVar7 + 0x18);
    puVar6[2] = &DAT_013a97e0;
    puVar6[3] = uVar5;
    puVar6[5] = lVar7;
    if (lVar7 != 0) {
      *(int *)(lVar7 + 4) = *(int *)(lVar7 + 4) + 1;
    }
    puVar6[4] = &PTR_FUN_013a97c0;
    puVar6[2] = &PTR_LAB_013bdb60;
    puVar6[1] = &PTR_LAB_013bd948;
    puVar6[2] = &PTR_LAB_013bdaf0;
    *puVar6 = &PTR_LAB_013bd7e0;
  }
                    /* try { // try from 007b34c0 to 007b34cf has its CatchHandler @ 007b356c */
  plVar2 = (long *)FUN_00c52b58();
  plVar2 = (long *)(**(code **)(*plVar2 + 0x10))();
                    /* try { // try from 007b34d4 to 007b34ef has its CatchHandler @ 007b3520 */
  plVar3 = (long *)FUN_00c52b58();
  puVar1 = (undefined8 *)0x0;
  if (puVar6 != (undefined8 *)0x0) {
    puVar1 = puVar6 + 1;
  }
  (**(code **)(*plVar3 + 0x18))(plVar3,puVar1);
  if (plVar2 == (long *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x007b350c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar2 + 8))(plVar2);
  return;
}

