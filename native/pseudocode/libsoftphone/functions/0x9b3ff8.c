// rea decompile_all
// name: FUN_009b3ff8
// address: 0x9b3ff8
// body: available
// range: 0x9b3ff8-0x9b40af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_009b3ff8(long param_1)

{
  undefined4 uVar1;
  undefined2 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 *local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined8 local_44;
  undefined8 uStack_3c;
  undefined2 local_34;
  undefined1 *local_30;
  undefined8 uStack_28;
  
  local_58 = (undefined1 *)((long)&uStack_50 + 4);
  local_48 = 0;
  local_34 = 0;
  uStack_50 = 0;
  uStack_3c = 0;
  local_44 = 0;
  local_30 = (undefined1 *)((long)&uStack_28 + 4);
  uStack_28 = 0;
  FUN_0121c688(&local_58,param_1);
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  uVar4 = *(undefined8 *)(param_1 + 0x1c);
  uVar3 = *(undefined8 *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x10) = local_48;
  uVar2 = *(undefined2 *)(param_1 + 0x24);
  *(undefined8 *)(param_1 + 0x1c) = uStack_3c;
  *(undefined8 *)(param_1 + 0x14) = local_44;
  *(undefined2 *)(param_1 + 0x24) = local_34;
  local_48 = uVar1;
  local_44 = uVar3;
  uStack_3c = uVar4;
  local_34 = uVar2;
  FUN_0121c688(&local_30,param_1 + 0x28);
  FUN_0121c4d4(&local_30);
  FUN_0121c4d4(&local_58);
  *(undefined2 *)(param_1 + 0x38) = 1;
  return param_1;
}

