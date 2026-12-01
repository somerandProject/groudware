// rea decompile_all
// name: FUN_00f7d66c
// address: 0xf7d66c
// body: available
// range: 0xf7d66c-0xf7d6f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f7d66c(undefined4 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  char *pcVar2;
  
  switch(param_1) {
  case 0xfffffffa:
    pcVar2 = "zlib version mismatch";
    uVar1 = 0x15;
    break;
  default:
    goto switchD_00f7d694_caseD_fffffffb;
  case 0xfffffffc:
    pcVar2 = "out of memory";
    uVar1 = 0xd;
    break;
  case 0xfffffffd:
    pcVar2 = "invalid or incomplete deflate data";
    uVar1 = 0x22;
    break;
  case 0xfffffffe:
    pcVar2 = "invalid compression level";
    uVar1 = 0x19;
    break;
  case 0xffffffff:
    pcVar2 = "error occurred while reading or writing from the zlib streams";
    uVar1 = 0x3d;
  }
  FUN_00f21f2c(param_2,pcVar2,uVar1);
switchD_00f7d694_caseD_fffffffb:
  return;
}

