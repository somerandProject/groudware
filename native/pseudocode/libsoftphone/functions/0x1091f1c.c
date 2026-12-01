// rea decompile_all
// name: FUN_01091f1c
// address: 0x1091f1c
// body: available
// range: 0x1091f1c-0x1092033 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01091f1c(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  long *plVar2;
  long lVar3;
  int iVar4;
  long *plVar5;
  
  plVar2 = *(long **)(param_1 + 0x18);
  if (plVar2 != (long *)0x0) {
    FUN_013a0a00(1,plVar2 + 1);
  }
  uVar1 = *param_2;
  lVar3 = param_2[1];
  if (lVar3 != 0) {
    FUN_013a0a00(1,lVar3 + 8);
  }
  plVar5 = *(long **)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  *(long *)(param_1 + 0x18) = lVar3;
  if ((plVar5 != (long *)0x0) && (iVar4 = FUN_013a0a00(0xffffffff,plVar5 + 1), iVar4 == 1)) {
                    /* try { // try from 01091f98 to 01091f9f has its CatchHandler @ 01092038 */
    (**(code **)(*plVar5 + 0x10))(plVar5);
    iVar4 = FUN_013a0a00(0xffffffff,(long)plVar5 + 0xc);
    if (iVar4 == 1) {
      (**(code **)(*plVar5 + 8))(plVar5);
    }
  }
                    /* try { // try from 01091fc8 to 01091fcf has its CatchHandler @ 0109203c */
  FUN_01091104(*(undefined8 *)(param_1 + 8),param_1);
  if ((plVar2 != (long *)0x0) && (iVar4 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar4 == 1)) {
                    /* try { // try from 01091ff4 to 01091ffb has its CatchHandler @ 01092034 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar4 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar4 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  return;
}

