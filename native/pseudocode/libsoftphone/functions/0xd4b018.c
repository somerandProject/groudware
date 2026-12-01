// rea decompile_all
// name: FUN_00d4b018
// address: 0xd4b018
// body: available
// range: 0xd4b018-0xd4b23f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d4b018(long *param_1,undefined1 param_2)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  long local_40;
  long *local_38;
  
  iVar2 = (int)param_1[1];
  *(undefined1 *)(param_1 + 2) = param_2;
  if (iVar2 != 0) {
    plVar3 = (long *)(*param_1 + (long)iVar2 * 8);
    do {
      iVar2 = iVar2 + -1;
      plVar3 = plVar3 + -1;
      lVar4 = *(long *)(*plVar3 + 0x1398);
      if (lVar4 != 0) break;
    } while (iVar2 != 0);
    if (lVar4 != 0) {
      FUN_00d730d4(&local_40,lVar4);
      plVar3 = local_38;
      lVar1 = local_40;
      if ((local_38 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,local_38 + 1), iVar2 == 1))
      {
                    /* try { // try from 00d4b098 to 00d4b09f has its CatchHandler @ 00d4b24c */
        (**(code **)(*plVar3 + 0x10))(plVar3);
        iVar2 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
        if (iVar2 == 1) {
          (**(code **)(*plVar3 + 8))(plVar3);
        }
      }
      if (lVar1 != 0) {
        FUN_00d730d4(&local_40,lVar4);
                    /* try { // try from 00d4b0dc to 00d4b0df has its CatchHandler @ 00d4b264 */
        FUN_00d7367c(local_40,(char)param_1[2]);
        plVar3 = local_38;
        if ((local_38 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,local_38 + 1), iVar2 == 1)
           ) {
                    /* try { // try from 00d4b104 to 00d4b10b has its CatchHandler @ 00d4b248 */
          (**(code **)(*plVar3 + 0x10))(plVar3);
          iVar2 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
          if (iVar2 == 1) {
            (**(code **)(*plVar3 + 8))(plVar3);
          }
        }
      }
    }
    iVar2 = (int)param_1[1];
    if (iVar2 != 0) {
      plVar3 = (long *)(*param_1 + (long)iVar2 * 8);
      do {
        iVar2 = iVar2 + -1;
        plVar3 = plVar3 + -1;
        lVar4 = *(long *)(*plVar3 + 0x1500);
        if (lVar4 != 0) break;
      } while (iVar2 != 0);
      if (lVar4 != 0) {
        FUN_00dcc648(&local_40,lVar4);
        plVar3 = local_38;
        lVar1 = local_40;
        if ((local_38 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,local_38 + 1), iVar2 == 1)
           ) {
                    /* try { // try from 00d4b194 to 00d4b19b has its CatchHandler @ 00d4b244 */
          (**(code **)(*plVar3 + 0x10))(plVar3);
          iVar2 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
          if (iVar2 == 1) {
            (**(code **)(*plVar3 + 8))(plVar3);
          }
        }
        if (lVar1 != 0) {
          FUN_00dcc648(&local_40,lVar4);
                    /* try { // try from 00d4b1d8 to 00d4b1db has its CatchHandler @ 00d4b250 */
          FUN_00dcc820(local_40,(char)param_1[2]);
          if ((local_38 != (long *)0x0) &&
             (iVar2 = FUN_013a0a00(0xffffffff,local_38 + 1), iVar2 == 1)) {
                    /* try { // try from 00d4b200 to 00d4b207 has its CatchHandler @ 00d4b240 */
            (**(code **)(*local_38 + 0x10))(local_38);
            iVar2 = FUN_013a0a00(0xffffffff,(long)local_38 + 0xc);
            if (iVar2 == 1) {
              (**(code **)(*local_38 + 8))(local_38);
            }
          }
        }
      }
    }
  }
  return;
}

