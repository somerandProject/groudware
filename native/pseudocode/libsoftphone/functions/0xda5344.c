// rea decompile_all
// name: FUN_00da5344
// address: 0xda5344
// body: available
// range: 0xda5344-0xda5547 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00da5344(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  uVar3 = *param_1;
  *param_1 = *param_2;
  *param_2 = uVar3;
  FUN_010ba814(param_1 + 2,param_2 + 2);
  uVar6 = *(undefined8 *)(param_1 + 0x12);
  uVar3 = param_2[0x14];
  *(undefined8 *)(param_1 + 0x12) = *(undefined8 *)(param_2 + 0x12);
  uVar1 = param_1[0x14];
  *(undefined8 *)(param_2 + 0x12) = uVar6;
  uVar6 = *(undefined8 *)(param_2 + 0x16);
  param_1[0x14] = uVar3;
  uVar7 = *(undefined8 *)(param_1 + 0x16);
  param_2[0x14] = uVar1;
  uVar3 = param_2[0x15];
  *(undefined8 *)(param_1 + 0x16) = uVar6;
  uVar1 = param_1[0x15];
  *(undefined8 *)(param_2 + 0x16) = uVar7;
  uVar7 = *(undefined8 *)(param_2 + 0x18);
  param_1[0x15] = uVar3;
  uVar6 = *(undefined8 *)(param_1 + 0x18);
  param_2[0x15] = uVar1;
  uVar3 = param_2[0x20];
  *(undefined8 *)(param_1 + 0x18) = uVar7;
  uVar1 = param_1[0x20];
  *(undefined8 *)(param_2 + 0x18) = uVar6;
  uVar4 = *(undefined1 *)(param_2 + 0x1a);
  param_1[0x20] = uVar3;
  uVar5 = *(undefined1 *)(param_1 + 0x1a);
  param_2[0x20] = uVar1;
  uVar3 = param_2[0x21];
  *(undefined1 *)(param_1 + 0x1a) = uVar4;
  uVar1 = param_1[0x21];
  *(undefined1 *)(param_2 + 0x1a) = uVar5;
  uVar2 = param_2[0x1c];
  param_1[0x21] = uVar3;
  uVar3 = param_1[0x1c];
  param_2[0x21] = uVar1;
  uVar1 = param_2[0x24];
  param_1[0x1c] = uVar2;
  uVar2 = param_1[0x24];
  param_2[0x1c] = uVar3;
  uVar7 = *(undefined8 *)(param_2 + 0x1e);
  param_1[0x24] = uVar1;
  uVar6 = *(undefined8 *)(param_1 + 0x1e);
  param_2[0x24] = uVar2;
  uVar3 = param_2[0x25];
  *(undefined8 *)(param_1 + 0x1e) = uVar7;
  uVar1 = param_1[0x25];
  *(undefined8 *)(param_2 + 0x1e) = uVar6;
  uVar6 = *(undefined8 *)(param_2 + 0x22);
  param_1[0x25] = uVar3;
  uVar7 = *(undefined8 *)(param_1 + 0x22);
  param_2[0x25] = uVar1;
  uVar3 = param_2[0x28];
  *(undefined8 *)(param_1 + 0x22) = uVar6;
  uVar1 = param_1[0x28];
  *(undefined8 *)(param_2 + 0x22) = uVar7;
  uVar6 = *(undefined8 *)(param_2 + 0x26);
  param_1[0x28] = uVar3;
  uVar7 = *(undefined8 *)(param_1 + 0x26);
  param_2[0x28] = uVar1;
  uVar3 = param_2[0x29];
  *(undefined8 *)(param_1 + 0x26) = uVar6;
  uVar1 = param_1[0x29];
  *(undefined8 *)(param_2 + 0x26) = uVar7;
  uVar7 = *(undefined8 *)(param_2 + 0x2a);
  param_1[0x29] = uVar3;
  uVar6 = *(undefined8 *)(param_1 + 0x2a);
  param_2[0x29] = uVar1;
  uVar3 = param_2[0x2c];
  *(undefined8 *)(param_1 + 0x2a) = uVar7;
  uVar1 = param_1[0x2c];
  *(undefined8 *)(param_2 + 0x2a) = uVar6;
  uVar4 = *(undefined1 *)(param_2 + 0x2e);
  param_1[0x2c] = uVar3;
  uVar5 = *(undefined1 *)(param_1 + 0x2e);
  param_2[0x2c] = uVar1;
  uVar3 = param_2[0x2d];
  *(undefined1 *)(param_1 + 0x2e) = uVar4;
  uVar1 = param_1[0x2d];
  *(undefined1 *)(param_2 + 0x2e) = uVar5;
  uVar4 = *(undefined1 *)((long)param_2 + 0xb9);
  param_1[0x2d] = uVar3;
  uVar5 = *(undefined1 *)((long)param_1 + 0xb9);
  param_2[0x2d] = uVar1;
  uVar3 = param_2[0x2f];
  *(undefined1 *)((long)param_1 + 0xb9) = uVar4;
  uVar1 = param_1[0x2f];
  *(undefined1 *)((long)param_2 + 0xb9) = uVar5;
  uVar4 = *(undefined1 *)((long)param_2 + 0xba);
  param_1[0x2f] = uVar3;
  uVar5 = *(undefined1 *)((long)param_1 + 0xba);
  param_2[0x2f] = uVar1;
  uVar3 = param_2[0x30];
  *(undefined1 *)((long)param_1 + 0xba) = uVar4;
  uVar1 = param_1[0x30];
  *(undefined1 *)((long)param_2 + 0xba) = uVar5;
  uVar2 = param_2[0x32];
  param_1[0x30] = uVar3;
  uVar3 = param_1[0x32];
  param_2[0x30] = uVar1;
  uVar1 = param_2[0x36];
  param_1[0x32] = uVar2;
  uVar2 = param_1[0x36];
  param_2[0x32] = uVar3;
  uVar6 = *(undefined8 *)(param_2 + 0x34);
  param_1[0x36] = uVar1;
  uVar7 = *(undefined8 *)(param_1 + 0x34);
  param_2[0x36] = uVar2;
  uVar3 = param_2[0x37];
  *(undefined8 *)(param_1 + 0x34) = uVar6;
  uVar1 = param_1[0x37];
  *(undefined8 *)(param_2 + 0x34) = uVar7;
  uVar4 = *(undefined1 *)(param_2 + 0x38);
  param_1[0x37] = uVar3;
  uVar5 = *(undefined1 *)(param_1 + 0x38);
  param_2[0x37] = uVar1;
  *(undefined1 *)(param_1 + 0x38) = uVar4;
  *(undefined1 *)(param_2 + 0x38) = uVar5;
  return;
}

