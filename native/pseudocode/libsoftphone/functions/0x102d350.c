// rea decompile_all
// name: FUN_0102d350
// address: 0x102d350
// body: available
// range: 0x102d350-0x102d417 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0102d350(byte *param_1,uint param_2)

{
  byte bVar1;
  
  param_2 = param_2 & 0xff;
  if (param_2 == 0x41) {
    return true;
  }
  while( true ) {
    bVar1 = *param_1;
    if (1 < bVar1 - 0x9d) break;
    param_1 = *(byte **)(param_1 + 0x10);
  }
  if (bVar1 == 0x9f) {
    bVar1 = param_1[0x36];
  }
  switch(bVar1) {
  case 0x84:
    return param_2 - 0x43 < 2;
  case 0x85:
    return param_2 == 0x45 || param_2 == 0x43;
  case 0x86:
    return true;
  case 0x87:
  case 0x88:
  case 0x89:
  case 0x8a:
  case 0x8b:
  case 0x8c:
  case 0x8d:
  case 0x8e:
  case 0x8f:
  case 0x90:
  case 0x91:
  case 0x92:
  case 0x93:
  case 0x94:
  case 0x95:
  case 0x96:
  case 0x97:
  case 0x98:
  case 0x99:
    goto switchD_0102d3ac_caseD_86;
  case 0x9a:
    return param_2 - 0x43 < 2 && *(short *)(param_1 + 0x30) < 0;
  default:
    if (bVar1 == 0x61) {
      return param_2 == 0x42;
    }
switchD_0102d3ac_caseD_86:
    return false;
  }
}

