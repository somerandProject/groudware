// rea decompile_all
// name: FUN_00cdec1c
// address: 0xcdec1c
// body: available
// range: 0xcdec1c-0xcdedab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cdec1c(long param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  if (*(long **)(param_1 + 0x210) != (long *)0x0) {
    lVar2 = *(long *)(param_1 + 0x218);
    lVar3 = *(long *)(param_1 + 0x220);
    if (lVar2 == 0) {
      **(long **)(param_1 + 0x210) = lVar3;
    }
    else {
      *(long *)(lVar2 + 0x220) = lVar3;
      lVar3 = *(long *)(param_1 + 0x220);
    }
    if (lVar3 != 0) {
      *(long *)(lVar3 + 0x218) = lVar2;
    }
    *(undefined8 *)(param_1 + 0x210) = 0;
    *(undefined8 *)(param_1 + 0x218) = 0;
    *(undefined8 *)(param_1 + 0x220) = 0;
  }
  plVar1 = *(long **)(param_1 + 0x208);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00cdec70 to 00cdec73 has its CatchHandler @ 00cdedd4 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x1e0);
    *(undefined8 *)(param_1 + 0x208) = 0;
  }
  plVar1 = *(long **)(param_1 + 0x1d8);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00cdec8c to 00cdec8f has its CatchHandler @ 00cdedd0 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x1b0);
    *(undefined8 *)(param_1 + 0x1d8) = 0;
  }
  plVar1 = *(long **)(param_1 + 0x1a8);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00cdeca8 to 00cdecab has its CatchHandler @ 00cdedcc */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x180);
    *(undefined8 *)(param_1 + 0x1a8) = 0;
  }
  plVar1 = *(long **)(param_1 + 0x178);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00cdecc4 to 00cdecc7 has its CatchHandler @ 00cdedc8 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x150);
    *(undefined8 *)(param_1 + 0x178) = 0;
  }
  plVar1 = *(long **)(param_1 + 0x148);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00cdece0 to 00cdece3 has its CatchHandler @ 00cdedc4 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x120);
    *(undefined8 *)(param_1 + 0x148) = 0;
  }
  plVar1 = *(long **)(param_1 + 0x118);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00cdecfc to 00cdecff has its CatchHandler @ 00cdedc0 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0xf0);
    *(undefined8 *)(param_1 + 0x118) = 0;
  }
  plVar1 = *(long **)(param_1 + 0xe8);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00cded18 to 00cded1b has its CatchHandler @ 00cdedbc */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0xc0);
    *(undefined8 *)(param_1 + 0xe8) = 0;
  }
  plVar1 = *(long **)(param_1 + 0xb8);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00cded34 to 00cded37 has its CatchHandler @ 00cdedb8 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x90);
    *(undefined8 *)(param_1 + 0xb8) = 0;
  }
  plVar1 = *(long **)(param_1 + 0x88);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00cded50 to 00cded53 has its CatchHandler @ 00cdedb4 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x60);
    *(undefined8 *)(param_1 + 0x88) = 0;
  }
  plVar1 = *(long **)(param_1 + 0x58);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00cded6c to 00cded6f has its CatchHandler @ 00cdedb0 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x30);
    *(undefined8 *)(param_1 + 0x58) = 0;
  }
  plVar1 = *(long **)(param_1 + 0x28);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00cded84 to 00cded8b has its CatchHandler @ 00cdedac */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1);
    *(undefined8 *)(param_1 + 0x28) = 0;
  }
  return;
}

