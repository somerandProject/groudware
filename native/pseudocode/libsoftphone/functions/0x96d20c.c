// rea decompile_all
// name: FUN_0096d20c
// address: 0x96d20c
// body: available
// range: 0x96d20c-0x96d2c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0096d20c(undefined8 *param_1)

{
  int iVar1;
  int iVar2;
  char *local_50;
  undefined4 local_48;
  char *local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  void *local_8;
  
  uStack_28 = param_1[1];
  local_30 = *param_1;
  FUN_0096c0d4(&local_8,&local_30);
  local_48 = 9;
  uStack_38 = 9;
  local_40 = "attention";
  local_50 = "Attention";
                    /* try { // try from 0096d258 to 0096d267 has its CatchHandler @ 0096d2c8 */
  FUN_006cfba0(local_8,&local_40,&local_50);
  if (*(int *)((long)local_8 + 100) == 2) {
                    /* try { // try from 0096d28c to 0096d293 has its CatchHandler @ 0096d2c4 */
    (**(code **)(**(long **)(DAT_014693a0 + 0x6c0) + 0x68))
              (*(long **)(DAT_014693a0 + 0x6c0),local_8);
  }
  iVar1 = *(int *)((long)local_8 + 0x68);
  iVar2 = iVar1 + -1;
  *(int *)((long)local_8 + 0x68) = iVar2;
  if (iVar2 == 0 || iVar1 < 1) {
    FUN_0096cc04(local_8);
    operator_delete(local_8);
  }
  return;
}

