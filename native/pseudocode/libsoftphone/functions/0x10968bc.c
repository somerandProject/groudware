// rea decompile_all
// name: FUN_010968bc
// address: 0x10968bc
// body: available
// range: 0x10968bc-0x10969d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1096914 to 0x121c350 FUN_0121c350 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010968bc(undefined8 param_1,undefined4 *param_2)

{
  ulong *puVar1;
  undefined8 local_58;
  undefined4 uStack_50;
  undefined6 local_4c;
  undefined2 uStack_46;
  undefined6 uStack_44;
  ulong local_30;
  int local_28;
  
  switch(*param_2) {
  case 1:
    FUN_0121c350(param_1,param_2 + 2,0,0x7fffffff);
    return;
  default:
    puVar1 = &local_58;
    uStack_50 = 0;
    local_58._0_4_ = 0x2bc31a;
    local_58._4_4_ = 0;
    goto LAB_010969bc;
  case 4:
    local_4c = 0;
    local_58._4_4_ = 0;
    uStack_50 = 0;
    uStack_46 = 0;
    uStack_44 = 0;
    local_58._0_4_ = 1;
                    /* try { // try from 0109697c to 01096983 has its CatchHandler @ 010969d4 */
    FUN_0104f834(&local_58,*(undefined1 *)(param_2 + 2));
    break;
  case 5:
    local_4c = 0;
    local_58._4_4_ = 0;
    uStack_50 = 0;
    uStack_46 = 0;
    uStack_44 = 0;
    local_58._0_4_ = 1;
                    /* try { // try from 01096938 to 0109693f has its CatchHandler @ 010969d8 */
    FUN_0104fa58(&local_58,*(undefined8 *)(param_2 + 2));
    break;
  case 6:
    FUN_012377ec(*(undefined8 *)(param_2 + 2),&local_58);
  }
  local_30 = (ulong)&local_58 | 4;
  local_28 = (int)local_58 + -1;
  puVar1 = &local_30;
LAB_010969bc:
  FUN_0121c414(param_1,puVar1);
  return;
}

