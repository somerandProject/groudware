// rea decompile_all
// name: FUN_00ac4e88
// address: 0xac4e88
// body: available
// range: 0xac4e88-0xac4f33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00ac4e88(long param_1)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  int *piVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  
  uVar1 = *(uint *)(*(long **)(param_1 + 0x18) + 1);
  uVar2 = (ulong)uVar1;
  if ((int)uVar1 < 1) {
    return false;
  }
  lVar4 = **(long **)(param_1 + 0x18);
  if (uVar1 == 1) {
    uVar6 = 0;
    iVar8 = 0;
  }
  else {
    uVar6 = uVar2 & 0xfffffffe;
    iVar7 = 0;
    iVar8 = 0;
    piVar5 = (int *)(lVar4 + 0x60);
    uVar9 = uVar6;
    do {
      if (piVar5[-0x14] - 5U < 0xfffffffe) {
        iVar7 = iVar7 + 1;
      }
      if (*piVar5 - 5U < 0xfffffffe) {
        iVar8 = iVar8 + 1;
      }
      uVar9 = uVar9 - 2;
      piVar5 = piVar5 + 0x28;
    } while (uVar9 != 0);
    iVar8 = iVar8 + iVar7;
    if (uVar6 == uVar2) goto LAB_00ac4f28;
  }
  lVar3 = uVar2 - uVar6;
  piVar5 = (int *)(lVar4 + uVar6 * 0x50 + 0x10);
  do {
    if (*piVar5 - 5U < 0xfffffffe) {
      iVar8 = iVar8 + 1;
    }
    lVar3 = lVar3 + -1;
    piVar5 = piVar5 + 0x14;
  } while (lVar3 != 0);
LAB_00ac4f28:
  return iVar8 != 0;
}

