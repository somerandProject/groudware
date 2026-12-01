// rea decompile_all
// name: FUN_01138dac
// address: 0x1138dac
// body: available
// range: 0x1138dac-0x1138ec3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1138ec0 to 0x122c6f4 FUN_0122c6f4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01138dac(long param_1)

{
  int iVar1;
  long *plVar2;
  
                    /* try { // try from 01138dc0 to 01138dc7 has its CatchHandler @ 01138ed4 */
  FUN_0109ef70(param_1 + 200);
  plVar2 = *(long **)(param_1 + 0xd0);
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 01138dec to 01138df3 has its CatchHandler @ 01138ec8 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
                    /* try { // try from 01138e1c to 01138e23 has its CatchHandler @ 01138ed0 */
  FUN_0109ef70(param_1 + 0xb8);
  plVar2 = *(long **)(param_1 + 0xc0);
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 01138e48 to 01138e4f has its CatchHandler @ 01138ec4 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  if (*(long **)(param_1 + 0xa8) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0xa8) + 8))();
  }
  plVar2 = *(long **)(param_1 + 0xa0);
  *(undefined8 *)(param_1 + 0xa8) = 0xffffffffffffffff;
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 01138ea4 to 01138ea7 has its CatchHandler @ 01138ecc */
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 0x78);
    *(undefined8 *)(param_1 + 0xa0) = 0;
  }
  FUN_0122c6f4(param_1 + 0x48);
  FUN_0122c6f4(param_1 + 0x18);
  return;
}

