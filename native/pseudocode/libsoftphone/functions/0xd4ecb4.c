// rea decompile_all
// name: FUN_00d4ecb4
// address: 0xd4ecb4
// body: available
// range: 0xd4ecb4-0xd4edb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00d4ecb4(long param_1)

{
  uint uVar1;
  bool bVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long lVar5;
  long local_38;
  long local_30;
  long local_28;
  
  FUN_010fc7d8(&local_28,param_1 + 0x70,1);
  if (local_28 == 0) {
    return false;
  }
  uVar1 = *(uint *)(param_1 + 0x50);
  if (uVar1 == 0) {
    uVar3 = 0;
LAB_00d4ed2c:
    local_30 = 0;
    if (((int)uVar3 < (int)uVar1) &&
       (lVar5 = *(long *)(*(long *)(param_1 + 0x48) + (long)(int)uVar3 * 8), lVar5 != 0)) {
                    /* try { // try from 00d4ed40 to 00d4ed47 has its CatchHandler @ 00d4edc4 */
      FUN_010fbeac(lVar5);
                    /* try { // try from 00d4ed4c to 00d4ed5b has its CatchHandler @ 00d4edc0 */
      local_30 = lVar5;
      FUN_010fc7d8(&local_38,param_1 + 0x70,2);
      bVar2 = local_38 != 0;
      if (local_38 != 0) {
                    /* try { // try from 00d4ed6c to 00d4ed6f has its CatchHandler @ 00d4edb8 */
        FUN_010fbebc();
      }
                    /* try { // try from 00d4ed70 to 00d4ed77 has its CatchHandler @ 00d4edbc */
      FUN_010fbebc(lVar5);
      goto joined_r0x00d4ed7c;
    }
  }
  else {
    uVar3 = 0;
    do {
      puVar4 = *(undefined8 **)(*(long *)(param_1 + 0x48) + uVar3 * 8);
      if (*(int *)*puVar4 == 2 && *(int *)puVar4[1] == 2) goto LAB_00d4ed2c;
      uVar3 = uVar3 + 1;
    } while (uVar1 != uVar3);
  }
  bVar2 = true;
joined_r0x00d4ed7c:
  if (local_28 != 0) {
                    /* try { // try from 00d4eda0 to 00d4eda3 has its CatchHandler @ 00d4ede0 */
    FUN_010fbebc();
  }
  return bVar2;
}

