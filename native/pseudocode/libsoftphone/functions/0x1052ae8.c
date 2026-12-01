// rea decompile_all
// name: FUN_01052ae8
// address: 0x1052ae8
// body: available
// range: 0x1052ae8-0x1052c17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01052ae8(undefined8 param_1,undefined4 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 local_18;
  
  local_18 = param_1;
  switch(param_2) {
  case 1:
    uVar1 = FUN_0104ca38(&local_18,param_3);
    break;
  case 2:
    uVar1 = FUN_01056140(&local_18,param_3);
    break;
  case 3:
    uVar1 = FUN_01056234(&local_18,param_3);
    break;
  case 4:
    uVar1 = FUN_01056328(&local_18,param_3);
    break;
  case 5:
    uVar1 = FUN_01056468(&local_18,param_3);
    break;
  case 6:
    uVar1 = FUN_010565a4(&local_18,param_3);
    break;
  case 7:
    uVar1 = FUN_01056700(&local_18,param_3);
    break;
  case 8:
    uVar1 = FUN_0105685c(&local_18,param_3);
    break;
  case 9:
    uVar1 = FUN_010569b8(&local_18,param_3);
    break;
  case 10:
    uVar1 = FUN_01056b14(&local_18,param_3);
    break;
  case 0xb:
    uVar1 = FUN_01056c70(&local_18,param_3);
    break;
  case 0xc:
    uVar1 = FUN_01056dcc(&local_18,param_3);
    break;
  default:
    uVar1 = 0x7fffffff;
  }
  return uVar1;
}

