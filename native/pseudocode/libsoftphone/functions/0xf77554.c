// rea decompile_all
// name: FUN_00f77554
// address: 0xf77554
// body: available
// range: 0xf77554-0xf77637 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f77554(long param_1,undefined1 param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_38 [8];
  
  iVar3 = *(int *)(param_1 + 0x34);
  if (iVar3 == *(int *)(param_1 + 0x40)) {
    lVar2 = *(long *)(param_1 + 0x18);
    lVar1 = (long)*(int *)(param_1 + 0x30) + 1;
    iVar3 = (int)lVar1;
    *(int *)(param_1 + 0x30) = iVar3;
    if (iVar3 == (int)((ulong)(*(long *)(lVar2 + 0x18) - *(long *)(lVar2 + 0x10)) >> 3)) {
      uVar4 = 0x400;
      lVar1 = FUN_00f77058(lVar2,0x400);
      lVar2 = (long)*(int *)(param_1 + 0x30);
      *(long *)(param_1 + 0x28) = lVar1;
    }
    else {
      FUN_00f7c49c(auStack_38,lVar2 + 0x50);
      lVar1 = *(long *)(*(long *)(*(long *)(lVar2 + 0x10) + lVar1 * 8) + 8);
      FUN_00f7c4a8(auStack_38);
      *(long *)(param_1 + 0x28) = lVar1;
      lVar2 = (long)*(int *)(param_1 + 0x30);
      uVar4 = *(undefined4 *)
               (*(long *)(*(long *)(*(long *)(param_1 + 0x18) + 0x10) + lVar2 * 8) + 0x10);
    }
    iVar3 = 0;
    *(undefined4 *)(param_1 + 0x40) = uVar4;
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(long *)(param_1 + 0x38) = lVar2 << 10;
  }
  else {
    lVar1 = *(long *)(param_1 + 0x28);
  }
  *(int *)(param_1 + 0x34) = iVar3 + 1;
  *(undefined1 *)(lVar1 + iVar3) = param_2;
  return;
}

