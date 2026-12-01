// rea decompile_all
// name: FUN_00d68078
// address: 0xd68078
// body: available
// range: 0xd68078-0xd6812f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d68078(undefined8 *param_1,undefined8 *param_2)

{
  param_1[1] = 0;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  param_1[3] = 0;
  param_1[4] = 0xffff040100000000;
  *(undefined4 *)(param_1 + 5) = 60000;
  *(undefined1 *)((long)param_1 + 0x1c) = 0;
  param_1[2] = (undefined1 *)((long)param_1 + 0x1c);
  *(undefined2 *)((long)param_1 + 0x2c) = 0;
  *(undefined1 *)((long)param_1 + 0x2e) = 0;
                    /* try { // try from 00d680d4 to 00d680d7 has its CatchHandler @ 00d681b0 */
  FUN_00d9e8f8(param_1 + 6);
                    /* try { // try from 00d680dc to 00d680e3 has its CatchHandler @ 00d681a8 */
  FUN_00d9f6a4(param_1 + 0xf);
                    /* try { // try from 00d680e8 to 00d680ef has its CatchHandler @ 00d681a0 */
  FUN_00da5548(param_1 + 0x49);
                    /* try { // try from 00d680f4 to 00d680f7 has its CatchHandler @ 00d6816c */
  FUN_00da5ab4(param_1 + 0x4f);
                    /* try { // try from 00d680fc to 00d680ff has its CatchHandler @ 00d6815c */
  FUN_00da5c94(param_1 + 0x52);
                    /* try { // try from 00d68104 to 00d68107 has its CatchHandler @ 00d68158 */
  FUN_00da5cac(param_1 + 0x53);
                    /* try { // try from 00d6810c to 00d6810f has its CatchHandler @ 00d68148 */
  FUN_00da5cac(param_1 + 0x69);
                    /* try { // try from 00d68114 to 00d6811b has its CatchHandler @ 00d68130 */
  FUN_00d9e57c(param_1,*param_2);
  return;
}

