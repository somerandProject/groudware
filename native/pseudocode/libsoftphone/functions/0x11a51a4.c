// rea decompile_all
// name: FUN_011a51a4
// address: 0x11a51a4
// body: available
// range: 0x11a51a4-0x11a523b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011a51a4(long param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  ulong uVar4;
  long lVar5;
  undefined1 auStack_f0 [176];
  
  lVar5 = *(long *)(param_1 + 8);
  uVar3 = *(undefined4 *)(param_1 + 0x10);
  iVar1 = *(int *)(lVar5 + 0x10);
  iVar2 = *(int *)(lVar5 + 0x14);
  while (uVar4 = FUN_011a5250(param_1 + 0x18,uVar3), (uVar4 & 1) != 0) {
    FUN_011a533c(auStack_f0,param_1 + 0x18,*(undefined4 *)(param_1 + 0x10));
                    /* try { // try from 011a51ec to 011a51f7 has its CatchHandler @ 011a523c */
    FUN_0118ea28(lVar5,auStack_f0);
    FUN_00d8fbc0(auStack_f0);
    uVar3 = *(undefined4 *)(param_1 + 0x10);
  }
  if (*(int *)(lVar5 + 0x14) - *(int *)(lVar5 + 0x10) != iVar2 - iVar1) {
    FUN_0109f05c(lVar5 + 0x30);
  }
  return;
}

