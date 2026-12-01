// rea decompile_all
// name: FUN_00b6e740
// address: 0xb6e740
// body: available
// range: 0xb6e740-0xb6e85f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b6e740(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  
  iVar2 = *param_1;
  if (iVar2 - 2U < 2) {
    if (param_1[9] == 0) {
      return;
    }
    iVar2 = FUN_01236b20(param_1 + 0xe);
    if (iVar2 < param_1[9]) {
      return;
    }
    if (param_1[0xd] != 0) {
      *param_1 = 4;
      iVar3 = FUN_01236b20(param_1 + 0xe);
      iVar2 = param_1[0xd];
      lVar4 = *(long *)(param_1 + 0x12);
      param_1[9] = iVar2 + iVar3;
      if (*(float *)(lVar4 + 0x1c) == 0.0) {
        *(undefined4 *)(lVar4 + 0x18) = 0x3f800000;
        *(float *)(lVar4 + 0x1c) = 1000.0 / (*(float *)(lVar4 + 0x20) * (float)(ulong)(long)iVar2);
        return;
      }
      return;
    }
  }
  else {
    if (iVar2 != 4) {
      if (iVar2 != 1) {
        return;
      }
      iVar2 = FUN_01236b20(param_1 + 0xe);
      if (iVar2 <= param_1[9]) {
        return;
      }
      *param_1 = 3;
      if (param_1[0xb] == 0) {
        param_1[9] = 0;
        return;
      }
      piVar1 = param_1 + 10;
      if (param_1[10] <= param_1[0xb]) {
        piVar1 = param_1 + 0xb;
      }
      param_1[9] = param_1[9] + *piVar1;
      return;
    }
    iVar2 = FUN_01236b20(param_1 + 0xe);
    if (iVar2 < param_1[9]) {
      return;
    }
  }
  *param_1 = 5;
  return;
}

