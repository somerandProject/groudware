// rea decompile_all
// name: FUN_011b2b9c
// address: 0x11b2b9c
// body: available
// range: 0x11b2b9c-0x11b2cb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011b2b9c(undefined2 *param_1,int *param_2,undefined4 param_3,undefined8 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_a0 [8];
  undefined1 *local_98;
  undefined1 auStack_90 [8];
  undefined1 *local_88;
  undefined1 auStack_80 [8];
  undefined1 *local_78;
  undefined1 auStack_70 [8];
  undefined1 *local_68;
  int *local_60;
  int local_58;
  
  piVar3 = *(int **)(param_2 + 2);
  iVar1 = *param_2;
  if (piVar3 == param_2) {
    iVar1 = 1;
  }
  if (((piVar3[iVar1 + -1] & 1U) == 0) ||
     ((local_60 = piVar3, local_58 = iVar1, iVar2 = FUN_0109c3a4(&local_60), iVar1 - iVar2 < 2 &&
      ((uint)piVar3[iVar1 + -1] < 3)))) {
    *param_1 = 0;
    return;
  }
  local_60 = *(int **)(param_2 + 2);
  local_68 = auStack_70;
  local_58 = *param_2;
  local_78 = auStack_80;
  local_88 = auStack_90;
  if (local_60 == param_2) {
    local_58 = 1;
  }
                    /* try { // try from 011b2c4c to 011b2c5b has its CatchHandler @ 011b2cbc */
  local_98 = auStack_a0;
  FUN_0109becc(auStack_a0,&local_60,0);
                    /* try { // try from 011b2c60 to 011b2c7b has its CatchHandler @ 011b2cb8 */
  FUN_011b2ce8(param_1,auStack_70,auStack_80,auStack_90,auStack_a0,param_3,param_4);
  FUN_0109c34c(auStack_a0);
  FUN_0109c34c(auStack_90);
  FUN_0109c34c(auStack_80);
  FUN_0109c34c(auStack_70);
  return;
}

