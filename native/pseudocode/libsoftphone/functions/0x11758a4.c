// rea decompile_all
// name: FUN_011758a4
// address: 0x11758a4
// body: available
// range: 0x11758a4-0x1175a23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011758a4(long param_1,long param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  FUN_0121c688();
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  uVar4 = *(undefined8 *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
  uVar3 = *(undefined8 *)(param_1 + 0x10);
  *(undefined4 *)(param_2 + 0x18) = uVar1;
  uVar1 = *(undefined4 *)(param_2 + 0x1c);
  uVar2 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined8 *)(param_1 + 0x10) = uVar4;
  *(undefined8 *)(param_2 + 0x10) = uVar3;
  uVar4 = *(undefined8 *)(param_2 + 0x20);
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  *(undefined4 *)(param_2 + 0x1c) = uVar2;
  uVar1 = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 0x28);
  *(undefined4 *)(param_2 + 0x28) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_2 + 0x2c);
  *(undefined4 *)(param_2 + 0x2c) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0x38);
  *(undefined4 *)(param_2 + 0x38) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_2 + 0x3c);
  uVar3 = *(undefined8 *)(param_1 + 0x20);
  *(undefined4 *)(param_2 + 0x3c) = uVar1;
  uVar1 = *(undefined4 *)(param_2 + 0x48);
  *(undefined8 *)(param_1 + 0x20) = uVar4;
  uVar2 = *(undefined4 *)(param_1 + 0x48);
  *(undefined8 *)(param_2 + 0x20) = uVar3;
  uVar3 = *(undefined8 *)(param_2 + 0x30);
  *(undefined4 *)(param_1 + 0x48) = uVar1;
  uVar4 = *(undefined8 *)(param_1 + 0x30);
  *(undefined4 *)(param_2 + 0x48) = uVar2;
  uVar1 = *(undefined4 *)(param_2 + 0x4c);
  *(undefined8 *)(param_1 + 0x30) = uVar3;
  uVar2 = *(undefined4 *)(param_1 + 0x4c);
  *(undefined8 *)(param_2 + 0x30) = uVar4;
  uVar3 = *(undefined8 *)(param_2 + 0x40);
  *(undefined4 *)(param_1 + 0x4c) = uVar1;
  uVar4 = *(undefined8 *)(param_1 + 0x40);
  *(undefined4 *)(param_2 + 0x4c) = uVar2;
  uVar1 = *(undefined4 *)(param_2 + 0x58);
  *(undefined8 *)(param_1 + 0x40) = uVar3;
  uVar2 = *(undefined4 *)(param_1 + 0x58);
  *(undefined8 *)(param_2 + 0x40) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x50);
  *(undefined4 *)(param_1 + 0x58) = uVar1;
  uVar3 = *(undefined8 *)(param_1 + 0x50);
  *(undefined4 *)(param_2 + 0x58) = uVar2;
  uVar1 = *(undefined4 *)(param_2 + 0x5c);
  *(undefined8 *)(param_1 + 0x50) = uVar4;
  uVar2 = *(undefined4 *)(param_1 + 0x5c);
  *(undefined8 *)(param_2 + 0x50) = uVar3;
  *(undefined4 *)(param_1 + 0x5c) = uVar1;
  *(undefined4 *)(param_2 + 0x5c) = uVar2;
  FUN_0121c688(param_1 + 0x60,param_2 + 0x60);
  uVar1 = *(undefined4 *)(param_1 + 0x78);
  uVar4 = *(undefined8 *)(param_2 + 0x70);
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_2 + 0x78);
  *(undefined4 *)(param_2 + 0x78) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_2 + 0x7c);
  uVar3 = *(undefined8 *)(param_1 + 0x70);
  *(undefined4 *)(param_2 + 0x7c) = uVar1;
  uVar1 = *(undefined4 *)(param_2 + 0x88);
  *(undefined8 *)(param_1 + 0x70) = uVar4;
  uVar2 = *(undefined4 *)(param_1 + 0x88);
  *(undefined8 *)(param_2 + 0x70) = uVar3;
  uVar3 = *(undefined8 *)(param_2 + 0x80);
  *(undefined4 *)(param_1 + 0x88) = uVar1;
  uVar4 = *(undefined8 *)(param_1 + 0x80);
  *(undefined4 *)(param_2 + 0x88) = uVar2;
  uVar1 = *(undefined4 *)(param_2 + 0x8c);
  *(undefined8 *)(param_1 + 0x80) = uVar3;
  uVar2 = *(undefined4 *)(param_1 + 0x8c);
  *(undefined8 *)(param_2 + 0x80) = uVar4;
  *(undefined4 *)(param_1 + 0x8c) = uVar1;
  *(undefined4 *)(param_2 + 0x8c) = uVar2;
  return;
}

