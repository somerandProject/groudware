// rea decompile_all
// name: FUN_0096fa24
// address: 0x96fa24
// body: available
// range: 0x96fa24-0x96fb2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0096fa24(long param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  uint uVar4;
  long lVar5;
  char *pcVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  
  uVar1 = *(uint *)(param_1 + 0x98);
  uVar8 = (ulong)uVar1;
  if (uVar1 == 0) {
    uVar4 = 0;
  }
  else {
    lVar9 = *(long *)(param_1 + 0x90);
    uVar4 = 0;
    lVar5 = lVar9;
    do {
      if (*(long *)(lVar5 + 0x28) != param_2) {
        lVar2 = (long)(int)uVar4;
        uVar4 = uVar4 + 1;
        FUN_00970f40(lVar9 + lVar2 * 0x48,lVar5);
      }
      uVar8 = uVar8 - 1;
      lVar5 = lVar5 + 0x48;
    } while (uVar8 != 0);
  }
  if (uVar1 != uVar4) {
    iVar7 = uVar4 - uVar1;
    do {
      lVar5 = *(long *)(param_1 + 0x90);
      lVar9 = (long)*(int *)(param_1 + 0x98) + -1;
      *(int *)(param_1 + 0x98) = (int)lVar9;
      pcVar6 = (char *)(lVar5 + lVar9 * 0x48 + 0x43);
      if (*pcVar6 == '\0') {
        *pcVar6 = '\x01';
      }
      lVar5 = lVar5 + lVar9 * 0x48;
      FUN_006b7208(lVar5 + 0x18);
      FUN_006772d4(lVar5);
      bVar3 = iVar7 != -1;
      iVar7 = iVar7 + 1;
    } while (bVar3);
  }
  if ((4 < *(uint *)(param_1 + 0xa0)) ||
     ((1 << (ulong)(*(uint *)(param_1 + 0xa0) & 0x1f) & 0x19U) == 0)) {
    *(undefined4 *)(param_1 + 0xa0) = 2;
  }
  return;
}

