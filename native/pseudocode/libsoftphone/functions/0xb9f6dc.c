// rea decompile_all
// name: FUN_00b9f6dc
// address: 0xb9f6dc
// body: available
// range: 0xb9f6dc-0xb9f7b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00b9f6dc(void)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  int iVar5;
  pthread_mutex_t *local_28;
  
  FUN_0132b0e0(&local_28,&DAT_01469330);
  lVar1 = DAT_01469358;
  if (DAT_01469358 != 0) {
    lVar4 = *(long *)(DAT_01469358 + 0x10);
    iVar2 = *(int *)(lVar4 + 0x18);
    if (iVar2 != 0) {
      iVar5 = iVar2;
      while( true ) {
        iVar5 = iVar5 + -1;
        *(int *)(lVar4 + 0x18) = (int)((long)iVar2 + -1);
        plVar3 = *(long **)(*(long *)(lVar4 + 0x10) + ((long)iVar2 + -1) * 0x18 + 0x10);
        if ((plVar3 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,plVar3 + 1), iVar2 == 1)) {
                    /* try { // try from 00b9f758 to 00b9f75f has its CatchHandler @ 00b9f7bc */
          (**(code **)(*plVar3 + 0x10))(plVar3);
          iVar2 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
          if (iVar2 == 1) {
            (**(code **)(*plVar3 + 8))(plVar3);
          }
        }
        if (iVar5 == 0) break;
        iVar2 = *(int *)(lVar4 + 0x18);
      }
    }
  }
                    /* try { // try from 00b9f798 to 00b9f79b has its CatchHandler @ 00b9f7b8 */
  pthread_mutex_unlock(local_28);
  return lVar1 != 0;
}

