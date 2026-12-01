// rea decompile_all
// name: FUN_011a1ec8
// address: 0x11a1ec8
// body: available
// range: 0x11a1ec8-0x11a1fdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11a1fd8 to 0x119dd00 FUN_0119dd00 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011a1ec8(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar1 = *param_1;
  *param_1 = *param_2;
  *param_2 = uVar1;
  uVar3 = *(undefined1 *)(param_1 + 1);
  *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_2 + 1);
  lVar4 = 0x25;
  *(undefined1 *)(param_2 + 1) = uVar3;
  uVar3 = *(undefined1 *)((long)param_1 + 5);
  *(undefined1 *)((long)param_1 + 5) = *(undefined1 *)((long)param_2 + 5);
  *(undefined1 *)((long)param_2 + 5) = uVar3;
  do {
    uVar3 = *(undefined1 *)((long)param_1 + lVar4);
    *(undefined1 *)((long)param_1 + lVar4) = *(undefined1 *)((long)param_2 + lVar4);
    *(undefined1 *)((long)param_2 + lVar4) = uVar3;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 5);
  FUN_011a374c(param_1 + 10,param_2 + 10);
  uVar1 = param_1[0x16];
  uVar6 = *(undefined8 *)(param_2 + 0x14);
  param_1[0x16] = param_2[0x16];
  uVar5 = *(undefined8 *)(param_1 + 0x14);
  param_2[0x16] = uVar1;
  uVar1 = param_2[0x17];
  uVar2 = param_1[0x17];
  *(undefined8 *)(param_1 + 0x14) = uVar6;
  *(undefined8 *)(param_2 + 0x14) = uVar5;
  uVar6 = *(undefined8 *)(param_2 + 0x18);
  param_1[0x17] = uVar1;
  param_2[0x17] = uVar2;
  uVar1 = param_1[0x1a];
  param_1[0x1a] = param_2[0x1a];
  param_2[0x1a] = uVar1;
  uVar1 = param_1[0x1b];
  param_1[0x1b] = param_2[0x1b];
  uVar5 = *(undefined8 *)(param_1 + 0x18);
  param_2[0x1b] = uVar1;
  uVar1 = param_2[0x1e];
  *(undefined8 *)(param_1 + 0x18) = uVar6;
  uVar2 = param_1[0x1e];
  *(undefined8 *)(param_2 + 0x18) = uVar5;
  uVar5 = *(undefined8 *)(param_2 + 0x1c);
  param_1[0x1e] = uVar1;
  uVar6 = *(undefined8 *)(param_1 + 0x1c);
  param_2[0x1e] = uVar2;
  uVar1 = param_2[0x1f];
  *(undefined8 *)(param_1 + 0x1c) = uVar5;
  uVar2 = param_1[0x1f];
  *(undefined8 *)(param_2 + 0x1c) = uVar6;
  param_1[0x1f] = uVar1;
  param_2[0x1f] = uVar2;
  FUN_0119dd00(param_1 + 0x20,param_2 + 0x20);
  return;
}

