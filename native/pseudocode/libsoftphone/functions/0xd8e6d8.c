// rea decompile_all
// name: FUN_00d8e6d8
// address: 0xd8e6d8
// body: available
// range: 0xd8e6d8-0xd8e7ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d8e6d8(ushort *param_1,long param_2,undefined8 param_3)

{
  undefined4 uVar1;
  ushort uVar2;
  ushort uVar3;
  bool bVar4;
  bool bVar5;
  ushort local_58 [4];
  undefined8 local_50;
  undefined1 local_48;
  
  FUN_00d8eac0(param_1 + 0x1c);
  uVar2 = *(ushort *)(param_2 + 10);
  bVar4 = (uVar2 & 0xff) < 3;
  if ((uVar2 & 0xff) == 3) {
    bVar4 = uVar2 >> 8 < 2;
  }
  uVar3 = *(ushort *)(param_2 + 0xe);
  bVar5 = (uVar3 & 0xff) < 3;
  if ((uVar3 & 0xff) == 3) {
    bVar5 = uVar3 >> 8 < 2;
  }
  if (bVar4) {
    uVar2 = 0x203;
  }
  if (bVar5) {
    uVar3 = 0x203;
  }
  *param_1 = uVar2;
  param_1[1] = uVar3;
  FUN_00d8e8f8(param_1 + 0xc,param_2 + 8);
  FUN_00d8e9dc(param_1 + 4,param_2 + 8);
  local_58[0] = *param_1;
  local_48 = *(int *)(param_1 + 0x10) != 0;
  local_50 = param_3;
  FUN_00d8ec80(param_1 + 4,local_58);
  uVar1 = *(undefined4 *)(param_2 + 0x3c);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_2 + 0x34);
  *(undefined4 *)(param_1 + 0x36) = uVar1;
  return;
}

