// rea decompile_all
// name: FUN_00b75688
// address: 0xb75688
// body: available
// range: 0xb75688-0xb75787 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b75688(undefined8 param_1,undefined4 param_2)

{
  char *local_20;
  undefined4 local_18;
  
  switch(param_2) {
  default:
    local_18 = 0;
    local_20 = "";
    break;
  case 1:
    local_18 = 10;
    local_20 = "startsWith";
    break;
  case 2:
    local_18 = 0xf;
    local_20 = "doesntStartWith";
    break;
  case 3:
    local_18 = 6;
    local_20 = "equals";
    break;
  case 4:
    local_18 = 0xc;
    local_20 = "lengthEquals";
    break;
  case 5:
    local_18 = 0xb;
    local_20 = "shorterThan";
    break;
  case 6:
    local_18 = 10;
    local_20 = "longerThan";
    break;
  case 7:
    local_18 = 0xb;
    local_20 = "networkType";
    break;
  case 8:
    local_18 = 4;
    local_20 = "ssid";
    break;
  case 9:
    local_18 = 8;
    local_20 = "contains";
    break;
  case 10:
    local_18 = 7;
    local_20 = "numeric";
  }
  FUN_0121c414(param_1,&local_20);
  return;
}

