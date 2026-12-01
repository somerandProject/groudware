// rea decompile_all
// name: FUN_00fce788
// address: 0xfce788
// body: available
// range: 0xfce788-0xfce7eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fce788(long param_1,undefined4 param_2)

{
  uint uVar1;
  long lVar2;
  
  *(undefined4 *)(param_1 + 0x58) = 0;
  uVar1 = (*(uint *)(param_1 + 0x68) & 0xff00ff00) >> 8 |
          (*(uint *)(param_1 + 0x68) & 0xff00ff) << 8;
  uVar1 = (uVar1 >> 0x10 | uVar1 << 0x10) + 1;
  lVar2 = **(long **)(param_1 + 0x30);
  *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
  uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
  *(uint *)(param_1 + 0x68) = uVar1 >> 0x10 | uVar1 << 0x10;
  *(undefined4 *)(param_1 + 0x6c) = param_2;
  FUN_00fce6a4();
  *(undefined4 *)(lVar2 + 0x60) = 0;
  *(undefined4 *)(lVar2 + 0x68) = 0;
  *(undefined4 *)(lVar2 + 0x6c) = 0xffffffff;
  *(undefined4 *)(lVar2 + 0x70) = 0xffffffff;
  *(undefined4 *)(lVar2 + 0x74) = 0xffffffff;
  return;
}

