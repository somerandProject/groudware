// rea decompile_all
// name: FUN_011eedd0
// address: 0x11eedd0
// body: available
// range: 0x11eedd0-0x11eef13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11eee18 to 0x11ee87c FUN_011ee87c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011eedd0(long *param_1,int param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  undefined1 auStack_88 [24];
  undefined1 auStack_70 [24];
  undefined1 auStack_58 [24];
  
  if ((int)param_1[1] == param_2) {
    FUN_011ee87c(param_1,param_4);
    return;
  }
  FUN_011ee9a0(auStack_88,param_4);
                    /* try { // try from 011eee38 to 011eee3f has its CatchHandler @ 011eef24 */
  FUN_011ee9a0(auStack_70,param_4 + 0x18);
                    /* try { // try from 011eee48 to 011eee4b has its CatchHandler @ 011eef14 */
  FUN_011ee9a0(auStack_58,param_4 + 0x30);
                    /* try { // try from 011eee64 to 011eee6b has its CatchHandler @ 011eef38 */
  FUN_011ee87c(param_1,*param_1 + (long)(int)param_1[1] * 0x48 + -0x48);
  iVar1 = (int)param_1[1] - param_2;
  iVar4 = iVar1 + -2;
  if (iVar4 != 0 && 1 < iVar1) {
    iVar1 = (int)param_1[1] - (param_2 + 1);
    if (iVar1 <= iVar4) {
      iVar4 = iVar1;
    }
    if (iVar4 != 0) {
      lVar2 = *param_1 + ((long)iVar4 + (long)(param_2 + 1)) * 0x48;
      lVar3 = *param_1 + ((long)param_2 + (long)iVar4) * 0x48;
      do {
                    /* try { // try from 011eeebc to 011eeec7 has its CatchHandler @ 011eef3c */
        lVar3 = lVar3 + -0x48;
        lVar2 = lVar2 + -0x48;
        FUN_011ef048(lVar2,lVar3);
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
                    /* try { // try from 011eeeec to 011eeef3 has its CatchHandler @ 011eef38 */
  FUN_011ef048(*param_1 + (long)param_2 * 0x48,auStack_88);
  FUN_011ea774(auStack_88);
  return;
}

