// rea decompile_all
// name: FUN_01252420
// address: 0x1252420
// body: available
// range: 0x1252420-0x1252517 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01252420(long param_1,undefined2 *param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  ulong uVar6;
  undefined8 uVar7;
  
  sVar1 = FUN_01253fe0(*param_2,0xf);
  sVar2 = FUN_01253fe0(param_2[1],0xf);
  sVar3 = FUN_01253fe0(param_2[2],0xf);
  uVar6 = FUN_01253f24(*(undefined2 *)(param_1 + 2),*(undefined2 *)(param_1 + 2));
  uVar4 = FUN_01253f24(uVar6,uVar6 & 0xffffffff);
  if (sVar1 == sVar2) {
    uVar7 = FUN_01253f48(0);
  }
  else {
    uVar7 = FUN_01253f24(0,uVar4);
  }
  uVar7 = FUN_01253fe0(uVar7,7);
  uVar4 = 0xffffff80;
  if (sVar1 == sVar3) {
    uVar4 = 0x80;
  }
  uVar4 = FUN_01253f24(uVar7,uVar4);
  uVar5 = FUN_0125404c(*(undefined2 *)(param_1 + 4),0x7f00);
  sVar2 = FUN_01253f24(uVar4,uVar5);
  sVar1 = sVar2;
  if (0x2fff < sVar2) {
    sVar1 = 0x3000;
  }
  sVar3 = sVar2;
  if (sVar2 < -0x2fff) {
    sVar3 = -0x3000;
  }
  if (sVar2 < 1) {
    sVar1 = sVar3;
  }
  *(short *)(param_1 + 4) = sVar1;
  return;
}

