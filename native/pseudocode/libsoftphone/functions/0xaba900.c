// rea decompile_all
// name: FUN_00aba900
// address: 0xaba900
// body: available
// range: 0xaba900-0xaba9f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00aba900(long param_1,long param_2)

{
  uint uVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  char *local_40;
  undefined4 local_38;
  
  plVar2 = *(long **)(param_1 + 8);
  *(undefined8 *)(param_1 + 8) = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar2 = (long *)(param_2 + 0x10);
  local_40 = "toUriRewriting";
  local_38 = 0xe;
  uVar1 = FUN_0122bc3c(plVar2,&local_40,0xffffffff);
  if (((int)uVar1 < 0) || (lVar4 = *(long *)(*plVar2 + (ulong)uVar1 * 8), lVar4 == 0)) {
    local_38 = 9;
    local_40 = "rewriting";
    uVar1 = FUN_0122bc3c(plVar2,&local_40,0xffffffff);
    if ((int)uVar1 < 0) {
      return;
    }
    lVar4 = *(long *)(*plVar2 + (ulong)uVar1 * 8);
    if (lVar4 == 0) {
      return;
    }
  }
  plVar2 = operator_new(0x30);
                    /* try { // try from 00aba9ac to 00aba9b3 has its CatchHandler @ 00aba9f8 */
  FUN_00b767c8(plVar2,1);
  plVar3 = *(long **)(param_1 + 8);
  *(long **)(param_1 + 8) = plVar2;
  if ((plVar3 != plVar2) && (plVar3 != (long *)0x0)) {
    (**(code **)(*plVar3 + 8))();
    plVar2 = *(long **)(param_1 + 8);
  }
  FUN_00b767e4(plVar2,lVar4);
  return;
}

