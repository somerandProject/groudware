// rea decompile_all
// name: FUN_012700f4
// address: 0x12700f4
// body: available
// range: 0x12700f4-0x12701d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012700f4(void)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  long *local_40;
  int local_38;
  int local_34;
  
  FUN_0126f938(&local_40,0);
  if (local_38 != 0) {
    lVar4 = (long)local_38 << 3;
    plVar2 = local_40;
    do {
      puVar1 = *(undefined8 **)(*plVar2 + 0xb8);
      if (puVar1 != (undefined8 *)0x0) {
                    /* try { // try from 01270148 to 0127014f has its CatchHandler @ 012701d8 */
        (**(code **)*puVar1)(puVar1,*plVar2);
      }
      plVar2 = plVar2 + 1;
      lVar4 = lVar4 + -8;
    } while (lVar4 != 0);
  }
                    /* try { // try from 01270154 to 0127015b has its CatchHandler @ 012701d4 */
  lVar4 = FUN_012e19c8(1);
  if (local_38 != 0) {
    uVar3 = *(undefined8 *)(lVar4 + 8);
    lVar4 = (long)local_38 << 3;
    plVar2 = local_40;
    do {
                    /* try { // try from 0127017c to 01270183 has its CatchHandler @ 01270288 */
      (**(code **)(*(long *)*plVar2 + 0x28))((long *)*plVar2,uVar3);
      plVar2 = plVar2 + 1;
      lVar4 = lVar4 + -8;
    } while (lVar4 != 0);
  }
  local_38 = 0;
  if (local_34 != 0) {
    memset(local_40,0,(long)local_34 << 3);
  }
  if (local_40 != (long *)0x0) {
    operator_delete__(local_40);
  }
  return;
}

