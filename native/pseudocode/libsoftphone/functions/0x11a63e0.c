// rea decompile_all
// name: FUN_011a63e0
// address: 0x11a63e0
// body: available
// range: 0x11a63e0-0x11a649b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11a6438 to 0x11a6874 FUN_011a6874 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x11a6494 to 0x11a6a9c FUN_011a6a9c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011a63e0(long param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if (*(char *)(param_1 + 0x170) != '\0') {
    uVar1 = *(undefined4 *)(param_1 + 0x268);
    *(undefined4 *)(param_1 + 0x268) = *param_2;
    *param_2 = uVar1;
    uVar3 = *(undefined1 *)(param_1 + 0x26c);
    *(undefined1 *)(param_1 + 0x26c) = *(undefined1 *)(param_2 + 1);
    *(undefined1 *)(param_2 + 1) = uVar3;
    uVar1 = *(undefined4 *)(param_1 + 0x278);
    uVar4 = *(undefined8 *)(param_2 + 2);
    *(undefined4 *)(param_1 + 0x278) = param_2[4];
    uVar5 = *(undefined8 *)(param_1 + 0x270);
    param_2[4] = uVar1;
    uVar1 = param_2[5];
    *(undefined8 *)(param_1 + 0x270) = uVar4;
    uVar2 = *(undefined4 *)(param_1 + 0x27c);
    *(undefined8 *)(param_2 + 2) = uVar5;
    *(undefined4 *)(param_1 + 0x27c) = uVar1;
    param_2[5] = uVar2;
    FUN_011a6874();
    return;
  }
  if (*(char *)(param_1 + 0x58) == '\0') {
    return;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x150);
  *(undefined4 *)(param_1 + 0x150) = *param_2;
  *param_2 = uVar1;
  uVar3 = *(undefined1 *)(param_1 + 0x154);
  *(undefined1 *)(param_1 + 0x154) = *(undefined1 *)(param_2 + 1);
  *(undefined1 *)(param_2 + 1) = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0x160);
  uVar4 = *(undefined8 *)(param_2 + 2);
  *(undefined4 *)(param_1 + 0x160) = param_2[4];
  uVar5 = *(undefined8 *)(param_1 + 0x158);
  param_2[4] = uVar1;
  uVar1 = param_2[5];
  *(undefined8 *)(param_1 + 0x158) = uVar4;
  uVar2 = *(undefined4 *)(param_1 + 0x164);
  *(undefined8 *)(param_2 + 2) = uVar5;
  *(undefined4 *)(param_1 + 0x164) = uVar1;
  param_2[5] = uVar2;
  FUN_011a6a9c();
  return;
}

