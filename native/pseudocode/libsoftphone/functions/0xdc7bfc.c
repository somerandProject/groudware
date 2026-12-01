// rea decompile_all
// name: FUN_00dc7bfc
// address: 0xdc7bfc
// body: available
// range: 0xdc7bfc-0xdc7d0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dc7bfc(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  pthread_mutex_t *local_58;
  undefined8 local_50;
  undefined1 local_48;
  
  FUN_0132b0e0(&local_58,param_1 + 0x28);
                    /* try { // try from 00dc7c40 to 00dc7c47 has its CatchHandler @ 00dc7d14 */
  FUN_00dccd44(param_1 + 0x50,*(int *)(param_1 + 0x58) + 1);
                    /* try { // try from 00dc7c48 to 00dc7cd3 has its CatchHandler @ 00dc7d18 */
  lVar3 = FUN_00dc7d30(param_1,param_3,param_4);
  if (lVar3 != 0) {
    iVar2 = *(int *)(lVar3 + 0x10);
    local_48 = 1;
    local_50 = param_5;
    if (iVar2 == *(int *)(lVar3 + 0x14)) {
      FUN_00dd0100(lVar3 + 8,(long)iVar2,0,&local_50);
    }
    else {
      puVar1 = (undefined8 *)(*(long *)(lVar3 + 8) + (long)iVar2 * 0x10);
      *(undefined1 *)(puVar1 + 1) = 1;
      *puVar1 = param_5;
      *(int *)(lVar3 + 0x10) = *(int *)(lVar3 + 0x10) + 1;
    }
    iVar2 = *(int *)(param_1 + 0x58);
    if (iVar2 == *(int *)(param_1 + 0x5c)) {
      FUN_00dccfa0(param_1 + 0x50,(long)iVar2,0,param_2,1);
    }
    else {
      *(undefined8 *)(*(long *)(param_1 + 0x50) + (long)iVar2 * 8) = param_2;
      *(int *)(param_1 + 0x58) = iVar2 + 1;
    }
  }
                    /* try { // try from 00dc7cec to 00dc7cef has its CatchHandler @ 00dc7d10 */
  pthread_mutex_unlock(local_58);
  FUN_00dc7fc8(param_1);
  return;
}

