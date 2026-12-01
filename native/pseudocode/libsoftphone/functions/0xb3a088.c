// rea decompile_all
// name: FUN_00b3a088
// address: 0xb3a088
// body: available
// range: 0xb3a088-0xb3a123 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00b3a088(undefined8 param_1,long *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 *local_28;
  
  if ((int)param_2[1] != 0) {
    lVar2 = *param_2;
    lVar4 = (long)(int)param_2[1] << 4;
    do {
      uVar3 = *(undefined8 *)(lVar2 + 8);
      puVar1 = operator_new(0x10);
      *puVar1 = 0;
      puVar1[1] = 0;
                    /* try { // try from 00b3a0d4 to 00b3a0db has its CatchHandler @ 00b3a138 */
      FUN_00b3a26c(puVar1,uVar3);
                    /* try { // try from 00b3a0e0 to 00b3a0ef has its CatchHandler @ 00b3a124 */
      local_28 = puVar1;
      FUN_00b3f064(param_1,lVar2,&local_28);
      puVar1 = local_28;
      if (local_28 != (undefined8 *)0x0) {
        FUN_00b3c2f4(local_28);
        operator_delete(puVar1);
      }
      lVar2 = lVar2 + 0x10;
      lVar4 = lVar4 + -0x10;
    } while (lVar4 != 0);
  }
  return param_1;
}

