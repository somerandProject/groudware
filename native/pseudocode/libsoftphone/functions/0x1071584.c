// rea decompile_all
// name: FUN_01071584
// address: 0x1071584
// body: available
// range: 0x1071584-0x1071683 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_01071584(undefined8 *param_1,ulong param_2,undefined1 param_3)

{
  bool bVar1;
  bool bVar2;
  undefined8 uVar3;
  
  switch(param_3) {
  case 0x30:
    bVar2 = true;
    goto LAB_01071678;
  case 0x31:
    uVar3 = 1;
    bVar1 = param_2 != 0;
    bVar2 = param_2 == 1;
    break;
  case 0x32:
    uVar3 = 2;
    bVar1 = 1 < param_2;
    bVar2 = param_2 == 2;
    break;
  case 0x33:
    uVar3 = 3;
    bVar1 = 2 < param_2;
    bVar2 = param_2 == 3;
    break;
  case 0x34:
    uVar3 = 4;
    bVar1 = 3 < param_2;
    bVar2 = param_2 == 4;
    break;
  case 0x35:
    uVar3 = 5;
    bVar1 = 4 < param_2;
    bVar2 = param_2 == 5;
    break;
  case 0x36:
    uVar3 = 6;
    bVar1 = 5 < param_2;
    bVar2 = param_2 == 6;
    break;
  case 0x37:
    uVar3 = 7;
    bVar1 = 6 < param_2;
    bVar2 = param_2 == 7;
    break;
  case 0x38:
    uVar3 = 8;
    bVar1 = 7 < param_2;
    bVar2 = param_2 == 8;
    break;
  case 0x39:
    uVar3 = 9;
    bVar1 = 8 < param_2;
    bVar2 = param_2 == 9;
    break;
  default:
    bVar2 = false;
LAB_01071678:
    *param_1 = 0;
    return bVar2;
  case 0x41:
  case 0x61:
    uVar3 = 10;
    bVar1 = 9 < param_2;
    bVar2 = param_2 == 10;
    break;
  case 0x42:
  case 0x62:
    uVar3 = 0xb;
    bVar1 = 10 < param_2;
    bVar2 = param_2 == 0xb;
    break;
  case 0x43:
  case 99:
    uVar3 = 0xc;
    bVar1 = 0xb < param_2;
    bVar2 = param_2 == 0xc;
    break;
  case 0x44:
  case 100:
    uVar3 = 0xd;
    bVar1 = 0xc < param_2;
    bVar2 = param_2 == 0xd;
    break;
  case 0x45:
  case 0x65:
    uVar3 = 0xe;
    bVar1 = 0xd < param_2;
    bVar2 = param_2 == 0xe;
    break;
  case 0x46:
  case 0x66:
    uVar3 = 0xf;
    bVar1 = 0xe < param_2;
    bVar2 = param_2 == 0xf;
  }
  *param_1 = uVar3;
  return bVar1 && !bVar2;
}

