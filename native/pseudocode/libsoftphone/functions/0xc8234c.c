// rea decompile_all
// name: FUN_00c8234c
// address: 0xc8234c
// body: available
// range: 0xc8234c-0xc82423 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c8234c(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  
  *param_1 = &PTR_FUN_013e2550;
  FUN_0121c350(param_1 + 1,param_2 + 8,0,0x7fffffff);
                    /* try { // try from 00c82398 to 00c823a7 has its CatchHandler @ 00c82464 */
  FUN_0121c350(param_1 + 3,param_2 + 0x18,0,0x7fffffff);
                    /* try { // try from 00c823b0 to 00c823bf has its CatchHandler @ 00c82454 */
  FUN_0121c350(param_1 + 5,param_2 + 0x28,0,0x7fffffff);
                    /* try { // try from 00c823c8 to 00c823d7 has its CatchHandler @ 00c82444 */
  FUN_0121c350(param_1 + 7,param_2 + 0x38,0,0x7fffffff);
                    /* try { // try from 00c823e0 to 00c823ef has its CatchHandler @ 00c82434 */
  FUN_0121c350(param_1 + 9,param_2 + 0x48,0,0x7fffffff);
  uVar1 = *(undefined8 *)(param_2 + 0x58);
  param_1[0xc] = *(undefined8 *)(param_2 + 0x60);
  param_1[0xb] = uVar1;
                    /* try { // try from 00c82400 to 00c82403 has its CatchHandler @ 00c82424 */
  FUN_00c831d8(param_1 + 0xd,param_2 + 0x68);
  *(undefined1 *)(param_1 + 0xf) = *(undefined1 *)(param_2 + 0x78);
  return;
}

