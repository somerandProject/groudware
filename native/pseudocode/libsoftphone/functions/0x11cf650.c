// rea decompile_all
// name: FUN_011cf650
// address: 0x11cf650
// body: available
// range: 0x11cf650-0x11cf7e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011cf650(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined6 local_30;
  undefined2 uStack_2a;
  
  uVar1 = *param_1;
  *param_1 = *param_2;
  *param_2 = uVar1;
  FUN_00e5e290(param_1 + 1,param_2 + 1);
  uVar2 = *(undefined1 *)(param_1 + 7);
  *(undefined1 *)(param_1 + 7) = *(undefined1 *)(param_2 + 7);
  *(undefined1 *)(param_2 + 7) = uVar2;
  uVar2 = *(undefined1 *)((long)param_1 + 0x1d);
  *(undefined1 *)((long)param_1 + 0x1d) = *(undefined1 *)((long)param_2 + 0x1d);
  *(undefined1 *)((long)param_2 + 0x1d) = uVar2;
  uVar4 = *(undefined8 *)((long)param_1 + 0x26);
  local_30 = (undefined6)*(undefined8 *)(param_1 + 8);
  uVar3 = *(undefined8 *)((long)param_2 + 0x26);
  uStack_2a = (undefined2)uVar4;
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)((long)param_1 + 0x26) = uVar3;
  *(undefined8 *)((long)param_2 + 0x26) = uVar4;
  *(ulong *)(param_2 + 8) = CONCAT26(uStack_2a,local_30);
  uVar1 = param_1[0xc];
  param_1[0xc] = param_2[0xc];
  param_2[0xc] = uVar1;
  uVar4 = *(undefined8 *)((long)param_1 + 0x3a);
  local_30 = (undefined6)*(undefined8 *)(param_1 + 0xd);
  uVar3 = *(undefined8 *)((long)param_2 + 0x3a);
  uStack_2a = (undefined2)uVar4;
  *(undefined8 *)(param_1 + 0xd) = *(undefined8 *)(param_2 + 0xd);
  *(undefined8 *)((long)param_1 + 0x3a) = uVar3;
  *(undefined8 *)((long)param_2 + 0x3a) = uVar4;
  *(ulong *)(param_2 + 0xd) = CONCAT26(uStack_2a,local_30);
  uVar1 = param_1[0x11];
  param_1[0x11] = param_2[0x11];
  param_2[0x11] = uVar1;
  uVar1 = param_1[0x12];
  param_1[0x12] = param_2[0x12];
  param_2[0x12] = uVar1;
  uVar3 = *(undefined8 *)(param_1 + 0x14);
  *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(param_2 + 0x14);
  *(undefined8 *)(param_2 + 0x14) = uVar3;
  uVar1 = param_1[0x16];
  param_1[0x16] = param_2[0x16];
  param_2[0x16] = uVar1;
  uVar1 = param_1[0x17];
  param_1[0x17] = param_2[0x17];
  param_2[0x17] = uVar1;
  uVar2 = *(undefined1 *)(param_1 + 0x18);
  *(undefined1 *)(param_1 + 0x18) = *(undefined1 *)(param_2 + 0x18);
  *(undefined1 *)(param_2 + 0x18) = uVar2;
  uVar2 = *(undefined1 *)((long)param_1 + 0x61);
  *(undefined1 *)((long)param_1 + 0x61) = *(undefined1 *)((long)param_2 + 0x61);
  *(undefined1 *)((long)param_2 + 0x61) = uVar2;
  uVar2 = *(undefined1 *)((long)param_1 + 0x62);
  *(undefined1 *)((long)param_1 + 0x62) = *(undefined1 *)((long)param_2 + 0x62);
  *(undefined1 *)((long)param_2 + 0x62) = uVar2;
  uVar2 = *(undefined1 *)((long)param_1 + 99);
  *(undefined1 *)((long)param_1 + 99) = *(undefined1 *)((long)param_2 + 99);
  *(undefined1 *)((long)param_2 + 99) = uVar2;
  uVar2 = *(undefined1 *)(param_1 + 0x19);
  *(undefined1 *)(param_1 + 0x19) = *(undefined1 *)(param_2 + 0x19);
  *(undefined1 *)(param_2 + 0x19) = uVar2;
  uVar2 = *(undefined1 *)((long)param_1 + 0x65);
  *(undefined1 *)((long)param_1 + 0x65) = *(undefined1 *)((long)param_2 + 0x65);
  *(undefined1 *)((long)param_2 + 0x65) = uVar2;
  uVar2 = *(undefined1 *)((long)param_1 + 0x66);
  *(undefined1 *)((long)param_1 + 0x66) = *(undefined1 *)((long)param_2 + 0x66);
  *(undefined1 *)((long)param_2 + 0x66) = uVar2;
  uVar2 = *(undefined1 *)((long)param_1 + 0x67);
  *(undefined1 *)((long)param_1 + 0x67) = *(undefined1 *)((long)param_2 + 0x67);
  *(undefined1 *)((long)param_2 + 0x67) = uVar2;
  return;
}

