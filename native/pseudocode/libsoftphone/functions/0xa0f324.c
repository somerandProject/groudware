// rea decompile_all
// name: FUN_00a0f324
// address: 0xa0f324
// body: available
// range: 0xa0f324-0xa0f3fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a0f324(long *param_1)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined **local_50;
  long *plStack_48;
  undefined1 *local_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined3 uStack_2c;
  long *local_28;
  
  FUN_00ac82d8(param_1 + 0x147);
  lVar1 = (**(code **)(*param_1 + 0x50))(param_1);
  if (lVar1 != 0) {
    plVar2 = *(long **)(lVar1 + 0x70);
    uStack_2c = 0;
    local_50 = &PTR_LAB_013d24c8;
    plStack_48 = param_1;
    uStack_30 = 0;
    local_40 = &LAB_00a111c8;
    uStack_38 = 0;
    local_28 = (long *)&local_50;
    if ((undefined ***)plVar2 != &local_50) {
      if (plVar2 != (long *)0x0) {
                    /* try { // try from 00a0f39c to 00a0f3c7 has its CatchHandler @ 00a0f400 */
        (**(code **)(*plVar2 + 0x18))(plVar2,lVar1 + 0x48);
        *(undefined8 *)(lVar1 + 0x70) = 0;
        if (local_28 == (long *)0x0) {
          return;
        }
      }
      uVar3 = (**(code **)(*local_28 + 8))(local_28,lVar1 + 0x48);
      *(undefined8 *)(lVar1 + 0x70) = uVar3;
      plVar2 = local_28;
    }
    if (plVar2 != (long *)0x0) {
                    /* try { // try from 00a0f3e0 to 00a0f3e7 has its CatchHandler @ 00a0f3fc */
      (**(code **)(*plVar2 + 0x18))(plVar2,&local_50);
    }
  }
  return;
}

