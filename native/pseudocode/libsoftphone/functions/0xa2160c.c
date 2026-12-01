// rea decompile_all
// name: FUN_00a2160c
// address: 0xa2160c
// body: available
// range: 0xa2160c-0xa21b37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00a2160c(long param_1,long param_2)

{
  undefined8 uVar1;
  
  FUN_0121cbc8(param_1,param_2,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x10,param_2 + 0x10,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x20,param_2 + 0x20,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x30,param_2 + 0x30,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x40,param_2 + 0x40,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x50,param_2 + 0x50,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x60,param_2 + 0x60,0,0x7fffffff);
  uVar1 = *(undefined8 *)(param_2 + 0x75);
  *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(param_2 + 0x70);
  *(undefined8 *)(param_1 + 0x75) = uVar1;
  FUN_0121cbc8(param_1 + 0x80,param_2 + 0x80,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x90,param_2 + 0x90,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0xa0,param_2 + 0xa0,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0xb0,param_2 + 0xb0,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0xc0,param_2 + 0xc0,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0xd0,param_2 + 0xd0,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0xe0,param_2 + 0xe0,0,0x7fffffff);
  uVar1 = *(undefined8 *)(param_2 + 0xf5);
  *(undefined8 *)(param_1 + 0xf0) = *(undefined8 *)(param_2 + 0xf0);
  *(undefined8 *)(param_1 + 0xf5) = uVar1;
  FUN_0121cbc8(param_1 + 0x100,param_2 + 0x100,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x110,param_2 + 0x110,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x120,param_2 + 0x120,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x130,param_2 + 0x130,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x140,param_2 + 0x140,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x150,param_2 + 0x150,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x160,param_2 + 0x160,0,0x7fffffff);
  uVar1 = *(undefined8 *)(param_2 + 0x175);
  *(undefined8 *)(param_1 + 0x170) = *(undefined8 *)(param_2 + 0x170);
  *(undefined8 *)(param_1 + 0x175) = uVar1;
  FUN_0121cbc8(param_1 + 0x180,param_2 + 0x180,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 400,param_2 + 400,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x1a0,param_2 + 0x1a0,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x1b0,param_2 + 0x1b0,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x1c0,param_2 + 0x1c0,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x1d0,param_2 + 0x1d0,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x1e0,param_2 + 0x1e0,0,0x7fffffff);
  uVar1 = *(undefined8 *)(param_2 + 0x1f5);
  *(undefined8 *)(param_1 + 0x1f0) = *(undefined8 *)(param_2 + 0x1f0);
  *(undefined8 *)(param_1 + 0x1f5) = uVar1;
  FUN_0121cbc8(param_1 + 0x200,param_2 + 0x200,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x210,param_2 + 0x210,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x220,param_2 + 0x220,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x230,param_2 + 0x230,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x240,param_2 + 0x240,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x250,param_2 + 0x250,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x260,param_2 + 0x260,0,0x7fffffff);
  uVar1 = *(undefined8 *)(param_2 + 0x275);
  *(undefined8 *)(param_1 + 0x270) = *(undefined8 *)(param_2 + 0x270);
  *(undefined8 *)(param_1 + 0x275) = uVar1;
  FUN_0121cbc8(param_1 + 0x280,param_2 + 0x280,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x290,param_2 + 0x290,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x2a0,param_2 + 0x2a0,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x2b0,param_2 + 0x2b0,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x2c0,param_2 + 0x2c0,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x2d0,param_2 + 0x2d0,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x2e0,param_2 + 0x2e0,0,0x7fffffff);
  uVar1 = *(undefined8 *)(param_2 + 0x2f5);
  *(undefined8 *)(param_1 + 0x2f0) = *(undefined8 *)(param_2 + 0x2f0);
  *(undefined8 *)(param_1 + 0x2f5) = uVar1;
  FUN_0121cbc8(param_1 + 0x300,param_2 + 0x300,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x310,param_2 + 0x310,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 800,param_2 + 800,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x330,param_2 + 0x330,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x340,param_2 + 0x340,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x350,param_2 + 0x350,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x360,param_2 + 0x360,0,0x7fffffff);
  uVar1 = *(undefined8 *)(param_2 + 0x375);
  *(undefined8 *)(param_1 + 0x370) = *(undefined8 *)(param_2 + 0x370);
  *(undefined8 *)(param_1 + 0x375) = uVar1;
  FUN_0121cbc8(param_1 + 0x380,param_2 + 0x380,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x390,param_2 + 0x390,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x3a0,param_2 + 0x3a0,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x3b0,param_2 + 0x3b0,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x3c0,param_2 + 0x3c0,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x3d0,param_2 + 0x3d0,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x3e0,param_2 + 0x3e0,0,0x7fffffff);
  uVar1 = *(undefined8 *)(param_2 + 0x3f5);
  *(undefined8 *)(param_1 + 0x3f0) = *(undefined8 *)(param_2 + 0x3f0);
  *(undefined8 *)(param_1 + 0x3f5) = uVar1;
  return param_1;
}

