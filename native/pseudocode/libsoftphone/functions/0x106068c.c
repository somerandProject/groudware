// rea decompile_all
// name: FUN_0106068c
// address: 0x106068c
// body: available
// range: 0x106068c-0x106084b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0106068c(long param_1,undefined4 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  long local_30;
  int local_28;
  
  local_30 = param_1;
  switch(param_2) {
  case 1:
    local_28 = *(int *)(param_1 + 8) << 2;
    uVar1 = FUN_01067260(&local_30,param_3);
    break;
  case 2:
    local_28 = *(int *)(param_1 + 8) << 2;
    uVar1 = FUN_010673a8(&local_30,param_3);
    break;
  case 3:
    local_28 = *(int *)(param_1 + 8) << 2;
    uVar1 = FUN_010674ec(&local_30,param_3);
    break;
  case 4:
    local_28 = *(int *)(param_1 + 8) << 2;
    uVar1 = FUN_01067630(&local_30,param_3);
    break;
  case 5:
    local_28 = *(int *)(param_1 + 8) << 2;
    uVar1 = FUN_01067718(&local_30,param_3);
    break;
  case 6:
    local_28 = *(int *)(param_1 + 8) << 2;
    uVar1 = FUN_010677fc(&local_30,param_3);
    break;
  case 7:
    local_28 = *(int *)(param_1 + 8) << 2;
    uVar1 = FUN_010678c8(&local_30,param_3);
    break;
  case 8:
    local_28 = *(int *)(param_1 + 8) << 2;
    uVar1 = FUN_01067994(&local_30,param_3);
    break;
  case 9:
    local_28 = *(int *)(param_1 + 8) << 2;
    uVar1 = FUN_01067a60(&local_30,param_3);
    break;
  case 10:
    local_28 = *(int *)(param_1 + 8) << 2;
    uVar1 = FUN_01067b2c(&local_30,param_3);
    break;
  case 0xb:
    local_28 = *(int *)(param_1 + 8) << 2;
    uVar1 = FUN_01067bf8(&local_30,param_3);
    break;
  case 0xc:
    local_28 = *(int *)(param_1 + 8) << 2;
    uVar1 = FUN_01067cc4(&local_30,param_3);
    break;
  default:
    uVar1 = 0x7fffffff;
  }
  return uVar1;
}

