// rea decompile_all
// name: FUN_00c3bfe8
// address: 0xc3bfe8
// body: available
// range: 0xc3bfe8-0xc3c0bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00c3bfe8(long param_1,undefined1 *param_2)

{
  int iVar1;
  long lVar2;
  int iVar3;
  undefined8 *puVar4;
  long *plVar5;
  
  plVar5 = *(long **)(param_2 + 8);
  puVar4 = (undefined8 *)(param_1 + 7U & 0xfffffffffffffff8);
  if (plVar5 == (long *)0x0) {
    *(undefined1 *)(puVar4 + 1) = *param_2;
    puVar4[2] = 0;
    *puVar4 = &PTR_LAB_013df608;
  }
  else {
    lVar2 = plVar5[0x14];
    iVar3 = *(int *)((long)plVar5 + 0xa4);
    *(undefined1 *)(puVar4 + 1) = *param_2;
    puVar4[2] = plVar5;
    iVar3 = iVar3 + 3;
    *puVar4 = &PTR_LAB_013df608;
    *(int *)((long)plVar5 + 0xa4) = iVar3;
    if ((int)lVar2 - 1U < 2) {
                    /* try { // try from 00c3c034 to 00c3c03b has its CatchHandler @ 00c3c0c0 */
      FUN_0096ea60(plVar5);
      iVar3 = *(int *)((long)plVar5 + 0xa4);
    }
    *(int *)((long)plVar5 + 0xa4) = iVar3 + -1;
    if (iVar3 + -1 == 0 || iVar3 < 1) {
      (**(code **)(*plVar5 + 8))(plVar5);
    }
    if ((int)plVar5[0x14] - 1U < 2) {
                    /* try { // try from 00c3c06c to 00c3c073 has its CatchHandler @ 00c3c0bc */
      FUN_0096ea60(plVar5);
    }
    iVar3 = *(int *)((long)plVar5 + 0xa4);
    iVar1 = iVar3 + -1;
    *(int *)((long)plVar5 + 0xa4) = iVar1;
    if (iVar1 == 0 || iVar3 < 1) {
      (**(code **)(*plVar5 + 8))(plVar5);
    }
  }
  return puVar4;
}

