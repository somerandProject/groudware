// rea decompile_all
// name: FUN_00db9850
// address: 0xdb9850
// body: available
// range: 0xdb9850-0xdb99a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00db9850(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar1 = *param_1;
  *param_1 = *param_2;
  *param_2 = uVar1;
  uVar1 = param_1[1];
  param_1[1] = param_2[1];
  param_2[1] = uVar1;
  uVar3 = *(undefined1 *)((long)param_1 + 0xb);
  *(undefined1 *)((long)param_1 + 0xb) = *(undefined1 *)((long)param_2 + 0xb);
  *(undefined1 *)((long)param_2 + 0xb) = uVar3;
  uVar3 = *(undefined1 *)((long)param_1 + 10);
  *(undefined1 *)((long)param_1 + 10) = *(undefined1 *)((long)param_2 + 10);
  *(undefined1 *)((long)param_2 + 10) = uVar3;
  uVar3 = *(undefined1 *)((long)param_1 + 9);
  *(undefined1 *)((long)param_1 + 9) = *(undefined1 *)((long)param_2 + 9);
  *(undefined1 *)((long)param_2 + 9) = uVar3;
  uVar3 = *(undefined1 *)(param_1 + 2);
  *(undefined1 *)(param_1 + 2) = *(undefined1 *)(param_2 + 2);
  *(undefined1 *)(param_2 + 2) = uVar3;
  uVar3 = *(undefined1 *)((long)param_1 + 0x17);
  *(undefined1 *)((long)param_1 + 0x17) = *(undefined1 *)((long)param_2 + 0x17);
  *(undefined1 *)((long)param_2 + 0x17) = uVar3;
  uVar3 = *(undefined1 *)((long)param_1 + 0x16);
  *(undefined1 *)((long)param_1 + 0x16) = *(undefined1 *)((long)param_2 + 0x16);
  *(undefined1 *)((long)param_2 + 0x16) = uVar3;
  uVar3 = *(undefined1 *)((long)param_1 + 0x15);
  *(undefined1 *)((long)param_1 + 0x15) = *(undefined1 *)((long)param_2 + 0x15);
  *(undefined1 *)((long)param_2 + 0x15) = uVar3;
  uVar3 = *(undefined1 *)(param_1 + 5);
  *(undefined1 *)(param_1 + 5) = *(undefined1 *)(param_2 + 5);
  *(undefined1 *)(param_2 + 5) = uVar3;
  uVar3 = *(undefined1 *)((long)param_1 + 0x13);
  *(undefined1 *)((long)param_1 + 0x13) = *(undefined1 *)((long)param_2 + 0x13);
  *(undefined1 *)((long)param_2 + 0x13) = uVar3;
  uVar3 = *(undefined1 *)((long)param_1 + 0x12);
  *(undefined1 *)((long)param_1 + 0x12) = *(undefined1 *)((long)param_2 + 0x12);
  *(undefined1 *)((long)param_2 + 0x12) = uVar3;
  uVar3 = *(undefined1 *)((long)param_1 + 0x11);
  *(undefined1 *)((long)param_1 + 0x11) = *(undefined1 *)((long)param_2 + 0x11);
  *(undefined1 *)((long)param_2 + 0x11) = uVar3;
  uVar3 = *(undefined1 *)(param_1 + 4);
  *(undefined1 *)(param_1 + 4) = *(undefined1 *)(param_2 + 4);
  *(undefined1 *)(param_2 + 4) = uVar3;
  uVar3 = *(undefined1 *)((long)param_1 + 0xf);
  *(undefined1 *)((long)param_1 + 0xf) = *(undefined1 *)((long)param_2 + 0xf);
  *(undefined1 *)((long)param_2 + 0xf) = uVar3;
  uVar3 = *(undefined1 *)((long)param_1 + 0xe);
  *(undefined1 *)((long)param_1 + 0xe) = *(undefined1 *)((long)param_2 + 0xe);
  *(undefined1 *)((long)param_2 + 0xe) = uVar3;
  uVar3 = *(undefined1 *)((long)param_1 + 0xd);
  *(undefined1 *)((long)param_1 + 0xd) = *(undefined1 *)((long)param_2 + 0xd);
  *(undefined1 *)((long)param_2 + 0xd) = uVar3;
  uVar3 = *(undefined1 *)(param_1 + 3);
  *(undefined1 *)(param_1 + 3) = *(undefined1 *)(param_2 + 3);
  *(undefined1 *)(param_2 + 3) = uVar3;
  uVar1 = param_1[8];
  uVar5 = *(undefined8 *)(param_2 + 6);
  param_1[8] = param_2[8];
  uVar4 = *(undefined8 *)(param_1 + 6);
  param_2[8] = uVar1;
  uVar1 = param_2[9];
  *(undefined8 *)(param_1 + 6) = uVar5;
  uVar2 = param_1[9];
  *(undefined8 *)(param_2 + 6) = uVar4;
  param_1[9] = uVar1;
  param_2[9] = uVar2;
  return;
}

