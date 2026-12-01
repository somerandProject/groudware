// rea decompile_all
// name: FUN_0113b848
// address: 0x113b848
// body: available
// range: 0x113b848-0x113b953 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0113b848(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  long *plVar2;
  undefined *local_50;
  undefined4 local_48;
  undefined *local_40;
  undefined4 local_38;
  undefined *local_30;
  undefined4 local_28;
  
  iVar1 = *(int *)(param_2 + 1);
  param_1[1] = 0;
  plVar2 = (long *)*param_2;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  if (iVar1 == 8) {
    if (*plVar2 == 0x3a7069732b736c74) {
LAB_0113b8c0:
      local_38 = 3;
      local_40 = &DAT_002ad774;
                    /* try { // try from 0113b8d4 to 0113b8df has its CatchHandler @ 0113b958 */
      FUN_0121cc9c(param_1,&local_40);
      return;
    }
  }
  else if (iVar1 == 3) {
    if ((short)*plVar2 == 0x6374 && *(char *)((long)plVar2 + 2) == 'p') {
      local_28 = 3;
      local_30 = &DAT_002bbd81;
                    /* try { // try from 0113b944 to 0113b94f has its CatchHandler @ 0113b954 */
      FUN_0121cc9c(param_1,&local_30);
      return;
    }
    if ((short)*plVar2 == 0x6c74 && *(char *)((long)plVar2 + 2) == 's') goto LAB_0113b8c0;
  }
  local_48 = 3;
  local_50 = &DAT_002c77af;
                    /* try { // try from 0113b914 to 0113b91f has its CatchHandler @ 0113b95c */
  FUN_0121cc9c(param_1,&local_50);
  return;
}

