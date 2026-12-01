// rea decompile_all
// name: FUN_011e3f44
// address: 0x11e3f44
// body: available
// range: 0x11e3f44-0x11e4057 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_011e3f44(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *local_30;
  int local_28;
  
  iVar1 = *param_1;
  iVar2 = *param_2;
  if (*(int **)(param_1 + 2) == param_1) {
    iVar1 = 1;
  }
  if (*(int **)(param_2 + 2) == param_2) {
    iVar2 = 1;
  }
  if (iVar2 < iVar1) {
    local_30 = *(int **)(param_2 + 2);
    local_28 = iVar2;
                    /* try { // try from 011e3f8c to 011e3f9b has its CatchHandler @ 011e4060 */
    FUN_0109becc(param_1,&local_30,0);
  }
  else {
    FUN_0109c0bc(param_1,param_2);
  }
  piVar3 = param_1 + 4;
  iVar1 = *piVar3;
  iVar2 = param_2[4];
  if (*(int **)(param_1 + 6) == piVar3) {
    iVar1 = 1;
  }
  if (*(int **)(param_2 + 6) == param_2 + 4) {
    iVar2 = 1;
  }
  if (iVar2 < iVar1) {
    local_30 = *(int **)(param_2 + 6);
    local_28 = iVar2;
                    /* try { // try from 011e3fe4 to 011e3fef has its CatchHandler @ 011e405c */
    FUN_0109becc(piVar3,&local_30,0);
  }
  else {
    FUN_0109c0bc();
  }
  piVar4 = param_2 + 8;
  iVar2 = *piVar4;
  piVar3 = param_1 + 8;
  iVar1 = *piVar3;
  if (*(int **)(param_1 + 10) == piVar3) {
    iVar1 = 1;
  }
  if (*(int **)(param_2 + 10) == piVar4) {
    iVar2 = 1;
  }
  if (iVar2 < iVar1) {
    local_30 = *(int **)(param_2 + 10);
    local_28 = iVar2;
                    /* try { // try from 011e402c to 011e4037 has its CatchHandler @ 011e4058 */
    FUN_0109becc(piVar3,&local_30,0);
  }
  else {
    FUN_0109c0bc(piVar3,piVar4);
  }
  return param_1;
}

