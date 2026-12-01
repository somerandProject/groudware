// rea decompile_all
// name: FUN_0109b354
// address: 0x109b354
// body: available
// range: 0x109b354-0x109b42f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0109b354(undefined4 *param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_40;
  undefined8 local_38;
  
  local_40 = 0;
  local_38 = 0;
  if (1 < *(int *)(param_2 + 0x18)) {
    lVar4 = 0;
    do {
      plVar1 = (long *)(*(long *)(param_2 + 0x10) + lVar4 * 8);
      lVar2 = *plVar1;
                    /* try { // try from 0109b390 to 0109b397 has its CatchHandler @ 0109b434 */
      FUN_0109b45c(&local_58,plVar1[1]);
                    /* try { // try from 0109b39c to 0109b3ab has its CatchHandler @ 0109b43c */
      uVar3 = FUN_00b64c18(&local_40,lVar2 + 8);
      FUN_0073ae24(uVar3,&local_58);
                    /* try { // try from 0109b3ac to 0109b3b3 has its CatchHandler @ 0109b430 */
      FUN_01096c14(&local_58);
      lVar4 = lVar4 + 2;
    } while ((int)lVar4 + 1 < *(int *)(param_2 + 0x18));
  }
  uVar3 = local_40;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *param_1 = 3;
  if (&local_40 != (undefined8 *)(param_1 + 2)) {
    local_58 = 0;
    local_40 = 0;
    *(undefined8 *)(param_1 + 2) = uVar3;
    *(undefined8 *)(param_1 + 4) = local_38;
    local_50 = 0;
    local_38 = 0;
    FUN_006772d4(&local_58);
  }
  FUN_006772d4(&local_40);
  return;
}

