// rea decompile_all
// name: FUN_00c497fc
// address: 0xc497fc
// body: available
// range: 0xc497fc-0xc498db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c497fc(undefined8 *param_1,undefined8 param_2)

{
  int iVar1;
  undefined **local_60;
  undefined8 *puStack_58;
  undefined1 *local_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined3 uStack_3c;
  long *local_38;
  long *local_30;
  long *local_28;
  
  *param_1 = &PTR_FUN_013e0170;
  param_1[1] = param_2;
  FUN_00adf7f0(&local_30);
  uStack_3c = 0;
  uStack_40 = 0;
  local_60 = &PTR_LAB_013e0190;
  local_50 = &LAB_00c49900;
  uStack_48 = 0;
  puStack_58 = param_1;
  local_38 = (long *)&local_60;
                    /* try { // try from 00c49858 to 00c4985f has its CatchHandler @ 00c498e4 */
  (**(code **)(*local_30 + 0x18))(local_30,&local_60);
  if (local_38 != (long *)0x0) {
                    /* try { // try from 00c49870 to 00c49877 has its CatchHandler @ 00c498e0 */
    (**(code **)(*local_38 + 0x18))(local_38,&local_60);
    local_38 = (long *)0x0;
  }
  if ((local_28 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,local_28 + 1), iVar1 == 1)) {
                    /* try { // try from 00c498a0 to 00c498a7 has its CatchHandler @ 00c498dc */
    (**(code **)(*local_28 + 0x10))(local_28);
    iVar1 = FUN_013a0a00(0xffffffff,(long)local_28 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*local_28 + 8))(local_28);
    }
  }
  return;
}

