// rea decompile_all
// name: FUN_00df2558
// address: 0xdf2558
// body: available
// range: 0xdf2558-0xdf2717 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xdf2714 to 0x109ef70 FUN_0109ef70 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00df2558(long param_1)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  
  *(undefined4 *)(param_1 + 0x60) = 0;
  **(undefined1 **)(param_1 + 0x58) = 0;
  lVar2 = FUN_01236a90();
  lVar1 = (lVar2 - DAT_0149a2c8) / 1000000000;
  *(long *)(param_1 + 0x68) =
       lVar1 * 1000 + (long)(((int)(lVar2 - DAT_0149a2c8) + (int)lVar1 * -1000000000) / 1000000);
  lVar2 = FUN_01236a90();
  lVar2 = lVar2 - DAT_0149a2c8;
  plVar3 = *(long **)(param_1 + 0xb8);
  *(undefined8 *)(param_1 + 0xb8) = 0;
  lVar1 = lVar2 / 1000000000;
  *(long *)(param_1 + 0x70) =
       lVar1 * 1000 + (long)(((int)lVar2 + (int)lVar1 * -1000000000) / 1000000);
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 8))();
  }
  plVar3 = *(long **)(param_1 + 0xa0);
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 0x18))(plVar3,param_1 + 0x78);
    *(undefined8 *)(param_1 + 0xa0) = 0;
  }
  FUN_0109ef70(param_1 + 0xa8);
  plVar3 = *(long **)(param_1 + 0x100);
  *(undefined8 *)(param_1 + 0x100) = 0;
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 8))();
  }
  plVar3 = *(long **)(param_1 + 0xe8);
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 0x18))(plVar3,param_1 + 0xc0);
    *(undefined8 *)(param_1 + 0xe8) = 0;
  }
  FUN_0109ef70(param_1 + 0xf0);
  plVar3 = *(long **)(param_1 + 0x148);
  *(undefined8 *)(param_1 + 0x148) = 0;
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 8))();
  }
  plVar3 = *(long **)(param_1 + 0x130);
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 0x18))(plVar3,param_1 + 0x108);
    *(undefined8 *)(param_1 + 0x130) = 0;
  }
  FUN_0109ef70(param_1 + 0x138);
  plVar3 = *(long **)(param_1 + 400);
  *(undefined8 *)(param_1 + 400) = 0;
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 8))();
  }
  plVar3 = *(long **)(param_1 + 0x178);
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 0x18))(plVar3,param_1 + 0x150);
    *(undefined8 *)(param_1 + 0x178) = 0;
  }
  FUN_0109ef70(param_1 + 0x180);
  return;
}

