// rea decompile_all
// name: FUN_009b1d64
// address: 0x9b1d64
// body: available
// range: 0x9b1d64-0x9b1df3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009b1d64(undefined8 *param_1,long *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  void *pvVar5;
  
  uVar1 = *(uint *)(param_2 + 2);
  if (*(uint *)((long)param_2 + 0x14) == uVar1) {
    *param_1 = 0;
  }
  else {
    uVar2 = *(uint *)(param_2 + 1);
    uVar3 = 0;
    if (uVar2 != 0) {
      uVar3 = uVar1 / uVar2;
    }
    uVar2 = uVar1 - uVar3 * uVar2;
    uVar4 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
    *(uint *)(param_2 + 2) = uVar1 + 1;
    pvVar5 = *(void **)(*param_2 + uVar4);
    *(undefined8 *)(*param_2 + uVar4) = 0;
    if ((*(uint *)((long)pvVar5 + 0x46c) | 2) == 2) {
      *param_1 = pvVar5;
    }
    else {
                    /* try { // try from 009b1dd4 to 009b1dd7 has its CatchHandler @ 009b1df4 */
      FUN_009b35d0(DAT_014693a0);
      FUN_010ebbbc(pvVar5);
      operator_delete(pvVar5);
    }
  }
  return;
}

