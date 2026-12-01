// rea decompile_all
// name: FUN_009a6d0c
// address: 0x9a6d0c
// body: available
// range: 0x9a6d0c-0x9a6dfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x9a6df8 to 0x122c6f4 FUN_0122c6f4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009a6d0c(undefined8 *param_1)

{
  int iVar1;
  long *plVar2;
  
  *param_1 = &PTR_FUN_013d0b18;
                    /* try { // try from 009a6d30 to 009a6d37 has its CatchHandler @ 009a6e0c */
  FUN_0109ef70(param_1 + 0x1c);
  plVar2 = (long *)param_1[0x1d];
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 009a6d5c to 009a6d63 has its CatchHandler @ 009a6dfc */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  FUN_0121c4d4(param_1 + 0x1a);
  FUN_0130abc4(param_1 + 0x19);
  plVar2 = (long *)param_1[0x18];
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 009a6dac to 009a6daf has its CatchHandler @ 009a6e08 */
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 0x13);
    param_1[0x18] = 0;
  }
  plVar2 = (long *)param_1[0x12];
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 009a6dc8 to 009a6dcb has its CatchHandler @ 009a6e04 */
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 0xd);
    param_1[0x12] = 0;
  }
  plVar2 = (long *)param_1[0xc];
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 009a6de4 to 009a6de7 has its CatchHandler @ 009a6e00 */
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 7);
    param_1[0xc] = 0;
  }
  FUN_0122c6f4(param_1 + 1);
  return;
}

