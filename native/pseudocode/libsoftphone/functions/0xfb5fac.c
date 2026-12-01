// rea decompile_all
// name: FUN_00fb5fac
// address: 0xfb5fac
// body: available
// range: 0xfb5fac-0xfb607f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00fb5fac(long param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  lVar5 = *(long *)(param_1 + 8);
  if ((*(char *)(param_1 + 0x11) != '\0') &&
     (*(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1, *(char *)(param_1 + 0x12) == '\0')) {
    FUN_00fd3bb8(param_1);
  }
  lVar4 = *(long *)(lVar5 + 0x18);
  lVar6 = *(long *)(lVar4 + 0x50);
  lVar4 = *(long *)(*(long *)(lVar4 + 0x68) + 0x20);
  if (*(uint *)(lVar4 + 0xbc) < *(uint *)(lVar4 + 0xb8)) {
    iVar3 = FUN_00fd4de0();
  }
  else {
    iVar3 = FUN_00fd5378();
  }
  if ((iVar3 == 0) &&
     (uVar1 = (param_3 & 0xff00ff00) >> 8 | (param_3 & 0xff00ff) << 8,
     *(uint *)(lVar6 + (param_2 << 2) + 0x24) = uVar1 >> 0x10 | uVar1 << 0x10, param_2 == 7)) {
    *(char *)(lVar5 + 0x22) = (char)param_3;
  }
  if ((*(char *)(param_1 + 0x11) != '\0') &&
     (iVar2 = *(int *)(param_1 + 0x14) + -1, *(int *)(param_1 + 0x14) = iVar2, iVar2 == 0)) {
    FUN_00fd3ca0(param_1);
  }
  return iVar3;
}

