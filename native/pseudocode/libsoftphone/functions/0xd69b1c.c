// rea decompile_all
// name: FUN_00d69b1c
// address: 0xd69b1c
// body: available
// range: 0xd69b1c-0xd69bd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d69b1c(long *param_1,long *param_2)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long local_50;
  uint local_48;
  
  local_48 = *(uint *)(param_2 + 1);
  uVar1 = (ulong)local_48;
  lVar2 = *param_2;
  *param_1 = 0;
  param_1[1] = 0;
  if ((int)local_48 < 1) {
    if (local_48 != 0) {
      lVar4 = 0;
      iVar3 = 0;
      while( true ) {
        uVar1 = uVar1 - 1;
                    /* try { // try from 00d69b90 to 00d69b9f has its CatchHandler @ 00d69bd8 */
        FUN_0121c350(lVar4 + (long)iVar3 * 0x18,lVar2,0,0x7fffffff);
        *(undefined2 *)(lVar4 + (long)iVar3 * 0x18 + 0x10) = *(undefined2 *)(lVar2 + 0x10);
        iVar3 = (int)param_1[1] + 1;
        *(int *)(param_1 + 1) = iVar3;
        if (uVar1 == 0) break;
        lVar4 = *param_1;
        lVar2 = lVar2 + 0x18;
      }
    }
  }
  else {
    local_50 = lVar2;
                    /* try { // try from 00d69b54 to 00d69b5f has its CatchHandler @ 00d69bd4 */
    FUN_00d69c20(param_1,&local_50);
  }
  return;
}

