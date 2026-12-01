// rea decompile_all
// name: FUN_011fa834
// address: 0x11fa834
// body: available
// range: 0x11fa834-0x11fa95f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011fa834(undefined2 *param_1,undefined1 param_2,int param_3)

{
  undefined8 uVar1;
  undefined2 uVar2;
  
  uVar1 = 0;
  uVar2 = 0;
  switch(param_2) {
  case 0x30:
    break;
  case 0x31:
    uVar2 = 1;
    break;
  case 0x32:
    if (param_3 < 3) {
      return 0;
    }
    uVar2 = 2;
    break;
  case 0x33:
    if (param_3 < 4) {
      return 0;
    }
    uVar2 = 3;
    break;
  case 0x34:
    if (param_3 < 5) {
      return 0;
    }
    uVar2 = 4;
    break;
  case 0x35:
    if (param_3 < 6) {
      return 0;
    }
    uVar2 = 5;
    break;
  case 0x36:
    if (param_3 < 7) {
      return 0;
    }
    uVar2 = 6;
    break;
  case 0x37:
    if (param_3 < 8) {
      return 0;
    }
    uVar2 = 7;
    break;
  case 0x38:
    if (param_3 < 9) {
      return 0;
    }
    uVar2 = 8;
    break;
  case 0x39:
    if (param_3 < 10) {
      return 0;
    }
    uVar2 = 9;
    break;
  default:
    goto switchD_011fa860_caseD_3a;
  case 0x41:
  case 0x61:
    if (param_3 < 0xb) {
      return 0;
    }
    uVar2 = 10;
    break;
  case 0x42:
  case 0x62:
    if (param_3 < 0xc) {
      return 0;
    }
    uVar2 = 0xb;
    break;
  case 0x43:
  case 99:
    if (param_3 < 0xd) {
      return 0;
    }
    uVar2 = 0xc;
    break;
  case 0x44:
  case 100:
    if (param_3 < 0xe) {
      return 0;
    }
    uVar2 = 0xd;
    break;
  case 0x45:
  case 0x65:
    if (param_3 < 0xf) {
      return 0;
    }
    uVar2 = 0xe;
    break;
  case 0x46:
  case 0x66:
    if (param_3 < 0x10) {
      return 0;
    }
    uVar2 = 0xf;
  }
  uVar1 = 1;
  *param_1 = uVar2;
switchD_011fa860_caseD_3a:
  return uVar1;
}

