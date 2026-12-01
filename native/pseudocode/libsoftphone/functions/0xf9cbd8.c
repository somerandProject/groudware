// rea decompile_all
// name: FUN_00f9cbd8
// address: 0xf9cbd8
// body: available
// range: 0xf9cbd8-0xf9cd97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f9cbd8(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  long local_50;
  undefined4 local_48;
  
  lVar3 = *(long *)(param_1 + 0x18);
  lVar1 = FUN_00f928a0(param_1,0,0,0x280);
  *(long *)(param_1 + 0x38) = lVar1;
  *(undefined4 *)(param_1 + 0xb8) = 0x28;
  *(undefined4 *)(lVar1 + 8) = 0;
  *(undefined4 *)(lVar1 + 0x18) = 0;
  *(undefined4 *)(lVar1 + 0x28) = 0;
  *(undefined4 *)(lVar1 + 0x38) = 0;
  *(undefined4 *)(lVar1 + 0x48) = 0;
  *(undefined4 *)(lVar1 + 0x58) = 0;
  *(undefined4 *)(lVar1 + 0x68) = 0;
  *(undefined4 *)(lVar1 + 0x78) = 0;
  *(undefined4 *)(lVar1 + 0x88) = 0;
  *(undefined4 *)(lVar1 + 0x98) = 0;
  *(undefined4 *)(lVar1 + 0xa8) = 0;
  *(undefined4 *)(lVar1 + 0xb8) = 0;
  *(undefined4 *)(lVar1 + 200) = 0;
  *(undefined4 *)(lVar1 + 0xd8) = 0;
  *(undefined4 *)(lVar1 + 0xe8) = 0;
  *(undefined4 *)(lVar1 + 0xf8) = 0;
  *(undefined4 *)(lVar1 + 0x108) = 0;
  *(undefined4 *)(lVar1 + 0x118) = 0;
  *(undefined4 *)(lVar1 + 0x128) = 0;
  *(undefined4 *)(lVar1 + 0x138) = 0;
  *(undefined4 *)(lVar1 + 0x148) = 0;
  *(undefined4 *)(lVar1 + 0x158) = 0;
  *(undefined4 *)(lVar1 + 0x168) = 0;
  *(undefined4 *)(lVar1 + 0x178) = 0;
  *(undefined4 *)(lVar1 + 0x188) = 0;
  *(undefined4 *)(lVar1 + 0x198) = 0;
  *(undefined4 *)(lVar1 + 0x1a8) = 0;
  *(undefined4 *)(lVar1 + 0x1b8) = 0;
  *(undefined4 *)(lVar1 + 0x1c8) = 0;
  *(undefined4 *)(lVar1 + 0x1d8) = 0;
  *(undefined4 *)(lVar1 + 0x1e8) = 0;
  *(undefined4 *)(lVar1 + 0x1f8) = 0;
  *(undefined4 *)(lVar1 + 0x208) = 0;
  *(undefined4 *)(lVar1 + 0x218) = 0;
  *(undefined4 *)(lVar1 + 0x228) = 0;
  *(undefined4 *)(lVar1 + 0x238) = 0;
  *(undefined4 *)(lVar1 + 0x248) = 0;
  *(undefined4 *)(lVar1 + 600) = 0;
  *(undefined4 *)(lVar1 + 0x268) = 0;
  *(undefined4 *)(lVar1 + 0x278) = 0;
  *(long *)(param_1 + 0x30) = lVar1 + 0x230;
  *(undefined2 *)(param_1 + 0xa2) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(long *)(param_1 + 0x60) = lVar1;
  *(long *)(param_1 + 0x10) = lVar1 + 0x10;
  *(undefined4 *)(lVar1 + 8) = 0;
  *(long *)(param_1 + 0x68) = lVar1 + 0x150;
  *(long **)(param_1 + 0x20) = (long *)(param_1 + 0x60);
  uVar2 = FUN_00fa0f30(param_1);
  *(undefined8 *)(lVar3 + 0x40) = uVar2;
  *(undefined4 *)(lVar3 + 0x48) = 0x45;
  FUN_00fa0b04(param_1,uVar2,2,0);
  local_48 = 0x48;
  local_50 = param_1;
  FUN_00fa0df8(param_1,uVar2,1,&local_50);
  local_50 = FUN_00fa0f30(param_1);
  local_48 = 0x45;
  FUN_00fa0df8(param_1,uVar2,2,&local_50);
  FUN_00f9d0d4(param_1);
  FUN_00fa2870(param_1);
  FUN_00f9a464(param_1);
  *(undefined1 *)(lVar3 + 0x57) = 1;
  uVar2 = FUN_00f85944(0);
  *(undefined8 *)(lVar3 + 0xd0) = uVar2;
  return;
}

