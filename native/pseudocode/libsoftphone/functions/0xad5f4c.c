// rea decompile_all
// name: FUN_00ad5f4c
// address: 0xad5f4c
// body: available
// range: 0xad5f4c-0xad617f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ad5f4c(long param_1)

{
  long *plVar1;
  
  FUN_00ae4b08(param_1 + 0x390);
  plVar1 = *(long **)(param_1 + 0x388);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00ad5f78 to 00ad5f7b has its CatchHandler @ 00ad61c4 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x360);
    *(undefined8 *)(param_1 + 0x388) = 0;
  }
  plVar1 = *(long **)(param_1 + 0x358);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00ad5f94 to 00ad5f97 has its CatchHandler @ 00ad61c0 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x330);
    *(undefined8 *)(param_1 + 0x358) = 0;
  }
  plVar1 = *(long **)(param_1 + 0x328);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00ad5fb0 to 00ad5fb3 has its CatchHandler @ 00ad61bc */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x300);
    *(undefined8 *)(param_1 + 0x328) = 0;
  }
  plVar1 = *(long **)(param_1 + 0x2f8);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00ad5fcc to 00ad5fcf has its CatchHandler @ 00ad61b8 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x2d0);
    *(undefined8 *)(param_1 + 0x2f8) = 0;
  }
  FUN_00922054(param_1 + 0x2c0);
  plVar1 = *(long **)(param_1 + 0x2b8);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00ad5ff0 to 00ad5ff3 has its CatchHandler @ 00ad61b4 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x290);
    *(undefined8 *)(param_1 + 0x2b8) = 0;
  }
  FUN_00ae4918(param_1 + 0x280);
  FUN_00ae4918(param_1 + 0x270);
  plVar1 = *(long **)(param_1 + 0x268);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00ad601c to 00ad601f has its CatchHandler @ 00ad61b0 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x240);
    *(undefined8 *)(param_1 + 0x268) = 0;
  }
  plVar1 = *(long **)(param_1 + 0x238);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00ad6038 to 00ad603b has its CatchHandler @ 00ad61ac */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x210);
    *(undefined8 *)(param_1 + 0x238) = 0;
  }
  plVar1 = *(long **)(param_1 + 0x208);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00ad6054 to 00ad6057 has its CatchHandler @ 00ad61a8 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x1e0);
    *(undefined8 *)(param_1 + 0x208) = 0;
  }
  plVar1 = *(long **)(param_1 + 0x1d8);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00ad6070 to 00ad6073 has its CatchHandler @ 00ad61a4 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x1b0);
    *(undefined8 *)(param_1 + 0x1d8) = 0;
  }
  plVar1 = *(long **)(param_1 + 0x1a8);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00ad608c to 00ad608f has its CatchHandler @ 00ad61a0 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x180);
    *(undefined8 *)(param_1 + 0x1a8) = 0;
  }
  plVar1 = *(long **)(param_1 + 0x178);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00ad60a8 to 00ad60ab has its CatchHandler @ 00ad619c */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x150);
    *(undefined8 *)(param_1 + 0x178) = 0;
  }
  plVar1 = *(long **)(param_1 + 0x148);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00ad60c4 to 00ad60c7 has its CatchHandler @ 00ad6198 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x120);
    *(undefined8 *)(param_1 + 0x148) = 0;
  }
  plVar1 = *(long **)(param_1 + 0x118);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00ad60e0 to 00ad60e3 has its CatchHandler @ 00ad6194 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0xf0);
    *(undefined8 *)(param_1 + 0x118) = 0;
  }
  plVar1 = *(long **)(param_1 + 0xe8);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00ad60fc to 00ad60ff has its CatchHandler @ 00ad6190 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0xc0);
    *(undefined8 *)(param_1 + 0xe8) = 0;
  }
  plVar1 = *(long **)(param_1 + 0xb8);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00ad6118 to 00ad611b has its CatchHandler @ 00ad618c */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x90);
    *(undefined8 *)(param_1 + 0xb8) = 0;
  }
  plVar1 = *(long **)(param_1 + 0x88);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00ad6134 to 00ad6137 has its CatchHandler @ 00ad6188 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x60);
    *(undefined8 *)(param_1 + 0x88) = 0;
  }
  plVar1 = *(long **)(param_1 + 0x58);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00ad6150 to 00ad6153 has its CatchHandler @ 00ad6184 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x30);
    *(undefined8 *)(param_1 + 0x58) = 0;
  }
  plVar1 = *(long **)(param_1 + 0x28);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00ad6168 to 00ad616f has its CatchHandler @ 00ad6180 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1);
    *(undefined8 *)(param_1 + 0x28) = 0;
  }
  return;
}

