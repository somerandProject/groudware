// rea decompile_all
// name: FUN_007a3080
// address: 0x7a3080
// body: available
// range: 0x7a3080-0x7a316f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007a3080(undefined8 *param_1,long param_2)

{
  *(undefined1 *)((long)param_1 + 0x3f) = 1;
  *(undefined8 *)((long)param_1 + 0x37) = 0;
  *(undefined8 *)((long)param_1 + 0x2f) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  if (*(char *)(param_2 + 0x3f) == '\0') {
    FUN_007a322c(param_1,param_2 + 7U & 0xfffffffffffffff8);
  }
  param_1[9] = 0;
  param_1[8] = 0;
  *(undefined8 *)((long)param_1 + 0x67) = 0;
  *(undefined8 *)((long)param_1 + 0x5f) = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  *(undefined1 *)((long)param_1 + 0x6f) = 1;
  if (*(char *)(param_2 + 0x6f) == '\0') {
                    /* try { // try from 007a30f4 to 007a30fb has its CatchHandler @ 007a3190 */
    FUN_007a32e8(param_1 + 8,param_2 + 0x47U & 0xfffffffffffffff8);
  }
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  *(undefined8 *)((long)param_1 + 0xa7) = 0;
  *(undefined8 *)((long)param_1 + 0x9f) = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  *(undefined1 *)((long)param_1 + 0xaf) = 1;
  if (*(char *)(param_2 + 0xaf) == '\0') {
                    /* try { // try from 007a3128 to 007a3133 has its CatchHandler @ 007a3180 */
    FUN_007a322c(param_1 + 0xe,param_2 + 0x77U & 0xfffffffffffffff8);
  }
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  *(undefined8 *)((long)param_1 + 0xd7) = 0;
  *(undefined8 *)((long)param_1 + 0xcf) = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  *(undefined1 *)((long)param_1 + 0xdf) = 1;
  if (*(char *)(param_2 + 0xdf) == '\0') {
                    /* try { // try from 007a3158 to 007a315b has its CatchHandler @ 007a3170 */
    FUN_007a32e8(param_1 + 0x16,param_2 + 0xb7U & 0xfffffffffffffff8);
  }
  return;
}

