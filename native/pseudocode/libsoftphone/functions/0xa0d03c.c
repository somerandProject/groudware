// rea decompile_all
// name: FUN_00a0d03c
// address: 0xa0d03c
// body: available
// range: 0xa0d03c-0xa0d1c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a0d03c(long param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)(param_1 + 0x268);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00a0d060 to 00a0d063 has its CatchHandler @ 00a0d1f4 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x240);
    *(undefined8 *)(param_1 + 0x268) = 0;
  }
  plVar1 = *(long **)(param_1 + 0x238);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00a0d07c to 00a0d07f has its CatchHandler @ 00a0d1f0 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x210);
    *(undefined8 *)(param_1 + 0x238) = 0;
  }
  plVar1 = *(long **)(param_1 + 0x208);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00a0d098 to 00a0d09b has its CatchHandler @ 00a0d1ec */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x1e0);
    *(undefined8 *)(param_1 + 0x208) = 0;
  }
  plVar1 = *(long **)(param_1 + 0x1d8);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00a0d0b4 to 00a0d0b7 has its CatchHandler @ 00a0d1e8 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x1b0);
    *(undefined8 *)(param_1 + 0x1d8) = 0;
  }
  plVar1 = *(long **)(param_1 + 0x1a8);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00a0d0d0 to 00a0d0d3 has its CatchHandler @ 00a0d1e4 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x180);
    *(undefined8 *)(param_1 + 0x1a8) = 0;
  }
  plVar1 = *(long **)(param_1 + 0x178);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00a0d0ec to 00a0d0ef has its CatchHandler @ 00a0d1e0 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x150);
    *(undefined8 *)(param_1 + 0x178) = 0;
  }
  plVar1 = *(long **)(param_1 + 0x148);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00a0d108 to 00a0d10b has its CatchHandler @ 00a0d1dc */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x120);
    *(undefined8 *)(param_1 + 0x148) = 0;
  }
  plVar1 = *(long **)(param_1 + 0x118);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00a0d124 to 00a0d127 has its CatchHandler @ 00a0d1d8 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0xf0);
    *(undefined8 *)(param_1 + 0x118) = 0;
  }
  plVar1 = *(long **)(param_1 + 0xe8);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00a0d140 to 00a0d143 has its CatchHandler @ 00a0d1d4 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0xc0);
    *(undefined8 *)(param_1 + 0xe8) = 0;
  }
  plVar1 = *(long **)(param_1 + 0xb8);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00a0d15c to 00a0d15f has its CatchHandler @ 00a0d1d0 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x90);
    *(undefined8 *)(param_1 + 0xb8) = 0;
  }
  plVar1 = *(long **)(param_1 + 0x88);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00a0d178 to 00a0d17b has its CatchHandler @ 00a0d1cc */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x60);
    *(undefined8 *)(param_1 + 0x88) = 0;
  }
  plVar1 = *(long **)(param_1 + 0x58);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00a0d194 to 00a0d197 has its CatchHandler @ 00a0d1c8 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x30);
    *(undefined8 *)(param_1 + 0x58) = 0;
  }
  plVar1 = *(long **)(param_1 + 0x28);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00a0d1ac to 00a0d1b3 has its CatchHandler @ 00a0d1c4 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1);
    *(undefined8 *)(param_1 + 0x28) = 0;
  }
  return;
}

