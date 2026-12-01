// rea decompile_all
// name: FUN_00c30a20
// address: 0xc30a20
// body: available
// range: 0xc30a20-0xc30bab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00c30b04) */
/* WARNING: Removing unreachable block (ram,0x00c30b18) */
/* WARNING: Removing unreachable block (ram,0x00c30b3c) */

void FUN_00c30a20(long *param_1)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  long *local_50;
  long *local_48;
  undefined1 auStack_40 [16];
  
  if (*param_1 == 0) {
    FUN_00c32a9c(auStack_40);
                    /* try { // try from 00c30b58 to 00c30b8f has its CatchHandler @ 00c30bcc */
    FUN_00c31174();
    iVar1 = FUN_00c32224(&DAT_01469d70,auStack_40);
    if (iVar1 != DAT_01469d78) {
      FUN_00c32374(&DAT_01469d70,iVar1,1);
    }
  }
  else {
    FUN_00c32a9c(auStack_40);
                    /* try { // try from 00c30a48 to 00c30a4f has its CatchHandler @ 00c30bc4 */
    plVar2 = operator_new(0x58);
    plVar2[1] = 0x100000001;
    *plVar2 = (long)&PTR_LAB_013dee58;
    plVar3 = plVar2 + 2;
    plVar2[3] = 0;
    *plVar3 = 0;
    plVar2[5] = 0;
    plVar2[4] = 0;
    plVar2[7] = 0;
    plVar2[6] = 0;
    plVar2[9] = 0;
    plVar2[8] = 0;
    *(undefined8 *)((long)plVar2 + 0x4f) = 0;
                    /* try { // try from 00c30a80 to 00c30a8b has its CatchHandler @ 00c30bb4 */
    FUN_00c3189c(plVar3,param_1);
    local_50 = plVar3;
    local_48 = plVar2;
                    /* try { // try from 00c30a94 to 00c30aab has its CatchHandler @ 00c30bd4 */
    FUN_00c31174();
    FUN_00c31a34(&DAT_01469d70,auStack_40,&local_50);
    plVar2 = local_48;
    if ((local_48 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,local_48 + 1), iVar1 == 1)) {
                    /* try { // try from 00c30ad0 to 00c30ad7 has its CatchHandler @ 00c30bb0 */
      (**(code **)(*plVar2 + 0x10))(plVar2);
      iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
      if (iVar1 == 1) {
        (**(code **)(*plVar2 + 8))(plVar2);
      }
    }
  }
  FUN_0121c4d4(auStack_40);
  return;
}

