// rea decompile_all
// name: FUN_00cd9c14
// address: 0xcd9c14
// body: available
// range: 0xcd9c14-0xcd9ccb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00cd9c14(long param_1,undefined8 param_2,undefined8 param_3)

{
  long *plVar1;
  int iVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  
  iVar2 = FUN_00ce0f7c((long *)(param_1 + 0x100));
  if (iVar2 == *(int *)(param_1 + 0x108)) {
    plVar4 = (long *)0x0;
  }
  else {
    plVar4 = *(long **)(*(long *)(param_1 + 0x100) + (long)iVar2 * 0x10 + 8);
  }
  plVar1 = (long *)(param_1 + 0x110);
  if (plVar4 != (long *)0x0) {
    plVar1 = plVar4;
  }
  iVar2 = FUN_00ce1180(plVar1,param_3);
  if (((iVar2 == (int)plVar1[1]) ||
      (lVar5 = *(long *)(*plVar1 + (long)iVar2 * 0x10 + 8), lVar5 == 0)) ||
     (*(int *)(lVar5 + 0x20) != 1)) {
    uVar6 = 0;
    uVar3 = 0;
    uVar7 = 0x14;
  }
  else {
    uVar3 = 1;
    uVar6 = 0x101010100000000;
    uVar7 = 0x1e;
  }
  auVar8._0_8_ = uVar6 | uVar7;
  auVar8._8_8_ = uVar3;
  return auVar8;
}

