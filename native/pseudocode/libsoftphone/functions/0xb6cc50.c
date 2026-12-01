// rea decompile_all
// name: FUN_00b6cc50
// address: 0xb6cc50
// body: available
// range: 0xb6cc50-0xb6ccff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00b6cc50(long param_1)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  ulong *puVar4;
  int iVar5;
  undefined8 local_28;
  
  lVar1 = param_1 + 0x38;
  FUN_0132b680(lVar1);
  if (*(long **)(param_1 + 0x20) == (long *)0x0) {
                    /* try { // try from 00b6ccb8 to 00b6ccbf has its CatchHandler @ 00b6cd00 */
    FUN_0132b91c(lVar1);
    iVar5 = -1;
  }
  else {
                    /* try { // try from 00b6cc80 to 00b6cc83 has its CatchHandler @ 00b6cd08 */
    uVar2 = (**(code **)(**(long **)(param_1 + 0x20) + 0x10))();
                    /* try { // try from 00b6cc88 to 00b6cc8f has its CatchHandler @ 00b6cd04 */
    FUN_0132b91c(lVar1);
    local_28 = 0;
    uVar3 = FUN_01237360();
    puVar4 = (ulong *)FUN_012204c8(&local_28,uVar3);
    if (uVar2 < *puVar4) {
      iVar5 = 0x10;
    }
    else {
      iVar5 = (int)((double)(uVar2 - *puVar4) * 2.3283064365386963e-10 * 1000.0);
    }
  }
  return iVar5;
}

