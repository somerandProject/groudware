// rea decompile_all
// name: FUN_01168714
// address: 0x1168714
// body: available
// range: 0x1168714-0x1168853 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01168714(undefined8 param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  char *local_60;
  undefined4 local_58;
  ulong local_40;
  int local_38;
  undefined1 auStack_30 [16];
  
  switch(*param_2) {
  case 1:
    local_58 = 7;
    local_60 = "Binding";
    break;
  default:
    local_58 = 0x16;
    local_60 = "<Uninterpreted Value> ";
    FUN_0121c414(auStack_30,&local_60);
                    /* try { // try from 01168788 to 01168793 has its CatchHandler @ 01168854 */
    FUN_00c2cd18(&local_60,*param_2);
    local_40 = (ulong)&local_60 | 4;
    local_38 = (int)local_60 + -1;
                    /* try { // try from 011687a8 to 011687c7 has its CatchHandler @ 01168858 */
    uVar1 = FUN_0121d03c(auStack_30,&local_40);
    FUN_0121c350(param_1,uVar1,0,0x7fffffff);
    FUN_0121c4d4(auStack_30);
    return;
  case 3:
    local_58 = 8;
    local_60 = "Allocate";
    break;
  case 4:
    local_58 = 7;
    local_60 = "Refresh";
    break;
  case 6:
    local_58 = 4;
    local_60 = "Send";
    break;
  case 7:
    local_58 = 4;
    local_60 = "Data";
    break;
  case 8:
    local_58 = 0x11;
    local_60 = "Create Permission";
    break;
  case 9:
    local_58 = 0xc;
    local_60 = "Channel Bind";
  }
  FUN_0121c414(param_1,&local_60);
  return;
}

