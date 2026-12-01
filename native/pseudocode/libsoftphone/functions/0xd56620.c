// rea decompile_all
// name: FUN_00d56620
// address: 0xd56620
// body: available
// range: 0xd56620-0xd56737 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d56620(long param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  FUN_0132b014();
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x28) = param_2;
  *(undefined1 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x57) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
                    /* try { // try from 00d56674 to 00d5667b has its CatchHandler @ 00d56760 */
  FUN_00a09f14(param_1 + 0x68);
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  local_60 = *param_3;
  local_58 = param_3[1];
  *param_3 = 0;
  param_3[1] = 0;
                    /* try { // try from 00d566a8 to 00d566b7 has its CatchHandler @ 00d56750 */
  FUN_00d6a3d0(param_1 + 0x90,param_1,&local_60);
  FUN_00bbad18(&local_60);
  local_70 = *param_4;
  local_68 = param_4[1];
  *param_4 = 0;
  param_4[1] = 0;
                    /* try { // try from 00d566d8 to 00d566e7 has its CatchHandler @ 00d56740 */
  FUN_00dc7910(param_1 + 0x1d8,param_1,&local_70);
  FUN_008e3cf4(&local_70);
  *(undefined8 *)(param_1 + 0x2d8) = 0;
                    /* try { // try from 00d566f8 to 00d566ff has its CatchHandler @ 00d56738 */
  FUN_00d2117c(param_1 + 0x2e0);
  *(undefined4 *)(param_1 + 0x2f0) = 0;
                    /* try { // try from 00d56708 to 00d5671b has its CatchHandler @ 00d56768 */
  FUN_00d55530(param_1 + 0x98,(undefined8 *)(param_1 + 0x70));
  FUN_00d5568c(param_1 + 0x1e0,(undefined8 *)(param_1 + 0x80));
  return;
}

