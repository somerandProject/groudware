// rea decompile_all
// name: FUN_00ac453c
// address: 0xac453c
// body: available
// range: 0xac453c-0xac4733 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xac4730 to 0xac4764 FUN_00ac4764 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ac453c(long param_1)

{
  int iVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long *local_60;
  
  lVar6 = *(long *)(param_1 + 0x10);
  if (*(int *)(param_1 + 0x18) != 0) {
    lVar7 = lVar6 + (long)*(int *)(param_1 + 0x18) * 0x18;
    do {
      lVar3 = *(long *)(lVar6 + 8);
      plVar4 = *(long **)(lVar6 + 0x10);
      if (plVar4 == (long *)0x0) {
        local_60 = (long *)0x0;
      }
      else {
        FUN_013a0a00(1,plVar4 + 1);
        local_60 = plVar4;
        if (plVar4 != (long *)0x0) {
          FUN_013a0a00(1,plVar4 + 1);
        }
      }
      if ((lVar3 != 0) && (puVar2 = *(undefined8 **)(lVar3 + 0x38), puVar2 != (undefined8 *)0x0)) {
                    /* try { // try from 00ac45ec to 00ac45ef has its CatchHandler @ 00ac4740 */
        (**(code **)*puVar2)(puVar2,*(undefined8 *)(lVar3 + 8),lVar3 + 0x44);
      }
      if ((local_60 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,local_60 + 1), iVar1 == 1))
      {
                    /* try { // try from 00ac4614 to 00ac461b has its CatchHandler @ 00ac473c */
        (**(code **)(*local_60 + 0x10))(local_60);
        iVar1 = FUN_013a0a00(0xffffffff,(long)local_60 + 0xc);
        if (iVar1 == 1) {
          (**(code **)(*local_60 + 8))(local_60);
        }
      }
      if ((plVar4 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar4 + 1), iVar1 == 1)) {
                    /* try { // try from 00ac4664 to 00ac466b has its CatchHandler @ 00ac4738 */
        (**(code **)(*plVar4 + 0x10))(plVar4);
        iVar1 = FUN_013a0a00(0xffffffff,(long)plVar4 + 0xc);
        if (iVar1 == 1) {
          (**(code **)(*plVar4 + 8))(plVar4);
        }
      }
      lVar6 = lVar6 + 0x18;
    } while (lVar6 != lVar7);
    iVar1 = *(int *)(param_1 + 0x18);
    if (iVar1 != 0) {
      iVar5 = iVar1;
      while( true ) {
        iVar5 = iVar5 + -1;
        *(int *)(param_1 + 0x18) = (int)((long)iVar1 + -1);
        plVar4 = *(long **)(*(long *)(param_1 + 0x10) + ((long)iVar1 + -1) * 0x18 + 0x10);
        if ((plVar4 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar4 + 1), iVar1 == 1)) {
                    /* try { // try from 00ac46dc to 00ac46e3 has its CatchHandler @ 00ac4734 */
          (**(code **)(*plVar4 + 0x10))(plVar4);
          iVar1 = FUN_013a0a00(0xffffffff,(long)plVar4 + 0xc);
          if (iVar1 == 1) {
            (**(code **)(*plVar4 + 8))(plVar4);
          }
        }
        if (iVar5 == 0) break;
        iVar1 = *(int *)(param_1 + 0x18);
      }
    }
  }
  FUN_00ac4764((long *)(param_1 + 0x10));
  return;
}

