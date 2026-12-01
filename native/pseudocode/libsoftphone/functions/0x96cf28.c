// rea decompile_all
// name: FUN_0096cf28
// address: 0x96cf28
// body: available
// range: 0x96cf28-0x96d00f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0096cf28(long param_1,undefined8 *param_2)

{
  int iVar1;
  undefined4 *local_58;
  undefined4 local_50 [4];
  undefined1 auStack_40 [16];
  
  FUN_0121c350(auStack_40,param_2 + 0x14,0,0x7fffffff);
                    /* try { // try from 0096cf58 to 0096cf67 has its CatchHandler @ 0096d010 */
  FUN_010832b0(&local_58,auStack_40);
  FUN_0121c4d4(auStack_40);
  iVar1 = (int)local_58;
  FUN_0121c4d4(local_50);
  if (iVar1 == 0) {
    local_58 = &DAT_002bc31a;
    if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
      local_58 = (undefined4 *)*param_2;
    }
    local_50[0] = *(undefined4 *)(param_2 + 1);
    FUN_0121cc9c(param_2 + 0x14,&local_58);
    iVar1 = *(int *)(param_2 + 3);
  }
  else {
    iVar1 = *(int *)(param_2 + 3);
  }
  if (iVar1 == 0) {
    FUN_0121cbc8(param_2 + 2,param_2 + 0x14,0,0x7fffffff);
  }
  FUN_0096c664(param_1 + 0x28,param_2,0);
  if ((*(int *)(param_1 + 100) != 0) && (*(int *)(param_1 + 100) != 3)) {
    *(undefined4 *)(param_1 + 100) = 2;
  }
  return;
}

