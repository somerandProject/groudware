// rea decompile_all
// name: FUN_00e666a8
// address: 0xe666a8
// body: available
// range: 0xe666a8-0xe66767 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e666a8(long *param_1,long param_2)

{
  undefined **local_60;
  long *plStack_58;
  undefined1 *local_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined3 uStack_3c;
  long *local_38;
  void *local_18;
  
  *param_1 = param_2;
  FUN_00e6679c(&local_18);
  uStack_3c = 0;
  uStack_40 = 0;
  local_60 = &PTR_LAB_013e9028;
  local_50 = &LAB_00e66ce0;
  uStack_48 = 0;
                    /* try { // try from 00e666fc to 00e6670f has its CatchHandler @ 00e66780 */
  plStack_58 = param_1;
  local_38 = (long *)&local_60;
  FUN_00e4a10c(param_1 + 1,param_2 + 8,&local_18,&local_60);
  if (local_38 != (long *)0x0) {
                    /* try { // try from 00e66720 to 00e66727 has its CatchHandler @ 00e66768 */
    (**(code **)(*local_38 + 0x18))(local_38,&local_60);
    local_38 = (long *)0x0;
  }
  if (local_18 != (void *)0x0) {
    FUN_00a250e0(local_18);
    operator_delete(local_18);
  }
  local_18 = (void *)0xffffffffffffffff;
                    /* try { // try from 00e6674c to 00e66753 has its CatchHandler @ 00e6676c */
  FUN_00e66bb0(param_1);
  return;
}

