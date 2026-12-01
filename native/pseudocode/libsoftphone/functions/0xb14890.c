// rea decompile_all
// name: FUN_00b14890
// address: 0xb14890
// body: available
// range: 0xb14890-0xb1494b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b14890(char *param_1)

{
  undefined8 uVar1;
  long *plVar2;
  long lVar3;
  long local_40;
  long lStack_38;
  long *local_18;
  
  if (*param_1 == '\0') {
    uVar1 = *(undefined8 *)(param_1 + 0x10);
    lVar3 = **(long **)(param_1 + 8);
    **(long **)(param_1 + 8) = 0;
    FUN_0109b820(&local_40);
                    /* try { // try from 00b148cc to 00b148d3 has its CatchHandler @ 00b1496c */
    plVar2 = operator_new(0x20);
    *plVar2 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar2 + 1);
    plVar2[3] = lVar3;
    plVar2[2] = lStack_38;
    plVar2[1] = local_40;
    *plVar2 = (long)&PTR_FUN_013d98a0;
                    /* try { // try from 00b1490c to 00b14923 has its CatchHandler @ 00b1494c */
    local_18 = plVar2;
    FUN_0130ac14(&local_18,0,0,uVar1,0);
    if (local_18 != (long *)0x0) {
      (**(code **)(*local_18 + 8))();
    }
  }
  return;
}

