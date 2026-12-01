// rea decompile_all
// name: FUN_00885fac
// address: 0x885fac
// body: available
// range: 0x885fac-0x8860e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00885fac(long param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)(param_1 + 0x170);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00885fd0 to 00885fd3 has its CatchHandler @ 008860fc */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x148);
    *(undefined8 *)(param_1 + 0x170) = 0;
  }
  if (*(char *)(param_1 + 0x147) == '\0') {
    FUN_0121c4d4(param_1 + 0x130);
    FUN_0121c4d4(param_1 + 0x120);
    *(undefined1 *)(param_1 + 0x147) = 1;
    plVar1 = *(long **)(param_1 + 0x118);
  }
  else {
    plVar1 = *(long **)(param_1 + 0x118);
  }
  if (plVar1 == (long *)0x0) {
    plVar1 = *(long **)(param_1 + 0xe8);
  }
  else {
                    /* try { // try from 00886044 to 00886047 has its CatchHandler @ 008860f8 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0xf0);
    *(undefined8 *)(param_1 + 0x118) = 0;
    plVar1 = *(long **)(param_1 + 0xe8);
  }
  if (plVar1 == (long *)0x0) {
    plVar1 = *(long **)(param_1 + 0xb8);
  }
  else {
                    /* try { // try from 00886060 to 00886063 has its CatchHandler @ 008860f4 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0xc0);
    *(undefined8 *)(param_1 + 0xe8) = 0;
    plVar1 = *(long **)(param_1 + 0xb8);
  }
  if (plVar1 == (long *)0x0) {
    plVar1 = *(long **)(param_1 + 0x88);
  }
  else {
                    /* try { // try from 0088607c to 0088607f has its CatchHandler @ 008860f0 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x90);
    *(undefined8 *)(param_1 + 0xb8) = 0;
    plVar1 = *(long **)(param_1 + 0x88);
  }
  if (plVar1 == (long *)0x0) {
    plVar1 = *(long **)(param_1 + 0x58);
  }
  else {
                    /* try { // try from 00886098 to 0088609b has its CatchHandler @ 008860ec */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x60);
    *(undefined8 *)(param_1 + 0x88) = 0;
    plVar1 = *(long **)(param_1 + 0x58);
  }
  if (plVar1 == (long *)0x0) {
    plVar1 = *(long **)(param_1 + 0x28);
  }
  else {
                    /* try { // try from 008860b4 to 008860b7 has its CatchHandler @ 008860e8 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x30);
    *(undefined8 *)(param_1 + 0x58) = 0;
    plVar1 = *(long **)(param_1 + 0x28);
  }
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 008860cc to 008860d3 has its CatchHandler @ 008860e4 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1);
    *(undefined8 *)(param_1 + 0x28) = 0;
  }
  return;
}

