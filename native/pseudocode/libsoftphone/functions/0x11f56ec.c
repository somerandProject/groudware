// rea decompile_all
// name: FUN_011f56ec
// address: 0x11f56ec
// body: available
// range: 0x11f56ec-0x11f57b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011f56ec(long param_1,long param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  FUN_01200ae8();
  FUN_01200c44(param_1 + 0x30,param_2 + 0x30);
  FUN_01200dac(param_1 + 0x50,param_2 + 0x50);
  FUN_01200e90(param_1 + 0x5c,param_2 + 0x5c);
  FUN_01200fec(param_1 + 0x7c,param_2 + 0x7c);
  FUN_01201148(param_1 + 0x9c,param_2 + 0x9c);
  FUN_0120126c(param_1 + 0xac,param_2 + 0xac);
  FUN_01201490(param_1 + 0xdc,param_2 + 0xdc);
  FUN_012015b4(param_1 + 0xec,param_2 + 0xec);
  FUN_01201710(param_1 + 0x10c,param_2 + 0x10c);
  uVar1 = *(undefined4 *)(param_1 + 0x120);
  uVar3 = *(undefined8 *)(param_2 + 0x118);
  uVar4 = *(undefined8 *)(param_1 + 0x118);
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_2 + 0x120);
  *(undefined4 *)(param_2 + 0x120) = uVar1;
  uVar1 = *(undefined4 *)(param_2 + 0x124);
  *(undefined8 *)(param_1 + 0x118) = uVar3;
  uVar2 = *(undefined4 *)(param_1 + 0x124);
  *(undefined8 *)(param_2 + 0x118) = uVar4;
  *(undefined4 *)(param_1 + 0x124) = uVar1;
  *(undefined4 *)(param_2 + 0x124) = uVar2;
  return;
}

