// rea decompile_all
// name: FUN_00f7c4c8
// address: 0xf7c4c8
// body: available
// range: 0xf7c4c8-0xf7c59b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00f7c4c8(uint *param_1,byte *param_2)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  
  uVar2 = (uint)*param_2;
  if ((char)*param_2 < '\0') {
    if ((uVar2 & 0xe0) == 0xc0) {
      uVar3 = 0x1f;
      lVar1 = 2;
    }
    else if ((uVar2 & 0xf0) == 0xe0) {
      uVar3 = 0xf;
      lVar1 = 3;
    }
    else if ((uVar2 & 0xf8) == 0xf0) {
      uVar3 = 7;
      lVar1 = 4;
    }
    else if ((uVar2 & 0xfc) == 0xf8) {
      uVar3 = 3;
      lVar1 = 5;
    }
    else {
      if ((uVar2 & 0xfe) != 0xfc) {
        return 0;
      }
      uVar3 = 1;
      lVar1 = 6;
    }
    uVar2 = uVar3 & uVar2;
    lVar4 = 1;
    do {
      if ((param_2[lVar4] & 0xc0) != 0x80) {
        uVar2 = 0xffffffff;
        break;
      }
      uVar2 = param_2[lVar4] & 0x3f | uVar2 << 6;
      lVar4 = lVar4 + 1;
    } while (lVar1 != lVar4);
  }
  else {
    uVar2 = uVar2 & 0x7f;
    lVar1 = 1;
  }
  *param_1 = uVar2;
  return lVar1;
}

