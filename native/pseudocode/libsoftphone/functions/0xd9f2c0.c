// rea decompile_all
// name: FUN_00d9f2c0
// address: 0xd9f2c0
// body: available
// range: 0xd9f2c0-0xd9f3eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d9f2c0(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar8 = *param_1;
  *param_1 = *param_2;
  *param_2 = uVar8;
  uVar1 = *(undefined4 *)(param_1 + 1);
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
  *(undefined4 *)(param_2 + 1) = uVar1;
  FUN_010fcffc((long)param_1 + 0xc,(long)param_2 + 0xc);
  uVar5 = *(undefined2 *)((long)param_1 + 0x2e);
  uVar3 = *(undefined1 *)(param_1 + 3);
  *(undefined2 *)((long)param_1 + 0x2e) = *(undefined2 *)((long)param_2 + 0x2e);
  *(undefined2 *)((long)param_2 + 0x2e) = uVar5;
  uVar5 = *(undefined2 *)((long)param_2 + 0x2c);
  uVar6 = *(undefined2 *)((long)param_1 + 0x2c);
  *(undefined1 *)(param_1 + 3) = *(undefined1 *)(param_2 + 3);
  uVar1 = *(undefined4 *)((long)param_1 + 0x1c);
  *(undefined2 *)((long)param_1 + 0x2c) = uVar5;
  *(undefined2 *)((long)param_2 + 0x2c) = uVar6;
  uVar5 = *(undefined2 *)((long)param_2 + 0x2a);
  uVar6 = *(undefined2 *)((long)param_1 + 0x2a);
  *(undefined1 *)(param_2 + 3) = uVar3;
  uVar8 = param_2[7];
  *(undefined4 *)((long)param_1 + 0x1c) = *(undefined4 *)((long)param_2 + 0x1c);
  *(undefined2 *)((long)param_1 + 0x2a) = uVar5;
  uVar7 = param_1[7];
  *(undefined2 *)((long)param_2 + 0x2a) = uVar6;
  uVar5 = *(undefined2 *)(param_2 + 5);
  uVar6 = *(undefined2 *)(param_1 + 5);
  param_1[7] = uVar8;
  uVar3 = *(undefined1 *)(param_2 + 6);
  *(undefined4 *)((long)param_2 + 0x1c) = uVar1;
  *(undefined2 *)(param_1 + 5) = uVar5;
  uVar4 = *(undefined1 *)(param_1 + 6);
  *(undefined2 *)(param_2 + 5) = uVar6;
  uVar5 = *(undefined2 *)((long)param_2 + 0x26);
  uVar6 = *(undefined2 *)((long)param_1 + 0x26);
  *(undefined1 *)(param_1 + 6) = uVar3;
  uVar1 = *(undefined4 *)(param_2 + 8);
  param_2[7] = uVar7;
  *(undefined2 *)((long)param_1 + 0x26) = uVar5;
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined2 *)((long)param_2 + 0x26) = uVar6;
  uVar5 = *(undefined2 *)((long)param_2 + 0x24);
  uVar6 = *(undefined2 *)((long)param_1 + 0x24);
  *(undefined4 *)(param_1 + 8) = uVar1;
  *(undefined4 *)(param_2 + 8) = uVar2;
  uVar1 = *(undefined4 *)((long)param_2 + 0x44);
  *(undefined2 *)((long)param_1 + 0x24) = uVar5;
  uVar2 = *(undefined4 *)((long)param_1 + 0x44);
  *(undefined2 *)((long)param_2 + 0x24) = uVar6;
  uVar5 = *(undefined2 *)((long)param_2 + 0x22);
  uVar6 = *(undefined2 *)((long)param_1 + 0x22);
  *(undefined4 *)((long)param_1 + 0x44) = uVar1;
  *(undefined1 *)(param_2 + 6) = uVar4;
  *(undefined2 *)((long)param_1 + 0x22) = uVar5;
  *(undefined2 *)((long)param_2 + 0x22) = uVar6;
  uVar5 = *(undefined2 *)(param_1 + 4);
  *(undefined4 *)((long)param_2 + 0x44) = uVar2;
  *(undefined2 *)(param_1 + 4) = *(undefined2 *)(param_2 + 4);
  *(undefined2 *)(param_2 + 4) = uVar5;
  return;
}

