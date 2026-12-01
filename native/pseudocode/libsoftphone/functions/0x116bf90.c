// rea decompile_all
// name: FUN_0116bf90
// address: 0x116bf90
// body: available
// range: 0x116bf90-0x116c1df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0116bf90(undefined8 *param_1)

{
  int iVar1;
  long *plVar2;
  
  *param_1 = &PTR_FUN_013f55f8;
  FUN_0116bd14(param_1 + 0xe5);
  if (param_1[0xe3] != 0) {
    *(undefined8 *)(param_1[0xe3] + 0xf8) = 0;
  }
  plVar2 = (long *)param_1[0xe4];
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 0116bfe4 to 0116bfeb has its CatchHandler @ 0116c1ec */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  plVar2 = (long *)param_1[0xe2];
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 0116c024 to 0116c027 has its CatchHandler @ 0116c1f4 */
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 0xdd);
    param_1[0xe2] = 0;
  }
  if ((long *)param_1[0xdc] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xdc] + 8))();
  }
  param_1[0xdc] = 0xffffffffffffffff;
                    /* try { // try from 0116c04c to 0116c053 has its CatchHandler @ 0116c200 */
  FUN_0109ef70(param_1 + 0xda);
  plVar2 = (long *)param_1[0xdb];
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 0116c078 to 0116c07f has its CatchHandler @ 0116c1e8 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  if ((long *)param_1[0xd9] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xd9] + 8))();
  }
  param_1[0xd9] = 0xffffffffffffffff;
                    /* try { // try from 0116c0c4 to 0116c0cb has its CatchHandler @ 0116c1fc */
  FUN_0109ef70(param_1 + 0xd7);
  plVar2 = (long *)param_1[0xd8];
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 0116c0f0 to 0116c0f7 has its CatchHandler @ 0116c1e4 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
                    /* try { // try from 0116c120 to 0116c127 has its CatchHandler @ 0116c1f8 */
  FUN_0109ef70(param_1 + 0xd5);
  plVar2 = (long *)param_1[0xd6];
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 0116c14c to 0116c153 has its CatchHandler @ 0116c1e0 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  plVar2 = (long *)param_1[0xd4];
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 0116c18c to 0116c18f has its CatchHandler @ 0116c1f0 */
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 0xcf);
    param_1[0xd4] = 0;
  }
  FUN_0090faf8(param_1 + 0xcd);
  FUN_0121c4d4(param_1 + 0xca);
  FUN_0121c4d4(param_1 + 0xc5);
  FUN_0116be94(param_1 + 2);
  if ((long *)param_1[1] != (long *)0x0) {
    (**(code **)(*(long *)param_1[1] + 8))();
  }
  param_1[1] = 0xffffffffffffffff;
  return;
}

