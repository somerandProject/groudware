// rea decompile_all
// name: FUN_008d8a5c
// address: 0x8d8a5c
// body: available
// range: 0x8d8a5c-0x8d8e5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x8d8e58 to 0x121c4d4 FUN_0121c4d4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008d8a5c(undefined8 *param_1)

{
  param_1[0x8c] = &PTR_FUN_013ca698;
  if ((long *)param_1[0x95] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x95] + 8))();
  }
  param_1[0x95] = 0xffffffffffffffff;
  param_1[0x8c] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0x91);
  FUN_0121c4d4(param_1 + 0x8f);
  FUN_0121c4d4(param_1 + 0x8d);
  param_1[0x82] = &PTR_FUN_013cb420;
  if ((long *)param_1[0x8b] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x8b] + 8))();
  }
  param_1[0x8b] = 0xffffffffffffffff;
  param_1[0x82] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0x87);
  FUN_0121c4d4(param_1 + 0x85);
  FUN_0121c4d4(param_1 + 0x83);
  param_1[0x78] = &PTR_FUN_013ca738;
  if ((long *)param_1[0x81] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x81] + 8))();
  }
  param_1[0x81] = 0xffffffffffffffff;
  param_1[0x78] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0x7d);
  FUN_0121c4d4(param_1 + 0x7b);
  FUN_0121c4d4(param_1 + 0x79);
  param_1[0x6e] = &PTR_FUN_013ca738;
  if ((long *)param_1[0x77] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x77] + 8))();
  }
  param_1[0x77] = 0xffffffffffffffff;
  param_1[0x6e] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0x73);
  FUN_0121c4d4(param_1 + 0x71);
  FUN_0121c4d4(param_1 + 0x6f);
  param_1[100] = &PTR_FUN_013ca738;
  if ((long *)param_1[0x6d] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x6d] + 8))();
  }
  param_1[0x6d] = 0xffffffffffffffff;
  param_1[100] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0x69);
  FUN_0121c4d4(param_1 + 0x67);
  FUN_0121c4d4(param_1 + 0x65);
  param_1[0x5a] = &PTR_FUN_013cb420;
  if ((long *)param_1[99] != (long *)0x0) {
    (**(code **)(*(long *)param_1[99] + 8))();
  }
  param_1[99] = 0xffffffffffffffff;
  param_1[0x5a] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0x5f);
  FUN_0121c4d4(param_1 + 0x5d);
  FUN_0121c4d4(param_1 + 0x5b);
  param_1[0x50] = &PTR_FUN_013ca738;
  if ((long *)param_1[0x59] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x59] + 8))();
  }
  param_1[0x59] = 0xffffffffffffffff;
  param_1[0x50] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0x55);
  FUN_0121c4d4(param_1 + 0x53);
  FUN_0121c4d4(param_1 + 0x51);
  param_1[0x46] = &PTR_FUN_013ca738;
  if ((long *)param_1[0x4f] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x4f] + 8))();
  }
  param_1[0x4f] = 0xffffffffffffffff;
  param_1[0x46] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0x4b);
  FUN_0121c4d4(param_1 + 0x49);
  FUN_0121c4d4(param_1 + 0x47);
  param_1[0x3c] = &PTR_FUN_013ca738;
  if ((long *)param_1[0x45] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x45] + 8))();
  }
  param_1[0x45] = 0xffffffffffffffff;
  param_1[0x3c] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0x41);
  FUN_0121c4d4(param_1 + 0x3f);
  FUN_0121c4d4(param_1 + 0x3d);
  param_1[0x32] = &PTR_FUN_013ca738;
  if ((long *)param_1[0x3b] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x3b] + 8))();
  }
  param_1[0x3b] = 0xffffffffffffffff;
  param_1[0x32] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0x37);
  FUN_0121c4d4(param_1 + 0x35);
  FUN_0121c4d4(param_1 + 0x33);
  param_1[0x28] = &PTR_FUN_013ca738;
  if ((long *)param_1[0x31] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x31] + 8))();
  }
  param_1[0x31] = 0xffffffffffffffff;
  param_1[0x28] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0x2d);
  FUN_0121c4d4(param_1 + 0x2b);
  FUN_0121c4d4(param_1 + 0x29);
  param_1[0x1e] = &PTR_FUN_013ca738;
  if ((long *)param_1[0x27] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x27] + 8))();
  }
  param_1[0x27] = 0xffffffffffffffff;
  param_1[0x1e] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0x23);
  FUN_0121c4d4(param_1 + 0x21);
  FUN_0121c4d4(param_1 + 0x1f);
  param_1[0x14] = &PTR_FUN_013ca738;
  if ((long *)param_1[0x1d] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x1d] + 8))();
  }
  param_1[0x1d] = 0xffffffffffffffff;
  param_1[0x14] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0x19);
  FUN_0121c4d4(param_1 + 0x17);
  FUN_0121c4d4(param_1 + 0x15);
  param_1[10] = &PTR_FUN_013ca738;
  if ((long *)param_1[0x13] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x13] + 8))();
  }
  param_1[0x13] = 0xffffffffffffffff;
  param_1[10] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0xf);
  FUN_0121c4d4(param_1 + 0xd);
  FUN_0121c4d4(param_1 + 0xb);
  *param_1 = &PTR_FUN_013ca738;
  if ((long *)param_1[9] != (long *)0x0) {
    (**(code **)(*(long *)param_1[9] + 8))();
  }
  param_1[9] = 0xffffffffffffffff;
  *param_1 = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 5);
  FUN_0121c4d4(param_1 + 3);
  FUN_0121c4d4(param_1 + 1);
  return;
}

