// rea decompile_all
// name: FUN_00f9d0d4
// address: 0xf9d0d4
// body: available
// range: 0xf9d0d4-0xf9d1a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f9d0d4(long param_1)

{
  undefined8 uVar1;
  long lVar2;
  
  lVar2 = *(long *)(param_1 + 0x18);
  FUN_00f9cf64(param_1,0x80);
  uVar1 = FUN_00f9d1a4(param_1,"not enough memory",0x11);
  *(undefined8 *)(lVar2 + 0xd8) = uVar1;
  FUN_00f9023c(param_1,uVar1);
  uVar1 = *(undefined8 *)(lVar2 + 0xd8);
  *(undefined8 *)(lVar2 + 0x528) = uVar1;
  *(undefined8 *)(lVar2 + 0x1f0) = uVar1;
  *(undefined8 *)(lVar2 + 0x1e8) = uVar1;
  *(undefined8 *)(lVar2 + 0x200) = uVar1;
  *(undefined8 *)(lVar2 + 0x1f8) = uVar1;
  *(undefined8 *)(lVar2 + 0x210) = uVar1;
  *(undefined8 *)(lVar2 + 0x208) = uVar1;
  *(undefined8 *)(lVar2 + 0x220) = uVar1;
  *(undefined8 *)(lVar2 + 0x218) = uVar1;
  *(undefined8 *)(lVar2 + 0x230) = uVar1;
  *(undefined8 *)(lVar2 + 0x228) = uVar1;
  *(undefined8 *)(lVar2 + 0x240) = uVar1;
  *(undefined8 *)(lVar2 + 0x238) = uVar1;
  *(undefined8 *)(lVar2 + 0x250) = uVar1;
  *(undefined8 *)(lVar2 + 0x248) = uVar1;
  *(undefined8 *)(lVar2 + 0x260) = uVar1;
  *(undefined8 *)(lVar2 + 600) = uVar1;
  *(undefined8 *)(lVar2 + 0x270) = uVar1;
  *(undefined8 *)(lVar2 + 0x268) = uVar1;
  *(undefined8 *)(lVar2 + 0x280) = uVar1;
  *(undefined8 *)(lVar2 + 0x278) = uVar1;
  *(undefined8 *)(lVar2 + 0x290) = uVar1;
  *(undefined8 *)(lVar2 + 0x288) = uVar1;
  *(undefined8 *)(lVar2 + 0x2a0) = uVar1;
  *(undefined8 *)(lVar2 + 0x298) = uVar1;
  *(undefined8 *)(lVar2 + 0x2b0) = uVar1;
  *(undefined8 *)(lVar2 + 0x2a8) = uVar1;
  *(undefined8 *)(lVar2 + 0x2c0) = uVar1;
  *(undefined8 *)(lVar2 + 0x2b8) = uVar1;
  *(undefined8 *)(lVar2 + 0x2d0) = uVar1;
  *(undefined8 *)(lVar2 + 0x2c8) = uVar1;
  *(undefined8 *)(lVar2 + 0x2e0) = uVar1;
  *(undefined8 *)(lVar2 + 0x2d8) = uVar1;
  *(undefined8 *)(lVar2 + 0x2f0) = uVar1;
  *(undefined8 *)(lVar2 + 0x2e8) = uVar1;
  *(undefined8 *)(lVar2 + 0x300) = uVar1;
  *(undefined8 *)(lVar2 + 0x2f8) = uVar1;
  *(undefined8 *)(lVar2 + 0x310) = uVar1;
  *(undefined8 *)(lVar2 + 0x308) = uVar1;
  *(undefined8 *)(lVar2 + 800) = uVar1;
  *(undefined8 *)(lVar2 + 0x318) = uVar1;
  *(undefined8 *)(lVar2 + 0x330) = uVar1;
  *(undefined8 *)(lVar2 + 0x328) = uVar1;
  *(undefined8 *)(lVar2 + 0x340) = uVar1;
  *(undefined8 *)(lVar2 + 0x338) = uVar1;
  *(undefined8 *)(lVar2 + 0x350) = uVar1;
  *(undefined8 *)(lVar2 + 0x348) = uVar1;
  *(undefined8 *)(lVar2 + 0x360) = uVar1;
  *(undefined8 *)(lVar2 + 0x358) = uVar1;
  *(undefined8 *)(lVar2 + 0x370) = uVar1;
  *(undefined8 *)(lVar2 + 0x368) = uVar1;
  *(undefined8 *)(lVar2 + 0x380) = uVar1;
  *(undefined8 *)(lVar2 + 0x378) = uVar1;
  *(undefined8 *)(lVar2 + 0x390) = uVar1;
  *(undefined8 *)(lVar2 + 0x388) = uVar1;
  *(undefined8 *)(lVar2 + 0x3a0) = uVar1;
  *(undefined8 *)(lVar2 + 0x398) = uVar1;
  *(undefined8 *)(lVar2 + 0x3b0) = uVar1;
  *(undefined8 *)(lVar2 + 0x3a8) = uVar1;
  *(undefined8 *)(lVar2 + 0x3c0) = uVar1;
  *(undefined8 *)(lVar2 + 0x3b8) = uVar1;
  *(undefined8 *)(lVar2 + 0x3d0) = uVar1;
  *(undefined8 *)(lVar2 + 0x3c8) = uVar1;
  *(undefined8 *)(lVar2 + 0x3e0) = uVar1;
  *(undefined8 *)(lVar2 + 0x3d8) = uVar1;
  *(undefined8 *)(lVar2 + 0x3f0) = uVar1;
  *(undefined8 *)(lVar2 + 1000) = uVar1;
  *(undefined8 *)(lVar2 + 0x400) = uVar1;
  *(undefined8 *)(lVar2 + 0x3f8) = uVar1;
  *(undefined8 *)(lVar2 + 0x410) = uVar1;
  *(undefined8 *)(lVar2 + 0x408) = uVar1;
  *(undefined8 *)(lVar2 + 0x420) = uVar1;
  *(undefined8 *)(lVar2 + 0x418) = uVar1;
  *(undefined8 *)(lVar2 + 0x430) = uVar1;
  *(undefined8 *)(lVar2 + 0x428) = uVar1;
  *(undefined8 *)(lVar2 + 0x440) = uVar1;
  *(undefined8 *)(lVar2 + 0x438) = uVar1;
  *(undefined8 *)(lVar2 + 0x450) = uVar1;
  *(undefined8 *)(lVar2 + 0x448) = uVar1;
  *(undefined8 *)(lVar2 + 0x460) = uVar1;
  *(undefined8 *)(lVar2 + 0x458) = uVar1;
  *(undefined8 *)(lVar2 + 0x470) = uVar1;
  *(undefined8 *)(lVar2 + 0x468) = uVar1;
  *(undefined8 *)(lVar2 + 0x480) = uVar1;
  *(undefined8 *)(lVar2 + 0x478) = uVar1;
  *(undefined8 *)(lVar2 + 0x490) = uVar1;
  *(undefined8 *)(lVar2 + 0x488) = uVar1;
  *(undefined8 *)(lVar2 + 0x4a0) = uVar1;
  *(undefined8 *)(lVar2 + 0x498) = uVar1;
  *(undefined8 *)(lVar2 + 0x4b0) = uVar1;
  *(undefined8 *)(lVar2 + 0x4a8) = uVar1;
  *(undefined8 *)(lVar2 + 0x4c0) = uVar1;
  *(undefined8 *)(lVar2 + 0x4b8) = uVar1;
  *(undefined8 *)(lVar2 + 0x4d0) = uVar1;
  *(undefined8 *)(lVar2 + 0x4c8) = uVar1;
  *(undefined8 *)(lVar2 + 0x4e0) = uVar1;
  *(undefined8 *)(lVar2 + 0x4d8) = uVar1;
  *(undefined8 *)(lVar2 + 0x4f0) = uVar1;
  *(undefined8 *)(lVar2 + 0x4e8) = uVar1;
  *(undefined8 *)(lVar2 + 0x500) = uVar1;
  *(undefined8 *)(lVar2 + 0x4f8) = uVar1;
  *(undefined8 *)(lVar2 + 0x510) = uVar1;
  *(undefined8 *)(lVar2 + 0x508) = uVar1;
  *(undefined8 *)(lVar2 + 0x520) = uVar1;
  *(undefined8 *)(lVar2 + 0x518) = uVar1;
  *(undefined8 *)(lVar2 + 0x530) = uVar1;
  return;
}

