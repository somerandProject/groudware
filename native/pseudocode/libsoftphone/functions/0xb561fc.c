// rea decompile_all
// name: FUN_00b561fc
// address: 0xb561fc
// body: available
// range: 0xb561fc-0xb56327 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xb56324 to 0xb574b8 FUN_00b574b8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b561fc(undefined8 *param_1)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  long *plVar5;
  
  *param_1 = &PTR_FUN_013da678;
                    /* try { // try from 00b56224 to 00b56227 has its CatchHandler @ 00b56328 */
  FUN_010aada0(param_1[6],*(undefined4 *)(param_1 + 0xe));
  iVar2 = *(int *)(param_1 + 2);
  *(undefined4 *)(param_1 + 0xe) = 0xffffffff;
  if (iVar2 != 0) {
    iVar4 = iVar2;
    while( true ) {
      iVar4 = iVar4 + -1;
      lVar3 = (long)iVar2 + -1;
      *(int *)(param_1 + 2) = (int)lVar3;
      plVar5 = (long *)(param_1[1] + lVar3 * 0x38 + 0x30);
      plVar1 = (long *)*plVar5;
      if (plVar1 != (long *)0x0) {
                    /* try { // try from 00b56270 to 00b56273 has its CatchHandler @ 00b56350 */
        (**(code **)(*plVar1 + 0x18))(plVar1,param_1[1] + lVar3 * 0x38 + 8);
        *plVar5 = 0;
      }
      if (iVar4 == 0) break;
      iVar2 = *(int *)(param_1 + 2);
    }
  }
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 != 0) {
    iVar4 = iVar2;
    while( true ) {
      iVar4 = iVar4 + -1;
      lVar3 = param_1[3] + ((long)iVar2 + -1) * 0x40;
      *(int *)(param_1 + 4) = (int)((long)iVar2 + -1);
      plVar1 = *(long **)(lVar3 + 0x38);
      if (plVar1 != (long *)0x0) {
                    /* try { // try from 00b562c0 to 00b562c3 has its CatchHandler @ 00b5634c */
        (**(code **)(*plVar1 + 0x18))(plVar1,lVar3 + 0x10);
        *(long *)(lVar3 + 0x38) = 0;
      }
      FUN_0121c4d4(lVar3);
      if (iVar4 == 0) break;
      iVar2 = *(int *)(param_1 + 4);
    }
  }
  if (param_1[0xf] != 0) {
                    /* try { // try from 00b562e8 to 00b562eb has its CatchHandler @ 00b56328 */
    FUN_0130aca0();
    param_1[0xf] = 0;
  }
  FUN_0121c4d4(param_1 + 0xc);
  FUN_0121c4d4(param_1 + 7);
  FUN_00b57c20(param_1 + 3);
  FUN_00b574b8(param_1 + 1);
  return;
}

