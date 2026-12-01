// rea decompile_all
// name: FUN_00c5b1e8
// address: 0xc5b1e8
// body: available
// range: 0xc5b1e8-0xc5b2cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c5b1e8(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  undefined4 *local_60;
  undefined4 local_58;
  undefined4 *local_50;
  undefined4 local_48;
  undefined4 *local_40;
  undefined4 local_38;
  
  iVar1 = *(int *)(param_2 + 1);
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  *(undefined4 *)(param_1 + 1) = 0;
  if (iVar1 != 0) {
    plVar2 = (long *)*param_2;
    lVar3 = (long)iVar1 * 0x10 + -0x10;
    while( true ) {
                    /* try { // try from 00c5b25c to 00c5b28b has its CatchHandler @ 00c5b2e4 */
      (**(code **)(*plVar2 + 0x10))(&local_50,plVar2);
      local_38 = local_48;
      local_40 = local_50;
      local_50 = &DAT_002bc31a;
      local_48 = 0;
      FUN_0121c414(&local_60,&local_40);
      local_40 = &DAT_002bc31a;
      if (local_60 != (undefined4 *)0x0) {
        local_40 = local_60;
      }
      local_38 = local_58;
                    /* try { // try from 00c5b2a4 to 00c5b2af has its CatchHandler @ 00c5b2d4 */
      FUN_0121d03c(param_1,&local_40);
      FUN_0121c4d4(&local_60);
      if (lVar3 == 0) break;
      plVar2 = plVar2 + 2;
      lVar3 = lVar3 + -0x10;
      if (*(int *)(param_1 + 1) != 0) {
                    /* try { // try from 00c5b244 to 00c5b253 has its CatchHandler @ 00c5b2d0 */
        FUN_0121d138(param_1,0x2c,1);
      }
    }
  }
  return;
}

