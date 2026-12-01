// rea decompile_all
// name: FUN_0112f164
// address: 0x112f164
// body: available
// range: 0x112f164-0x112f463 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0112f164(long param_1)

{
  int iVar1;
  long *plVar2;
  
  while( true ) {
    if (*(int *)(param_1 + 0x1b0) == 0) break;
                    /* try { // try from 0112f184 to 0112f18b has its CatchHandler @ 0112f4ac */
    FUN_0112f544(param_1,*(int *)(param_1 + 0x1b0) + -1);
  }
  while( true ) {
    if (*(int *)(param_1 + 0x270) == 0) break;
                    /* try { // try from 0112f1a0 to 0112f1a7 has its CatchHandler @ 0112f4a4 */
    FUN_0112f78c(param_1,*(int *)(param_1 + 0x270) + -1);
  }
                    /* try { // try from 0112f1b0 to 0112f1b7 has its CatchHandler @ 0112f490 */
  FUN_0109ef70(param_1 + 0x348);
  plVar2 = *(long **)(param_1 + 0x350);
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 0112f1dc to 0112f1e3 has its CatchHandler @ 0112f46c */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  plVar2 = *(long **)(param_1 + 0x340);
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 0112f22c to 0112f233 has its CatchHandler @ 0112f468 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  FUN_0112c178(param_1 + 0x328);
  FUN_00e8629c(param_1 + 0x318);
  FUN_00e8629c(param_1 + 0x308);
  FUN_00e8629c(param_1 + 0x2f8);
  FUN_00e8629c(param_1 + 0x2e8);
  FUN_00e8629c(param_1 + 0x2d8);
  FUN_00e8629c(param_1 + 0x2c8);
  FUN_00e8629c(param_1 + 0x2b8);
  FUN_00e8629c(param_1 + 0x2a8);
  FUN_00e8629c(param_1 + 0x298);
  FUN_00e8629c(param_1 + 0x288);
  FUN_0112c25c(param_1 + 0x268);
  FUN_00e8629c(param_1 + 600);
  FUN_00e8629c(param_1 + 0x248);
  FUN_00e8629c(param_1 + 0x238);
  FUN_00e8629c(param_1 + 0x228);
  FUN_00e8629c(param_1 + 0x218);
  FUN_00e8629c(param_1 + 0x208);
  FUN_00e8629c(param_1 + 0x1f8);
  FUN_00e8629c(param_1 + 0x1e8);
  FUN_00e8629c(param_1 + 0x1d8);
  FUN_00e8629c(param_1 + 0x1c8);
  FUN_0112c348(param_1 + 0x1a8);
  plVar2 = *(long **)(param_1 + 0x1a0);
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 0112f340 to 0112f347 has its CatchHandler @ 0112f464 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  FUN_0121c4d4(param_1 + 0x188);
  plVar2 = *(long **)(param_1 + 0x178);
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 0112f388 to 0112f38b has its CatchHandler @ 0112f48c */
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 0x150);
    *(undefined8 *)(param_1 + 0x178) = 0;
  }
  plVar2 = *(long **)(param_1 + 0x148);
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 0112f3a4 to 0112f3a7 has its CatchHandler @ 0112f488 */
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 0x120);
    *(undefined8 *)(param_1 + 0x148) = 0;
  }
  plVar2 = *(long **)(param_1 + 0x118);
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 0112f3c0 to 0112f3c3 has its CatchHandler @ 0112f484 */
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 0xf0);
    *(undefined8 *)(param_1 + 0x118) = 0;
  }
  plVar2 = *(long **)(param_1 + 0xe8);
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 0112f3dc to 0112f3df has its CatchHandler @ 0112f480 */
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 0xc0);
    *(undefined8 *)(param_1 + 0xe8) = 0;
  }
  plVar2 = *(long **)(param_1 + 0xb8);
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 0112f3f8 to 0112f3fb has its CatchHandler @ 0112f47c */
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 0x90);
    *(undefined8 *)(param_1 + 0xb8) = 0;
  }
  plVar2 = *(long **)(param_1 + 0x88);
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 0112f414 to 0112f417 has its CatchHandler @ 0112f478 */
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 0x60);
    *(undefined8 *)(param_1 + 0x88) = 0;
  }
  plVar2 = *(long **)(param_1 + 0x58);
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 0112f430 to 0112f433 has its CatchHandler @ 0112f474 */
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 0x30);
    *(undefined8 *)(param_1 + 0x58) = 0;
  }
  plVar2 = *(long **)(param_1 + 0x28);
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 0112f448 to 0112f44f has its CatchHandler @ 0112f470 */
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1);
    *(undefined8 *)(param_1 + 0x28) = 0;
  }
  return;
}

