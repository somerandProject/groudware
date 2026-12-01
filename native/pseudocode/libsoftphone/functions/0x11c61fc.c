// rea decompile_all
// name: FUN_011c61fc
// address: 0x11c61fc
// body: available
// range: 0x11c61fc-0x11c62b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011c61fc(undefined4 *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  
  *param_1 = *param_2;
  FUN_011c675c(param_1 + 2,param_2 + 2);
                    /* try { // try from 011c623c to 011c6247 has its CatchHandler @ 011c62f4 */
  FUN_011c698c(param_1 + 6,param_2 + 6);
                    /* try { // try from 011c6250 to 011c6257 has its CatchHandler @ 011c62e4 */
  FUN_011c6bbc(param_1 + 10,param_2 + 10);
  *(undefined1 *)(param_1 + 0xe) = *(undefined1 *)(param_2 + 0xe);
                    /* try { // try from 011c6268 to 011c626f has its CatchHandler @ 011c62d4 */
  FUN_011c6f68(param_1 + 0x10,param_2 + 0x10);
                    /* try { // try from 011c6278 to 011c627f has its CatchHandler @ 011c62c4 */
  FUN_011c7230(param_1 + 0x14,param_2 + 0x14);
                    /* try { // try from 011c6288 to 011c628b has its CatchHandler @ 011c62b4 */
  FUN_008f20c8(param_1 + 0x18,param_2 + 0x18);
  uVar1 = *(undefined8 *)(param_2 + 0x1c);
  param_1[0x1e] = param_2[0x1e];
  *(undefined8 *)(param_1 + 0x1c) = uVar1;
  return;
}

